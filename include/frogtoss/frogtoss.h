#ifndef FROGTOSS_H
#define FROGTOSS_H

#include "engine.h"
#include "frogtoss/screen.h"

extern EventHandler D_800C8B68[];
extern s16 D_800C8F78;
extern s32 D_800C8F7C;
extern FrogtossScreen *D_800C8F80;
extern s32 D_800C8F84;

s32 func_800C04B4(Node *);
void func_800C0838(u8, u32);
s32 func_800C08AC(Node *, s32, s32);
s32 func_800C09C4(void);
s32 func_800C09CC(Node *);
s32 func_800C09F8(Node *, s32, s32);
s32 func_800C0AA0(void);
s32 func_800C0AE0(Event *, s32, s32, s32, s32);
EventFunc func_800C0B7C(s32);

#endif
