#ifndef TOPICS_H
#define TOPICS_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/view.h"

#define PART(pack, part) func_80015BB4((Pack *)(pack), part)

typedef struct
{
    /* 0x00 */ u8 flags;
    /* 0x01 */ char pad1[3];
    /* 0x04 */ s8 asked[12]; /* 1 for the questions that have been asked */
    /* 0x10 */ s16 questionCount;
} Topic; /* size 0x12 */

void func_80044550(void);

extern s16 D_801051D8[4]; /* the topics before */
extern s16 D_801051E0;
extern s16 D_801051E8[4]; /* topics to choose from */
extern s16 D_801051F0;
extern s16 D_801051F2;    /* number of topics */
extern s16 D_801051F4;
extern Pack *D_801051F8; /* questions */
extern Topic *D_801051FC;

void func_80044FD4(void);
s16 func_8004503C(void);
Topic *func_8004504C(s16);
s16 func_80045080(s16);
void func_800450A0(u8 *);
void func_800450B4(u8 *);
void func_800450C8(u8 *);
s32 func_800450DC(u8 *);
s32 func_800450F0(u8 *);
s32 func_800450FC(u8 *);
s16 func_80045124(void);
void func_80045134(void);
void func_8004516C(void);
void func_80045198(void);
s16 func_800451D8(s16);
char *func_80045290(s16);
char *func_800452F0(s16, s16);
s8 func_80045360(s16);
void func_80045534(void);
s32 func_80045560(s16);
void func_80045608(s16);
u8 *func_8004566C(s16);
u8 *func_800456C0(s16);
void func_80045720(void);
void func_800458DC(void);

#endif
