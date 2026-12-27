#include "wheel/wheel.h"

EventHandler D_800CC01C[] =
{
    { 0xE07, 1, (EventFunc)func_800C5EE8 },
    { 0xE08, 1, (EventFunc)func_800C5F9C },
    { 0xE03, 1, (EventFunc)func_800C60A0 },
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

WheelScreen *D_800CC428;

/* Remember the buttons of the player */
void func_800C5E64(u8 player, u32 button)
{
    if (player == D_800CC428->player)
    {
        switch (button)
        {
        case 9:
            D_800CC428->buttonA = 1;
            break;
        case 11:
            D_800CC428->buttonB = 1;
            break;
        case 8:
            D_800CC428->buttonC = 1;
            break;
        case 10:
            D_800CC428->buttonD = 1;
            break;
        }
    }
}

/* Start the wheel */
s32 func_800C5EE8(Node *root)
{
    WheelScreen *screen;

    D_800CC428 = func_80059CE0(sizeof(WheelScreen), "", 0);
    func_8005B888(D_800CC428, 0, sizeof(WheelScreen));
    screen = D_800CC428;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C5E64);
    func_800C04B4(screen, root);
    return 0;
}

/* Update the wheel, and go on with its result */
s32 func_800C5F9C(Event *event, s32 type, s32 ticks)
{
    WheelScreen *screen = D_800CC428;

    screen->ticks = ticks;
    func_800C3C58(screen);
    func_800420E4(screen->ticks);
    if (screen->over == 1)
    {
        switch (screen->slice)
        {
        case 0:
        case 4:
        case 8:
            func_80046080(12);
            func_80045B8C(-1);
            func_80045B54(1);
            func_80045B70(0);
            break;
        case 3:
        default:
            func_80046080(14);
            func_80045B8C(-1);
            break;
        }
        func_80045C98(screen->player, func_80045C78(screen->player));
        func_800460B8(screen->slice);
        func_80042008();
        func_80076FB4();
    }
    return 0;
}

/* End the wheel */
s32 func_800C60A0(void)
{
    func_800C1F4C(D_800CC428);
    func_80059B40(D_800CC428);
    D_800CC428 = NULL;
    return 0;
}

/* Pass an event to its function */
s32 func_800C60E0(Event *event, s32 type, s32 a, s32 b, s32 c)
{
    s32 i;

    for (i = 0; D_800CC01C[i].func != NULL; i++)
    {
        if (D_800CC01C[i].type == type && (D_800CC01C[i].id == event->id || D_800CC01C[i].id == ANY_ID))
        {
            return D_800CC01C[i].func(event, type, a, b, c);
        }
    }
    return 0;
}

/* Find the event function of a scene */
EventFunc func_800C617C(s32 scene)
{
    switch (scene)
    {
    case 1:
        return func_800C60E0;
    default:
        return NULL;
    }
}
