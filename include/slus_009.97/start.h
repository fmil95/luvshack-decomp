#ifndef START_H
#define START_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/input.h"
#include "slus_009.97/run.h"

typedef struct
{
    /* 0x00 */ s16 id;
    /* 0x02 */ u16 players; /* one bit for each number of players */
    /* 0x04 */ s16 kind;
    /* 0x08 */ s32 played;
    /* 0x0C */ EventFunc (*events)(s32);
    /* 0x10 */ char *layouts[3]; /* one for each part of the show */
    /* 0x1C */ char *code; /* overlay file */
} Minigame; /* size 0x20 */

void func_80041F08(void);
void func_800425E0(void);
void func_80043DF0(u8, s32);
s32 func_80044178(void);
void func_800447AC(void);
s32 func_8005E03C(s32, s32, s32, s32);
void func_8005E6A0(void);
void func_8005B224(s32); /* seed of the random numbers */
s32 func_80068A38(Press *);
void func_80069484(void);

extern Minigame D_800BBE7C[26];
extern s16 D_8010518A;
extern s16 D_80105190;
extern s16 D_80105198[]; /* order of the minigames */

s32 func_8004449C(void);
Minigame *func_800444A4(u16);
Minigame *func_800444EC(u16);
Minigame *func_80044504(s16);
s32 func_80044530(void);
s32 func_80044540(void);
void func_80044550(void);
void func_80044578(s16);
s32 func_80044598(s16);
s32 func_800445B8(void);
s32 func_80044644(void);
void func_8004478C(void);

#endif
