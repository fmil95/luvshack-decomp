#ifndef WHACK_H
#define WHACK_H

#include "engine.h"
#include "whack/screen.h"

extern EventHandler D_800C386C[];
extern WhackScreen *D_800C39CC;

EventFunc func_800C31A8(s32);
void func_800C31C4(u8, u32);
s32 func_800C3260(Node *);
s32 func_800C3304(Node *, s32, s32);
s32 func_800C3390(void);
s32 func_800C33C8(Event *, s32, s32, s32, s32);

#endif
