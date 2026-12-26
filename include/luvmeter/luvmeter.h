#ifndef LUVMETER_H
#define LUVMETER_H

#include "engine.h"
#include "luvmeter/screen.h"

extern EventHandler D_800C2A1C[];
extern s16 D_800C2EDC;
extern LuvMeterScreen *D_800C2EE0;

s32 func_800C04B4(Node *, s32, s32);
void func_800C07D8(u8, u32);
s32 func_800C0908(Node *);
s32 func_800C09C8(void);
s32 func_800C0A08(Event *, s32, s32, s32, s32);
EventFunc func_800C0AA4(s32);

#endif
