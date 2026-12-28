#ifndef MOVIE_H
#define MOVIE_H

#include "engine.h"

#include "slus_009.97/node.h"
#include "slus_009.97/paint.h"

extern s32 D_8007FA3C; /* frame that was drawn before */
extern s16 D_8007FA40[2][3];
extern EventHandler D_8007FA4C[2];
extern s32 D_8007FA64; /* the pictures of the loading are ready */
extern s32 D_800E08C0; /* screen height, 16.16 fixed point */
extern s32 D_800E08C4; /* unused */
extern s32 D_800E08C8[260]; /* unused */
extern s32 D_800E0CD8; /* screen width, 16.16 fixed point */

void func_80017C44(Movie *, Draw);
void func_800184E4(ShapeSet *, u16);      /* add an image, once */
s32 func_80018570(ShapeSet *, u16);       /* loaded image */
s32 func_80018740(Movie *);               /* flags */
s16 *func_800187FC(Movie *);
void func_80018810(Movie *, Cue *);       /* load the sounds of the cues */
u16 func_80018930(Movie *);               /* current frame */
void func_80018B64(Movie *);              /* stop the mouth */
s32 func_80018B80(Node *, s32, s32, s32, s32);
s32 func_80018C1C(Movie *, s32, s32, s32, s32); /* release */
s32 func_80018C6C(s32, s32, s32, s32);

#endif
