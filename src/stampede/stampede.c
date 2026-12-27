#include "stampede/stampede.h"

EventHandler D_800C7E2C[] =
{
    { 0xE07, 1, (EventFunc)func_800C7884 },
    { 0xE08, 1, (EventFunc)func_800C7960 },
    { 0xE03, 1, (EventFunc)func_800C7A78 },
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

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C77D4(u8 player, u32 button)
{
    StampedeScreen *screen = D_800C7F3C;
    f32 now = func_8005E000();

    switch (button)
    {
    case 11:
        func_800C4380(player);
        break;
    case 9:
        screen->pressed[player] = 1;
        break;
    case 8:
        screen->pressed[player] = 0;
        break;
    case 10:
        break;
    }
}

/* Create the game */
s32 func_800C7884(Node *root)
{
    D_800C7F3C = Alloc(sizeof(StampedeScreen));
    func_8005B888(D_800C7F3C, 0, sizeof(StampedeScreen));
    func_80042044();
    func_80043DE4(func_800C77D4);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    D_800C7F3C->screenSize.x = D_800E08B0.width;
    D_800C7F3C->screenSize.y = D_800E08B0.height;
    func_800C04B4(root);
    D_800C7F3C->firstUpdates = 1;
    D_800C7F3C->updateCount = 0;
    return 0;
}

/* Update the game */
s32 func_800C7960(Event *event, s32 type, s32 time)
{
    f32 ticks = time;
    StampedeScreen *screen = D_800C7F3C;

    if (screen->firstUpdates)
    {
        func_80012FD4(&D_800C7F3C->starterB, 0, ticks);
        func_80012FD4(&D_800C7F3C->starterA, 0, ticks);
        func_80012FD4(&D_800C7F3C->starterC, 0, ticks);
        D_800C7F3C->updateCount++;
        if (D_800C7F3C->updateCount == 5)
        {
            D_800C7F3C->firstUpdates = 0;
        }
    }
    else
    {
        func_800420E4(ticks);
        func_800C50B0(ticks, (f32)func_8005E000() * 1000.0f);
        func_800C36B0(ticks);
        func_800C6AF8(screen, ticks);
        func_800C6714(screen, ticks);
    }
    return 0;
}

/* Destroy the game */
s32 func_800C7A78(void)
{
    func_800C06E8();
    func_80059B40(D_800C7F3C);
    D_800C7F3C = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C7AB0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C7E2C[i].func != NULL; i++)
    {
        if (D_800C7E2C[i].type == type &&
            (D_800C7E2C[i].id == event->id || D_800C7E2C[i].id == ANY_ID))
        {
            return D_800C7E2C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C7B4C(s32 which)
{
    if (which == 1)
    {
        return func_800C7AB0;
    }
    return NULL;
}
