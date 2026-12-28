#ifndef TRIG_H
#define TRIG_H

#include "engine.h"

#define PI 3.1415927f
#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))
#define RADIANS(angle) ((angle) * (PI / 180.0f))

static inline f32 Sine(f32 angle)
{
    return SINE(angle);
}

#endif
