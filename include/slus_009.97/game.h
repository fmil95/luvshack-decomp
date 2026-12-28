#ifndef GAME_H
#define GAME_H

#include "engine.h"

typedef struct
{
    /* 0x000 */ char pad0[0x524];
    /* 0x524 */ u32 time; /* in thousandths of a second */
} Clock;

void func_8001B9D8(void);
void func_8001B9FC(void);
void func_80042784(void);
void func_80043EF4(void);
Clock *func_80077854(void);

extern u16 D_800BC1BC;
extern u16 D_800BC1BE;
extern u16 D_800BC1C0;
extern s32 D_800BC1C4;
extern s32 D_800BC1C8;
extern s32 D_800BC1CC;
extern s32 D_800BC1D0;
extern s32 D_800BC1D4;
extern s32 D_800BC1D8;
extern s32 D_800BC1DC;
extern s16 D_800BC1E0;
extern s16 D_800BC1E2;
extern s32 D_80105200[4];
extern u16 D_80105210;
extern u16 D_80105212;
extern u16 D_80105214;
extern u16 D_80105216;
extern u16 D_80105218;
extern s32 D_8010521C;
extern s16 D_80105220;
extern s16 D_80105222;
extern u16 D_80105224;
extern u16 D_80105226;
extern s32 D_80105228[4];
extern u16 D_80105238;
extern u16 D_8010523A;
extern s32 D_80105240[4];
extern u16 D_80105250;
extern u8 D_80105252;
extern s32 D_80105254;
extern u16 D_80105258[4];
extern u16 D_80105260;
extern s32 D_80105264;
extern s32 D_80105268[4]; /* 1 for a player who is in the game */
extern s32 D_80105278;
extern s32 D_8010527C;
extern s32 D_80105280;
extern s32 D_80105288[4];
extern u16 D_80105298;
extern s32 D_801052A0[4];
extern s32 D_801052B0[4];
extern u16 D_801052C0;
extern s16 D_801052C2;
extern s32 D_801052C4;
extern s32 D_801052C8[4];
extern u16 D_801052D8;
extern u16 D_801052DA;
extern s32 D_801052DC;
extern u16 D_801052E0;
extern s32 D_801052E4;
extern s32 D_801052E8[2]; /* unused */
extern s32 D_801052F0[4];

void func_80045A90(u16);
void func_80045AAC(u16);
u16 func_80045AB8(void);
void func_80045AC8(s16);
s16 func_80045AD4(void);
void func_80045AE4(u16);
u16 func_80045AF0(void);
void func_80045B00(u16);
u16 func_80045B0C(void);
void func_80045B1C(u16);
u16 func_80045B28(void);
void func_80045B38(u16);
u16 func_80045B44(void);
u16 func_80045B60(void);
u16 func_80045B7C(void);
void func_80045BC4(u16);
void func_80045BE0(u16);
u16 func_80045BEC(void);
void func_80045BFC(u16);
u16 func_80045C08(void);
void func_80045C18(u16);
u16 func_80045C24(void);
void func_80045CC0(s16, s32);
void func_80045D88(s16, s32);
void func_80045DB0(s16, s32);
s32 func_80045DCC(s16);
void func_80045E44(void);
void func_80045EDC(void);
void func_80045F20(void);
void func_80046030(u16);
u16 func_8004603C(void);
void func_8004604C(u16);
u16 func_80046058(void);
u16 func_80046068(void);
u16 func_8004608C(void);
s32 func_8004609C(void);
u8 func_800460C4(void);
s16 func_800460E0(void);
void func_8004610C(s32);
s32 func_80046118(void);
void func_80046128(s32);
s32 func_80046134(void);
void func_80046144(s32);
s32 func_80046150(void);
void func_80046160(s32);
s32 func_8004616C(void);
void func_8004617C(s32);
void func_800461A8(s32);
s32 func_800461B4(void);
void func_800461C4(s32);
void func_800461D0(s32);
void func_800461DC(s16, s32);
s16 func_80046300(void);
void func_80046310(s16);
void func_8004631C(s32);
s32 func_80046328(void);
s32 func_80046344(void);
void func_80046354(s32, s32);
s32 func_8004636C(s32);
void func_80046388(s32);
s32 func_80046394(void);
void func_800463A4(s16, s32);
s32 func_800463CC(s16 *);
void func_800463FC(s32, s32);
s32 func_80046414(s32);
void func_80046430(s32);
s32 func_8004643C(void);

/* Texts of the sign with the round, shared by the parts of the show */

#endif
