#ifndef VIEW_H
#define VIEW_H

#include "engine.h"

/* File with several parts: how many, then the end offsets, then the parts */
typedef struct
{
    /* 0x0 */ s32 count;
    /* 0x4 */ s32 offsets[1];
} Pack;

/* Width and height, then as many bytes */
typedef struct
{
    /* 0x0 */ s32 width;
    /* 0x4 */ s32 height;
    /* 0x8 */ u8 data[1];
} Grid;

s32 func_80015B8C(Pack *);                /* size */
u8 *func_80015BB4(Pack *, s32);           /* a part */
u8 *func_80015BC8(Pack *, s32, s32 *);    /* a part and its size */
s32 func_80015C00(Pack *, s32);           /* size of a part */
s32 func_80015C28(Pack *, s32, s32 *);    /* offset and size of a part */
void func_80015C60(Pack *, void **, s32 *); /* start and size */
s32 func_80015C80(Grid *);                /* size */
void func_80015C9C(Grid *, void **, s32 *); /* start and size */
u8 *func_80015CC0(Grid *, s32 *);          /* its bytes and how many */

#endif
