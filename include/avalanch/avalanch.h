#ifndef AVALANCH_AVALANCH_H
#define AVALANCH_AVALANCH_H

/* Avalanche minigame: start, end, buttons and events */

#include "avalanch/screen.h"

void func_800C91E4(u8, u32);
s32 func_800C95D0(Node *);
s32 func_800C9A08(Node *, s32, s32);
s32 func_800C9B08(void);
s32 func_800C9B10(Node *);
s32 func_800C9B5C(Node *, s32, s32);
s32 func_800C9C64(void);
s32 func_800C9CA4(Event *, s32, s32, s32, s32);
EventFunc func_800C9D40(s32);

#endif
