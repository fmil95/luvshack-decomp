# Chef's Luv Shack decompilation (PS1, SLUS-00997)

A work-in-progress matching decompilation. This repo contains no game data; you
need your own disc image of the USA release.

## Setup

1. Install Python 3.9+, ninja and a `mipsel-linux-gnu` GCC/binutils toolchain.
2. Put the disc's raw `Track 1` `.bin` in this folder.
3. Run `tools/setup.sh`, then `tools/extract.py`.
4. Run `.venv/bin/python configure.py`, then `ninja`. Every binary should report `OK`.

Re-run `configure.py NAME` (for example `score`) after editing `config/splat/NAME.yaml`
or `config/symbols/NAME.txt`.

Compare one function with the original:

    .venv/bin/python tools/asm-differ/diff.py --overlay score func_800C0D38

| Path | Purpose |
|---|---|
| `config/` | Checksums, splat configs and symbols |
| `src/`, `include/` | Decompiled C |
| `orig/`, `asm/`, `build/` | Extracted or generated, never committed |
| `tools/maspsx`, `tools/asm-differ`, `tools/decomp-permuter` | Pinned submodules |
| `tools/compilers/` | Candidate compilers, downloaded and hash-checked by setup |

## Everyday commands

| Command | What it does |
|---|---|
| `ninja` | Build everything and check every hash |
| `tools/fdiff.py src/score/score.c [FUNC]` | Compare C functions with the original |
| `tools/progress.py` | Show how much is decompiled (`-a` lists every binary) |
| `.venv/bin/python tools/permute.py src/score/score.c FUNC -j4` | Search for a matching variant |
| `.venv/bin/python tests/compiler/compare.py` | Re-run the compiler test |

See [PLAN.md](PLAN.md) for the roadmap.

## Sony library code

The executable contains PsyQ 4.6 library code. It is split into
`asm/slus_009.97/psyq/`, stays as assembly, and does not count towards progress. Do not
decompile anything in there.
