#include "rodeo/rodeo.h"

EventHandler D_800C464C[] =
{
    { 0xE07, 12, (EventFunc)func_800C3FC0 },
    { 0xE03, 12, (EventFunc)func_800C40C8 },
    { 0xE08, 12, (EventFunc)func_800C40D0 },
    { 0x7, 12, (EventFunc)func_80042A30 },
    { 0x8, 12, (EventFunc)func_80042A30 },
    { 0x5, 12, (EventFunc)func_80042CD8 },
    { 0x6, 12, (EventFunc)func_80042CD8 },
    { 0xC, 12, (EventFunc)func_800437F8 },
    { 0xE, 12, (EventFunc)func_800431F0 },
    { 0x9, 12, (EventFunc)func_800430C4 },
    { 0xB, 12, (EventFunc)func_80042F60 },
    { 0xE07, 11, (EventFunc)func_800C4154 },
    { 0xE03, 11, (EventFunc)func_800C417C },
    { 0xE08, 11, (EventFunc)func_800C41C8 },
    { 0, 0, NULL },
};

s16 D_800C4980; /* 1 until the first update, which is skipped */

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C3EF8(u8 player, u32 button)
{
    RodeoScreen *rodeo = D_800C4858;

    if (func_800C375C(rodeo) && rodeo->player == player)
    {
        switch (button)
        {
        case 4:
            func_800C24D0(rodeo, 2);
            break;
        case 6:
            func_800C24D0(rodeo, 3);
            break;
        case 0:
            func_800C24D0(rodeo, 0);
            break;
        case 2:
            func_800C24D0(rodeo, 1);
            break;
        case 11:
            break;
        }
    }
}

s32 func_800C3FC0(Node *root)
{
    s16 i;

    D_800C4858 = Alloc(sizeof(RodeoScreen));
    func_8005B888(D_800C4858, 0, sizeof(RodeoScreen));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) == 1)
        {
            D_800C4858->player = i;
            break;
        }
    }
    func_800C06A0(root, root->width, root->height);
    func_80043DE4(func_800C3EF8);
    D_800C4980 = 1;
    return 0;
}

s32 func_800C40C8(void)
{
    return 0;
}

s32 func_800C40D0(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed = ticks;

    if (D_800C4980 == 1)
    {
        D_800C4980 = 0;
        return 0;
    }
    if (!D_800C4858->done)
    {
        func_800420E4(elapsed);
        func_800C14EC(D_800C4858, elapsed);
    }
    return 0;
}

s32 func_800C4154(Node *root)
{
    func_800C2FA0(root, root->width, root->height);
    return 0;
}

s32 func_800C417C(void)
{
    func_800C08BC(D_800C4858);
    func_800C305C(D_800C4858);
    func_80059B40(D_800C4858);
    D_800C4858 = NULL;
    return 0;
}

s32 func_800C41C8(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed = ticks;

    func_800420E4(elapsed);
    func_800C2C0C(D_800C4858, elapsed);
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C4214(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C464C[i].func != NULL; i++)
    {
        if (D_800C464C[i].type == type &&
            (D_800C464C[i].id == event->id || D_800C464C[i].id == ANY_ID))
        {
            return D_800C464C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C42B0(s32 which)
{
    switch (which)
    {
    case 11:
    case 12:
        return func_800C4214;
    }
    return NULL;
}
