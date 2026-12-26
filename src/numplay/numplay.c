#include "numplay/numplay.h"

EventHandler D_800C1EAC[] =
{
    { 0xE07, 1, (EventFunc)func_800C0558 },
    { 0xE08, 1, (EventFunc)func_800C060C },
    { 0xE03, 1, (EventFunc)func_800C068C },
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

Node *D_800C2110[4]; /* key prompt for each player */
NumPlayScreen *D_800C2120;

void func_800C04B4(u8 player, u32 button)
{
    NumPlayScreen *screen = D_800C2120;

    switch (button)
    {
    case 9:
        screen->pressed9[player] = 1;
        screen->held[player] = 1;
        break;
    case 11:
        screen->pressed11[player] = 1;
        break;
    case 8:
        screen->pressed8[player] = 1;
        screen->held[player] = 0;
        break;
    case 10:
        screen->pressed10[player] = 1;
        break;
    }
}

s32 func_800C0558(Node *root)
{
    NumPlayScreen *screen;

    D_800C2120 = func_80059CE0(sizeof(NumPlayScreen), "", 0);
    func_8005B888(D_800C2120, 0, sizeof(NumPlayScreen));
    screen = D_800C2120;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C04B4);
    func_800C0784(screen, root);
    return 0;
}

s32 func_800C060C(Node *root, s32 arg1, s32 ticks)
{
    NumPlayScreen *screen = D_800C2120;

    screen->elapsed = ticks;
    func_800C1454(screen);
    func_800420E4(screen->elapsed);
    if (screen->done == 1)
    {
        func_80046080(6);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
    return 0;
}

s32 func_800C068C(void)
{
    func_800C1D18(D_800C2120);
    func_80059B40(D_800C2120);
    D_800C2120 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C06CC(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C1EAC[i].func != NULL; i++)
    {
        if (D_800C1EAC[i].type == type &&
            (D_800C1EAC[i].id == event->id || D_800C1EAC[i].id == ANY_ID))
        {
            return D_800C1EAC[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C0768(s32 which)
{
    if (which == 1)
    {
        return func_800C06CC;
    }
    return NULL;
}
