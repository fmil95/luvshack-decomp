#include "whack/whack.h"

EventHandler D_800C386C[] =
{
    { 0xE07, 1, (EventFunc)func_800C3260 },
    { 0xE08, 1, (EventFunc)func_800C3304 },
    { 0xE03, 1, (EventFunc)func_800C3390 },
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

WhackScreen *D_800C39CC;

EventFunc func_800C31A8(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800C33C8;
    }
    return func;
}

void func_800C31C4(u8 player, u32 button)
{
    if (func_80045EBC(player))
    {
        switch (button)
        {
        case 6:
            func_800C213C(1);
            break;
        case 4:
            func_800C213C(2);
            break;
        case 0:
            func_800C213C(3);
            break;
        case 2:
            func_800C213C(4);
            break;
        }
    }
}

s32 func_800C3260(Node *root)
{
    D_800C39CC = func_80059CE0(sizeof(WhackScreen), "", 0);
    func_8005B888(D_800C39CC, 0, sizeof(WhackScreen));
    func_80042044();
    func_80043DE4(func_800C31C4);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C04B4(root);
    return 0;
}

s32 func_800C3304(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed;

    if (D_800C39CC->delay != 0)
    {
        D_800C39CC->delay--;
        func_80071584(func_800744A0(1), 0);
    }
    else
    {
        func_80071584(func_800744A0(1), 1);
        elapsed = ticks;
        func_800420E4(ticks);
        func_800C264C(elapsed);
    }
    return 0;
}

s32 func_800C3390(void)
{
    func_800C2EBC();
    func_80059B40(D_800C39CC);
    D_800C39CC = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C33C8(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C386C[i].func != NULL; i++)
    {
        if (D_800C386C[i].type == type &&
            (D_800C386C[i].id == event->id || D_800C386C[i].id == ANY_ID))
        {
            return D_800C386C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
