#include "slus_009.97/profile.h"

Stopwatch D_80111110[30];

/* The timer counts the lines of the picture, about 15720 in a second */
static inline u32 Microseconds(u32 ticks)
{
    return (u64)ticks * 1000000 / 15720;
}

static inline u32 Milliseconds(u32 ticks)
{
    return Microseconds(ticks) / 1000;
}

void func_8006FD8C(void)
{
    func_8005B888(D_80111110, 0, 30 * sizeof(Stopwatch));
}

void func_8006FDB8(s32 index)
{
    func_8005B888(&D_80111110[index], 0, sizeof(Stopwatch));
}

void func_8006FDF4(void)
{
    u32 i;

    for (i = 0; i < 20; i++)
    {
        func_8005B888(&D_80111110[i], 0, sizeof(Stopwatch));
    }
}

void func_8006FE44(s32 index, char *name)
{
    if (D_80111110[index].start == 0)
    {
        D_80111110[index].total = 0;
        D_80111110[index].count = 0;
        func_8005B400(D_80111110[index].name, name, 15);
    }
    D_80111110[index].start = func_8007006C();
}

void func_8006FEB0(s32 index)
{
    u32 now = func_8007006C();

    if (now >= D_80111110[index].start)
    {
        D_80111110[index].total += now - D_80111110[index].start;
        D_80111110[index].count++;
    }
}

void func_8006FF2C(s32 index)
{
    func_8005BC90(0, index, "%2d: %5d %2d %s", index, func_80070188(D_80111110[index].total), D_80111110[index].count,
                  D_80111110[index].name);
}

void func_8006FFB0(void)
{
    u32 i;

    for (i = 0; i < 20; i++)
    {
        if (D_80111110[i].start != 0)
        {
            func_8005BC90(0, i, "%2d: %5d %2d %s", i, func_80070188(D_80111110[i].total), D_80111110[i].count,
                          D_80111110[i].name);
        }
    }
}

u32 func_8007006C(void)
{
    return func_8006D4AC();
}

u32 func_8007008C(void)
{
    return Microseconds(func_8006D4AC());
}

u32 func_800700D0(void)
{
    return Microseconds(func_8006D4AC()) / 1000;
}

u32 func_80070124(void)
{
    return Milliseconds(func_8006D4AC()) / 1000;
}

u32 func_80070188(u32 ticks)
{
    return Microseconds(ticks);
}

u32 func_800701C4(u32 ticks)
{
    return Microseconds(ticks) / 1000;
}

u32 func_80070210(u32 ticks)
{
    return Milliseconds(ticks) / 1000;
}
