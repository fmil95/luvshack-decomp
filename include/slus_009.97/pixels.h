#ifndef PIXELS_H
#define PIXELS_H

#include "engine.h"

#define OWNS_PIXELS 1
#define OWNS_COLORS 2

/* Move a part of a color to the left, or to the right when the shift is negative */
#define SHIFT_LEFT(value, shift, mask) ((shift) < 0 ? ((value) >> -(shift)) & (mask) : ((value) << (shift)) & (mask))
#define SHIFT_RIGHT(value, shift) ((shift) < 0 ? (value) << -(shift) : (value) >> (shift))

typedef struct
{
    /* 0x00 */ s32 id;
    /* 0x04 */ s32 indexed; /* pixels are numbers of colors */
    /* 0x08 */ s32 indexBits;
    /* 0x0C */ s32 colorBits;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u32 redMask;
    /* 0x18 */ u32 greenMask;
    /* 0x1C */ u32 blueMask;
    /* 0x20 */ u32 alphaMask;
    /* 0x24 */ s32 redShift;
    /* 0x28 */ s32 greenShift;
    /* 0x2C */ s32 blueShift;
    /* 0x30 */ s32 alphaShift;
} PixelFormat; /* size 0x34 */

typedef struct
{
    /* 0x00 */ u8 format;
    /* 0x01 */ u8 flags;
    /* 0x02 */ s16 key;
    /* 0x04 */ s16 width;
    /* 0x06 */ s16 height;
    /* 0x08 */ s16 stride;
    /* 0x0A */ s16 rows;
    /* 0x0C */ s32 size;
    /* 0x10 */ s32 colorCount;
    /* 0x14 */ void *colors;
    /* 0x18 */ void *pixels;
    /* 0x1C */ s32 unk1C;
} Bitmap; /* size 0x20 */

extern PixelFormat D_800BD7D0[]; /* 42 formats */
extern s32 D_80106EB8; /* color to read */
extern void *D_80106EBC; /* colors to read */
extern u32 D_80106EC0; /* color read */
extern s32 D_80106EC4; /* color to write */
extern void *D_80106EC8; /* colors to write */
extern u32 D_80106ECC; /* color written */
extern s32 D_80106ED0; /* pixel to read */
extern u32 D_80106ED4; /* pixel read */
extern s32 D_80106ED8; /* pixel to write */
extern u32 D_80106EDC; /* pixel written */
extern u32 D_80106EE0;
extern u32 D_80106EE4;
extern u32 D_80106EE8;
extern u32 D_80106EEC;
extern u32 D_80106EF0;
extern u32 D_80106EF4;
extern u32 D_80106EF8;
extern u32 D_80106EFC;
extern s32 D_80106F00;
extern s32 D_80106F04;
extern s32 D_80106F08;
extern s32 D_80106F0C;
extern s32 D_80106F10;
extern s32 D_80106F14;
extern s32 D_80106F18;
extern s32 D_80106F1C;
extern void (*D_80106F20)(void); /* read a color */
extern void (*D_80106F24)(void); /* write a color */
extern void (*D_80106F28)(void); /* read a pixel */
extern void (*D_80106F2C)(void); /* write a pixel */
extern s32 D_80106F30[2]; /* unused */
extern PixelFormat D_80106F38;
extern s32 D_80106F6C; /* unused */
extern s32 D_80106F70[2]; /* unused */
extern PixelFormat D_80106F78;
extern u8 *D_80106FAC; /* pixels to read */
extern u8 *D_80106FB0; /* pixels to write */
extern Bitmap *D_80106FB4; /* read from it */
extern Bitmap *D_80106FB8; /* written to */
extern s32 D_80106FBC; /* unused */

s32 func_800502F0(Bitmap *, Bitmap *);
s32 func_800504B4(PixelFormat *);
u32 func_80050564(u32, s32);
void func_8005066C(Bitmap *, Bitmap *);
u32 func_80050AD8(s32);
u32 func_80050C44(s32, s32);
void func_80050DE0(s32, s32, u32);
void func_80050F58(s32, u32);
void func_800510B4(Bitmap *);
void func_800510D8(Bitmap *);
s32 func_80051158(Bitmap *);
u8 func_80051164(Bitmap *);
s32 func_80051170(Bitmap *);
s32 func_800511A0(Bitmap *);
s16 func_800511D0(Bitmap *);
s16 func_800511DC(Bitmap *);
s16 func_800511E8(Bitmap *);
s16 func_800511F4(Bitmap *);
s16 func_80051200(Bitmap *);
s32 func_8005120C(Bitmap *);
s32 func_80051218(Bitmap *);
void * func_80051224(Bitmap *);
void * func_80051230(Bitmap *);
s32 func_8005123C(Bitmap *);
s32 func_80051248(Bitmap *);
s32 func_80051278(Bitmap *);
s32 func_8005128C(Bitmap *);
void func_80051298(Bitmap *, s32, s32, s32, s32, s32, s32, s32, void *, s32, s32, void *, s32);
void func_80051314(s32, PixelFormat *);
s32 func_80051370(s32, s32);
void func_800513C0(s32, s32, s32);
u32 func_80051410(u32, s32);
u32 func_8005151C(u32, s32, s32);
void func_80051640(void);
void func_80051668(void);
void func_80051690(void);
void func_800516D4(void);
void func_800516FC(void);
void func_80051724(void);
void func_80051790(void);
void func_800517C0(void);
void func_80051828(void);
void func_80051844(void);
void func_80051860(void);
void func_8005187C(void);
void func_800518A0(void);

#endif
