#ifndef WHEEL_WHEEL_H
#define WHEEL_WHEEL_H

/* Wheel of the bonus round: start, end, buttons and events */

#include "wheel/screen.h"

extern WheelScreen *D_800CC428;

void func_800C5E64(u8, u32);
s32 func_800C5EE8(Node *);
s32 func_800C5F9C(Event *, s32, s32);
s32 func_800C60A0(void);
s32 func_800C60E0(Event *, s32, s32, s32, s32);
EventFunc func_800C617C(s32);

#endif
