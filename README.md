# New Super Mario Bros. decompilation

A matching decompilation of *New Super Mario Bros.* for the Nintendo DS. Built with the original compiler, the
source reproduces the game's code and data byte for byte. The source code was written with AI assistance.

**No game content is included.** The repository holds no ROM, no assets and no disassembly. To build, you need your
own dump of the game; see [INSTALL.md](INSTALL.md).

| Version | Game code | SHA-1 |
| --- | --- | --- |
| USA | `A2DE` | `a22713711b5cd58dfbafc9688dadea66c59888ce` |

## Progress
The section below is recorded from a build (`python3 tools/configure.py`):
`ninja report && python3 tools/progress.py update`.

### USA
<!-- progress:usa:start -->
![USA: function bytes by module](progress/usa/treemap.svg)

| Measure | Progress |
|---|---|
| Matched code | 100.00% (2,894,712 / 2,894,712 bytes) |
| Linked code (complete units) | 100.00% (2,894,690 bytes) |
| Overall accuracy (fuzzy) | 100.00% |
| Matched functions | 15,682 / 15,682 |
| Matched data | 100.00% (926,180 / 926,188 bytes) |
| Linked data (complete units) | 100.00% (926,180 bytes) |

_Last updated 2026-12-09. Over time: [graph](progress/usa/progress.svg), [`progress/usa/history.csv`](progress/usa/history.csv)._
<!-- progress:usa:end -->

## Documentation
- [INSTALL.md](INSTALL.md): setting up and building
- [CONTRIBUTING.md](CONTRIBUTING.md): repository layout, naming and workflow
- [docs/codebase.md](docs/codebase.md): what is where: modules, overlays and the classes in each area
- [docs/compiler.md](docs/compiler.md): how the compiler and flags were identified
- [docs/decompiling.md](docs/decompiling.md): workflow and source patterns that matter for matching
- [docs/matching.md](docs/matching.md): notes on turning compiler output back into source

Built with [ds-decomp](https://github.com/AetiasHax/ds-decomp), Metrowerks CodeWarrior for DS run through
[wibo](https://github.com/decompals/wibo), and [objdiff](https://github.com/encounter/objdiff).
