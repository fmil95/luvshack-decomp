#include "credits/credits.h"
#include "credits/movie.h"

EventHandler D_800C1444[] =
{
    { 0xE07, 1, (EventFunc)func_800C0514 },
    { 0xE08, 1, (EventFunc)func_800C0598 },
    { 0xE03, 1, (EventFunc)func_800C05FC },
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

s16 D_800D42C0; /* frames left before the credits start */

EventFunc func_800C04B4(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800C061C;
    }
    return func;
}

void func_800C04D0(u8 player, u32 button)
{
    switch (button)
    {
    case 9:
    case 11:
    case 12:
        func_800C1184();
        break;
    }
}

s32 func_800C0514(Node *root)
{
    func_80042044();
    func_80043DE4(func_800C04D0);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C06B8(root);
    D_800D42C0 = 2;
    return 0;
}

s32 func_800C0598(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed = ticks;

    if (D_800D42C0 > 0)
    {
        D_800D42C0--;
        return 0;
    }
    func_800420E4(elapsed);
    func_800C0C28(elapsed);
    return 0;
}

s32 func_800C05FC(void)
{
    func_800C1140();
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C061C(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C1444[i].func != NULL; i++)
    {
        if (D_800C1444[i].type == type &&
            (D_800C1444[i].id == event->id || D_800C1444[i].id == ANY_ID))
        {
            return D_800C1444[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
