#ifndef SOUND_H
#define SOUND_H

#include "engine.h"

typedef struct SoundSystem SoundSystem;

extern SoundSystem D_800E15A0;
extern s32 *D_800822BC[];

void func_800192C4(void);
void func_800196F0(SoundSystem *);
s32 func_8001992C(SoundSystem *, s32);
void func_80019B14(void);
void func_8001A144(SoundSystem *);
s32 func_8001A50C(SoundSystem *, s32, u8);
void func_8001A764(SoundSystem *);
void func_8001A874(SoundSystem *);
void func_8001AA20(SoundSystem *);
void func_8001AABC(SoundSystem *, s32, f32);
void func_8001AB4C(SoundSystem *, s32, s32);
void func_8001AC7C(SoundSystem *, s32);
void func_8001ACBC(SoundSystem *);
void func_8001AD14(SoundSystem *, s32);
void func_8001AE38(SoundSystem *);
s32 func_8001AE70(SoundSystem *, s32);
void func_8001AEEC(SoundSystem *);
s32 func_8001AEF8(SoundSystem *, s32);
s32 func_8001AFE0(SoundSystem *, s32);
s32 func_8001B01C(SoundSystem *, s32);
void func_8001B080(SoundSystem *);
void func_8001B3D4(void);
void func_8001B78C(void);
void func_8001B7B0(void);
void func_8001B8A0(void);
void func_8001B934(s16, s32);
void func_8001B9D8(void);
void func_8001B9FC(void);
void func_8001BA90(void);
void func_8001BB44(void);
void func_8001BB6C(void);

#endif
