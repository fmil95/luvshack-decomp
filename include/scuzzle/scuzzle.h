#ifndef SCUZZLE_H
#define SCUZZLE_H

#include "engine.h"
#include "scuzzle/screen.h"

extern EventHandler D_800C7320[];

void func_800C04D0(u8, u32);
s32 func_800C0574(Node *);
s32 func_800C0618(Event *, s32, s32);
s32 func_800C0660(void);
EventFunc func_800C04B4(s32);
s32 func_800C0698(Event *, s32, s32, s32, s32);

#endif
