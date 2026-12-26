#ifndef INTRO_MOVIE_H
#define INTRO_MOVIE_H

#include "engine.h"

typedef struct
{
    /* 0x00 */ f32 soundDelay;
    /* 0x04 */ f32 skipDelay; /* the intro cannot be skipped until this runs out */
    /* 0x08 */ s32 done;
    /* 0x0C */ s32 soundWaiting;
    /* 0x10 */ ShapeSet shapes;
    /* 0x1C */ Movie *movie;
    /* 0x20 */ char pad20[4];
    /* 0x24 */ s16 state;
    /* 0x26 */ s16 unk26;
    /* 0x28 */ Node *node;
    /* 0x2C */ char pad2C[4];
} IntroScreen; /* size 0x30 */

extern Shape D_800C0AF4[1104];
extern s16 D_800C6134[];
extern s32 D_800C61D8[];
extern Shape D_800C6218[5334];
extern s16 D_800E02D0[];
extern s32 D_800E042C[];
extern u16 D_800E056C;
extern IntroScreen D_800E0600;
extern IntroScreen *D_800E0630;

void func_800C04B4(Node *);
void func_800C059C(f32);
void func_800C0710(void);
void func_800C07B4(void);
void func_800C0818(void);
void func_800C086C(void);

#endif
