#include "gokarts/load.h"

EventHandler D_800C9BE0[] =
{
    { 0xE07, 0, (EventFunc)func_800C04B4 },
    { 0xE08, 0, (EventFunc)func_800C061C },
    { 0, 0, NULL },
};

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Allocate the screen and load the sounds */
s32 func_800C04B4(void)
{
    s16 i;
    KartScreen *screen;

    func_80042044();
    D_800C9F2C = Alloc(sizeof(KartScreen));
    func_8005B888(D_800C9F2C, 0, sizeof(KartScreen));
    D_800C9F2C->unk181 = 0;
    screen = D_800C9F2C;
    screen->unk3012 = func_8001B7D4(0x3B1);
    screen->unk3010 = func_8001B7D4(0x5E6);
    screen->unk3016 = func_8001B7D4(0x5E7);
    for (i = 0; i < 4; i++)
    {
        screen->unk3018[i] = func_8001B7D4(0x5ED);
        screen->unk303A[i] = -1;
    }
    screen->unk3008 = func_8001B7D4(0x5E8);
    screen->unk300A = func_8001B7D4(0x5E9);
    screen->unk300C = func_8001B7D4(0x5EE);
    screen->unk3006 = func_8001B7D4(0x5EA);
    screen->unk3004 = func_8001B7D4(0x5EB);
    screen->unk3014 = func_8001B7D4(0x5EC);
    screen->unk300E = func_8001B7D4(0x5EF);
    screen->unk3020 = func_8001B7D4(0x129);
    screen->unk3022 = func_8001B7D4(0x12A);
    screen->unk3024 = func_8001B7D4(0x12B);
    func_8001BAB4(0x5F0);
    screen->unk3042 = func_8001BAF4(1);
    return 0;
}

/* Start the scene of the track that was drawn */
s32 func_800C061C(void)
{
    D_800C9F2C->unk181++;
    if (D_800C9F2C->unk181 >= 2)
    {
        switch (func_80045A80())
        {
        case 1:
            func_80076FB4();
            func_800760B4(1);
            return 0;
        case 2:
            func_80076FB4();
            func_800760B4(2);
            return 0;
        case 3:
            func_80076FB4();
            func_800760B4(3);
            break;
        }
    }
    return 0;
}

/* Pass an event to its function */
s32 func_800C06F0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C9BE0[i].func != NULL; i++)
    {
        if (D_800C9BE0[i].type == type && (D_800C9BE0[i].id == event->id || D_800C9BE0[i].id == ANY_ID))
        {
            return D_800C9BE0[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
