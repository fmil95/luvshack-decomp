# Chef's Luv Shack decompilation (PS1, SLUS-00997)

A work-in-progress matching decompilation. This repo contains no game data; you
need your own disc image of the USA release.

## Progress

[![Publish Progress Report](https://github.com/fmil95/luvshack-decomp/actions/workflows/progress.yml/badge.svg)](https://github.com/fmil95/luvshack-decomp/actions/workflows/progress.yml) [![Code](https://fmil95.github.io/luvshack-decomp/badges/all_code.svg)](https://fmil95.github.io/luvshack-decomp/) [![Functions](https://fmil95.github.io/luvshack-decomp/badges/all_functions.svg)](https://fmil95.github.io/luvshack-decomp/)

[![Matched code over time](https://fmil95.github.io/luvshack-decomp/chart.svg)](https://fmil95.github.io/luvshack-decomp/)

| Name | Purpose | Status |
|---|---|---|
| SLUS_009.97 | Engine and shared game code | ![Code](https://fmil95.github.io/luvshack-decomp/badges/main_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/main_functions.svg) |
| INTRO.OVL | Intro | ![Code](https://fmil95.github.io/luvshack-decomp/badges/intro_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/intro_functions.svg) |
| CHARSEL.OVL | Character select | ![Code](https://fmil95.github.io/luvshack-decomp/badges/charsel_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/charsel_functions.svg) |
| NUMPLAY.OVL | Number of players | ![Code](https://fmil95.github.io/luvshack-decomp/badges/numplay_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/numplay_functions.svg) |
| HOWTO.OVL | How to play | ![Code](https://fmil95.github.io/luvshack-decomp/badges/howto_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/howto_functions.svg) |
| WHEEL.OVL | Wheel of Fortuituousness | ![Code](https://fmil95.github.io/luvshack-decomp/badges/wheel_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/wheel_functions.svg) |
| DOUBLE.OVL | Double Down | ![Code](https://fmil95.github.io/luvshack-decomp/badges/double_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/double_functions.svg) |
| ANAL.OVL | Timed question round | ![Code](https://fmil95.github.io/luvshack-decomp/badges/anal_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/anal_functions.svg) |
| MGOUT.OVL | Minigame exit | ![Code](https://fmil95.github.io/luvshack-decomp/badges/mgout_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/mgout_functions.svg) |
| LUVMETER.OVL | Luv meter | ![Code](https://fmil95.github.io/luvshack-decomp/badges/luvmeter_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/luvmeter_functions.svg) |
| SCORE.OVL | Final scores | ![Code](https://fmil95.github.io/luvshack-decomp/badges/score_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/score_functions.svg) |
| THEEND.OVL | The end | ![Code](https://fmil95.github.io/luvshack-decomp/badges/theend_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/theend_functions.svg) |
| CREDITS.OVL | Credits | ![Code](https://fmil95.github.io/luvshack-decomp/badges/credits_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/credits_functions.svg) |
| ROY.OVL | Roy | ![Code](https://fmil95.github.io/luvshack-decomp/badges/roy_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/roy_functions.svg) |
| ASTEROID.OVL | Asteroid minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/asteroid_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/asteroid_functions.svg) |
| AVALANCH.OVL | Avalanche minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/avalanch_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/avalanch_functions.svg) |
| BALLDROP.OVL | Ball drop minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/balldrop_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/balldrop_functions.svg) |
| BEEFCAKE.OVL | Beefcake minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/beefcake_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/beefcake_functions.svg) |
| BEES.OVL | Bees minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/bees_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/bees_functions.svg) |
| CARTKONG.OVL | Cart Kong minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/cartkong_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/cartkong_functions.svg) |
| CHICKLOV.OVL | Chicken lover minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/chicklov_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/chicklov_functions.svg) |
| EATTHIS.OVL | Eat this minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/eatthis_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/eatthis_functions.svg) |
| FROGTOSS.OVL | Frog toss minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/frogtoss_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/frogtoss_functions.svg) |
| GOKARTS.OVL | Go-karts minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/gokarts_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/gokarts_functions.svg) |
| PARACHUT.OVL | Parachute minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/parachut_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/parachut_functions.svg) |
| PIZZA.OVL | Pizza delivery minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/pizza_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/pizza_functions.svg) |
| RODEO.OVL | Rodeo minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/rodeo_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/rodeo_functions.svg) |
| ROUNDUP.OVL | Roundup minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/roundup_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/roundup_functions.svg) |
| SCUZZLE.OVL | Scuzzle minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/scuzzle_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/scuzzle_functions.svg) |
| SNOWFORT.OVL | Snow fort minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/snowfort_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/snowfort_functions.svg) |
| SODA.OVL | Soda minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/soda_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/soda_functions.svg) |
| SPANK.OVL | Spank minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/spank_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/spank_functions.svg) |
| STAMPEDE.OVL | Stampede minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/stampede_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/stampede_functions.svg) |
| TUGOWAR.OVL | Tug of war minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/tugowar_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/tugowar_functions.svg) |
| WHACK.OVL | Whack minigame | ![Code](https://fmil95.github.io/luvshack-decomp/badges/whack_code.svg) ![Functions](https://fmil95.github.io/luvshack-decomp/badges/whack_functions.svg) |

Purposes are based on file names and text in the files. Sony library code is not counted.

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
| `orig/`, `asm/`, `assets/`, `build/` | Extracted or generated, never committed |
| `tools/maspsx`, `tools/asm-differ`, `tools/decomp-permuter`, `tools/m2c` | Pinned submodules |
| `tools/compilers/` | Candidate compilers, downloaded and hash-checked by setup |

## Everyday commands

| Command | What it does |
|---|---|
| `ninja` | Build everything, check every hash and update `config/progress.json` |
| `tools/decompile.py src/score/score.c FUNC` | Draft C for a function with m2c |
| `tools/fdiff.py src/score/score.c [FUNC]` | Compare C functions with the original |
| `tools/progress.py` | Show how much is decompiled (`-a` lists every binary) |
| `.venv/bin/python tools/permute.py src/score/score.c FUNC -j4` | Search for a matching variant |
| `.venv/bin/python tests/compiler/compare.py` | Re-run the compiler test |

See [PLAN.md](PLAN.md) for the roadmap.

## Sony library code

The executable contains PsyQ 4.6 library code. It is split into
`asm/slus_009.97/psyq/`, stays as assembly, and does not count towards progress. Do not
decompile anything in there.
