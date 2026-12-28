#ifndef LOADING_H
#define LOADING_H

#include "engine.h"

#include "slus_009.97/paint.h"
#include "slus_009.97/pause.h"
#include "slus_009.97/texture.h"

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 MoveImage(void *, s32, s32);

#define SLICES 20 /* of the round picture that fills up */

extern char D_80078DB8; /* "" */
extern char D_80078DBC[]; /* "data\\loadsmal.pcx" */
extern s32 D_8007F9F0; /* the picture is ready */
extern Corner D_800E0648[SLICES + 1]; /* the last one is the center */
extern Texture D_800E0798;
extern f32 D_800E07C0; /* part that is done, from 0 to 1 */
extern s16 D_800E07C8[SLICES * 3];
extern Bitmap D_800E0840;

void func_80013D0C(void);
void func_80014160(void);
void func_800142C8(s32);
void func_8001431C(void);
void func_800143A4(void);

#endif
