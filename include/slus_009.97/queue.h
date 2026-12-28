#ifndef QUEUE_H
#define QUEUE_H

#include "engine.h"

#define MESSAGES 256

/* See Press in input.h */
typedef struct
{
    /* 0x00 */ s32 from;
    /* 0x04 */ s32 key;
    /* 0x08 */ s32 time;
    /* 0x0C */ s32 value;
    /* 0x10 */ s32 more;
} Message; /* size 0x14 */

#define COPY(to, source)          \
    (to)->from = (source)->from;  \
    (to)->key = (source)->key;    \
    (to)->time = (source)->time;  \
    (to)->value = (source)->value; \
    (to)->more = (source)->more

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 GetSr(void);
s32 EnterCriticalSection(void);
void ExitCriticalSection(void);

extern s32 D_800BFB74; /* started */
extern Message D_8010F488[]; /* sorted by time */
extern s32 D_80110888; /* next free place */
extern s32 D_8011088C; /* first message */
extern s32 D_80110890; /* messages waiting */

void func_8006C6B4(Message *);
s32 func_8006C894(Message *);
void func_8006C98C(void);
void func_8006C9B4(void);
s32 func_8006C9C0(void);

#endif
