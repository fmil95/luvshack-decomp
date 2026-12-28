#include "slus_009.97/queue.h"

Message D_8010F488[256];
s32 D_80110888;
s32 D_8011088C;
s32 D_80110890;

s32 D_800BFB74 = 0;

/* Stops the interrupts, unless this already runs in one */
static inline void Lock(void)
{
    if (!(GetSr() & 4))
    {
        EnterCriticalSection();
    }
}

static inline void Unlock(void)
{
    if (!(GetSr() & 4))
    {
        ExitCriticalSection();
    }
}

void func_8006C6B4(Message *message)
{
    s32 at;
    s32 before;

    Lock();
    if (D_80110890 >= MESSAGES)
    {
        Unlock();
        return;
    }
    at = D_80110888;
    before = at - 1;
    if (before < 0)
    {
        before = MESSAGES - 1;
    }
    while (at != D_8011088C && message->time < D_8010F488[before].time)
    {
        COPY(&D_8010F488[at], &D_8010F488[before]);
        at = before;
        before = at - 1;
        if (before < 0)
        {
            before = MESSAGES - 1;
        }
    }
    COPY(&D_8010F488[at], message);
    if (++D_80110888 == MESSAGES)
    {
        D_80110888 = 0;
    }
    D_80110890++;
    Unlock();
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/queue", func_8006C894);
#else
s32 func_8006C894(Message *message)
{
    s32 found = 0;

    Lock();
    if (D_80110890 != 0)
    {
        COPY(message, &D_8010F488[D_8011088C]);
        D_8011088C++;
        if (D_8011088C >= MESSAGES)
        {
            D_8011088C -= MESSAGES;
        }
        D_80110890--;
        found = 1;
    }
    Unlock();
    return found;
}
#endif

void func_8006C98C(void)
{
    D_800BFB74 = 1;
    D_80110888 = 0;
    D_8011088C = 0;
    D_80110890 = 0;
}

void func_8006C9B4(void)
{
    D_800BFB74 = 0;
}

s32 func_8006C9C0(void)
{
    return D_80110890;
}
