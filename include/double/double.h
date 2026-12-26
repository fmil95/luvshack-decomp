#ifndef DOUBLE_H
#define DOUBLE_H

#include "engine.h"
#include "double/screen.h"

extern EventHandler D_800C2AB8[];
extern DoubleScreen *D_800C2E84;

void func_800C04B4(u8, u32);
s32 func_800C0540(Node *);
s32 func_800C05F4(Node *, s32, s32);
s32 func_800C0674(void);
s32 func_800C06B4(Event *, s32, s32, s32, s32);
EventFunc func_800C0750(s32);

#endif
