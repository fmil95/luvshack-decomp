#include "intro/intro.h"
#include "intro/movie.h"

EventHandler D_800E0570[] =
{
    { 0xE07, 1, (EventFunc)func_800C0920 },
    { 0xE08, 1, (EventFunc)func_800C09A4 },
    { 0xE03, 1, (EventFunc)func_800C0A38 },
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

s16 D_800E0638; /* blank frames left before the intro starts */

EventFunc func_800C08DC(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800C0A58;
    }
    return func;
}

void func_800C08F8(u8 arg0, u32 kind)
{
    if (kind == 12)
    {
        func_800C086C();
    }
}

s32 func_800C0920(Node *root)
{
    func_80042044();
    func_80043DE4(func_800C08F8);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C04B4(root);
    D_800E0638 = 2;
    return 0;
}

s32 func_800C09A4(Node *root, s32 arg1, s32 ticks)
{
    f32 elapsed;

    if (D_800E0638 > 0)
    {
        D_800E0638--;
        func_8005E788(0, 0xFF000000);
        return 0;
    }
    if (D_800E0638 == 0)
    {
        func_800C0710();
        D_800E0638 = -1;
    }
    elapsed = ticks;
    func_800420E4(elapsed);
    func_800C059C(elapsed);
    return 0;
}

s32 func_800C0A38(void)
{
    func_800C0818();
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0A58(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800E0570[i].func != NULL; i++)
    {
        if (D_800E0570[i].type == type &&
            (D_800E0570[i].id == event->id || D_800E0570[i].id == ANY_ID))
            {
            return D_800E0570[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
