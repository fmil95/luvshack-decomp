#ifndef GRID_H
#define GRID_H

#include "engine.h"

#include "slus_009.97/screens.h"

typedef struct
{
    /* 0x0 */ char *text;
    /* 0x4 */ s32 value;
} GridCell; /* size 0x8 */

/* Table of texts. The first rows and columns can stay in place while the others scroll. */
typedef struct
{
    /* 0x00 */ char pad0[0xE];
    /* 0x0E */ u16 layer;
    /* 0x10 */ char pad10[0x34];
    /* 0x44 */ GridCell *cells;
    /* 0x48 */ u8 shownRows;
    /* 0x49 */ u8 shownColumns;
    /* 0x4A */ u8 rowCount;
    /* 0x4B */ u8 columnCount;
    /* 0x4C */ u8 row; /* selected */
    /* 0x4D */ u8 column;
    /* 0x4E */ u8 firstRow; /* shown after the fixed ones */
    /* 0x4F */ u8 firstColumn;
    /* 0x50 */ u8 fixedRows;
    /* 0x51 */ u8 fixedColumns;
    /* 0x52 */ u8 fixedDimmed; /* how to draw the fixed cells */
    /* 0x53 */ u8 fixedFont;
    /* 0x54 */ u8 dimmed; /* the others */
    /* 0x55 */ u8 font;
    /* 0x56 */ u8 selectedDimmed; /* the selected one */
    /* 0x57 */ u8 selectedFont;
    /* 0x58 */ s32 *widths;
    /* 0x5C */ s32 *heights;
} Grid; /* size 0x60 */

void func_8005E6FC(s32, s32, s32, s32);
void func_8005E704(s32 *, s32 *, s32 *, s32 *);
void func_8007085C(TextNode *, Draw);

extern char D_8007F9D4;
extern EventHandler D_800C0468[];

void func_800780C0(Node *, Draw);
void func_800781F4(Grid *);
void func_80078300(Grid *, TextNode *, u32, u32);
s32 func_80078618(Node *, s32, s32, s32, s32);
void func_800786B4(Node *, Draw);
s32 func_800787A0(s32, u8, u8, u8, u8, u8, u8);
void func_8007893C(s32, s32, s32, char *, s32);
void func_800789E8(s32, s32, s32, char **, s32 *);
void func_80078AA0(s32, u8, u8, u8);
void func_80078B08(s32, u8, u8, u8);
void func_80078B70(s32, s32 *, s32 *);
void func_80078BC8(s32, s32 *, s32 *);
s32 func_80078C28(Grid *, s32, s32, s32);
s32 func_80078C74(Grid *, s32, s32, s32);
s32 func_80078CC4(Grid *, s32, s32, s32);
s32 func_80078D10(Grid *, s32, s32, s32);
s32 func_80078D60(Grid *);

#endif
