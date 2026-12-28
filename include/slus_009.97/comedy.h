#ifndef COMEDY_H
#define COMEDY_H

#include "engine.h"

#include "slus_009.97/screens.h"
#include "slus_009.97/movie.h"

/* Screen of the television channel */
typedef struct
{
    /* 0x00 */ f32 time; /* left */
    /* 0x04 */ s32 phase;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ ShapeSet shapes;
    /* 0x18 */ Movie *movie;
} Comedy;

extern EventHandler D_800BB5A0[];
extern Shape D_800BB630[];
extern Cue D_800BB9F0[];
extern s16 D_800BBA20[];
extern s32 D_800BBA40[];
extern s16 D_800E056C;
extern s16 D_80104FD0; /* updates to wait */
extern Comedy *D_80104FD4;
extern s16 D_80104FD8; /* times that the movie still plays */
extern Comedy D_80104FE0;

EventFunc func_8003F3CC(s32);
void func_8003F3E8(u8, u32);
s32 func_8003F41C(Node *);
s32 func_8003F494(Node *, s32, s32);
s32 func_8003F4D8(void);
s32 func_8003F4F8(Event *, s32, s32, s32, s32);
void func_8003F594(Node *);
void func_8003F670(f32);
void func_8003F7B4(void);
void func_8003F7EC(void);

#endif
