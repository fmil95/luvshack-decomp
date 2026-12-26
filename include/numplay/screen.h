#ifndef NUMPLAY_SCREEN_H
#define NUMPLAY_SCREEN_H

#include "engine.h"

typedef struct
{
    /* 0x000 */ TextNode *countdownText;
    /* 0x004 */ TextNode *labels[4]; /* "Join" or "Quit" */
    /* 0x014 */ Node *unk14[4];
    /* 0x024 */ s32 pressed9[4];     /* buttons pressed since the last frame */
    /* 0x034 */ s32 held[4];
    /* 0x044 */ s32 pressed11[4];
    /* 0x054 */ s32 pressed8[4];
    /* 0x064 */ s32 pressed10[4];
    /* 0x074 */ s32 ready[4];
    /* 0x084 */ s32 waitRelease[4];
    /* 0x094 */ s32 done;
    /* 0x098 */ s16 controllers;
    /* 0x09A */ s16 joined;
    /* 0x09C */ s16 countdown;
    /* 0x09E */ s16 lastJoined;
    /* 0x0A0 */ s16 state;
    /* 0x0A4 */ f32 elapsed;
    /* 0x0A8 */ f32 heights[3];
    /* 0x0B4 */ Timer second;
    /* 0x0BC */ Timer quarter;
    /* 0x0C4 */ s16 introSound;
    /* 0x0C6 */ s16 startSound;
    /* 0x0C8 */ s16 joinSound;
    /* 0x0CA */ s16 quitSound;
    /* 0x0CC */ s16 countSounds[4]; /* by number of players */
    /* 0x0D4 */ AnimFrame frames[20];
    /* 0x304 */ Actor heads[4];
    /* 0x614 */ Actor doors[4];
    /* 0x924 */ Actor numbers[4];
    /* 0xC34 */ Actor buttons[4];
    /* 0xF44 */ s16 skip; /* frames to skip at the start */
} NumPlayScreen; /* size 0xF48 */

extern char *D_800C1F3C[4];
extern u16 D_800C1F4C[4];
extern s16 D_800C1F54[];
extern s16 D_800C1F58[];
extern s16 D_800C1F5C[];
extern s16 D_800C1F60[];
extern s16 D_800C1F64[];
extern s16 D_800C1F68[];
extern s16 D_800C1F6C[];
extern s16 D_800C1F74[];
extern s16 D_800C1F78[];
extern s16 D_800C1F80[];
extern s16 D_800C1F84[];
extern s16 D_800C1F88[];
extern s16 D_800C1F8C[];
extern s16 D_800C1F90[];
extern s16 D_800C1F94[];
extern s16 D_800C1F98[];
extern s16 D_800C1F9C[];
extern s16 D_800C1FA0[];
extern Anim D_800C1FA4;
extern Anim D_800C1FB4;
extern Anim D_800C1FC4;
extern Anim D_800C1FD4;
extern Anim D_800C1FE4;
extern Anim D_800C1FF4;
extern Anim D_800C2004;
extern Anim D_800C2014;
extern Anim D_800C2024;
extern Anim D_800C2034;
extern Anim D_800C2044;
extern Anim D_800C2054;
extern Anim D_800C2064;
extern Anim D_800C2074;
extern Anim D_800C2084;
extern Anim D_800C2094;
extern Anim D_800C20A4;

void func_800C0784(NumPlayScreen *, Node *);
void func_800C0B44(NumPlayScreen *, Node *);
void func_800C1454(NumPlayScreen *);
void func_800C1A98(NumPlayScreen *, u8);
void func_800C1BEC(NumPlayScreen *, u8);
void func_800C1D18(NumPlayScreen *);
void func_800C1D38(NumPlayScreen *);
s32 func_800C1E0C(NumPlayScreen *, u8);
void func_800C1E2C(Actor *, AnimFrame *, Node *, u16);

#endif
