#ifndef ACCLAIM_H
#define ACCLAIM_H

#include "engine.h"

#include "slus_009.97/screens.h"
#include "slus_009.97/topics.h"

/* Screen of the publisher */
typedef struct
{
    /* 0x0 */ f32 time; /* left */
    /* 0x4 */ s32 unk4;
} Acclaim;

extern EventHandler D_800BB510[];
extern s16 D_80104FB8; /* updates to wait */
extern Acclaim D_80104FC0;
extern s32 D_80104FC8; /* unused */
extern Acclaim *D_80104FCC;

void func_8003F0FC(Node *);
void func_8003F140(void);
void func_8003F154(f32);
void func_8003F1EC(void);
EventFunc func_8003F200(s32);
void func_8003F21C(u8, u32);
s32 func_8003F250(Node *);
s32 func_8003F2C8(Node *, s32, s32);
s32 func_8003F310(void);
s32 func_8003F330(Event *, s32, s32, s32, s32);

#endif
