#include "mgout/mgout.h"

EventHandler D_800C28BC[] =
{
    { 0xE07, 2, (EventFunc)func_800C2568 },
    { 0xE03, 2, (EventFunc)func_800C2620 },
    { 0xE08, 2, (EventFunc)func_800C2660 },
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

ResultScreen *D_800C29A4;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C2518(u8 player, u32 button)
{
    ResultScreen *screen = D_800C29A4;

    switch (button)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    case 9:
        func_800C2360(screen);
        break;
    case 10:
    case 11:
        break;
    }
}

s32 func_800C2568(Node *root)
{
    D_800C29A4 = Alloc(sizeof(ResultScreen));
    func_8005B888(D_800C29A4, 0, sizeof(ResultScreen));
    func_800420BC();
    func_8004201C(0);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C04B4(root, root->width, root->height);
    func_80043DE4(func_800C2518);
    return 0;
}

s32 func_800C2620(void)
{
    func_800C20CC(D_800C29A4);
    func_80059B40(D_800C29A4);
    D_800C29A4 = NULL;
    return 0;
}

s32 func_800C2660(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed = ticks;

    func_800420E4(ticks);
    func_800C11C0(D_800C29A4, elapsed);
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C26B0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C28BC[i].func != NULL; i++)
    {
        if (D_800C28BC[i].type == type &&
            (D_800C28BC[i].id == event->id || D_800C28BC[i].id == ANY_ID))
        {
            return D_800C28BC[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C274C(s32 which)
{
    if (which == 2)
    {
        return func_800C26B0;
    }
    return NULL;
}
