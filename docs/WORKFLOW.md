# Working on this repository

Setup and ground rules are in [CONTRIBUTING.md](../CONTRIBUTING.md), everything learned about
matching this compiler in [MATCHING.md](MATCHING.md).

## Compilers

SDK libraries use `GC/1.2.5n` with `-O4,p` (flags in
`cflags_dolphin` in `configure.py`); the linker is `GC/1.3.2`, because `GC/2.6`
did not give a matching DOL in the one combined test so far. Runtime, MSL and
TRK use `GC/2.6`.

Game code is mostly C++ (`bool` fields only match when compiled as C++). The compiler and
flags are set per unit: `src/game/` mostly uses `GC/2.6` with `cflags_game`, `src/donor/`
mostly `GC/2.0` (`config/GFEE01/donor_objects.txt`), and the units in `src/fepor/` use what is
given in `configure.py`. Many functions compile to the same code with several of these
versions, so the version listed for a unit is one that matches, not proof of what the original
developers used.

## Workflow

All functions match, so most changes are about linking a unit from source or cleaning it up:

1. Find a unit that is not linked yet with `tools/unit_status.py` (linked units are marked `L`).
   Its range is in `config/GFEE01/splits.txt`, its `Object` entry in `configure.py`.
2. Give it the data it needs (`tools/place_data.py`, `tools/link_data.sh`) and try to link it
   with `tools/try_link.sh`, which keeps a unit `Matching` only if the DOL still verifies.
3. After any change to a source file, build and compare with objdiff (`objdiff.json` is
   generated; the objdiff GUI can open this folder; disassembly is in `build/GFEE01/asm/`).
   Every function must stay at 100 % and the build must end with `build/GFEE01/main.dol: OK`.

Helper scripts in `tools/`:

| Script | Purpose |
| --- | --- |
| `unit_status.py [filter]` | Per-unit code/data match from `report.json` (`L` = linked) |
| `try_link.sh unit...` | Mark units Matching, keep only those that still give a matching DOL |
| `set_status.py Matching\|NonMatching unit...` | Flip an `Object` status in `configure.py` |
| `doldiff.py` | Show where the built DOL differs from the original |
| `cmp_order.py unit` | Compare function order/sizes of a unit with its compiled object |
| `name_in_units.py [filter]` | Name `fn_` symbols in a unit by matching compiled functions |
| `resolve_externs.py [--apply]` | Name DOL symbols from the external references of compiled units |
| `derive_data_splits.py [--apply-names] unit...` | Derive data split ranges (and data names) from compiled units |
| `regen_splits.py derived.txt` | Write derived ranges back into `splits.txt` |
| `implicit_args.py [--few]` | C that leaves arguments/results in registers (see [PORT_PREP.md](PORT_PREP.md)) |
| `obj_baseline.py save\|check DIR` | Compare every built object with a saved build (C-only cleanups) |

SDA bases: `r13 = 0x8036EDA0`, `r2 = 0x80370B60`.

Other useful commands:

- `./build.sh` configures with the tools already in `build/` and never downloads anything.
- `tools/bytematch_upload.sh` uploads the objdiff report to ByteMatch, which updates the badges.
- `tools/export_fepor.py` exports functions in the layout of
  [fepor-decomp](https://github.com/persecom/fepor-decomp), the project most of `src/fepor/` was
  ported from (`tools/port_fepor.py`).
- PoR mixes April and November 2004 SDK builds, so a few SDK files have small edits (for example
  the `.sbss` order in `gx/GXFifo.c`).
