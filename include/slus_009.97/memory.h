#ifndef MEMORY_H
#define MEMORY_H

#include "engine.h"

#include "engine.h"

/* Header of a piece of the heap */
typedef struct Block
{
    /* 0x00 */ struct Block *next; /* of about the same size */
    /* 0x04 */ struct Block *previous;
    /* 0x08 */ struct Block *above; /* in memory */
    /* 0x0C */ struct Block *below;
    /* 0x10 */ u32 start;
    /* 0x14 */ u32 size;
    /* 0x18 */ s32 used;
    /* 0x1C */ u16 unused;
    /* 0x1E */ u16 unk1E;
} Block; /* size 0x20 */

typedef struct
{
    /* 0x0 */ Block *next;
    /* 0x4 */ Block *previous;
} BlockList; /* size 0x8 */

#define BLOCK(data) ((Block *)(data) - 1)
#define NOTHING ((void *)-0x10)
#define ALIGN(size) (((size) + 0xF) & ~0xF)

void func_80058910(char *); /* write a list of the blocks to a file */
Block *func_80058D08(Block *, u32, s32, void *, char *, s32);
void func_80058FE0(Block *);
void *func_800591E0(void *, s32, char *, s32);
void *func_80059584(Block *, s32, char *, s32);
void *func_80059730(Block *, s32, char *, s32);

extern char D_8007EF0C[]; /* "HeapDump.txt" */
extern char D_8007EF1C[]; /* "memfail.txt" */
extern u8 D_800BE9F8;
extern Block *D_80108FC0; /* first in memory */
extern BlockList D_80108FD0[]; /* unused blocks by size */
extern BlockList D_80109080[]; /* ends of these lists */
extern s32 D_801091F0;
extern s32 D_801091F4;

void func_80059B34(void);
s32 func_80059B70(void);
s32 func_80059BB8(void);
u32 func_80059C04(void);
s32 func_80059C5C(void);
s32 func_80059C6C(void);
s32 func_80059C7C(void *);
s32 func_80059C9C(void *);
void func_80059CBC(void);
void *func_80059D14(void *, s32, char *, s32);
void *func_80059DB4(u32, s32, void *, char *, s32);
Block *func_80059F14(void *);
void func_80059F1C(Block *, s32, u32);
void func_80059F48(Block *, Block *);
void func_80059F68(Block *);
s32 func_80059F94(s32);
void func_80059FC0(Block *);

#endif
