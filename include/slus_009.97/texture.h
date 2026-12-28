#ifndef TEXTURE_H
#define TEXTURE_H

#include "engine.h"

#include "slus_009.97/pixels.h"
#include "slus_009.97/press.h"
#include "slus_009.97/vram.h"

/* Image in the video memory */
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 width;
    /* 0x06 */ u16 height;
    /* 0x08 */ u16 page;
    /* 0x0A */ u16 u; /* place in the page */
    /* 0x0C */ u16 v;
    /* 0x0E */ u16 mode; /* 0: 16 colors, 1: 256 colors, 2: direct */
    /* 0x10 */ u16 flags; /* 2: it is loaded */
    /* 0x12 */ u16 format;
    /* 0x14 */ s32 unk14[2];
    /* 0x1C */ u16 clut;
    /* 0x20 */ s32 palette;
    /* 0x24 */ u16 colors;
} Texture; /* size 0x28 */

#define BUTTON_HOLD 0x16E
#define BUTTON_UP 0x16F
#define BUTTON_RIGHT 0x170
#define BUTTON_DOWN 0x171
#define BUTTON_LEFT 0x172

s32 func_80068A38(Press *);
s32 func_80069414(s16, s16);

extern Texture *D_800C038C; /* the last one that was used */
extern s32 D_800C0390;       /* part of the video memory shown */
extern s32 D_800C0394;

s32 func_8006DCDC(Texture *, Bitmap *);
void func_8006E01C(void);
void func_8006E200(Texture *);
void func_8006E238(Texture *);
s32 func_8006E2B0(Texture *);
s32 func_8006E2C8(Texture *);
void func_8006E304(Texture *);
void func_8006E36C(void);
u16 func_8006E374(Texture *);
u16 func_8006E380(Texture *);
u16 func_8006E38C(Texture *);
void func_8006E398(s32, s32);

#endif
