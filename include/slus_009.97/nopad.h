#ifndef NOPAD_H
#define NOPAD_H

#include "engine.h"

/* Screen that asks for a controller */
typedef struct
{
    /* 0x0 */ f32 time;
    /* 0x4 */ s32 unk4;
    /* 0x8 */ Node *text;
    /* 0xC */ Node *box;
} NoPad; /* size 0x10 */

void func_80041C24(void);

extern EventHandler D_800BBB74[];
extern s32 D_800BBC04; /* updates before the message shows */
extern NoPad D_80105008;
extern char D_80105018[100];
extern NoPad *D_8010507C;

EventFunc func_800418D0(s32);
void func_800418EC(u8, u32);
s32 func_80041920(Node *);
s32 func_80041998(Node *, s32, s32);
s32 func_800419DC(void);
s32 func_800419FC(Event *, s32, s32, s32, s32);
void func_80041A98(Node *);
void func_80041B20(void);
void func_80041B34(f32);
void func_80041C24(void);

#endif
