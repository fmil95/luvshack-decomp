#ifndef THEEND_MOVIE_H
#define THEEND_MOVIE_H

#include "engine.h"

typedef struct
{
    /* 0x00 */ s32 done;
    /* 0x04 */ ShapeSet shapes;
    /* 0x10 */ Movie *movie;
    /* 0x14 */ u16 current; /* movie now playing, picked at random */
    /* 0x16 */ u16 state;
    /* 0x18 */ u16 played;  /* one bit for each movie */
    /* 0x1A */ char pad1A[6];
    /* 0x20 */ s16 currentSound;
    /* 0x22 */ char pad22[2];
    /* 0x24 */ s16 sound1;
    /* 0x26 */ s16 sound0;
    /* 0x28 */ s16 sound2;
} EndScreen; /* size 0x2C */

extern Shape D_800C0D08[24];
extern s16 D_800C0EE8[];
extern s32 D_800C0F1C[];
extern Shape D_800C0F20[65];
extern s16 D_800C1434[];
extern s32 D_800C1468[];
extern Shape D_800C1474[30];
extern s16 D_800C16CC[];
extern s32 D_800C1710[];
extern Shape D_800C1714[78];
extern s16 D_800C1D2C[];
extern s32 D_800C1D6C[];
extern Shape D_800C1D88[24];
extern s16 D_800C1F68[];
extern s32 D_800C1F9C[];
extern Shape D_800C1FA0[23];
extern s16 D_800C216C[];
extern s32 D_800C21A0[];
extern Shape D_800C21A4[23];
extern s16 D_800C2370[];
extern s32 D_800C23A4[];
extern Shape D_800C23A8[25];
extern s16 D_800C259C[];
extern s32 D_800C25D0[];
extern s16 D_800C25D4;
extern EndScreen D_800C25F8;
extern EndScreen *D_800C2624;

void func_800C0654(Node *);
void func_800C07F0(void);
void func_800C0A38(f32);
void func_800C0C20(void);
void func_800C0C64(void);

#endif
