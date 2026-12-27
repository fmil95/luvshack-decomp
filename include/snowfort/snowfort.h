#ifndef SNOWFORT_H
#define SNOWFORT_H

#include "engine.h"
#include "snowfort/screen.h"

extern EventHandler D_800C8A50[];
extern SnowfortScreen *D_800C8C4C;

s32 func_800C7940(Node *);
void func_800C851C(u8, u32);
s32 func_800C86C8(Node *, s32, s32);
s32 func_800C8860(void);
s32 func_800C88A0(Event *, s32, s32, s32, s32);
EventFunc func_800C893C(s32);

#endif
