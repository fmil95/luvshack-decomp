#ifndef SCREENS_H
#define SCREENS_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/image.h"

typedef struct
{
    /* 0x0 */ s32 id;
    /* 0x4 */ Node *node;
    /* 0x8 */ Node *root;
} FoundNode; /* size 0xC */

void *func_80059D14(void *, s32, char *, s32); /* realloc */
void func_80072058(void);
void func_80078030(void);
void func_80078088(void);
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
extern s32 D_8011172C;
extern s32 D_80111730[2]; /* unused */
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
void func_80076E40(void);
void func_80076F24(s32 (*)(s32, s32, s32, s32));
void func_80076F64(s32);
void func_80076FA8(s32);
void func_80076FC8(s32, NodeFunc);
void func_80076FF0(s32, s32, NodeFunc);
NodeFunc func_80077074(s32);
s32 func_800770CC(s32);
void func_8007710C(s32, s32);
void func_80077144(void);
s32 func_80077184(Node *, s32, s32, s32, s32);
s32 func_800771FC(void);
s32 func_8007723C(s32);
s32 func_80077284(void);
s32 func_8007729C(void);
void func_800772B4(s32);
s16 func_80077378(void);
void func_800773C0(s32, s32);
void func_800773D8(s32 *, s32 *);
s32 func_80077404(Node *, Draw);
void func_800774CC(s32);
s32 func_800774DC(void);
void func_800774F4(f32 *, f32 *);
void func_80077504(Buffer *, void *, s32);
void func_800775C4(Buffer *, void *, s32);
void func_80077610(Buffer *, s32);
void func_80077688(Buffer *);
void func_800776D0(Node *, s32, s32, s32, s32, s32);
Clock *func_80077854(void);

#endif
