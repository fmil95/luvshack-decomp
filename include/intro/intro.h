#ifndef INTRO_H
#define INTRO_H

#include "engine.h"

extern EventHandler D_800E0570[];
extern s16 D_800E0638;

EventFunc func_800C08DC(s32);
void func_800C08F8(u8, u32);
s32 func_800C0920(Node *);
s32 func_800C09A4(Node *, s32, s32);
s32 func_800C0A38(void);
s32 func_800C0A58(Event *, s32, s32, s32, s32);

#endif
