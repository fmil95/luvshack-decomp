#ifndef TELEVISION_H
#define TELEVISION_H

#include "engine.h"

#include "intro/movie.h"

/* What the intro does with its music and its "Press Start" */
typedef struct
{
    /* 0x00 */ f32 time;  /* left */
    /* 0x04 */ f32 blink; /* time left until the text shows or hides */
    /* 0x08 */ f32 volume;
    /* 0x0C */ s16 music;
    /* 0x10 */ s32 phase;
    /* 0x14 */ s8 unk14;
    /* 0x15 */ s8 unk15;
    /* 0x16 */ s8 unk16;
    /* 0x17 */ s8 unk17;
    /* 0x18 */ s8 unk18;
    /* 0x19 */ s8 unk19;
    /* 0x1A */ s8 unk1A;
    /* 0x1B */ s8 unk1B;
    /* 0x1C */ Node *text;
    /* 0x20 */ s32 shown;
    /* 0x24 */ s32 starting;
    /* 0x28 */ s16 voice;
    /* 0x2A */ s16 sounds[4]; /* the last one is chosen at random */
} Television;

extern char D_8007DD18[]; /* "Press Start" */
extern Shape D_800BB2A4[];
extern s16 D_800BB4D4[];
extern s32 D_800BB4DC[];
extern Television D_80104F80;
extern Television *D_80104FB4;

void func_8003E9B4(Node *);
void func_8003F048(f32);

#endif
