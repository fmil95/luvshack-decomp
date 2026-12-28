#ifndef VRAM_H
#define VRAM_H

#include "engine.h"

/* Rectangle of the video memory with palettes of the same size */
typedef struct Pool
{
    /* 0x00 */ struct Pool *previous;
    /* 0x04 */ struct Pool *next;
    /* 0x08 */ s32 first; /* number of its first palette */
    /* 0x0C */ s32 count;
    /* 0x10 */ s32 colors;
    /* 0x14 */ s32 x;
    /* 0x18 */ s32 y;
    /* 0x1C */ s32 width;
    /* 0x20 */ s32 height;
    /* 0x24 */ s32 *uses; /* for each palette */
    /* 0x28 */ s32 *sizes;
    /* 0x2C */ s32 *hashes;
} Pool; /* size 0x30 */

/* Place in the video memory as the drawing chip reads it */
#define TPAGE(mode, blend, x, y)                                                  \
    ((((mode) & 3) << 7) | (((blend) & 3) << 5) | (((y) & 0x100) >> 4)            \
     | (((x) & 0x3FF) >> 6) | (((y) & 0x200) << 2))
#define CLUT(x, y) (((y) << 6) | (((x) >> 4) & 0x3F))

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 LoadImage(void *, void *);
s32 StoreImage(void *, void *);

s32 func_8006E3A0(s32, char *, ...); /* does nothing */

extern char D_8007F728[]; /* "VRAM_SetAllocationState( %d, %d, %d, %d, %d )\n" */
extern char D_8007F758[]; /* "VRAM Free = %d\n" */
extern char D_8007F768[]; /* "VRAM_IsFree( %d, %d, %d, %d )\n" */
extern char D_8007F788[]; /* "VRAM_AllocXYWH( %d, %d, %d, %d, %d )\n" */
extern char D_8007F7B0[]; /* "VRAM_AllocWH( %d, %d, %d, %d )\n" */
extern char D_8007F7D0[]; /* "VRAM_FreeXYWH( %d, %d, %d, %d, %d )\n" */
extern char D_8007F7F8[]; /* "VRAM_Initialize( )\n" */
extern char D_8007F80C[]; /* "VRAM_Kill( )\n" */
extern char D_8007F81C[]; /* "" */
extern s32 D_800C0398; /* started */
extern s32 D_800C039C; /* unused pixels */
extern s32 D_800C03A0; /* palettes in all the pools */
extern Pool *D_800C03A4; /* last one */
extern Pool *D_800C03A8; /* first one */
extern s32 D_800C03AC; /* large palettes in use */
extern s32 D_800C03B0; /* small ones */
extern u32 D_801108B0[]; /* a bit for each used square of 4 x 4, 128 in a row */
extern Pool D_801110B0; /* palettes of 256 colors */
extern Pool D_801110E0; /* palettes of 16 colors */

void func_8006E3B4(s32, s32, s32, s32, u8);
s32 func_8006E6FC(s32, s32, s32, s32);
s32 func_8006E924(s32 *, s32 *, s32, s32, s32, s32);
void func_8006ED94(s32, s32);
s32 func_8006EF60(s32 *, s32 *, s32 *, u16 *, s32, s32);
void func_8006F298(s32);
void func_8006F390(void);
void func_8006F3DC(s32, s32, s32, s32, s32);
void func_8006F518(s32, s32, s32, s32, s32);
void func_8006F650(s32, s32, s32, s32, s32, void *);
void func_8006F6C4(s32, u16 *, s32);
void func_8006F878(s32, u16 *, s32);
void func_8006FA2C(Pool *);
s32 func_8006FA50(Pool *, s32, s32, s32, s32, s32);
void func_8006FD38(Pool *);

#endif
