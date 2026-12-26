#ifndef RODEO_H
#define RODEO_H

#include "engine.h"
#include "rodeo/screen.h"

extern EventHandler D_800C464C[];
extern s16 D_800C4980;

void func_800C3EF8(u8, u32);
s32 func_800C3FC0(Node *);
s32 func_800C40C8(void);
s32 func_800C40D0(Node *, s32, s32);
s32 func_800C4154(Node *);
s32 func_800C417C(void);
s32 func_800C41C8(Node *, s32, s32);
s32 func_800C4214(Event *, s32, s32, s32, s32);
EventFunc func_800C42B0(s32);

#endif
