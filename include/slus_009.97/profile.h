#ifndef PROFILE_H
#define PROFILE_H

#include "engine.h"

#include "slus_009.97/text.h"

/* Measures how long a part of the program takes */
typedef struct
{
    /* 0x00 */ char name[0x10];
    /* 0x10 */ u32 start;
    /* 0x14 */ u32 total;
    /* 0x18 */ u32 count;
} Stopwatch; /* size 0x1C */

u32 func_8006D4AC(void);

extern char D_8007F820[]; /* "%2d: %5d %2d %s" */
extern Stopwatch D_80111110[];

void func_8006FD8C(void);
void func_8006FDB8(s32);
void func_8006FDF4(void);
void func_8006FE44(s32, char *);
void func_8006FEB0(s32);
void func_8006FF2C(s32);
void func_8006FFB0(void);
u32 func_8007006C(void);
u32 func_8007008C(void);
u32 func_800700D0(void);
u32 func_80070124(void);
u32 func_80070188(u32);
u32 func_800701C4(u32);
u32 func_80070210(u32);

#endif
