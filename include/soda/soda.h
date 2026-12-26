#ifndef SODA_H
#define SODA_H

#include "engine.h"
#include "soda/screen.h"

extern EventHandler D_800C4EBC[];
extern s16 D_800C502C;

void func_800C47CC(u8, u32);
s32 func_800C4878(Node *);
s32 func_800C4934(void);
s32 func_800C4974(Node *, s32, s32);
s32 func_800C49E0(Event *, s32, s32, s32, s32);
EventFunc func_800C4A7C(s32);

#endif
