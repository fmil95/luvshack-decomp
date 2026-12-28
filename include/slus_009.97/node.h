#ifndef NODE_H
#define NODE_H

#include "engine.h"

/* The part that all the nodes have */
typedef struct NodeBase
{
    /* 0x00 */ struct NodeBase *parent;
    /* 0x04 */ struct NodeBase *next;
    /* 0x08 */ struct NodeBase *child;
    /* 0x0C */ s16 id;
    /* 0x0E */ u16 layer;
    /* 0x10 */ char pad10[0x18];
    /* 0x28 */ void *owner;
} NodeBase; /* size 0x2C */

/* Node that shows one of several others */
typedef s32 (*NodeFunc)(Node *, s32, s32, s32, s32);

typedef struct Button
{
    /* 0x00 */ struct Button *parent;
    /* 0x04 */ struct Button *next;
    /* 0x08 */ struct Button *child;
    /* 0x0C */ s16 id;
    /* 0x0E */ u16 layer;
    /* 0x10 */ char pad10[2];
    /* 0x12 */ u16 flags;
    /* 0x14 */ char pad14[0x18];
    /* 0x2C */ Node *unk2C; /* shown normally */
    /* 0x30 */ Node *unk30; /* shown with flag 0x40 */
    /* 0x34 */ Node *unk34; /* shown with flag 0x100 */
    /* 0x38 */ Node *unk38;
    /* 0x3C */ s32 unk3C;
    /* 0x40 */ NodeFunc handler;
    /* 0x44 */ Node *unk44;
} Button;

typedef struct
{
    /* 0x0 */ s32 left;
    /* 0x4 */ s32 right;
    /* 0x8 */ s32 top;
    /* 0xC */ s32 bottom;
} Area;

/* Where and how to draw a node */
typedef struct
{
    /* 0x00 */ s32 x;
    /* 0x04 */ s32 y;
    /* 0x08 */ s32 flags;
    /* 0x0C */ s32 unkC[7];
} Draw; /* size 0x28 */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ u8 width;
    /* 0x5 */ u8 height;
    /* 0x6 */ char pad6[2];
} Glyph; /* size 0x8 */

typedef struct
{
    /* 0x00 */ char pad0[4];
    /* 0x04 */ s16 unk4;
    /* 0x06 */ s16 unk6;
    /* 0x08 */ s16 spacing;
    /* 0x0A */ s16 pageCount;
    /* 0x0C */ char padC[4];
    /* 0x10 */ s32 firstPage;
    /* 0x14 */ Glyph *glyphs; /* from the space on */
} Font; /* size 0x18 */

void func_80070C34(Node *, Draw);
s32 func_80071268(void *, void *, Node *, Draw *);
void func_800714B8(Node *, Draw);

extern s32 D_800C03B4;
extern s32 D_800C03B8;
extern s32 D_800C03BC;
extern Font *D_800C03C4;
extern Area D_80111458; /* screen */

void func_80071558(void);
void func_800715B4(Node *, s32);
void func_80071644(Node *, s16, s16);
s32 func_80071650(Node *);
s32 func_80071674(Node *);
s32 func_80071698(Node *);
s32 func_800716BC(Node *);
s32 func_800716E0(Node *);
void func_80071704(Node *, s32 *, s32 *);
Node *func_800717D0(Node *, u16);
void func_80071868(Node *, Node *, Node *, Node *);
void func_80071940(Node *, Node *);
void func_80071A10(Node *, Node *);
void func_80071B08(Button *, Node *, Node *);
void func_80071BFC(NodeBase *, NodeBase *);
void func_80071DA4(TextNode *, u8, u8);
void func_80071DB8(Node *, s32);
void func_80071DC0(Button *, Node *, Node *, Node *, Node *);
void func_80071DD8(Button *, Draw);
void func_80071EC8(Node *, Draw);
s32 func_80071F64(Area *, Area *);
void func_80072024(s32, s32);
void func_80072058(void);

#endif
