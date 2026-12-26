#ifndef CHICKLOV_H
#define CHICKLOV_H

#include "engine.h"
#include "chicklov/screen.h"

extern Level D_800C4BF4[];
extern EventHandler D_800C4CB4[];
extern ChicklovScreen *D_800C4E5C;
extern s32 D_800C4E60;

void func_800C4960(u8, u32);
s32 func_800C49B8(Node *);
s32 func_800C4AA4(Node *, s32, s32);
s32 func_800C4AFC(void);
s32 func_800C4B3C(Event *, s32, s32, s32, s32);
EventFunc func_800C4BD8(s32);

#endif
