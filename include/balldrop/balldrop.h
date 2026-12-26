#ifndef BALLDROP_H
#define BALLDROP_H

#include "engine.h"
#include "balldrop/screen.h"

extern u16 D_800C6978[5];
extern EventHandler D_800C6984[];
extern s16 D_800C6C58;

s32 func_800C5EF0(Node *);
void func_800C621C(u8, u32);
s32 func_800C6504(void);
s32 func_800C6544(Event *, s32, s32);
s32 func_800C6680(Event *, s32, s32, s32, s32);
EventFunc func_800C671C(s32);

#endif
