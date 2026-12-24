#!/usr/bin/env python3
"""Lay the objects of a compiled data unit (src/data) out at their symbols.txt addresses.

A data unit only declares objects; in the original they belong to many translation units, whose
string pools and small variables are packed closer than MWCC packs separate C objects, and MWCC
emits uninitialized ones in reverse. For every section the unit has in splits.txt this puts each
object at (its address - start of the split), fills the gaps with zeros and sets the alignment the
linker needs to keep it there (.comment). The objects' bytes are the compiler's.

usage: tools/elf_layout.py <object> <unit> [<config dir>]   (rewrites <object> in place)
"""
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf_pool import Elf, align_up  # noqa: E402


def ranges(path, unit):
    out, cur = {}, None
    for line in open(path):
        if re.match(r"^\S+\.\w+:$", line):
            cur = line.strip()[:-1].rsplit(".", 1)[0]
        m = re.match(r"\s+(\S+)\s+start:0x([0-9A-F]+) end:0x([0-9A-F]+)", line)
        if m and cur == unit:
            out[m.group(1)] = (int(m.group(2), 16), int(m.group(3), 16))
    return out


def main():
    path, unit = sys.argv[1], sys.argv[2]
    cfg = sys.argv[3] if len(sys.argv) > 3 else "config/GFEE01"
    want = ranges(f"{cfg}/splits.txt", unit)
    addr = {}
    for m in re.finditer(r"^(\S+) = (\.\w+):0x([0-9A-F]+);", open(f"{cfg}/symbols.txt").read(), re.M):
        addr[m.group(1)] = (m.group(2), int(m.group(3), 16))
    e = Elf(open(path, "rb").read())
    symi = next(i for i, s in enumerate(e.sh) if s[1] == 2)
    strtab = e.body[e.sh[symi][6]]
    syms = [list(struct.unpack(">IIIBBH", e.body[symi][j : j + 16])) for j in range(0, len(e.body[symi]), 16)]
    ci = e.names.index(".comment")
    comment = bytearray(e.body[ci])

    def name(s):
        return strtab[s[0] : strtab.index(b"\0", s[0])].decode("latin1")

    for si, sec in enumerate(e.names):
        objs = [i for i, s in enumerate(syms) if s[5] == si and s[3] & 0xF == 1]
        if not objs:
            continue
        if sec not in want:
            sys.exit(f"elf_layout: {unit}: has {sec} ({name(syms[objs[0]])}) but no such split")
        start, end = want[sec]
        moved = []
        for i in objs:
            n = name(syms[i])
            if n not in addr or addr[n][0] != sec or not start <= addr[n][1] < end:
                sys.exit(f"elf_layout: {unit}: {n} is not in {sec} {start:08X}-{end:08X}")
            moved.append((addr[n][1] - start, syms[i][1], syms[i][2], i))
        moved.sort()
        body, cur, most = bytearray(end - start), 0, 1
        for new, old, size, i in moved:
            al = next((a for a in (1, 2, 4, 8, 16, 32) if align_up(start + cur, a) == start + new), None)
            if not cur and start % 8 == 0:
                al = max(al or 1, 8)  # the unit before it may end 4 bytes earlier
            if al is None:
                sys.exit(f"elf_layout: {unit}: {name(syms[i])} cannot follow the object before it (gap {new - cur})")
            if e.sh[si][1] != 8:
                body[new : new + size] = e.body[si][old : old + size]
            struct.pack_into(">I", comment, 0x2C + 8 * i, al)
            most, cur = max(most, al), new + size
        if cur > end - start:
            sys.exit(f"elf_layout: {unit}: {sec} is {cur - (end - start)} bytes too long")
        for k, h in enumerate(e.sh):
            if h[1] == 4 and h[7] == si:
                rb = bytearray(e.body[k])
                for j in range(0, len(rb), 12):
                    off = struct.unpack(">I", rb[j : j + 4])[0]
                    new = next(n + off - o for n, o, z, i in moved if o <= off < o + z)
                    rb[j : j + 4] = struct.pack(">I", new)
                e.body[k] = bytes(rb)
        for new, old, size, i in moved:
            syms[i][1] = new
        # the zeros up to the end of the split belong to the last object
        syms[moved[-1][3]][2] += end - start - cur
        cur = end - start
        # the first object decides where the section starts: keep it at its address
        first = next(a for a in (32, 16, 8, 4) if start % a == 0 and (a <= 8 or a <= most))
        e.sh[si][8] = max(first, most) if start % max(first, most) == 0 else first
        if e.sh[si][1] == 8:
            e.sh[si][5] = cur
        else:
            e.body[si] = bytes(body[:cur])
        for i, s in enumerate(syms):
            if s[5] == si and s[3] & 0xF == 3:
                struct.pack_into(">I", comment, 0x2C + 8 * i, e.sh[si][8])
    e.body[symi] = b"".join(struct.pack(">IIIBBH", *s) for s in syms)
    e.body[ci] = bytes(comment)
    open(path, "wb").write(e.write())


if __name__ == "__main__":
    main()
