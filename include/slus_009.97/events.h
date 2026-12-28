#ifndef EVENTS_H
#define EVENTS_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/image.h"

/* Bytes that grow as they are written */
typedef struct
{
    /* 0x0 */ char *data;
    /* 0x4 */ u32 size;
    /* 0x8 */ u32 position; /* of the next read */
    /* 0xC */ u32 length;
} Buffer;

void *func_80059D14(void *, s32, char *, s32); /* realloc */
Node *func_80075D14(s32);
s32 func_80075E34(s32, s32, s32, s32, s32);
void func_80072058(void);
void func_800760B4(s32);
void func_80078088(void);
void func_80076B38(void);

extern char D_8007F998;
extern s32 D_8011172C;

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
