#ifndef MGOUT_H
#define MGOUT_H

#include "engine.h"
#include "mgout/screen.h"

extern EventHandler D_800C28BC[];
extern ResultScreen *D_800C29A4;

void func_800C2518(u8, u32);
s32 func_800C2568(Node *);
s32 func_800C2620(void);
s32 func_800C2660(Node *, s32, s32);
s32 func_800C26B0(Event *, s32, s32, s32, s32);
EventFunc func_800C274C(s32);

#endif
