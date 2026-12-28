#ifndef FIGURE_H
#define FIGURE_H

#include "engine.h"

#include "slus_009.97/actor.h"
#include "slus_009.97/body.h"
#include "slus_009.97/node.h"
#include "slus_009.97/paint.h"

/* Copy a corner word by word */
#define COPY_CORNER(to, from)                  \
    {                                          \
        ((s32 *)&(to))[0] = ((s32 *)&(from))[0]; \
        ((s32 *)&(to))[1] = ((s32 *)&(from))[1]; \
        ((s32 *)&(to))[2] = ((s32 *)&(from))[2]; \
        ((s32 *)&(to))[3] = ((s32 *)&(from))[3]; \
    }

extern EventHandler D_8007FA08[1];
extern s16 D_8007FA14[2][3];

void func_80017194(Node *, Draw);
s32 func_80017600(Node *, s32, s32, s32, s32);

#endif
