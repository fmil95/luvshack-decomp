#ifndef MGOUT_SCREEN_H
#define MGOUT_SCREEN_H

#include "engine.h"

/* One player's column */
typedef struct
{
    /* 0x000 */ Actor body;
    /* 0x0C4 */ Actor eyes;
    /* 0x188 */ Actor part188;
    /* 0x24C */ Actor part24C;
    /* 0x310 */ Actor place;
    /* 0x3D4 */ Actor winner;
    /* 0x498 */ s32 before; /* score before the minigame */
    /* 0x49C */ s32 shown;  /* points counted so far */
    /* 0x4A0 */ s32 points;
    /* 0x4A4 */ s32 total;
    /* 0x4A8 */ TextNode *beforeText;
    /* 0x4AC */ TextNode *pointsText;
    /* 0x4B0 */ TextNode *totalText;
    /* 0x4B4 */ Timer blink; /* eyes */
} Column; /* size 0x4BC */

typedef struct
{
    /* 0x0000 */ f32 volume;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ s32 unk8;
    /* 0x000C */ f32 scaleX;
    /* 0x0010 */ f32 scaleY;
    /* 0x0014 */ char pad14[4];
    /* 0x0018 */ f32 time;
    /* 0x001C */ f32 elapsed;
    /* 0x0020 */ f32 unk20;
    /* 0x0024 */ char pad24[4];
    /* 0x0028 */ Timer wait;
    /* 0x0030 */ s32 waiting;
    /* 0x0034 */ char pad34[4];
    /* 0x0038 */ s16 state;
    /* 0x003A */ s16 playerCount;
    /* 0x003C */ s32 flash; /* flash the totals */
    /* 0x0040 */ s32 flashing;
    /* 0x0044 */ Timer flashTimer;
    /* 0x004C */ s16 step; /* points counted at a time */
    /* 0x0050 */ Column columns[4];
    /* 0x1340 */ AnimFrame winnerFrames[2];
    /* 0x1378 */ AnimFrame placeFrames[4];
    /* 0x13E8 */ AnimFrame body1[1]; /* character 1 */
    /* 0x1404 */ AnimFrame eyes1[5];
    /* 0x1490 */ AnimFrame frames1490[5];
    /* 0x151C */ AnimFrame frames151C[2];
    /* 0x1554 */ AnimFrame body4[1];
    /* 0x1570 */ AnimFrame eyes4[5];
    /* 0x15FC */ AnimFrame frames15FC[2];
    /* 0x1634 */ AnimFrame body3[1];
    /* 0x1650 */ AnimFrame eyes3[5];
    /* 0x16DC */ AnimFrame frames16DC[5];
    /* 0x1768 */ AnimFrame frames1768[2];
    /* 0x17A0 */ AnimFrame body2[1];
    /* 0x17BC */ AnimFrame eyes2[5];
    /* 0x1848 */ AnimFrame frames1848[5];
    /* 0x18D4 */ AnimFrame frames18D4[2];
    /* 0x190C */ Point eyesOffset[4]; /* relative to the body */
    /* 0x192C */ Point offset192C[4];
    /* 0x194C */ Point offset194C[4];
    /* 0x196C */ s16 countSound;
    /* 0x196E */ s16 endSound;
    /* 0x1970 */ s16 endHandle;
    /* 0x1974 */ s32 skipped;
    /* 0x1978 */ s32 before[4];
    /* 0x1988 */ s32 points[4];
} ResultScreen; /* size 0x1998 */

extern s16 D_800C2768[];
extern Anim D_800C276C;
extern s16 D_800C277C[];
extern Anim D_800C2780;
extern s16 D_800C2790[];
extern Anim D_800C2794;
extern s16 D_800C27A4[];
extern Anim D_800C27A8;
extern s16 D_800C27B8[];
extern Anim D_800C27BC;
extern s16 D_800C27CC[];
extern Anim D_800C27D0;
extern s16 D_800C27E0[];
extern Anim D_800C27E4;
extern s16 D_800C27F4[];
extern Anim D_800C27F8;
extern s16 D_800C2808[];
extern Anim D_800C280C;
extern s16 D_800C281C[];
extern Anim D_800C2820;
extern s16 D_800C2830[];
extern Anim D_800C2834;
extern s16 D_800C2844[];
extern Anim D_800C2848;
extern s16 D_800C2858[];
extern Anim D_800C285C;
extern s16 D_800C286C[];
extern Anim D_800C2870;
extern s16 D_800C2880[];
extern Anim D_800C2884;
extern s16 D_800C2894[];
extern Anim D_800C2898;
extern s16 D_800C28A8[];
extern Anim D_800C28AC;

void func_800C04B4(Node *, s16, s16);
void func_800C0650(ResultScreen *, Node *, Node *);
void func_800C11C0(ResultScreen *, f32);
void func_800C1604(ResultScreen *);
void func_800C1790(ResultScreen *);
s32 func_800C18E4(ResultScreen *);
void func_800C1A0C(TextNode *, s32);
void func_800C1B6C(ResultScreen *);
void func_800C1F88(ResultScreen *);
void func_800C20CC(ResultScreen *);
void func_800C20EC(ResultScreen *, f32);
void func_800C2124(ResultScreen *, f32);
s32 func_800C2154(ResultScreen *);
s32 func_800C219C(ResultScreen *);
void func_800C21A8(ResultScreen *);
void func_800C2294(ResultScreen *, s32);
s32 func_800C229C(ResultScreen *);
void func_800C22A8(ResultScreen *);
void func_800C2360(ResultScreen *);
void func_800C23A0(Actor *, Node *, AnimFrame *, Anim *, s16, s16, s16);
void func_800C2458(Node *, f32 *, f32 *);
void func_800C24D4(Actor *, s32);
void func_800C2510(ResultScreen *);

#endif
