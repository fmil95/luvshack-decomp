#ifndef LEGAL_H
#define LEGAL_H

#include "engine.h"

#include "slus_009.97/screens.h"

/* Legal screen */
typedef struct
{
    /* 0x00 */ f32 time; /* left */
    /* 0x04 */ s32 unk4;
    /* 0x08 */ s32 waiting;
    /* 0x0C */ s16 updates;
    /* 0x0E */ s16 sheet;
    /* 0x10 */ Node *root;
    /* 0x14 */ Node *text;
} Legal; /* size 0x18 */

extern char D_8007DD14;
extern EventHandler D_800BB214[];
extern Legal D_80104F60;
extern Legal *D_80104F78;

void func_8003E644(f32);
void func_8003E750(Node *);
void func_8003E7A8(void);
void func_8003E7D4(void);
EventFunc func_8003E7E8(s32);
void func_8003E804(u8, u32);
s32 func_8003E838(Node *);
s32 func_8003E8B0(Node *, s32, s32);
s32 func_8003E8F8(void);
s32 func_8003E918(Event *, s32, s32, s32, s32);

#endif
