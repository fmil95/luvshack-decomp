#ifndef BODY_H
#define BODY_H

#include "engine.h"

static inline void SetPrevious(Body *body, Body *previous)
{
    if (body != NULL)
    {
        body->previous = previous;
    }
}

static inline void SetNext(Body *body, Body *next)
{
    if (body != NULL)
    {
        body->next = next;
    }
}

void func_800143BC(Body *, Actor *);      /* set up */
void func_8001457C(Body *, f32);          /* move and age */
void func_800147B8(Body *);               /* nothing */
s32 func_800147C0(Body *);
s32 func_800147CC(Body *);
f32 func_800149A0(Body *);
f32 func_800149B4(Body *);
f32 func_800149F0(Body *);
f32 func_80014A04(Body *);
f32 func_80014A18(Body *);
s32 func_80014A2C(Body *);
void func_80014A38(Body *);               /* limit the vertical speed */
void func_80014AAC(Body *);               /* limit the horizontal speed */
f32 func_80014C08(Body *);
f32 func_80014C14(Body *);
f32 func_80014D50(Body *);
f32 func_80014D68(Body *);
f32 func_80014D74(Body *);
f32 func_80014D80(Body *, f32, f32, f32); /* position from the start, the speed and the acceleration */
s32 func_80010190(AnimFrame *);
f32 func_8001340C(Actor *);               /* vertical scale */

#endif
