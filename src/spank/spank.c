#include "spank/spank.h"

EventHandler D_800CA8FC[] =
{
    { 0xE07, 1, (EventFunc)func_800C78F8 },
    { 0xE08, 1, (EventFunc)func_800CA4D4 },
    { 0xE03, 1, (EventFunc)func_800CA498 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE07, 2, (EventFunc)func_800C8CE4 },
    { 0xE08, 2, (EventFunc)func_800CA578 },
    { 0xE03, 2, (EventFunc)func_800CA61C },
    { 0x7, 2, (EventFunc)func_80042A30 },
    { 0x8, 2, (EventFunc)func_80042A30 },
    { 0x5, 2, (EventFunc)func_80042CD8 },
    { 0x6, 2, (EventFunc)func_80042CD8 },
    { 0xC, 2, (EventFunc)func_800437F8 },
    { 0xE, 2, (EventFunc)func_800431F0 },
    { 0x9, 2, (EventFunc)func_800430C4 },
    { 0xB, 2, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

/* Pass an event to its function */
s32 func_800CA3FC(Event *event, s32 type, s32 a, s32 b, s32 c)
{
    s32 i;

    for (i = 0; D_800CA8FC[i].func != NULL; i++)
    {
        if (D_800CA8FC[i].type == type && (D_800CA8FC[i].id == event->id || D_800CA8FC[i].id == ANY_ID))
        {
            return D_800CA8FC[i].func(event, type, a, b, c);
        }
    }
    return 0;
}

/* End the game */
s32 func_800CA498(void)
{
    func_800C7304(&D_800CAAB8);
    if (D_800CA8A0 != 0)
    {
        D_800CA8A0 = 0;
    }
    return 0;
}

/* Update the game
 *
 * Not matching: two registers are swapped.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800CA4D4(Event *event, s32 type, s32 time)
{
    SpankScreen *screen = &D_800CAAB8;
    f32 ticks = time;

    if (D_800CA8EC != 0)
    {
        D_800CA8EC = 0;
    }
    else
    {
        func_800420E4(ticks);
        func_800C2AE0(screen, ticks);
        if (screen->paused != 0)
        {
            return 0;
        }
        func_800C4458(screen, ticks * 0.001f);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/spank/nonmatchings/spank", func_800CA4D4);
#endif

/* Update the bonus game
 *
 * Not matching: two registers are swapped.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800CA578(Event *event, s32 type, s32 time)
{
    SpankScreen *screen = &D_800CAAB8;
    f32 ticks = time;

    if (D_800CA8EC != 0)
    {
        D_800CA8EC = 0;
    }
    else
    {
        func_800420E4(ticks);
        func_800C2AE0(screen, ticks);
        if (screen->bonusPaused != 0)
        {
            return 0;
        }
        func_800C5C6C(screen, ticks * 0.001f);
    }
    return 0;
}
#else
INCLUDE_ASM("asm/spank/nonmatchings/spank", func_800CA578);
#endif

/* End the bonus game */
s32 func_800CA61C(void)
{
    func_800C7664(&D_800CAAB8);
    return 0;
}
