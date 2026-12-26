#ifndef CHARSEL_H
#define CHARSEL_H

#include "engine.h"
#include "charsel/screen.h"

extern EventHandler D_800C443C[];

void func_800C3840(u8, u32);
s32 func_800C3EA4(Node *);
s32 func_800C3FC8(void);
s32 func_800C3FE8(Node *, s32, s32);
s32 func_800C4034(Event *, s32, s32, s32, s32);
EventFunc func_800C40D0(s32);

#endif
