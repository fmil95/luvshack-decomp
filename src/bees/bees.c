#include "bees/bees.h"

EventHandler D_800C9350[] =
{
    { 0xE07, 1, (EventFunc)func_800C76C0 },
    { 0xE08, 1, (EventFunc)func_800C7764 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE03, 1, (EventFunc)func_800C77CC },
    { 0, 0, NULL },
};

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Find the event function of a scene */
EventFunc func_800C75EC(s32 id)
{
    EventFunc func = NULL;

    if (id == 1)
    {
        func = func_800C7804;
    }
    return func;
}

/* Handle the buttons of a player */
void func_800C7608(u8 pad, u32 button)
{
    s32 i = pad;

    if (func_80045EBC(i) == 0)
    {
        return;
    }
    switch (button)
    {
    case 0:
        break;
    case 4:
        func_800C6DF0(i, 1);
        break;
    case 6:
        func_800C6E44(i, 1);
        break;
    case 5:
        func_800C6DF0(i, 0);
        break;
    case 7:
        func_800C6E44(i, 0);
        break;
    case 9:
        func_800C29E0(i);
        break;
    case 11:
        break;
    }
}

/* Start the minigame */
s32 func_800C76C0(Node *root)
{
    D_800C9570 = Alloc(sizeof(BeesScreen));
    func_8005B888(D_800C9570, 0, sizeof(BeesScreen));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C0CD8(root);
    func_80043DE4(func_800C7608);
    return 0;
}

/* Update the minigame */
s32 func_800C7764(Event *event, s32 type, s32 arg2)
{
    f32 ticks = arg2;

    func_800420E4(ticks);
    func_800C661C(ticks, (f32)func_8005E000() * 1000.0f);
    return 0;
}

/* End the minigame */
s32 func_800C77CC(void)
{
    func_800C1038();
    func_80059B40(D_800C9570);
    D_800C9570 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C7804(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C9350[i].func != NULL; i++)
    {
        if (D_800C9350[i].type == type && (D_800C9350[i].id == event->id || D_800C9350[i].id == ANY_ID))
        {
            return D_800C9350[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
