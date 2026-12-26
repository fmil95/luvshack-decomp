#include "soda/soda.h"

EventHandler D_800C4EBC[] =
{
    { 0xE07, 2, (EventFunc)func_800C4878 },
    { 0xE03, 2, (EventFunc)func_800C4934 },
    { 0xE08, 2, (EventFunc)func_800C4974 },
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

SodaScreen *D_800C5028;
s16 D_800C502C; /* 1 until the first update, which is skipped */

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

void func_800C47CC(u8 player, u32 button)
{
    SodaScreen *soda = D_800C5028;

    if (player == func_80045F64(0))
    {
        switch (button)
        {
        case 4:
            func_800C319C(soda, -1);
            break;
        case 6:
            func_800C319C(soda, 1);
            break;
        case 9:
            func_800C4178(soda);
            break;
        }
    }
}

s32 func_800C4878(Node *root)
{
    D_800C5028 = Alloc(sizeof(SodaScreen));
    func_8005B888(D_800C5028, 0, sizeof(SodaScreen));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C04B4(root, root->width, root->height);
    func_80043DE4(func_800C47CC);
    D_800C502C = 1;
    return 0;
}

s32 func_800C4934(void)
{
    func_800C089C(D_800C5028);
    func_80059B40(D_800C5028);
    D_800C5028 = NULL;
    return 0;
}

s32 func_800C4974(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed = ticks;

    func_8005B230();
    if (D_800C502C == 1)
    {
        D_800C502C = 0;
        return 0;
    }
    func_800420E4(elapsed);
    func_800C3A74(D_800C5028, elapsed);
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C49E0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C4EBC[i].func != NULL; i++)
    {
        if (D_800C4EBC[i].type == type &&
            (D_800C4EBC[i].id == event->id || D_800C4EBC[i].id == ANY_ID))
        {
            return D_800C4EBC[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C4A7C(s32 which)
{
    if (which == 2)
    {
        return func_800C49E0;
    }
    return NULL;
}
