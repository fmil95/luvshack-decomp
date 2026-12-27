#include "roundup/roundup.h"

EventHandler D_800D2D0C[] =
{
    { 0xE07, 1, (EventFunc)func_800C04E4 },
    { 0xE08, 1, (EventFunc)func_800C05A8 },
    { 0xE03, 1, (EventFunc)func_800C05E4 },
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

Screen *D_800D39F8;

/* Pass the buttons of a player to the game */
void func_800C04B4(u8 player, u32 button)
{
    func_800CA718(D_800D39F8, player, button);
}

/* Prepare the screen and everything on it */
s32 func_800C04E4(Node *root)
{
    D_800D39F8 = func_80059CE0(sizeof(Screen), "", 0);
    func_8005B888(D_800D39F8, 0, sizeof(Screen));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C04B4);
    D_800D39F8->scaleX = D_800E08B0.scaleX;
    D_800D39F8->scaleY = D_800E08B0.scaleY;
    func_800C06DC(D_800D39F8, root);
    return 0;
}

/* Update and draw the minigame */
s32 func_800C05A8(Event *event, s32 type, s32 ticks)
{
    func_800420E4(ticks);
    func_800D0E58(D_800D39F8, ticks);
    return 0;
}

/* Release everything */
s32 func_800C05E4(void)
{
    func_800D0DEC(D_800D39F8);
    func_80059B40(D_800D39F8);
    D_800D39F8 = NULL;
    return 0;
}

/* Find the handler of an event */
s32 func_800C0624(Event *event, s32 type, s32 a, s32 b, s32 c)
{
    s32 i;

    for (i = 0; D_800D2D0C[i].func != NULL; i++)
    {
        if (D_800D2D0C[i].type == type && (D_800D2D0C[i].id == event->id || D_800D2D0C[i].id == ANY_ID))
        {
            return D_800D2D0C[i].func(event, type, a, b, c);
        }
    }
    return 0;
}

/* The handler of each scene */
EventFunc func_800C06C0(s32 scene)
{
    switch (scene)
    {
    case 1:
        return func_800C0624;
    default:
        return NULL;
    }
}
