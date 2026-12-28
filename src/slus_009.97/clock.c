#include "slus_009.97/clock.h"

u32 D_801108A8;

/* Lines of the picture that were drawn since the start */
static inline u32 Lines(void)
{
    return D_801108A8 + VSync(1) % LINES;
}

void func_8006D46C(void)
{
    D_801108A8 = VSync(-1) * LINES;
}

u32 func_8006D4AC(void)
{
    return Lines();
}

u32 func_8006D508(void)
{
    return (u64)Lines() * 1000 / LINES_PER_SECOND;
}

u32 func_8006D588(void)
{
    return (u64)Lines() * 1000000 / LINES_PER_SECOND;
}

f32 func_8006D60C(void)
{
    return Lines() / (f32)LINES_PER_SECOND;
}
