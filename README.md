# Fire Emblem: Path of Radiance decompilation

[![Code](https://bytematch.dev/Cenzo239/path-of-radiance-decomp.svg?label=Code&measure=matched_code_percent)](https://bytematch.dev/Cenzo239/path-of-radiance-decomp)
[![Functions](https://bytematch.dev/Cenzo239/path-of-radiance-decomp.svg?label=Functions&measure=matched_functions)](https://bytematch.dev/Cenzo239/path-of-radiance-decomp)

A matching decompilation of *Fire Emblem: Path of Radiance* for the GameCube (US release, game ID
`GFEE01`). The build reproduces the original `main.dol` byte for byte (SHA-1
`9d00d7d407750b82cb1cfccc56f8aa8a89cc8851`).

Want to play it on a computer? [fe9-port](https://github.com/Cenzo239/fe9-port) is the native port for
macOS, Linux and Windows, built from this decompilation.

## Status

- **All 9,250 functions match**, 100 % of the code bytes. About 115 of them (0.8 % of the bytes)
  are assembly, mostly low-level SDK code.
- **All code is linked from source**, and so is 97 % of the data. The build still takes 29 KB of
  plain number tables (sound and signal processor data, screen coordinates) from the original.

## No game data

This repository contains no game data: no disc image, `main.dol`, assets, text or generated
assembly. You need your own legally obtained copy of the game. A guard (`tools/guard/`) checks
every commit and push.

## Building

You need Python 3 and [ninja](https://ninja-build.org/) ([details](docs/dependencies.md)).

1. Extract the system files of your copy in Dolphin (*Properties*, *Filesystem*, *Extract System
   Data*) so that `orig/GFEE01/sys/main.dol` exists.
2. Build. The first run downloads the compilers and tools:

   ```sh
   python3 configure.py
   ninja
   ```

The build ends with `build/GFEE01/main.dol: OK`.

## Contributing

Help is welcome, including work done with AI agents. Start with
[CONTRIBUTING.md](CONTRIBUTING.md) and [docs/WORKFLOW.md](docs/WORKFLOW.md) (compilers, workflow,
helper scripts).

## Layout

- `src/game/`, `src/fepor/`, `src/donor/`: game code, by origin (see Credits)
- other folders in `src/`: SDK and library code
- `config/GFEE01/`: symbols, splits and unit lists
- `docs/`: [matching notes](docs/MATCHING.md), [port preparation](docs/PORT_PREP.md) and more
- `wip/` folders: old drafts that don't match, not part of the build

## Credits

- [decomp-toolkit](https://github.com/encounter/decomp-toolkit),
  [dtk-template](https://github.com/encounter/dtk-template) and
  [objdiff](https://github.com/encounter/objdiff) by encounter and contributors
- [persecom/fepor-decomp](https://github.com/persecom/fepor-decomp) (CC0) for the game code in
  `src/fepor/`
- An anonymous donor for the game code in `src/donor/`
- [doldecomp/dolsdk2004](https://github.com/doldecomp/dolsdk2004) for SDK sources, and the
  [Pikmin 2 decompilation](https://github.com/projectPiki/pikmin2) (CC0) for the Runtime, MSL_C,
  MetroTRK, THP, GBA and OdemuExi2 code
- Much of the work was done with AI coding agents and checked by byte comparison.

## License

The project's own code is released under [CC0 1.0](LICENSE). Code taken from other projects keeps
the license of the project it comes from. This project is not affiliated with, endorsed or
sponsored by Nintendo or Intelligent Systems. *Fire Emblem* is a trademark of Nintendo.
