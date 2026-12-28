#ifndef QUIZ_H
#define QUIZ_H

#include "engine.h"

#include "slus_009.97/image.h"
#include "slus_009.97/movie.h"
#include "slus_009.97/topics.h"

typedef struct
{
    /* 0x0 */ s16 sound;
    /* 0x4 */ s32 event;
} QuizSound; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Shape *shapes;
    /* 0x04 */ f32 period;
    /* 0x08 */ s16 *order;
    /* 0x0C */ u16 count;
    /* 0x10 */ s32 unk10[2];
} Clip; /* size 0x18 */

typedef struct
{
    /* 0x00 */ char pad0[0x18];
    /* 0x18 */ Movie *movie;
} QuizMovie; /* size 0x1C */

/* The question part of the show */
typedef struct
{
    /* 0x0000 */ char pad0[0x10];
    /* 0x0010 */ QuizSound sounds[92];
    /* 0x02F0 */ char pad2F0[0xA328];
    /* 0xA618 */ s32 unkA618;
    /* 0xA61C */ s32 topic; /* the chosen one of the three */
    /* 0xA620 */ char padA620[0x18];
    /* 0xA638 */ QuizMovie *movies;
    /* 0xA63C */ Clip **clips; /* of each movie */
    /* 0xA640 */ char padA640[0x2C8];
    /* 0xA908 */ s32 unkA908;
    /* 0xA90C */ s32 unkA90C;
    /* 0xA910 */ char padA910[0xC0];
    /* 0xA9D0 */ s32 player; /* whose turn it is */
} Quiz;

void func_80038FAC(Quiz *, s32);
void func_80039A10(Quiz *, s32, char *);
void func_80044AD0(void);

void func_8003DBA4(Quiz *, s32, s32);
s32 func_8003DBB8(Quiz *, s32);
s32 func_8003DC0C(Quiz *, s32);
f32 func_8003DC60(f32);
void func_8003DCE0(Quiz *, s32, s32, s32);
void func_8003DDB4(Quiz *);
void func_8003DE80(Quiz *, s32);
void func_8003DF78(Quiz *, s32);
void func_8003E074(Quiz *, s32);
s32 func_8003E180(s32);
s32 func_8003E224(s32);
s32 func_8003E2CC(Quiz *, s32, s32);
Node *func_8003E37C(void);

#endif
