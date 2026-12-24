#!/usr/bin/env python3
"""Write C sources (src/data) for the data that no code unit owns yet.

Everything between the linked splits of a data section is typed from its contents and from
symbols.txt and written as C: uninitialized variables, strings, floats, integers, tables of
function and string pointers, records and proc scripts (include/data/script.h). References are
always by symbol name. Blocks that are only numbers without such a structure and longer than
HOLD bytes are left out and listed; dtk goes on linking those from the original.

usage: tools/gen_data_src.py [--write]
  --write   writes src/data/data_*.c anew, config/GFEE01/data_objects.txt and the splits
  -v        lists the blocks that are left out
"""
import bisect
import collections
import glob
import json
import math
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from dolread import rd  # noqa: E402
from elf_pool import align_up  # noqa: E402

CFG = "config/GFEE01/"
SECS = (".rodata", ".data", ".bss", ".sdata", ".sbss", ".sdata2", ".sbss2")
BSS = (".bss", ".sbss", ".sbss2")
CONST = (".rodata", ".sdata2", ".sbss2")
HOLD = 128
Sym = collections.namedtuple("Sym", "addr size name sec type attrs")

syms = []
for m in re.finditer(r"^(\S+) = (\S+):0x([0-9A-F]+); // type:(\w+)(?: size:0x([0-9A-F]+))?(.*)$", open(CFG + "symbols.txt").read(), re.M):
    syms.append(Sym(int(m[3], 16), int(m[5] or "0", 16), m[1], m[2], m[4], m[6]))
syms.sort()
targets = [s for s in syms if s.type != "label" and s.sec != ".ctors"]
taddr = [s.addr for s in targets]

# (the data units themselves are left out: they are written anew)
splits_txt = re.sub(r"^data/\S+:\n(?:\t[^\n]*\n)+\n?", "", open(CFG + "splits.txt").read(), flags=re.M)
owned, cur = collections.defaultdict(list), None
for line in splits_txt.split("\n"):
    m = re.match(r"^(\S+)\.\w+:$", line)
    if m:
        cur = m[1]
    m = re.match(r"\s+(\S+)\s+start:0x([0-9A-F]+) end:0x([0-9A-F]+)", line)
    if m and cur:
        owned[m[1]].append((int(m[2], 16), int(m[3], 16), cur))


def target(w):
    i = bisect.bisect_right(taddr, w) - 1
    if i < 0:
        return None
    s = targets[i]
    if w == s.addr:
        return s, 0
    if w < s.addr + s.size and s.sec not in (".text", ".init"):
        return s, w - s.addr
    return None


# ------------------------------------------------------------------ literals

def f32_lit(b):
    v = struct.unpack(">f", b)[0]
    if v != v or v in (math.inf, -math.inf) or (v == 0 and b != b"\0" * 4):
        return "-0.0f" if b == b"\x80\0\0\0" else None
    for p in range(1, 10):
        t = f"{v:.{p}g}"
        if struct.pack(">f", float(t)) == b:
            break
    if "e" in t and 1 <= abs(v) < 1e10:
        t = f"{float(t):.0f}"
    if "e" not in t and "." not in t:
        t += ".0"
    return t + "f"


def f64_lit(b):
    v = struct.unpack(">d", b)[0]
    if v != v or v in (math.inf, -math.inf) or (v == 0 and b != b"\0" * 8) or 0 < abs(v) < 1e-200:
        return None
    t = repr(v)
    return t if "." in t or "e" in t else t + ".0"


def floaty(b):
    """a float a person would write: few digits and a usual magnitude"""
    if b == b"\0" * 4:
        return True
    v = struct.unpack(">f", b)[0]
    if v != v or not 1e-6 < abs(v) < 1e9:
        return False
    return len(re.sub(r"e.*|[^0-9]", "", f32_lit(b)).strip("0")) <= 7 and (b[2:] == b"\0\0" or 1e-4 < abs(v) < 1e5)


def text_of(b):
    """the bytes as Shift-JIS text, else as Latin-1 text, else None"""
    t = b.rstrip(b"\0")
    if not t:
        return None
    for enc in ("cp932", "latin-1"):
        try:
            u = t.decode(enc)
        except UnicodeDecodeError:
            continue
        if all(c in "\n\t\r\0" or 0x20 <= ord(c) < 0x7F or (ord(c) >= 0xA0 and not 0xE000 <= ord(c) <= 0xF8FF and not 0xFF61 <= ord(c) <= 0xFF9F) for c in u) and u.encode(enc) == t:
            if enc == "latin-1" and sum(ord(c) > 0x7F for c in u) * 5 > len(u):
                continue
            return u, enc
    return None


def quote(u, enc):
    out = ""
    for c in u:
        if c in '"\\':
            out += "\\" + c
        elif c in "\n\t\r":
            out += {"\n": "\\n", "\t": "\\t", "\r": "\\r"}[c]
        elif ord(c) < 0x7F or enc == "cp932":
            out += c
        else:
            out += "\\%03o" % ord(c)
    return '"' + out + '"'


def strings(u, enc, size):
    """C literal(s), one line for each string of a pool"""
    parts = u.split("\0")
    rows = [quote(p + "\1", enc).replace("\1", "\\0") for p in parts[:-1]] + ([quote(parts[-1], enc)] if parts[-1] else [])
    out = []
    for i, r in enumerate(rows):
        # an octal escape must not run into a digit of the next literal: they are separate tokens
        for k in [r]:
            out.append(k)
    return out


# ------------------------------------------------------------------ one object -> C

class Unit:
    def __init__(self):
        self.ext, self.defs, self.fwd, self.own = {}, [], {}, set()

    def ref(self, w):
        s, off = target(w)
        if s.name not in self.own:
            if s.sec in (".text", ".init"):
                self.ext[s.name] = f"void {s.name}(void);"
            else:
                self.ext[s.name] = f"extern {'const ' if s.sec in CONST else ''}char {s.name}[];"
        n = s.name
        if s.name in self.own:
            self.fwd[s.name] = True
        return n, off, s


def cell_ptr(u, w):
    if w == 0:
        return "0"
    n, off, s = u.ref(w)
    if s.name in u.own:
        n = f"&{n}" if not off else f"(char *)&{n}"
    return n + (f" + 0x{off:X}" if off else "")


def script(u, b, c):
    """proc script: the opcode's first digit is the length of the command in words (1 to 3)"""
    w = struct.unpack(f">{len(b) // 4}I", b)
    rows, i = [], 0
    while i < len(w):
        op, arg = w[i] & 0xFFFF, w[i] >> 16
        if w[i] == 0:
            rows.append("END")
            i += 1
        elif 1 <= op >> 12 <= 3 and op & 0xFFF < 0x400 and i + (op >> 12) <= len(w):
            vals = [cell_ptr(u, v) if v >= 0x80000000 and target(v) else (f"{v}" if v < 0x10000 else f"0x{v:08X}") for v in w[i + 1 : i + (op >> 12)]]
            rows.append(["CMD", "CMD_VALUE", "CMD_VALUES"][len(vals)] + f"(0x{op:04X}, " + ", ".join([str(arg)] + vals) + ")")
            i += op >> 12
        else:
            return None
    if sum(r != "END" for r in rows) < 2:
        return None
    return rows


def kinds(b):
    out = []
    for i in range(0, len(b), 4):
        q = b[i : i + 4]
        w = struct.unpack(">I", q)[0]
        if w == 0:
            out.append("0")
        elif 0x80003100 <= w < 0x8036C528 and target(w):
            out.append("P")
        elif w < 0x10000 or w >= 0xFFFF0000:
            out.append("I")
        elif floaty(q):
            out.append("F")
        else:
            out.append("X")
    return out


def field(kset, cells):
    """type of a column of words, or None"""
    k = kset - {"0"}
    if k <= {"P"} and k:
        return "p"
    if k <= {"F"} and k:
        return "f"
    if k <= {"I"}:
        return "i"
    if "P" in k:
        return None
    if all(floaty(c) for c in cells):
        return "f"
    if all(c[0] in (0, 0xFF) and c[2] in (0, 0xFF) for c in cells):
        return "h"
    return "b"


CT = {"p": "const void *f%d;", "f": "f32 f%d;", "i": "s32 f%d;", "h": "s16 f%d[2];", "b": "u8 f%d[4];"}


def cell(u, t, q):
    w = struct.unpack(">I", q)[0]
    if t == "p":
        return cell_ptr(u, w)
    if t == "f":
        return f32_lit(q)
    if t == "i":
        return str(struct.unpack(">i", q)[0])
    if t == "h":
        return "{%d, %d}" % struct.unpack(">2h", q)
    return "{%d, %d, %d, %d}" % tuple(q)


def records(u, name, b, c, ks, tail=None):
    n = len(ks)
    qs = [b[4 * i : 4 * i + 4] for i in range(n)]
    for stride in [s for s in range(2, min(n, 40) + 1) if n % s == 0 and n // s > 1 and not tail]:
        cols = [field({ks[r * stride + i] for r in range(n // stride)}, [qs[r * stride + i] for r in range(n // stride)]) for i in range(stride)]
        if None in cols:
            continue
        rows = ["{" + ", ".join(cell(u, cols[i], qs[r * stride + i]) for i in range(stride)) + "}" for r in range(n // stride)]
        st = "struct " + name + "_t {\n" + "".join("    " + CT[t] % i + "\n" for i, t in enumerate(cols)) + "};\n"
        return st + f"{c}struct {name}_t {name}[{n // stride}]", rows, None
    # one record; neighbours of one type become an array
    runs = []
    for i in range(n):
        t = field({ks[i]}, [qs[i]])
        prev = runs[-1][0] if runs else None
        if ks[i] == "0" and prev and prev != "h" and prev != "b":
            t = prev
        elif qs[i] == b"\xff" * 4 and prev == "h":
            t = "h"
        if t == prev:
            runs[-1][1].append(i)
        else:
            runs.append((t, [i]))
    if len(runs) > 24:
        return None
    st, vals = "struct " + name + "_t {\n", []
    for k, (t, idx) in enumerate(runs):
        if t in "hb":
            x = [str(v) for i in idx for v in struct.unpack(">2h" if t == "h" else ">4B", qs[i])]
            st += f"    {'s16' if t == 'h' else 'u8'} f{k}[{len(x)}];\n"
        else:
            x = [cell(u, t, qs[i]) for i in idx]
            st += "    " + CT[t] % k if len(x) == 1 else "    " + CT[t].replace(";", f"[{len(x)}];") % k
            st += "\n"
        vals.append(x[0] if len(x) == 1 else "{" + ", ".join(x) + "}")
    if tail:
        st += f"    char text[{len(tail[0])}];\n"
        vals.append("\n        ".join(strings(*tail[1], 0)))
    return st + "};\n" + f"{c}struct {name}_t {name}", None, "{\n" + "\n".join("    " + "\n    ".join(wrap([v])) for v in vals) + "\n}"


def wrap(items, width=100):
    out, line = [], ""
    for it in items:
        if line and len(line) + len(it) + 2 > width:
            out.append(line.rstrip())
            line = ""
        line += it + ", "
    if line:
        out.append(line.rstrip())
    return out


def define(u, s, size):
    """C definition of one object (size may include padding after it), or None to hold it back"""
    c = "const " if s.sec in CONST else ""
    S = f'SECTION("{s.sec}") ' + ("extern " if c and s.sec not in BSS else "")
    n = s.name
    if s.sec in BSS:
        base = {".bss": ".data", ".sbss": ".sdata", ".sbss2": ".sdata2"}[s.sec]
        S = f'SECTION("{base}") '
        if size == 4 and s.addr % 4 == 0:
            return f"{S}{c}u32 {n};"
        if size == 2 and s.addr % 2 == 0:
            return f"{S}{c}u16 {n};"
        if size == 1:
            return f"{S}{c}u8 {n};"
        return f"{S}{c}u8 {n}[0x{size:X}];"
    b = rd(s.addr, size)
    one = lambda decl, v: f"{S}{c}{decl} = {v};"  # noqa: E731
    lst = lambda decl, rows: f"{S}{c}{decl} = {{\n" + "\n".join("    " + r for r in rows) + "\n};"  # noqa: E731
    words = size % 4 == 0 and s.addr % 4 == 0
    ks = kinds(b) if words else []
    if s.addr % 4 == 0 and not words and "P" in kinds(b[: size // 4 * 4]):  # a table and strings after it
        last = max(i for i, k in enumerate(kinds(b[: size // 4 * 4])) if k == "P")
        for at in range(4 * last + 4, size, 4):
            t = text_of(b[at:])
            if b[at] and t:
                decl, _, single = records(u, n, b[:at], c, kinds(b[:at]), (b[at:], t)) or (None, None, None)
                if decl:
                    head, var = decl.rsplit("};\n", 1)
                    return head + "};\n" + S + var + " = " + single + ";"
                break
        return None
    if words and "P" in ks:
        if size == 4:
            return f"{S}const void *{c}{n} = {cell_ptr(u, struct.unpack('>I', b)[0])};"
        rows = script(u, b, c)
        if rows:
            return lst(f"u32 {n}[{size // 4}]", [r + "," for r in rows])
        if set(ks) <= {"P", "0"}:
            cells = [cell_ptr(u, w) for w in struct.unpack(f">{size // 4}I", b)]
            return f"{S}const void *{c}{n}[{size // 4}] = {{\n" + "\n".join("    " + r for r in wrap(cells)) + "\n};"
        r = records(u, n, b, c, ks)
        if r is None:
            return None
        decl, rows, single = r
        head, last = decl.rsplit("};\n", 1)
        body = single if single else "{\n" + "\n".join("    " + x + "," for x in rows) + "\n}"
        return head + "};\n" + S + last + " = " + body + ";"
    if words and script(u, b, c):
        return lst(f"u32 {n}[{size // 4}]", [r + "," for r in script(u, b, c)])
    if "data:double" in s.attrs or (size == 8 and s.sec == ".sdata2" and "data:float" not in s.attrs and s.addr % 8 == 0):
        t = [f64_lit(b[i : i + 8]) for i in range(0, size, 8)]
        if None not in t:
            return one(f"f64 {n}", t[0]) if len(t) == 1 else lst(f"f64 {n}[{len(t)}]", wrap(t))
    if words and not any(b):
        k = "f32" if s.sec == ".sdata2" or "float" in s.attrs else "u8"
        if k == "f32" and size == 4:
            return one(f"f32 {n}", "0.0f")
        return one(f"u8 {n}[0x{size:X}]", "{0}")
    if words and ("data:float" in s.attrs or s.sec == ".sdata2" or set(ks) <= {"F", "0"}) and all(f32_lit(b[i : i + 4]) for i in range(0, size, 4)) \
            and ("data:float" in s.attrs or all(floaty(b[i : i + 4]) for i in range(0, size, 4))):
        t = [f32_lit(b[i : i + 4]) for i in range(0, size, 4)]
        if len(t) > HOLD // 4:
            return None
        return one(f"f32 {n}", t[0]) if len(t) == 1 else lst(f"f32 {n}[{len(t)}]", wrap(t))
    t = text_of(b)
    if t and (len(b.rstrip(b"\0")) >= 2 or "string" in s.attrs) and b.endswith(b"\0"):
        rows = strings(*t, size)
        if len(rows) == 1:
            return one(f"char {n}[{size}]", rows[0])
        return f"{S}{c}char {n}[{size}] =\n" + "\n".join("    " + r for r in rows) + ";"
    if not any(b):
        return one(f"u8 {n}[0x{size:X}]" if size > 1 else f"u8 {n}", "{0}" if size > 1 else "0")
    if size > HOLD:
        return None
    if size == 1:
        return one(f"u8 {n}", str(b[0]))
    if size == 2 and s.addr % 2 == 0:
        return one(f"s16 {n}", str(struct.unpack(">h", b)[0]))
    if words and "2byte" not in s.attrs and set(ks) <= {"I", "0"}:
        v = [str(x) for x in struct.unpack(f">{size // 4}i", b)]
        return one(f"s32 {n}", v[0]) if size == 4 else lst(f"s32 {n}[{size // 4}]", wrap(v))
    if words and set(ks) <= {"I", "F", "0"} and size > 4:
        decl, rows, single = records(u, n, b, c, ks) or (None, None, None)
        if decl:
            head, last = decl.rsplit("};\n", 1)
            body = single if single else "{\n" + "\n".join("    " + x + "," for x in rows) + "\n}"
            return head + "};\n" + S + last + " = " + body + ";"
    if size % 2 == 0 and s.addr % 2 == 0 and "data:byte" not in s.attrs and size > 4 and all(b[i] in (0, 1, 0xFF) for i in range(0, size, 2)):
        v = [str(x) for x in struct.unpack(f">{size // 2}h", b)]
        return lst(f"s16 {n}[{size // 2}]", wrap(v))
    return lst(f"u8 {n}[{size}]", wrap([str(x) for x in b]))


# ------------------------------------------------------------------ gaps -> files

def gaps():
    """[(section, start, end, [Sym])]: what lies between the linked splits, in address order"""
    out = []
    for sec in SECS:
        ss = [s for s in syms if s.sec == sec and s.type != "label" and s.size]
        own = sorted(owned[sec])
        lo = min(s.addr for s in ss)
        hi = max(s.addr + s.size for s in ss)
        marks = [(lo, lo, None)] + own + [(align_up(hi, 4), align_up(hi, 4), None)]
        for (a0, b0, _), (a1, b1, _) in zip(marks, marks[1:]):
            inside = [s for s in ss if b0 <= s.addr < a1]
            if inside:
                out.append((sec, b0, a1, inside))
    return out


def pieces(g):
    """cut the held-back objects out of a gap: [(sec, start, end, [(Sym, size with padding)])], [held Sym]"""
    sec, start, end, ss = g
    out, held, cur, at = [], [], [], start
    for i, s in enumerate(ss):
        nxt = ss[i + 1].addr if i + 1 < len(ss) else end
        size = s.size
        pad = nxt - s.addr - size
        al = [a for a in (1, 2, 4, 8, 16, 32) if nxt % a == 0 and align_up(s.addr + size, a) == nxt]
        if pad and i + 1 < len(ss) and (not al or al[0] > 8):
            size += pad
        u = Unit()
        d = define(u, s, size)
        if d is None and s.addr % 4 == 0 and nxt % 4 == 0:
            if cur:
                out.append((sec, at, s.addr, cur))
            cur, at = [], nxt
            held.append(s)
            continue
        if d is None:
            print(f"{s.name}: cannot be held back (not 4-aligned)", size, rd(s.addr, 24).hex(" ", 4), rd(s.addr, size)[-120:]); continue
        cur.append((s, size))
    if cur:
        out.append((sec, at, end, cur))
    return out, held


def main():
    order = [u["name"].rsplit(".", 1)[0] for u in json.load(open("build/GFEE01/config.json"))["units"] if not u.get("autogenerated") and not u["name"].startswith("data/")]
    pos = {n: i for i, n in enumerate(order)}
    todo, held = [], []
    for g in gaps():
        ps, h = pieces(g)
        held += h
        own = sorted(owned[g[0]])
        lo = max([pos[u] for a, b, u in own if b <= g[1]], default=-1)
        hi = min([pos[u] for a, b, u in own if a >= g[2]], default=len(order))
        assert lo < hi, (g[:3], lo, hi)
        todo += [(hi, lo, k, p) for k, p in enumerate(ps)]
    todo.sort(key=lambda t: (t[0], t[2], t[3][1]))
    files, point = [], None  # greedy: the fewest places in the link order that hit every gap
    for hi, lo, k, p in todo:
        if point is None or lo >= point:
            point = hi
            group = collections.defaultdict(list)
            files.append(group)
        group[k].append(p)
    units = [g[k] for g in files for k in sorted(g)]
    stat = collections.Counter()
    for ps in units:
        for sec, a, b, ss in ps:
            stat[sec] += b - a
    print(len(units), "files", dict(stat), "bytes")
    print("held back:", len(held), "objects", sum(s.size for s in held), "bytes")
    if "-v" in sys.argv:
        for s in held:
            print("  ", s.name, s.sec, s.size)
    if "--write" not in sys.argv:
        return
    os.makedirs("src/data", exist_ok=True)
    for old in glob.glob("src/data/data_*.c"):
        os.remove(old)
    blocks, names = [], []
    for ps in units:
        ps.sort(key=lambda p: SECS.index(p[0]))
        u = Unit()
        u.own = {s.name for p in ps for s, z in p[3]}
        parts = []
        for sec, a, b, ss in ps:
            parts.append(f"/* {sec} */\n")
            prev = ""
            for s, z in ss:
                d = define(u, s, z)
                parts.append(("\n" if "\n" in d or "\n" in prev else "") + d + "\n")
                prev = d
            parts.append("\n")
        name = f"data_{min(p[1] for p in ps):08X}"
        text = '#include "data/data.h"\n\n'
        ext = [v for k, v in sorted(u.ext.items())]
        if ext:
            text += "\n".join(ext) + "\n\n"
        body = "".join(parts).rstrip("\n") + "\n"
        fwd = [n for n in u.fwd]
        if fwd:
            decl = []
            for n in fwd:
                m = re.search(r"^SECTION\(\S+\) (.*?\b" + n + r"\b(?:\[\w+\])?)(?: =|;)", body, re.M)
                t = m.group(1)
                if "struct" in t:
                    sys.exit(f"{name}: {n} is a record used before its definition")
                decl.append(("" if t.startswith("extern ") else "extern ") + t + ";")
            text += "\n".join(decl) + "\n\n"
        open(f"src/data/{name}.c", "w").write(text + body)
        names.append(name)
        blocks.append(f"data/{name}.c:\n" + "".join(
            f"\t{sec:<11s} start:0x{a:08X} end:0x{b:08X}" + (" align:4" if (a | b) % 8 and sec not in BSS else "") + "\n" for sec, a, b, ss in ps))
    open(CFG + "splits.txt", "w").write(splits_txt.rstrip("\n") + "\n\n" + "\n".join(blocks))
    with open(CFG + "data_objects.txt", "w") as fh:
        fh.write("# <status> <unit>: data units written by tools/gen_data_src.py and laid out by tools/elf_layout.py\n")
        fh.writelines(f"Matching data/{n}.c\n" for n in names)


if __name__ == "__main__":
    main()
