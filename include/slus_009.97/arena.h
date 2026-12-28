#ifndef ARENA_H
#define ARENA_H

#include "engine.h"

#define ALIGN(size) (((size) + 7) & ~7)

/* A number, and how far it went */
typedef struct
{
    /* 0x0 */ f32 value;
    /* 0x4 */ f32 lowest;
    /* 0x8 */ f32 highest;
} Gauge; /* size 0xC */

void func_8005E80C(void);

extern char D_8007F18C[];
extern s32 D_800BF610; /* the memory exists */
extern u8 *D_800BF614[]; /* one for each picture */
extern Gauge D_800BF61C; /* free */
extern Gauge D_800BF628; /* taken from the start */
extern Gauge D_800BF634; /* taken from the end */
extern s32 D_8010DD30; /* picture */
extern s32 D_8010DD34; /* size */
extern s32 D_8010DD38; /* new size */
extern u8 *D_8010DD40[]; /* places to go back to */
extern s32 D_8010DD80;
extern u8 *D_8010DD84;
extern u8 *D_8010DD88;

void func_8005F990(void);
void *func_8005FBAC(s32);
void func_8005FD44(void);
void *func_8005FEEC(s32);
void func_80060088(s32);
void func_80060118(void);
void func_80060178(void);
void func_80060238(s32);
void func_80060250(void);
void func_80060280(void);

#endif
