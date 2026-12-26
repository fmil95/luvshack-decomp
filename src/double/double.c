#include "double/double.h"

EventHandler D_800C2AB8[] =
{
    { 0xE07, 1, (EventFunc)func_800C0540 },
    { 0xE08, 1, (EventFunc)func_800C05F4 },
    { 0xE03, 1, (EventFunc)func_800C0674 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

DoubleScreen *D_800C2E84;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C04B4(u8 player, u32 button)
{
    DoubleScreen *screen = D_800C2E84;

    if (player == screen->player)
    {
        switch (button)
        {
        case 9:
            screen->pressed9 = 1;
            break;
        case 11:
            screen->pressed11 = 1;
            break;
        case 0:
            screen->up = 1;
            break;
        case 2:
            screen->down = 1;
            break;
        case 8:
            screen->pressed8 = 1;
            break;
        case 10:
            screen->pressed10 = 1;
            break;
        }
    }
}

s32 func_800C0540(Node *root)
{
    DoubleScreen *screen;

    D_800C2E84 = Alloc(sizeof(DoubleScreen));
    func_8005B888(D_800C2E84, 0, sizeof(DoubleScreen));
    screen = D_800C2E84;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C04B4);
    func_800C076C(screen, root);
    return 0;
}

s32 func_800C05F4(Node *root, s32 arg1, s32 ticks)
{
    DoubleScreen *screen = D_800C2E84;

    screen->elapsed = ticks;
    func_800C2118(screen);
    func_800420E4(screen->elapsed);
    if (screen->done == 1)
    {
        func_80046080(14);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
    return 0;
}

s32 func_800C0674(void)
{
    func_800C2794(D_800C2E84);
    func_80059B40(D_800C2E84);
    D_800C2E84 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C06B4(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C2AB8[i].func != NULL; i++)
    {
        if (D_800C2AB8[i].type == type &&
            (D_800C2AB8[i].id == event->id || D_800C2AB8[i].id == ANY_ID))
        {
            return D_800C2AB8[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C0750(s32 which)
{
    if (which == 1)
    {
        return func_800C06B4;
    }
    return NULL;
}
