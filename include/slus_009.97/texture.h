#ifndef TEXTURE_H
#define TEXTURE_H

#include "engine.h"

#include "engine.h"

/* Image in the video memory */
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ u16 width;
    /* 0x06 */ u16 height;
    /* 0x08 */ char pad8[6];
    /* 0x0E */ u16 unkE;
    /* 0x10 */ u16 flags; /* 2: it is loaded */
    /* 0x12 */ u16 unk12;
    /* 0x14 */ char pad14[0xC];
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
} Texture; /* size 0x28 */

typedef struct
{
    s32 unk0[4];
} Unused;

void func_8006F298(s32);
void func_8006F518(s32, s32, s32, s32, s32);

extern Texture *D_800C038C; /* the last one that was used */

void func_8006E200(Texture *);
void func_8006E238(Texture *);
s32 func_8006E2B0(Texture *);
s32 func_8006E2C8(Texture *);
void func_8006E304(Texture *);
void func_8006E36C(void);
u16 func_8006E374(Texture *);
u16 func_8006E380(Texture *);
u16 func_8006E38C(Texture *);
void func_8006E398(void);
s32 func_8006E3A0(s32, Unused);

#endif
