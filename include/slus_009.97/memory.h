#ifndef MEMORY_H
#define MEMORY_H

#include "engine.h"

typedef struct MemoryLink
{
    /* 0x0 */ struct MemoryLink *next;
    /* 0x4 */ struct MemoryLink *previous;
} MemoryLink; /* size 0x8 */

/* Header of a piece of the heap */
typedef struct Block
{
    /* 0x00 */ MemoryLink link; /* list of blocks of about the same size, or with the same owner */
    /* 0x08 */ struct Block *above; /* in memory */
    /* 0x0C */ struct Block *below;
    /* 0x10 */ u32 start;
    /* 0x14 */ u32 size;
    /* 0x18 */ s32 used;
    /* 0x1C */ u16 unused;
    /* 0x1E */ u16 owner;
} Block; /* size 0x20 */

#define BLOCK(data) ((Block *)(data) - 1)
#define NOTHING ((void *)-0x10)
#define ALIGN_BLOCK(size) (((size) + 0xF) & ~0xF)

extern u8 D_800BE9F8;
extern u8 D_800BE9F9;
extern Block *D_80108FC0; /* first in memory */
extern s32 D_80108FC4; /* unused */
extern s32 D_80108FC8[2]; /* unused */
extern MemoryLink D_80108FD0[]; /* unused blocks by size */
extern MemoryLink D_80109080[]; /* ends of these lists */
extern MemoryLink D_80109130[]; /* used blocks of each owner */
extern MemoryLink D_80109170[]; /* ends of these lists */
extern s32 D_801091B0[]; /* limit of each owner */
extern s32 D_801091D0[]; /* bytes used by each owner */
extern s32 D_801091F0; /* how often memory was given */
extern s32 D_801091F4; /* how often it came back */
extern s32 D_801091F8; /* size of the smallest block */

void func_800586E0(void);
void func_800587B0(u32, s32);
void func_80058910(char *); /* write a list of the blocks to a file */
Block *func_80058D08(Block *, u32, s32, s32, char *, s32);
void func_80058FE0(Block *);
void *func_800591E0(s32, s32, char *, s32);
void *func_800593C4(s32, s32, s32, char *, s32);
void *func_80059584(Block *, s32, char *, s32);
void *func_80059730(Block *, s32, char *, s32);
s32 func_800599C4(void); /* 0 when the heap is right */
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
void *func_80059DB4(u32, s32, s32, char *, s32);
Block *func_80059F14(void *);
void func_80059F1C(Block *, s32, u32);
void func_80059F48(MemoryLink *, MemoryLink *);
void func_80059F68(MemoryLink *);
s32 func_80059F94(s32);
void func_80059FC0(Block *);
void func_8005A01C(Block **, u32 *, s32, s32);
Block *func_8005A154(Block *);
s32 func_8005A250(void);
void func_8005A294(void *, char *);

#endif
