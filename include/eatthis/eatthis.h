#ifndef EATTHIS_H
#define EATTHIS_H

#include "engine.h"
#include "eatthis/screen.h"

extern u16 D_800C69BC[4];
extern u16 D_800C69CC[4];
extern EventHandler D_800C69D4[];
extern EatThisScreen *D_800C6C68;

s32 func_800C5548(Node *);
s32 func_800C58EC(Event *, s32, s32);
void func_800C5E54(u8, u32);
s32 func_800C6348(void);
s32 func_800C6410(Event *, s32, s32, s32, s32);
EventFunc func_800C64AC(s32);

#endif
