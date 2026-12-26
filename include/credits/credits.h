#ifndef CREDITS_H
#define CREDITS_H

#include "engine.h"

extern EventHandler D_800C1444[];
extern s16 D_800D42C0;

EventFunc func_800C04B4(s32);
void func_800C04D0(u8, u32);
s32 func_800C0514(Node *);
s32 func_800C0598(Node *, s32, s32);
s32 func_800C05FC(void);
s32 func_800C061C(Event *, s32, s32, s32, s32);

#endif
