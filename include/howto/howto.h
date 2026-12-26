#ifndef HOWTO_H
#define HOWTO_H

#include "engine.h"

extern s32 D_800C1990;
extern EventHandler D_800C1994[];
extern s32 D_800C1D78;
extern s32 D_800C1D7C;
extern f32 D_800C1D80;
extern Node *D_800C1D84;
extern s16 D_800C1D88;
extern s16 D_800C1D8A;

void func_800C04B4(u8, u32);
s32 func_800C0574(Node *);
s32 func_800C0690(Node *, s32, s32);
s32 func_800C079C(Event *, s32, s32, s32, s32);
EventFunc func_800C0838(s32);

#endif
