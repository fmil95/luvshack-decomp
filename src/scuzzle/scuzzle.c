#include "scuzzle/scuzzle.h"

EventHandler D_800C7320[] =
{
    { 0xE07, 1, (EventFunc)func_800C0574 },
    { 0xE08, 1, (EventFunc)func_800C0618 },
    { 0xE03, 1, (EventFunc)func_800C0660 },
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

ScuzzleScreen *D_800C7B04;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

EventFunc func_800C04B4(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800C0698;
    }
    return func;
}

void func_800C04D0(u8 player, u32 button)
{
    if (func_80045EBC(player))
    {
        switch (button)
        {
        case 6:
            func_800C6E34(1);
            break;
        case 7:
            func_800C6E34(0);
            break;
        case 4:
            func_800C6E10(1);
            break;
        case 5:
            func_800C6E10(0);
            break;
        }
    }
}

/* Create the game */
s32 func_800C0574(Node *root)
{
    D_800C7B04 = Alloc(sizeof(ScuzzleScreen));
    func_8005B888(D_800C7B04, 0, sizeof(ScuzzleScreen));
    func_80042044();
    func_80043DE4(func_800C04D0);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C0734(root);
    return 0;
}

/* Update the game */
s32 func_800C0618(Event *event, s32 type, s32 time)
{
    f32 ticks = time;

    func_800420E4(time);
    func_800C6108(ticks);
    return 0;
}

/* Destroy the game */
s32 func_800C0660(void)
{
    func_800C0900();
    func_80059B40(D_800C7B04);
    D_800C7B04 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0698(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C7320[i].func != NULL; i++)
    {
        if (D_800C7320[i].type == type &&
            (D_800C7320[i].id == event->id || D_800C7320[i].id == ANY_ID))
        {
            return D_800C7320[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
