#ifndef PAINT_H
#define PAINT_H

#include "engine.h"

#include "slus_009.97/geometry.h"
#include "slus_009.97/maths.h"
#include "slus_009.97/profile.h"
#include "slus_009.97/texture.h"

/* Swap two numbers */
#define SWAP(a, b)       \
    {                    \
        f32 other = (a); \
                         \
        (a) = (b);       \
        (b) = other;     \
    }

/* How to draw, see func_80066F68 */
typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s32 transform; /* the places are in the world and not on the screen */
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s32 textured;
    /* 0x10 */ s32 blended;
    /* 0x14 */ s32 sorted; /* by depth */
} PaintMode; /* size 0x18 */

/* Place on the screen */
typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 pad;
} ScreenPoint; /* size 0x8 */

typedef struct
{
    Corner corners[4];
} Quad; /* size 0x40 */

typedef struct
{
    /* 0x00 */ GteMatrix view;
    /* 0x20 */ ScreenPoint points[1];
} Scratch;

/* Fast memory of the processor */
#ifdef PLATFORM_PC
#define SCRATCH ((Scratch *)pc_scratch)
#else
#define SCRATCH ((Scratch *)0x1F800000)
#endif

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
void SetPolyFT4(void *);
void SetPolyG4(void *);
void SetRotMatrix(GteMatrix *);
void SetTransMatrix(GteMatrix *);
s32 RotTransPers(ScreenPoint *, ScreenPoint *, s32 *, s32 *);

extern s32 D_800BFA84; /* half of the height */
extern GteMatrix D_8010E778; /* place of what is drawn */
extern PaintMode D_8010E798;
extern Texture *D_8010E7B0;

ScreenPoint *func_80066E4C(Corner *, s32);
void func_80066F68(s32);
void func_80067080(Corner *, s32);
void func_80067208(Corner *, s32, s16 (*)[2], s32);
void func_80067430(Corner *, s32, s16 (*)[3], s32);
void func_8006790C(Corner *, s32, s16 (*)[3], s32);
void func_80067E08(f32, f32, f32, f32, f32, u32);
void func_80068200(f32, f32, f32, f32, f32, u32, u32, u32, u32);
void func_800684E8(void *);           /* picture to draw with */
void func_80068514(Matrix *);
s32 func_80068548(void);
void func_80068550(Corner *, f32, f32, f32, f32, f32, u32);
void func_8006860C(Corner *, f32, f32, u32);
void func_80068670(Corner *, f32, f32, f32, u32);
void func_800686E4(s32);
s32 func_800686F0(void);

#endif
