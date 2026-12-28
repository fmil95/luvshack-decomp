#ifndef TIMEOUT_H
#define TIMEOUT_H

#include "engine.h"

/* Screen that goes away by itself */
typedef struct
{
    /* 0x0 */ f32 time; /* left */
    /* 0x4 */ s32 unk4;
    /* 0x8 */ s32 waiting;
    /* 0xC */ s16 updates;
} Timeout; /* size 0x10 */

extern EventHandler D_800BBC08[];
extern Timeout D_80105080;
extern Timeout *D_80105090;

void func_80041C38(Node *);
void func_80041C68(void);
void func_80041C88(f32);
void func_80041D28(void);
EventFunc func_80041D3C(s32);
void func_80041D58(u8, u32);
s32 func_80041D8C(Node *);
s32 func_80041E04(Node *, s32, s32);
s32 func_80041E4C(void);
s32 func_80041E6C(Event *, s32, s32, s32, s32);

#endif
