#!/usr/bin/env python3
"""Rename symbols of a compiled object to their symbols.txt names.

Units in src/donor are C++ with classes, so the compiler emits mangled names for member
functions, while symbols.txt keeps our names (fn_XXXXXXXX). config/GFEE01/donor_names.txt
lists "<compiler's name> <symbols.txt name>"; every symbol of the object found there gets
the second name. A mangled fn_XXXXXXXX (a prototype without extern "C") gets its plain name.
A static table at the start of .data that nothing refers to is removed, as the linker removes
it from the original (tools/place_data.py needs the final layout). The rest is left alone.

usage: tools/elf_names.py <object> [<donor_names.txt>]   (rewrites <object> in place)
"""
import os
import re
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf_pool import Elf  # noqa: E402


def load(path):
    return dict(l.split()[:2] for l in open(path) if l.strip() and not l.startswith("#"))


def strip_unused_head(e):
    """Remove the unreferenced static object .data starts with (its strings stay). True if changed."""
    if ".data" not in e.names or ".comment" not in e.names:
        return False
    di = e.index(".data")
    symi = next(i for i, s in enumerate(e.sh) if s[1] == 2)
    syms = [list(struct.unpack(">IIIBBH", e.body[symi][j : j + 16])) for j in range(0, len(e.body[symi]), 16)]
    head = [i for i, s in enumerate(syms) if s[5] == di and s[1] == 0 and s[2] and s[3] == 1]
    if len(head) != 1:
        return False
    size, cmt = syms[head[0]][2], 0x2C + 8 * head[0]
    if size % max(e.sh[di][8], 4) or size >= len(e.body[di]) or e.body[e.names.index(".comment")][cmt + 4 : cmt + 8] != b"\0" * 4:
        return False
    relas = [(k, [list(struct.unpack(">IIi", e.body[k][j : j + 12])) for j in range(0, len(e.body[k]), 12)])
             for k, h in enumerate(e.sh) if h[1] == 4]
    for k, rs in relas:
        for r in rs:
            s = syms[r[1] >> 8]
            if s[5] == di and s[1] + r[2] < size:
                return False
    for k, rs in relas:
        for r in rs:
            s = syms[r[1] >> 8]
            if s[5] == di and s[3] & 0xF == 3:
                r[2] -= size
        if e.sh[k][7] == di:
            rs = [[r[0] - size, r[1], r[2]] for r in rs if r[0] >= size]
        e.body[k] = b"".join(struct.pack(">IIi", *r) for r in rs)
    for i, s in enumerate(syms):
        if s[5] == di and s[3] & 0xF != 3:
            if i == head[0]:
                s[1], s[2], s[5] = 0, 0, 0xFFF1
            else:
                s[1] -= size
    e.body[symi] = b"".join(struct.pack(">IIIBBH", *s) for s in syms)
    e.body[di] = e.body[di][size:]
    return True


def main():
    path = sys.argv[1]
    names = load(sys.argv[2] if len(sys.argv) > 2 else "config/GFEE01/donor_names.txt")
    e = Elf(open(path, "rb").read())
    symi = next(i for i, s in enumerate(e.sh) if s[1] == 2)
    stri = e.sh[symi][6]
    syms, strtab, changed = bytearray(e.body[symi]), bytearray(e.body[stri]), False
    for j in range(0, len(syms), 16):
        o = struct.unpack(">I", syms[j : j + 4])[0]
        old = strtab[o : strtab.index(b"\0", o)].decode("latin1")
        m = re.fullmatch(r"(fn_[0-9A-F]{8})__F\w+", old)
        new = m.group(1) if m else names.get(old)
        if new:
            syms[j : j + 4] = struct.pack(">I", len(strtab))
            strtab.extend(new.encode() + b"\0")
            changed = True
    if changed:
        e.body[symi], e.body[stri] = bytes(syms), bytes(strtab)
    if strip_unused_head(e) or changed:
        open(path, "wb").write(e.write())


if __name__ == "__main__":
    main()
