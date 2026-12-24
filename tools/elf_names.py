#!/usr/bin/env python3
"""Rename symbols of a compiled object to their symbols.txt names.

Units in src/donor are C++ with classes, so the compiler emits mangled names for member
functions, while symbols.txt keeps our names (fn_XXXXXXXX). config/GFEE01/donor_names.txt
lists "<compiler's name> <symbols.txt name>"; every symbol of the object found there gets
the second name. Code, data and relocations are left alone.

usage: tools/elf_names.py <object> [<donor_names.txt>]   (rewrites <object> in place)
"""
import os
import struct
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from elf_pool import Elf  # noqa: E402


def load(path):
    return dict(l.split()[:2] for l in open(path) if l.strip() and not l.startswith("#"))


def main():
    path = sys.argv[1]
    names = load(sys.argv[2] if len(sys.argv) > 2 else "config/GFEE01/donor_names.txt")
    e = Elf(open(path, "rb").read())
    symi = next(i for i, s in enumerate(e.sh) if s[1] == 2)
    stri = e.sh[symi][6]
    syms, strtab, changed = bytearray(e.body[symi]), bytearray(e.body[stri]), False
    for j in range(0, len(syms), 16):
        o = struct.unpack(">I", syms[j : j + 4])[0]
        new = names.get(strtab[o : strtab.index(b"\0", o)].decode("latin1"))
        if new:
            syms[j : j + 4] = struct.pack(">I", len(strtab))
            strtab.extend(new.encode() + b"\0")
            changed = True
    if changed:
        e.body[symi], e.body[stri] = bytes(syms), bytes(strtab)
        open(path, "wb").write(e.write())


if __name__ == "__main__":
    main()
