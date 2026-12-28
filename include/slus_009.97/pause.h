#ifndef PAUSE_H
#define PAUSE_H

#include "engine.h"

#include "slus_009.97/node.h"
#include "slus_009.97/text.h"

typedef struct
{
    /* 0x00 */ char pad0[0x28];
} Texture; /* size 0x28 */

/* Image in memory, to be turned into a texture */
typedef struct
{
    /* 0x00 */ s32 unk0[8];
} Raster; /* size 0x20 */

void func_800510B4(Raster *);
void func_80051298(Raster *, s32, s32, s32, s32, s32, s32, s32, u8 *, s32, s32, u16 *, s32);
void func_8005E704(s32 *, s32 *, s32 *, s32 *);
void func_8005E75C(void);
void func_8005E76C(void);
void func_80066F68(s32);
void func_80067E08(f32, f32, f32, f32, f32, s32);
void func_80068200(f32, f32, f32, f32, f32, s32, s32, s32, s32);
void func_800684E8(Texture *);
void func_8006DCDC(Texture *, Raster *);
void func_8006E200(Texture *);

extern char D_80078DD0[]; /* "data\\paused01.pcx" */
extern char D_80078DE4[]; /* "data\\paused02.pcx" */
extern char D_80078DF8;
extern char D_80078DFC[]; /* "rb" */
extern char D_80078E00;
extern Texture D_800E0860;
extern Texture D_800E0888;

void func_80014E24(void);
void func_80014F70(char *, s16, s16, Texture *);
void func_80015124(void);
void func_80015174(char *, u8 *, u8 *, s16, s16);

#endif
