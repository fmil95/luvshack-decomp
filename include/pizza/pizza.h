#ifndef PIZZA_H
#define PIZZA_H

#include "engine.h"
#include "pizza/screen.h"

extern s16 D_800C5AC8[20];
extern s16 D_800C5AF0[22];
extern EventHandler D_800C5B1C[];
extern PizzaScreen *D_800C5C30;

s32 func_800C4414(Node *);
void func_800C559C(u8, u32);
s32 func_800C5630(Event *, s32, s32);
s32 func_800C57C4(void);
s32 func_800C5808(Event *, s32, s32, s32, s32);
EventFunc func_800C58A4(s32);

#endif
