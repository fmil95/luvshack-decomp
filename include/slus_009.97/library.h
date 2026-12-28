#ifndef LIBRARY_H
#define LIBRARY_H

#include "engine.h"

#include "slus_009.97/maths.h"

#define IS_DIGIT(letter) ((u32)((letter) - '0') < 10)

extern s32 D_80109200; /* size of an item */
extern s32 D_80109204; /* four items */
extern s32 D_80109208; /* six items */
extern s32 (*D_8010920C)(void *, void *);

void *func_8005A2B4(void *, void *, s32);
f64 func_8005A41C(char *);
void func_8005A8A8(char *, char *, char *, char *, char *);
static void func_8005ABFC(char *, char *);
void func_8005AEE0(char *, s32, s32, s32 (*)(void *, void *));
s32 func_8005B0F8(s32 *, char *, s32, void *, s32, s32 (*)(void *, void *));

#endif
