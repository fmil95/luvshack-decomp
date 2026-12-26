#ifndef NUMPLAY_H
#define NUMPLAY_H

#include "engine.h"
#include "numplay/screen.h"

extern EventHandler D_800C1EAC[];
extern Node *D_800C2110[4];
extern NumPlayScreen *D_800C2120;

void func_800C04B4(u8, u32);
s32 func_800C0558(Node *);
s32 func_800C060C(Node *, s32, s32);
s32 func_800C068C(void);
s32 func_800C06CC(Event *, s32, s32, s32, s32);
EventFunc func_800C0768(s32);

#endif
