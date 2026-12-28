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
    /* 0x0C */ s32 count;
    /* 0x10 */ s32 imageCount;
    /* 0x14 */ s32 *images;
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
    /* 0x02F0 */ char pad2F0[0xA0D0];
    /* 0xA3C0 */ s32 *unkA3C0;
    /* 0xA3C4 */ char padA3C4[8];
    /* 0xA3CC */ s32 state;
    /* 0xA3D0 */ char padA3D0[0x248];
    /* 0xA618 */ s32 unkA618;
    /* 0xA61C */ s32 topic; /* the chosen one of the three */
    /* 0xA620 */ char padA620[0x18];
    /* 0xA638 */ QuizMovie *movies;
    /* 0xA63C */ Clip **clips; /* of each movie */
    /* 0xA640 */ char padA640[0x2C0];
    /* 0xA900 */ s32 unkA900;
    /* 0xA904 */ s32 unkA904;
    /* 0xA908 */ s32 unkA908;
    /* 0xA90C */ s32 unkA90C;
    /* 0xA910 */ char padA910[0xC0];
    /* 0xA9D0 */ s32 player; /* whose turn it is */
} Quiz;

s32 func_80035FF8(Quiz *, f32);
void func_80038C28(Quiz *);
void func_80038FAC(Quiz *, s32);
void func_8003A340(Quiz *, s32);
void func_80039A10(Quiz *, s32, char *);
void func_80044AD0(void);

extern Mouth D_800BB070[];
extern Mouth D_800BB110[];
extern EventHandler D_800BB184[];
extern Quiz D_800FA548;

void func_8003D820(u8, u32);
EventFunc func_8003DAB4(s32);
void func_8003DAD0(void);
s32 func_8003DB08(Quiz *, s32);
void func_8003DB28(Quiz *, char *, char *, char *);
void func_8003DB90(Quiz *, s32, s32);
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
s32 func_8003E39C(Quiz *, s32);
void func_8003E4A4(Quiz *);
void func_8003E4E8(Quiz *);
s32 func_8003E52C(Event *, s32, s32, s32, s32);
s32 func_8003E5C8(void);
s32 func_8003E5EC(Node *, s32, s32);

#endif
