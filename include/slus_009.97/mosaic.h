#ifndef MOSAIC_H
#define MOSAIC_H

#include "engine.h"

#include "slus_009.97/paint.h"
#include "slus_009.97/pixels.h"
#include "slus_009.97/texture.h"

/* Picture that is too large for one texture, cut in tiles */
typedef struct
{
    /* 0x00 */ Texture **tiles;
    /* 0x04 */ s32 count;
    /* 0x08 */ s32 columns;
    /* 0x0C */ s32 rows;
    /* 0x10 */ s32 lastWidth; /* of the last column, 0 if it is whole */
    /* 0x14 */ s32 lastHeight;
    /* 0x18 */ f32 *x; /* corners of the tiles */
    /* 0x1C */ f32 *y;
    /* 0x20 */ f32 columnShare; /* part of the picture that a tile takes */
    /* 0x24 */ f32 rowShare;
    /* 0x28 */ s16 tileWidth;
    /* 0x2A */ s16 tileHeight;
} Mosaic; /* size 0x2C */

extern char D_80078E04; /* "" */
extern s32 D_8007F9F4; /* width of the tiles */
extern s32 D_8007F9F8; /* height of the tiles */
extern s16 D_8007F9FC[2][3];

Mosaic *func_80015CE0(Bitmap *);
void func_800164E4(Mosaic *, Corner *, s32);
void func_80016ABC(Mosaic *);
void func_80016E0C(void);
void func_80016E14(Mosaic *);

#endif
