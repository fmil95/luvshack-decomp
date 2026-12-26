#ifndef SCORE_H
#define SCORE_H

#include "engine.h"

typedef struct
{
    /* 0x000 */ Actor actors[5]; /* four characters, then one extra */
    /* 0x3D4 */ AnimFrame frames3[12];
    /* 0x524 */ AnimFrame frames2[9];
    /* 0x620 */ AnimFrame frames0[9];
    /* 0x71C */ AnimFrame frames1[9];
    /* 0x818 */ AnimFrame frames4[6];
    /* 0x8C0 */ s16 introSound;
    /* 0x8C2 */ s16 winnerSound;
    /* 0x8C4 */ s16 loopSound;
    /* 0x8C6 */ s16 currentSound;
    /* 0x8C8 */ s16 loopHandle;
    /* 0x8CC */ s32 loopStarted;
    /* 0x8D0 */ s32 state;
    /* 0x8D4 */ f32 timer;
    /* 0x8D8 */ f32 volume;
    /* 0x8DC */ f32 riseTime;
    /* 0x8E0 */ f32 riseStep;
    /* 0x8E4 */ s32 done;
} ScoreScreen; /* size 0x8E8 */

#define NO_SCORE 0xFA0A1F01

extern s16 D_800C1C68[];
extern s16 D_800C1C6C[];
extern s16 D_800C1C70[];
extern s16 D_800C1C84[];
extern s16 D_800C1C8C[];
extern s16 D_800C1CA0[];
extern s16 D_800C1CB4[];
extern s16 D_800C1CC8[];
extern Anim D_800C1CD4;
extern Anim D_800C1CE4;
extern Anim D_800C1CF4;
extern Anim D_800C1D04;
extern Anim D_800C1D14;
extern Anim D_800C1D24;
extern Anim D_800C1D34;
extern Anim D_800C1D44;
extern s32 D_800C1D54[4];
extern s32 D_800C1D64[4];
extern s32 D_800C1D74;
extern s32 D_800C1D78[4];
extern EventHandler D_800C1D88[];
extern Node *D_800C1E8C[4];
extern Node *D_800C1E9C[4];
extern Actor *D_800C1EAC[4];
extern ScoreScreen *D_800C1EBC;
extern s32 D_800C1EC4[2];
extern char D_800C1ECC[12];
extern char D_800C1EDC[12];
extern char D_800C1EEC[12];
extern char D_800C1EFC[12];
extern Node *D_800C1F08;
extern Node *D_800C1F0C;
extern Node *D_800C1F10;
extern Node *D_800C1F14;
extern s32 D_800C1F18;
extern f32 D_800C1F1C;

s32 func_800C04B4(Node *);
s32 func_800C0D38(Node *, s32, s32);
void func_800C11B0(Node *);
void func_800C1490(void);
void func_800C1530(Node *, f32);
void func_800C19AC(char *, char *);
void func_800C1AD8(u8, u32);
s32 func_800C1B04(void);
s32 func_800C1BB0(Event *, s32, s32, s32, s32);
EventFunc func_800C1C4C(s32);

#endif
