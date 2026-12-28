#ifndef ACTOR_H
#define ACTOR_H

#include "engine.h"
#include "slus_009.97/trig.h"

/* Side of an actor that its position is on. 0 is the top or the left */
#define ALIGN_BOTTOM 1
#define ALIGN_LEFT 2
#define ALIGN_RIGHT 3
#define ALIGN_CENTER 4

s32 func_80010190(AnimFrame *);
void func_80011A80(Actor *);              /* go from the top left corner to the position */
s16 func_80011F34(Actor *, Actor *, s32); /* number of the box it touches, from 1 */
void func_800125A4(Actor *, f32, f32, f32); /* corners, rotated around a pivot */
void func_800129B0(Actor *);              /* corners */
void func_80012BCC(Actor *);              /* update the node */
void func_80012D34(Actor *, f32 *, f32 *); /* wrap a position around */
void func_80012ECC(Actor *);              /* size of the node */
s32 func_80012F58(Actor *);
s32 func_80012F64(Actor *);
s32 func_80012F98(Actor *);
void func_8001314C(Actor *);              /* scale of the node */
f32 func_8001340C(Actor *);               /* vertical scale */
s16 func_8001351C(Actor *);               /* current box */
f32 func_80013970(Actor *);
f32 func_8001397C(Actor *);
void func_80013988(Actor *);
void func_80013AB8(Actor *);              /* move by its speed */
void func_80013B14(Actor *, Anim *);      /* start an animation */
void func_8005E84C(s32);
void func_80068550(Corner *, f32, f32, f32, f32, f32, s32); /* set */

#endif
