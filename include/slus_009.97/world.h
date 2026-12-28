#ifndef WORLD_H
#define WORLD_H

#include "engine.h"
#include "slus_009.97/body.h"

void func_8001532C(World *);                                 /* set up */
void func_800156AC(World *, Body **, Body *);                /* put a body at the head of a list */
void func_800157EC(void **, void **);                        /* swap */
s32 func_8001580C(Body **, Body **);                         /* compare the layers of the actors */
void func_80015840(void *, s32, s32, s32 (*)(), void (*)()); /* sort */

#endif
