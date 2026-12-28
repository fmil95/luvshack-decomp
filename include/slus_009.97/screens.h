#ifndef SCREENS_H
#define SCREENS_H

#include "engine.h"

#include "slus_009.97/events.h"

typedef struct
{
    /* 0x0 */ s32 id;
    /* 0x4 */ Node *node;
    /* 0x8 */ Node *root;
} FoundNode; /* size 0xC */

void func_80078030(void);
s32 func_800780B8(Node *, s32, s32, s32, s32);
void func_800780C0(Node *, Draw);
s32 func_80078618(Node *, s32, s32, s32, s32);
void func_800786B4(Node *, Draw);

extern s32 D_800C03D8; /* a screen is being opened */
extern s32 D_800C03DC; /* time of the last frame, in milliseconds */
extern s32 D_8011171C; /* how many events have been sent */
extern s32 D_80111720; /* screen width */
extern s32 D_80111724; /* screen height */
extern Node *D_80111728; /* the first focus of the screen */
extern FoundNode D_80111738[64]; /* nodes looked up before */
extern s32 D_80111A38; /* how many of them */

s32 func_80074978(s32, s32, s32, s32, s32);
s32 func_80074E90(s32, s32, s32, s32, s32);
s32 func_800751D4(s32, s32, s32, s32, s32);
s32 func_8007557C(s32, s32, s32, s32);
void func_80075940(void);
s32 func_80075A30(s32);
void func_80075B48(s32, EventFunc (*)(s32));
Node *func_80075D14(s32);
s32 func_80075E34(s32, s32, s32, s32, s32);
void func_80075FB4(s32, NodeFunc, DrawFunc, s32);

void func_800760B4(s32);
void func_80076B38(void);
void func_80076C44(void);

#endif
