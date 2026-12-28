#ifndef MOVIE_H
#define MOVIE_H

#include "engine.h"

extern s32 D_800E08C0; /* screen height, 16.16 fixed point */
extern s32 D_800E0CD8; /* screen width, 16.16 fixed point */
extern char D_80078E08[]; /* "" */

void func_800184E4(ShapeSet *, u16);      /* add an image, once */
s32 func_80018570(ShapeSet *, u16);       /* loaded image */
s32 func_80018740(Movie *);               /* flags */
s16 *func_800187FC(Movie *);
void func_80018810(Movie *, Cue *);       /* load the sounds of the cues */
u16 func_80018930(Movie *);               /* current frame */
void func_80018B64(Movie *);              /* stop the mouth */

#endif
