#include "chicklov/chicklov.h"

Level D_800C4BF4[] =
{
    { { { 2, 3 }, { 2, 0 } }, 0.08f, 0.0009f, 1000.0f, 1000.0f, 1000.0f, 0.0015f, 1 },
    { { { 5, 3 }, { 3, 3 }, { 3, 3 } }, 0.1f, 0.0009f, 1000.0f, 1000.0f, 1000.0f, 0.002f, 2 },
    { { { 6, 3 }, { 2, 3 }, { 2, 3 }, { 2, 0 } }, 0.15f, 0.0009f, 1000.0f, 1000.0f, 1000.0f, 0.0025f, 3 },
};

EventHandler D_800C4CB4[] =
{
    { 0xE07, 1, (EventFunc)func_800C49B8 },
    { 0xE08, 1, (EventFunc)func_800C4AA4 },
    { 0xE03, 1, (EventFunc)func_800C4AFC },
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

ChicklovScreen *D_800C4E5C;
s32 D_800C4E60; /* 1 until the first update, which is skipped */

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C4960(u8 player, u32 button)
{
    ChicklovScreen *screen = D_800C4E5C;

    if (player == func_80045F64(0))
    {
        func_800C3F84(screen, player, button);
    }
}

s32 func_800C49B8(Node *root)
{
    ChicklovScreen *screen;

    D_800C4E60 = 1;
    D_800C4E5C = Alloc(sizeof(ChicklovScreen));
    func_8005B888(D_800C4E5C, 0, sizeof(ChicklovScreen));
    screen = D_800C4E5C;
    func_80042044();
    func_80043DE4(func_800C4960);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C3E08(screen, root);
    switch (func_80045A80())
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        func_800C4028(screen, D_800C4BF4);
        break;
    }
    return 0;
}

s32 func_800C4AA4(Node *root, s32 arg1, s32 ticks)
{
    ChicklovScreen *screen = D_800C4E5C;

    if (D_800C4E60)
    {
        D_800C4E60 = 0;
        return 0;
    }
    return func_800C0700(screen, ticks);
}

s32 func_800C4AFC(void)
{
    func_800C3F5C(D_800C4E5C);
    func_80059B40(D_800C4E5C);
    D_800C4E5C = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C4B3C(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C4CB4[i].func != NULL; i++)
    {
        if (D_800C4CB4[i].type == type &&
            (D_800C4CB4[i].id == event->id || D_800C4CB4[i].id == ANY_ID))
        {
            return D_800C4CB4[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C4BD8(s32 which)
{
    if (which == 1)
    {
        return func_800C4B3C;
    }
    return NULL;
}
