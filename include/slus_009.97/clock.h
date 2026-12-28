#ifndef CLOCK_H
#define CLOCK_H

#include "engine.h"

#include "common.h"

#define LINES 262 /* in a picture */
#define LINES_PER_SECOND 15720

s32 VSync(s32);

extern u32 D_801108A8; /* lines until the last picture */

void func_8006D46C(void);
u32 func_8006D4AC(void);
u32 func_8006D508(void);
u32 func_8006D588(void);
f32 func_8006D60C(void);

#endif
