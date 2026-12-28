#ifndef MOVEMENT_H
#define MOVEMENT_H

#include "engine.h"

typedef struct
{
    /* 0x000 */ char pad0[4];
    /* 0x004 */ s32 active;
    /* 0x008 */ char pad8[0x2C];
    /* 0x034 */ s16 direction; /* -1 or 1 */
    /* 0x038 */ s32 pressed;
    /* 0x03C */ char pad3C[8];
    /* 0x044 */ Timer timer;
    /* 0x04C */ char pad4C[0x3A4];
    /* 0x3F0 */ s32 unk3F0;
    /* 0x3F4 */ s16 unk3F4;
    /* 0x3F6 */ char pad3F6[0xABE];
    /* 0xEB4 */ AnimFrame frames[5][2];
    /* 0xFCC */ char padFCC[0x54];
} Player; /* size 0x1020 */

void func_80040680(Player *, f32);
void func_80040F40(Node *, s16, s16);
void func_80041050(Player *);

extern char D_8007DD64;
extern EventHandler D_800BBAE4[];
extern Player *D_80105000;

void func_800413F0(Player *);
void func_8004142C(Player *);
void func_80041488(Player *, s32);
s32 func_80041490(Player *);
void func_8004149C(Player *, s16);
void func_800414A4(Player *);
void func_800414B0(Actor *, Node *, AnimFrame *, Anim *, s16, s16, s16);
void func_80041568(Node *, f32 *, f32 *);
void func_800415E4(Actor *, s32);
void func_80041620(void);
void func_80041628(u8, u32);
s32 func_800416D8(Node *);
s32 func_80041788(void);
s32 func_800417C8(Node *, s32, s32);
s32 func_80041818(Event *, s32, s32, s32, s32);
EventFunc func_800418B4(s32);

#endif
