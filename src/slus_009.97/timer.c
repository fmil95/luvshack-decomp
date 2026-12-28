#include "slus_009.97/timer.h"

void func_80011848(Timer *timer, f32 period)
{
    timer->period = period;
    timer->time = 0.0f;
}

s32 func_80011858(Timer *timer, f32 ticks)
{
    timer->time += ticks;
    if (timer->time >= timer->period)
    {
        timer->time -= timer->period;
        return 1;
    }
    return 0;
}
