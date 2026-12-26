#ifndef HOWTO_SCREEN_H
#define HOWTO_SCREEN_H

#include "engine.h"

#define NO_HELP 0x3F /* empty image */

/* Talking head */
typedef struct
{
    /* 0x0 */ s32 frame;
    /* 0x4 */ f32 timer;
} Face; /* size 0x8 */

/* Controls listed for a player, two at a time */
typedef struct
{
    /* 0x0 */ s16 count;
    /* 0x2 */ s16 first;
    /* 0x4 */ u16 items[6];
} HelpList; /* size 0x10 */

extern char *D_800C1A18[12];
extern u16 D_800C1A48[16];
extern s16 D_800C1A68[18];
extern u16 D_800C1A8C[4][2];
extern u16 D_800C1A9C[4][2];
extern u16 D_800C1AAC[4][6][4];
extern s16 D_800C1B6C[7];
extern s16 D_800C1B7C[7];
extern s16 D_800C1B8C[7];
extern s16 D_800C1B9C[7];
extern s16 D_800C1BAC[7];
extern s16 D_800C1BBC[7];
extern s16 D_800C1BCC[7];
extern s16 D_800C1BDC[7];
extern s16 D_800C1BEC[7];
extern s16 D_800C1BFC[7];
extern s16 D_800C1C0C[7];
extern s16 D_800C1C1C[7];
extern s16 D_800C1C2C[7];
extern s16 D_800C1C3C[7];
extern s16 D_800C1C4C[7];
extern s16 D_800C1C5C[7];
extern s16 D_800C1C6C[7];
extern s16 D_800C1C7C[7];
extern s16 D_800C1C8C[7];
extern s16 D_800C1C9C[7];
extern s16 D_800C1CAC[7];
extern s32 D_800C1CBC[2];
extern s32 D_800C1CC4[2];
extern s32 D_800C1CCC[2];
extern s32 D_800C1CD4[2];
extern Face D_800C1D90[4];
extern s16 D_800C1DB0;
extern s32 D_800C1DB4;
extern s32 D_800C1DB8[2];
extern s16 D_800C1DC0;
extern s32 D_800C1DC4;
extern s32 D_800C1DC8;
extern f32 D_800C1DCC;
extern HelpList D_800C1DD0[4];
extern s16 *D_800C1E10;
extern s16 D_800C1E14;

void func_800C0854(Node *);
void func_800C1268(Node *, f32);
void func_800C17EC(Node *, s32, s32);
void func_800C189C(Node *, s32);

#endif
