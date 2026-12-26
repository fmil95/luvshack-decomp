#include "howto/howto.h"
#include "howto/screen.h"

s32 D_800C1990 = 0; /* 1 once the screen is ending */

EventHandler D_800C1994[] =
{
    { 0xE07, 1, (EventFunc)func_800C0574 },
    { 0xE08, 1, (EventFunc)func_800C0690 },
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

s32 D_800C1D78; /* time on this screen */
s32 D_800C1D7C;
f32 D_800C1D80; /* time left */
Node *D_800C1D84;
s16 D_800C1D88; /* voices */
s16 D_800C1D8A;

void func_800C04B4(u8 player, u32 button)
{
    if (D_800C1990 == 0 && func_80045EBC(player) != 0)
    {
        switch (button)
        {
        case 9:
        case 11:
            func_800C189C(D_800C1D84, player);
            break;
        case 0:
            func_800C17EC(D_800C1D84, player, -1);
            break;
        case 2:
            func_800C17EC(D_800C1D84, player, 1);
            break;
        }
    }
}

s32 func_800C0574(Node *root)
{
    D_800C1D78 = 0;
    D_800C1D7C = 0;
    func_80042044();
    func_80043DE4(func_800C04B4);
    D_800C1D84 = root;
    func_800C0854(root);
    func_80071584(func_80071748(root, 0x30), 0);
    func_80071584(func_80071748(root, 0x32), 0);
    func_80071584(func_80071748(root, 0x34), 0);
    func_80071584(func_80071748(root, 0x36), 0);
    func_80071584(func_80071748(root, 0x2F), 0);
    func_80071584(func_80071748(root, 0x31), 0);
    func_80071584(func_80071748(root, 0x33), 0);
    func_80071584(func_80071748(root, 0x35), 0);
    D_800C1990 = 0;
    return 0;
}

s32 func_800C0690(Node *root, s32 arg1, s32 ticks)
{
    func_800C1268(root, ticks);
    if (D_800C1990 == 0)
    {
        if (func_80045E34() == 15 || D_800C1D80 == 0.0f)
        {
            D_800C1990 = 1;
        }
    }
    else if (func_8001BA20(D_800C1DC0) == 0)
    {
        func_80046080(15);
        func_800460AC(1);
        func_80042008();
        func_80076FB4();
    }
    D_800C1D78 += ticks;
    D_800C1D80 -= ticks;
    if (D_800C1D80 < 0.0f)
    {
        D_800C1D80 = 0.0f;
    }
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C079C(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C1994[i].func != NULL; i++)
    {
        if (D_800C1994[i].type == type &&
            (D_800C1994[i].id == event->id || D_800C1994[i].id == ANY_ID))
        {
            return D_800C1994[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C0838(s32 which)
{
    if (which == 1)
    {
        return func_800C079C;
    }
    return NULL;
}
