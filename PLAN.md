# Decompilation plan: South Park: Chef's Luv Shack (PlayStation, USA)

Replaces the earlier Dreamcast plan. PS1 is the target because its matching tools
are mature and its game code is already divided into named overlays.

## Goal

C source that compiles to the same machine code as the retail disc: the main
executable plus 34 overlays, each checked by SHA-1.

The repo holds only our own source, symbol names, configs and tools. Disc images,
executables, assets, disassembly and SDK files stay out. Contributors supply their
own disc.

## What the disc shows

| Fact | Value |
|---|---|
| Executable | `SLUS_009.97`, 724,992 bytes |
| SHA-1 | `de5742fe0972d0e04905c662691f2585053846d5` |
| Loads at / entry | 0x80010000 / 0x8004C6F0 |
| Code span | About 0x80010090 to 0x80078D9C, then data |
| Overlays | 34 `.OVL` files, 1,129,586 bytes including their data |
| Overlay load address | **0x800C04B0** (proven: all 34 rebuild there) |
| Overlay layout | First word is an ID (`ASTEROID` 4, `AVALANCH` 5, ...) |
| Returns (`jr ra`) | 1,620 in the executable, 1,518 in overlays |
| Sony libraries | PsyQ 4.6, split out by object file (see below) |
| Small-data use | Only 39 `$gp`-relative accesses, suggesting mostly `-G0` |
| Symbols | None found |
| Assets | 44 `SONYPSX.EXP` files, uncompressed-looking header `54 00 00 00` |

splat finds about 3,000 functions. 314 of them are Sony library code, which stays as
assembly and is left out of the progress count.

### Sony library code (do not decompile)

The executable links 141 object files from PsyQ 4.6. They were identified with public
signatures (lab313ru/psx_psyq_signatures), which fit back to back with no gaps. Version
4.6 matched more objects than the other 15 versions tried, and Sony's own version stamps in the
file agree. No library objects were found in the overlays.

| Address range | Contents |
|---|---|
| 0x80046450-0x800502F0 | LIBC, LIBETC, LIBAPI, LIBGPU, LIBMATH, LIBSN startup, LIBSPU |
| 0x80057F40-0x800586E0 | LIBGTE, LIBMATH |
| 0x8005E88C-0x8005F8EC | LIBGPU (debug font, primitives), LIBGTE |
| 0x80064B44-0x800669D4 | LIBCD |
| 0x80068700-0x80068A30 | LIBGPU, LIBGTE |
| 0x800694C4-0x8006C6B4 | LIBPAD |
| 0x8006C9D0-0x8006C9E0 | LIBAPI `GetSr` |
| 0x8006D6AC-0x8006DCDC | LIBSN 64-bit division |

- Each object is `asm/slus_009.97/psyq/LIB/OBJECT.s`. Its data blocks are in
  `asm/slus_009.97/data/psyq/`. Zeroed variables past the end of the file are not split.
- Names are in `config/symbols/psyq.txt`, shared by all targets. Internal functions
  without a public name keep `func_XXXXXXXX`.
- Code between these ranges belongs to the game. Library blocks appear where game files
  first needed them, so their edges are also game file boundaries.
- 0x80051B10-0x80057E00 holds maths functions that only loosely resemble Sony's. They may
  come from another library. The game also has its own `rand` (0x8005B230), `strlen`
  (0x8005B3C0) and `sprintf` (0x8005BD0C).

The sparse 0x80020000-0x80030000 region is code, not data. It holds a few huge
functions; the largest, `func_80023D60`, is about 9,500 instructions.

Every overlay also carries the same 8-entry table pointing at 6 executable
functions (`func_80042A30` and others), probably a shared engine interface.

### `30MEG.DAT`: a dead end for symbols

It occupies CD track 2, which the cue sheet labels audio but which holds data.
Searches found no project paths, PsyQ tool names, overlay names, `PS-X EXE` headers
or Sony object files. The source-like names it contains look like unrelated Windows
software. Track 3 is silence.

### Dreamcast cross-reference

`QDATA.DAT` is byte-identical on both versions, so the trivia format is shared.
From the Dreamcast executable examined earlier:

- Its function table gave 2,801 exact function sizes.
- Assertion strings name `sdcsound.c`, `SDCVRam.c` and `S_WaveLd.c`, and an engine
  called "quagmire". Those are Dreamcast-specific files, but the engine is
  probably shared.

Keep that disc image somewhere safe as an optional second reference.

### N64 ROM (research only)

The idea was that source files padded to 16 bytes would reveal file splits. The
main program is RNC-packed at ROM 0xF5BD20 and unpacks to 810,064 bytes (CRC
verified). Of its 1,052 returns, 71 are followed by padding, and 51 of those fall in two
clusters (0xA000-0xD200 and 0x20000-0x24000) that look like library code. The
other 20 are scattered over 250 KB and end on 8-byte, not consistently 16-byte,
boundaries.

So padding does not give game file splits. Treat the 20 as weak hints. Better split
evidence: rodata order, data locality, and function order compared across versions.

Most N64 minigame code has not been located yet.

## Phase 0: Project setup (done, except the emulator)

- Git repo, ignore rules, `tools/extract.py`, `config/checksums.sha1`.
- `tools/setup.sh`: splat 0.50.1, maspsx, asm-differ, decomp-permuter, and five
  candidate compilers (2.7.2-psx, 2.7.2-cdk, 2.8.0-psx, 2.8.1-psx, 2.91.66-psx).
- Smoke tests passed: each compiler through maspsx, asm-differ on two objects, the
  permuter to a zero score on a toy function, and a trial splat of `SCORE.OVL`.
- **Left:** install an emulator with a debugger (PCSX-Redux or DuckStation).

## Phase 1: Byte-exact rebuild from assembly (done)

All 35 binaries rebuild from assembly and match their SHA-1.

- `configure.py` runs splat for every target, or only those named, and writes
  `build.ninja`. `ninja` builds and checks the hashes.
- `config/splat/`: one config per binary. Layout is code from 0x80010000 to
  0x80078DA4 then data in the executable; ID word, code, data in overlays.
- Jump tables are typed `rodata` but linked in place among the data. Where they sit
  is evidence for source file boundaries.
- Pointers in data are symbolic except 4 of about 8,700 words: 2 in the executable
  and 2 in `LUVMETER`. Those may be plain numbers that look like addresses.
- Overlays still link to executable functions by fixed address, so moving code in
  the executable is not safe yet. That belongs to Phase 6.

## Phase 2: Identify the compiler (done: GO)

**GCC 2.95.x, `-O2 -G0 -fstrict-aliasing`, soft float.** The `gcc-2.95.2-psx` build matches all 14
test functions exactly: loops, a jump-table switch, soft float, signed modulo,
8/16-bit counters, globals and calls. The best score for any older compiler is well
below that. `tools/cc.sh` holds the full command.

- Telltale signs: 16-bit counters stepped by `0x10000`, and two zero checks around
  each division.
- **Division:** the original assembler expanded `div $0,a,b`, which maspsx leaves
  alone. `tools/aspsx_fixes.py` does it before maspsx runs.
- **Uninitialised variables:** the original aligned them to 8 bytes at most, maspsx to 16.
  `tools/aspsx_fixes.py` lays them out instead. `CHARSEL` needs this. With it, `SCORE` needs
  an unused 8-byte variable that nothing else confirms.
- **Release:** probably 2.95.0 or 2.95.1. `SCORE.OVL` only matches with strict
  aliasing, which 2.95.2 turned off by default. The 2.95.2 build with
  `-fstrict-aliasing` has matched everything so far.
- **Not settled:** the ASPSX version. 2.56 to 2.86 score the same; 2.77 is a placeholder.
- The 14 functions come from the executable and 7 overlays. Sony libraries were
  not tested and were likely built with other compilers.

Re-run with `.venv/bin/python tests/compiler/compare.py`.

## Phase 3: Workflow (done)

The build mixes C and assembly in one binary.

To work on a function:

1. If its binary is not in C yet, change `asm` to `c, NAME` in `config/splat/NAME.yaml`
   and run `configure.py NAME`. That creates `src/NAME/NAME.c` full of `INCLUDE_ASM`.
2. Get a first draft with `tools/decompile.py src/NAME/NAME.c FUNC` (m2c). Replace the
   `INCLUDE_ASM` line with cleaned-up C, then run `ninja`.
3. If it does not match, run `tools/fdiff.py src/NAME/NAME.c FUNC`, which ignores shifts
   caused by other functions. asm-differ and `tools/permute.py` are the next steps.
4. If it is still stuck, keep the `INCLUDE_ASM` under `#ifndef NON_MATCHING` and put C that does the same
   in the `#else`. Building with `-DNON_MATCHING` uses the C. Then move on.

Lessons so far:

- A zero stored through a register, not `$zero`, suggests a `0.0f`: the variable is a float.
- A constant kept in a register that GCC could have folded suggests a variable in the
  source, such as an array size.
- `ninja` is the only real test. Comparisons that ignore addresses can hide two
  swapped symbols.
- Strings, jump tables and constant tables of one C file sit together in the data.
  Give that range to the C file in the splat config:
  `{ start: 0x1968, type: .rodata, name: score, linker_section_order: .data }`.
- A global pointer re-read for no clear reason suggests several branches that each made
  the same call, merged by the compiler.
- `do { } while` and `for` compile differently when the first test is known to pass.
- `x += a + 5` and `x = x + 5 + a` differ. Try the variants.
- Calls to `__addsf3`, `__mulsf3` and similar are GCC float helpers. Write ordinary
  float math instead.

GitHub never builds the game: that needs the original binaries, which must not be uploaded.
Instead, `ninja` writes `config/progress.json` once every binary matches. Commit it, and
`.github/workflows/progress.yml` publishes the progress page and README badges from it.

## Phase 4: Decompile (in progress)

**Done, code and data:** `INTRO`, `NUMPLAY`, `HOWTO`, `SCORE`, `THEEND`, `CREDITS`, `MGOUT`,
`LUVMETER`, `DOUBLE`, `WHACK`, `CHARSEL`, `RODEO`, `SODA`, `ROY`, `PIZZA`,
`BEEFCAKE`, `BALLDROP`, `EATTHIS` and `TUGOWAR`.

**Done except for one function each:**

`CHICKLOV`. `func_800C1FBC` is still assembly, with a close C
version next to it under `NON_MATCHING`. The C was checked against the assembly in a simulator:
same calls, arguments and memory writes for every hit, character, line and player tried.

`ANAL`, code and data, complete.

`SCUZZLE`, code and data, except for `func_800C5790`, which leaves a puddle. Its C is under
`NON_MATCHING`: only registers differ, in the loop that moves the puddles.

`STAMPEDE`, code and data, except for `func_800C44A0`, which updates a kid. Its C is under
`NON_MATCHING`: the compiler shares the address of the animation `D_800C7CCC` between its three uses,
and the original loads it each time. Testing `ticks > 0.0f` first avoids that, but then the tests are
in the wrong order.

`CARTKONG` and `SNOWFORT`, code and data.

`FROGTOSS`, code and data, except `func_800C6310` (the C is there under `NON_MATCHING`): the instructions are the
same, but two pairs of registers and stack slots are swapped. Their order comes from the hash table that the compiler
uses to share values. With 411 buckets instead of our 407 it would be the original one, so the original function
had about 8 more internal instructions that leave no trace.

`PARACHUT`, code and data, except four functions (their C is there under `NON_MATCHING`): `func_800C04B4` (one load is
scheduled earlier in the loop over the thing kinds), `func_800C215C` (two registers swapped), `func_800C35D8` (the
order of some constants and addresses; the original fills the tables with a running `i`) and `func_800C5894` (the
compiler keeps `screen->spriteIndex` in a register at the start of the loop over the boxes).

Overlays are done from smallest to biggest. An overlay is finished when its `.data`, `.rodata`
and `.bss` are in C as well as its code.

### Rules for matching C

- Each C file has its own header, `include/OVERLAY/FILE.h`, with its structs, externs and
  prototypes. What the executable shares with overlays goes in `include/engine.h`.
- Allman braces.
- Allowed tricks: `goto`, `static inline`, and `do { } while (0)` to change ordering.
- No `register`, `volatile` or inline assembly, unless the original likely had it (CD-ROM code
  for `volatile`; GTE macros and drawing primitives for assembly).
- Include the PsyQ headers from a local SDK. Do not copy their contents, and do not commit them.

### Where one file ends and the next begins

- Overlays usually have two C files: event callbacks, and the screen itself. `BEEFCAKE` and
  `TUGOWAR` have one, `BEES` and `GOKARTS` have three. Jump tables that are 4 bytes off point to a
  missing file boundary.
- A gap before a multiple of 8 in `.bss` is a file boundary.
- Gaps between files can hold junk left by the original linker. Mark them `junk` in the splat
  config (`tools/splat_ext/junk.py`), and the linker script restores them from the disc.
- Uninitialized variables are laid out in the order they are first declared, headers included.

### Things to know about the original compiler

- Local arrays and structs are 64 bytes apart on the stack, which GCC 2.95.2 does not do.
  `STACK_PAD` in `engine.h` fills the gaps. The exact 2.95 release may not need it; not found yet.
- A function that is inlined where it is used but also appears at the end of its file was
  declared plain `inline`, without `static`.
- The empty string before the first jump table of the event files comes from a small
  `static inline` allocation helper (`Alloc`): inline functions emit their strings first.
- When only registers differ, check first for a missing return type in a prototype, `s16` against
  `u16` parameters, and loops that share a counter or have one each. `void` where the original
  had a return value is enough to change a register, even when nothing uses the value.
- Strings that come before the jump table of an earlier function belong to an inline defined
  above that function.
- A compiler-made copy of a local array takes a 64-byte slot too. `func_800C1D3C` in `CHARSEL`
  pads one.
- Sound ids and player numbers are `s16` parameters. A wrong prototype shows up as `lw` against
  `lh`, or as a different register.
- Two neighbouring `s16` fields tested together (`a == 0 && b == 0`) become one `lw`.
- A pointer declared inside each loop and one shared by all the loops of a function get different
  registers. The same goes for loop counters, and for one variable used for two lists.
- `flags & 1`, `& 2`, `& 4` as one `if` chain that lists every case, even one that changes nothing, can fix
  the registers of the whole function.
- A table read through a local pointer (`s16 *ids = D_X; ids[i]`) loads its address into another register.
- An address computed before a call and used after it needs its variable set at the top of the loop.
- The address of a struct field (`actor = &bee->actor`) is scheduled where it is written: put it after the
  first call when the original does.
- The order in which a loop's array addresses are loaded before it is the order of the statements in the loop.
  In a list of stores, only the order of the statements that share a register matters: try moving the ones
  with constants other than 0.
- `if (x >= 4) return;` before a loop that starts at `x` leaves a copy of `x` in another register.
- A missing return value in a prototype was the whole difference in `func_800C1178` of `BEES`: the permuter
  finds such things when it changes prototypes.
- Vector helpers (`out->x = a->x + b->x`) that are inlined read their operands from the stack again; the
  same sums written directly do not.
- When registers differ in a function that works on one struct of an array, write the access out each time
  (`&screen->crowd[i]`) instead of keeping an `actor` pointer, or the other way round. In `AVALANCH` this
  fixed eight functions at once.
- `if (a) return 0; if (b) return 0;`, `a || b` and nested `if`s are not the same once they are inlined.
- When an outer loop recomputes `i * size` while ours adds to a pointer, the function uses another counter for
  its simple loops: `j` for those and for the inner loop, `i` only for the outer one.
- The order in which the counters are declared decides the order of their stack slots.
- `screen->next++; screen->next %= 5;` gives `lhu` and a sign extension; `(next + 1) % 5` in one statement does not.
- A value computed for an argument (`speed = cos(a) * v; f(speed)`) needs its variable when the original copies
  the result to a saved register.
- A test that leaves a loop and jumps straight to the code after it: `break` inside, then the same test again
  after the loop.
- A long run of the same small block in a big function is an inlined helper; look for it among the small functions at
  the end of the file, which are `inline` and sorted by address.
- `rest = value; rest %= 15;` keeps one register for the remainder, `rest = value % 15;` another one.
- `sll 16; sra 16` after a conversion to an integer that is then stored in an `s32`: `(s16)` before the assignment.
- Inside a loop, `Actor *actor = &screen->actors[i];` in the block changes the order of the first instructions.
- `a = b = c = 0.0f;` stores the last one first and keeps the zero in a register.
- Two `INCLUDE_ASM` in a row: put the constants of the second one before the first, or they land in `.text`.
- GCC's first CSE pass forgets everything it knows after each 1000 instructions of a long block. A constant that
  moves to another register in the middle of a long table shows the place. Count the instructions of the `.jump` dump
  to find how many each entry of the original had: that tells `items[3]` from `items[i]` and a pointer from a global.
- A constant loaded before a branch that does not need it, and used much later, is a local variable (`on = 1;`).
- `screen->items[k]` through a local pointer adds the offset of the array after the index; the global adds it before.
- A remainder used more than once (`k % 4`) may be written out each time in the original, without a variable.
- A function left in assembly is emitted before every plain `inline` function of its file, so the ones
  before it must not be `inline`.
- A jump table entry for every state, all going to one place, means the cases were listed; there
  may be no `default` at all.
- Values that the original computes and never uses can still leave a `lui` behind.
- `fdiff.py` ignores the order of strings and tables. A `static inline` emits its strings where it
  is defined, so its place in the file matters.
- After `INCLUDE_ASM`, the compiler does not know the section has changed. Define the strings of
  that function after the macro, not before.
- The original assembler puts a `nop` between a load and a division that uses the loaded value.
  `tools/aspsx_fixes.py` does it.
- A loop that seems empty may store the same value on every pass; GCC moves the store out.
- An empty `case 0: break;` still changes the order in which a `switch` compares its values.
- The order of the cases in the source is the order of their code. Identical endings are merged into
  the last copy, so a case can seem to be in the wrong place.
- `rand() % 2` used directly as a condition becomes `& 1`. The full remainder means that it went
  through a variable first.
- m2c shows `(s16)` on an argument when the called function takes `s16`. Without `sll`/`sra` in the
  assembly, the variable is an `s32`.
- Float constants one bit off come from an expression, such as `0.018f / 60.0f * 2`.
- The order of stack slots can depend on the number of instructions before optimization. In `PIZZA`,
  a repeated store that leaves no code behind (`func_800C4414`) is enough to change it.

- When only two registers are swapped, try the order of the declarations before anything else. In
  `EATTHIS`, `func_800C2B88` only needed `pie` declared after `body`.
- A flag that seems to be kept in a variable can be the same comparison written twice.
- `kid = f(i); kid--;` on an `s16` gives other code than `kid = f(i) - 1;`.
- A `rand()` whose value is never used can be `x = rand() % 4;`, with `x` set again later. The
  assignment leaves no code but changes the registers.
- Dividing a `u16` by a float constant needs `(f32)value` to get the original conversion.
- An `if`/`else if` chain compares one value after the other; a `switch` makes a tree.
- An empty function with a 16-byte frame has an unused local array.
- Stores of constants are reordered by the compiler in groups of about 32. When a long list of them
  does not match, compare with the scheduler dump (`cc1 -da`) and move whole groups.
- `x = D->field = value;` and `D->field = value; x = D->field;` give other registers than
  `D->field = x`. `func_800C35F4` in `ANAL` needed the second form.
- `a += -b` becomes a subtraction. A call to `__negsf2` means that `-b` went through a variable.
- `i = 0;` before or inside an `if` can matter only in some of the places where the function is
  inlined, so check all of them.
- When only registers differ, a variable that is set several times may be one variable or several.
  Try every way to share or split it, loop counters included. This solved most of `SCUZZLE`.
- A plain `inline` function that is called in one place and inlined in another is defined between them.
- `x = cond ? a : b` and an `if`/`else` that makes the same call twice give different code.
- An array element that is read, tested and changed through one address was used through a pointer.
- `count += x` with a known `count` is folded into one constant; `count -= -x` is not. `func_800C6264` in
  `STAMPEDE` needed it.
- A load whose value is never used can come from an `if` with the same call in both branches. `func_800C5C6C`
  in `STAMPEDE` has one.
- Swapping the sides of a comparison changes which value is loaded first, and that can change the number of
  scratch registers in use, so every later load of the function gets another register. `func_800C5824` in
  `CARTKONG` had 78 different lines and needed only this.
- The order of the stack slots of spilled variables follows the order of their declarations.
- An expression used twice and a variable that holds it give two registers with the same value. An `s16`
  variable next to the `u32` expression is enough to keep them apart.
- `a | b | c | constant` is regrouped by the compiler. Two local variables, one for each half, keep the groups.
- A call with one argument more than the function reads is a parameter that the function ignores.
- A loop counter that is loaded into one register, tested, and only then copied to its own: there is an `if` with the
  same test around the `for`.
- A value computed in a scratch register and then kept for a whole inlined function is an argument of that function.
- Pointers for arrays set in one loop are prepared in the reverse order of the statements.
- A loop counter `u16` that is converted to `f32` with a test for negative numbers has a cast: `(f32)i * 90.0f`.
- `x = a / 2; f(1.0f - x)` and `f(1.0f - a / 2)` differ when `a` is a `? :`: the compiler divides both sides of it.
- `total = total + a + b` loads `total` first, `total += a + b` loads it last.
- Registers or stack slots of shared values in the wrong order: compare the "hash value" lines of `cc1 -dG`.
- A loop variable shared with an earlier loop takes other registers than one of its own. Try to split and to join
  variables: a value that is set in several places is not combined with its uses.
- The same constant used as a call argument and in a calculation is moved out of the loop. Setting a variable to it
  first (`x = 0.1f; x = f(x);`) keeps it inside.
- `call() + table[i]` and `table[i] + call()` load the table before or after the call. If the index is not read
  again after the call, it was in a variable.
- A table filled with the constants 1, 6, 7, 27... in one register was filled with `i++` between the entries.
- A pointer to an element (`row = table[i]`) gives other address code than `table[i][k]`.
- `tools/permute.py` ignores stack slots unless it gets `--stack-diffs`: a score of 0 can still differ.
- `tools/permute.py` keeps the `inline` functions defined above the one being matched. A starting
  score in the thousands for a register swap means that something is missing from `base.c`.
- A macro with `do { } while (0)` ends a block for the scheduler: what comes before it is not mixed with
  what comes after it, and equal ends of two cases are only merged up to there.
- `index + base` in the address code means `table[i][j].x`; `base + index` means a local pointer to the element.
- `INCLUDE_ASM` goes back to `.text` without telling the compiler. Constants for a function in assembly come
  after its `INCLUDE_ASM`, or before all of them when two are in a row.
- The strings of an `inline` function come where it is defined, not where it is called: they show its place.
- Leftover bytes after a string in the read-only data mark the end of an original source file.
- Two swapped registers can come from a `do { } while (0)` around one statement: it makes what is inside count more.
  `func_800CE0E4` and `func_800CEA48` in `ROUNDUP` needed only that.
- The order in which locals are read from tables or arrays decides their registers. Try every order that means the same.
- A wrong return type of a called function (`s32` for `void`) swaps `v0` and `v1` in its callers.
- Members that are added to or compared as floats must be `f32` everywhere, also where they are only set to zero.
- `x = y; y++; a = y; b = y;` and `x = y; a = y + 1; b = a;` give different registers.

Large movie shape tables listed in `config/shapes.txt` are extracted from the disc into
`assets/`, and C files `#include` them.

| Order | Target | Why |
|---|---|---|
| 1 | The open functions of the overlays (see Next step) | Everything else in them matches |
| 2 | Overlay loader and file loading in the executable | Path strings make them easy to find |
| 3 | Engine functions called by many overlays | Their types unlock all the game code |
| 4 | Remaining minigames, one owner each | Independent, so easy to do in parallel |
| 5 | Trivia, menus, sound, rest of the executable | Builds on the engine work |

## Phase 5: Data and assets

1. Move data into typed C, file by file.
2. Document `SONYPSX.EXP`, `SOUNDS.PSX`, `QDATA.DAT` and the `0000_DIR.BIN` index.
3. Write extractors that run on the user's own disc.

## Phase 6: Finish

1. All 35 binaries match from C.
2. Insert code, rebuild, and confirm the game still runs (no hidden fixed addresses).
3. Play through every mode in an emulator, then on hardware if available.
4. Optional, separate project: a PC port.

## Risks

| Risk | Effect | Response |
|---|---|---|
| Compiler or assembler variant is unusual | Slow or no matching | Phase 2 gate |
| Overlays share addresses | Wrong symbol names | Separate namespaces per overlay |
| Modules built with different flags | Confusing mismatches | Per-file flags |
| Handwritten assembly (some GTE use seen) | Cannot match in C | Keep as assembly |
| Copyright | Takedown or legal exposure | Derived code may infringe even without assets; get advice before publishing |

## Next step

**The main executable** (27 and 28 December). Every function of the game is in `src/slus_009.97/`, and so are all its
data, constants and variables. 1,248 of the 1,275 functions match; 26 are C under `NON_MATCHING` that does the same as the
original, and `func_8006D0EC` is the only one written by hand. Each file has a header in `include/slus_009.97/`:

| Files | What they do |
|---|---|
| `frame`, `path`, `box`, `timer`, `actor`, `body`, `world`, `view`, `point` | Moving figures: frames, animations, paths, physics |
| `names` | List of the sounds: the files of each one |
| `movie`, `sound` | Movies: drawing and playback calls; sound calls that the overlays use |
| `figure`, `crowd` | Drawing of one actor, and of all the bodies of a node |
| `controls`, `minigame`, `choice` | Buttons of the players, running a minigame, and choosing topics and questions |
| `trivia` | The questions of the show: the players answer, get out or pass the question, and the characters talk |
| `television`, `choosing` | The music of the intro with its "Press Start", and the menu that chooses the minigame |
| `mixer` | Sounds: loading from the bank, voices, and the music that is read from the disc while it plays |
| `mosaic` | Pictures larger than a texture, cut in tiles and drawn with any corners |
| `loading` | Round picture that fills up while a file loads |
| `sorting` | Quicksort for items of any size |
| `start`, `run`, `clock`, `profile`, `memory` | Start of the program, main loop that loads an overlay and runs it, timing, heap |
| `legal`, `acclaim`, `comedy`, `movement`, `nopad`, `timeout` | Screens inside the executable |
| `quiz` | Small functions of the question screen; its large ones come right before, from 0x80032DE4 |
| `topics`, `game` | Questions by topic; scores, lives, players and settings |
| `text`, `format` | Random numbers, strings, memory, printing, file calls; numbers and texts for `printf` |
| `node`, `image`, `texture`, `grid`, `screens`, `input` | Tree of screen elements, pictures and fonts, tables, events, controllers |
| `pause`, `pcx` | Pause screen and its pictures; reading of PCX files |
| `pixels` | Bitmaps and conversion of pixels between formats of color |
| `report` | Last error message, with its file and line |
| `arena` | Memory that lasts one picture, with counters of its use |
| `console` | Text screen for messages: grid of letters, printing, big letters |
| `camera` | Camera: moving and turning it, views of the world, what is visible, projection of points |
| `display` | Start of the screen, change of picture, camera for the geometry chip, time of each picture |
| `library` | Copy of memory, number from a text, parts of a path, quicksort, binary search |
| `pads` | Controllers and multitap: connections, buttons, sticks |
| `queue` | Waiting events, sorted by time |
| `geometry` | Matrices for the geometry chip, lists of things to draw, start of the program, small letters |
| `vram` | Use of the video memory: a map of its free squares, palettes shared by pictures |
| `assert` | Messages of the errors that stop the program |
| `paint` | Points, lines, triangles, pictures and shaded areas, straight into the drawing list |
| `files` | Reading of files from the disc through a queue of requests, with interrupts |
| `maths` | Logarithm, sines, angles, vectors, and 4x4 matrices with the position in the last row |

Open functions, with C after their `INCLUDE_ASM` (the limit agreed for them is 50): `func_8001769C` (crowd),
`func_80019B14` (mixer), `func_8001B838` (sound), `func_80023D60` (trivia), `func_8003F800` and `func_8003FB74` (choosing),
`func_800421D8` (run), `func_80050564` and `func_8005066C` (pixels), `func_8005190C`, `func_80051B10`, `func_800521AC` and
`func_80055DAC` (maths), `func_80058910`, `func_80058D08`, `func_80059730` and `func_800599C4` (memory), `func_8005BA18`
(text), `func_800606F4` (console), `func_80062890` (camera), `func_8006487C` (files), `func_80068E38` (pads),
`func_8006C894` (queue), `func_8006E924` (vram), `func_8007026C` and `func_80071BFC` (node).

Each one was run in an emulator against the original, both from the same random registers and memory: same result, memory,
saved registers and calls in hundreds to thousands of runs. Two real mistakes turned up that way and were corrected. Not
every branch was reached in the largest ones, so this is strong evidence, not a proof.

Facts about the executable:

- **Overlay area:** 0x800C04B0 to 0x800E0640. The variables come after it, up to 0x80111A57. They are not in the file.
- **Order of the variables:** that of their first declaration, so the headers list them by address. Each file starts at a
  multiple of 8 (`configure.py` sets it in the link script).
- **`inline` functions that are also public** are compiled after the rest of their file, but their texts stay where the
  source had them. A text that is out of order gives such a function away. They are marked `inline` in the C files.
- **Equal texts of one file are shared**, so a repeated one marks another file. That is how `pcx` and `names` were found,
  that `func_8001B64C` belongs to `sound`, and that the events belong to `screens`.
- `config/exe_texts.ld` gives addresses of texts to functions still in assembly, and the entry points of the overlays.
- `config/shapes.txt` lists the tables of shapes, and the small font, that `configure.py` takes from the disc.

- **No game function is handwritten assembly.** All 1,275 functions outside the Sony libraries were scanned for
  trapping arithmetic, coprocessor instructions, `k0`/`k1`/`gp`, unsaved registers, missing returns and unfilled delay
  slots. The one odd case is `func_8006D0EC`, the entry of the game: C that fills a new stack with 0xAA and sets `sp`
  and `fp` with inline assembly. So nothing had to go to `src/` as a `.s` file.
- Locals of a struct or array type take a multiple of 64 bytes of stack: use `STACK_PAD`, or `rows[4 * 4]` for a small
  array.
- `maths.c` (0x8005190C to 0x80057F40) is the developers' own code, not a published library. Everything from 0x80056450
  on is a plain `inline` function, which the compiler moves to the end of the file, in the order of the prototypes in
  the header. Those functions call each other instead of repeating code. Ternaries match more often than `if` here.
- It is compiled with `-O2`, like the overlays. `-O3` gives the right inlining but moves functions to the end of the file.
- Many public functions are thin: they take `s32` and call a `static inline` helper that takes `s16` or `u16`. The
  overlays only match with the `s32` prototypes.
- Functions that give a position return a `Point` by value.
- Loops that end with a plain jump to the start come from inline functions that call themselves (see `Root` in `node.c`).
- A test written `if (x >= 0) { return ...; } return -1;` and its opposite differ. Try both.
- The time step is `1.0f / (1000.0f / 60.0f)`, which is not the same float as `0.06f`.
- The sound mixer (0x8001AEEC to 0x8001B78C) uses structs of the PsyQ headers, so it waits for a local SDK. `display.c`
  and `files.c` declare the library functions that they call until then.
- Constants of the finished files stay in `asm/` as data unless the file has its own `.rodata` entry in the config. A
  file with an open function that has a jump table cannot have one yet.

- Local arrays and rectangles take four times the space that they need (`s16 numbers[32]` for 4 players, `Area area[4]`
  for one). When only the stack size differs, try that first.

Blocks with small functions that are still open: 0x800586E0 to 0x80059B34 (rest of the heap), 0x8005A01C to 0x8005B224,
0x800447AC to 0x80044FD4, 0x80032DE4 to 0x800343A0, 0x80074978 to 0x80075B48, 0x800760B4 to 0x80076E40, 0x8006C6B4 to
0x8006D46C, 0x8006E3B4 to 0x8006FD8C, 0x80077864 to 0x80077F1C, 0x80015CC0 to 0x80016EC4.

Most of the remaining code is in large functions: 0x8001BB90 to 0x80032DE4 has 25 with 23,701 instructions.

**The overlays** have 25 open functions. All of them have C that does the same, after their `INCLUDE_ASM`:

| Overlay | Functions |
|---|---|
| `ROUNDUP` | `C0CB8`, `C972C`, `CB23C`, `CB384`, `CB6A8`, `CC254` |
| `PARACHUT` | `C04B4`, `C215C`, `C35D8`, `C5894` |
| `GOKARTS` | `C322C`, `C4DE8`, `C6A00`, `C73A4` |
| `AVALANCH` | `C4AA8`, `C556C`, `C60A4`, `C75B0` |
| `SPANK` | `C04B4`, `C8CE4` |
| `CHICKLOV`, `SCUZZLE`, `STAMPEDE`, `FROGTOSS`, `BEES` | `C1FBC`, `C5790`, `C44A0`, `C6310`, `C2C84` |
