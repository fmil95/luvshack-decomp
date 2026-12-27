#include "avalanch/avalanch.h"

EventHandler D_800CB7C0[] =
{
    { 0xE07, 1, (EventFunc)func_800C95D0 },
    { 0xE08, 1, (EventFunc)func_800C9A08 },
    { 0xE03, 1, (EventFunc)func_800C9B08 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE07, 3, (EventFunc)func_800C9B10 },
    { 0xE08, 3, (EventFunc)func_800C9B5C },
    { 0xE03, 3, (EventFunc)func_800C9C64 },
    { 0, 0, NULL },
};

s32 D_800CB994; /* unused; the layout leaves room for it */
AvalancheScreen *D_800CB998;
s32 D_800CB99C; /* unused; the layout leaves room for it */

/* Handle the buttons of a player */
void func_800C91E4(u8 player, u32 button)
{
    AvalancheScreen *screen = D_800CB998;
    u8 i;

    if (screen->over == 1)
    {
        return;
    }
    switch (button)
    {
    case 4:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player && screen->alive[i] == 1)
            {
                screen->goLeft[i] = 1;
            }
        }
        break;
    case 6:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player && screen->alive[i] == 1)
            {
                screen->goRight[i] = 1;
            }
        }
        break;
    case 0:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player && screen->alive[i] == 1)
            {
                screen->goUp[i] = 1;
            }
        }
        break;
    case 2:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player && screen->alive[i] == 1)
            {
                screen->goDown[i] = 1;
            }
        }
        break;
    case 9:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player && screen->jump[i] == 0 && screen->alive[i] == 1 &&
                screen->jumpWait[i] <= 0 && screen->intro == 0)
            {
                func_800C542C(screen, i, 2);
            }
        }
        break;
    case 5:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player)
            {
                screen->goLeft[i] = 0;
            }
        }
        break;
    case 7:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player)
            {
                screen->goRight[i] = 0;
            }
        }
        break;
    case 1:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player)
            {
                screen->goUp[i] = 0;
            }
        }
        break;
    case 3:
        for (i = 0; i < 4; i++)
        {
            if (func_80045F64(screen->slots[i]) == player)
            {
                screen->goDown[i] = 0;
            }
        }
        break;
    }
}

/* Start the minigame */
s32 func_800C95D0(Node *root)
{
    AvalancheScreen *screen;
    s32 slot;
    s16 i;

    D_800CB998 = func_80059CE0(sizeof(AvalancheScreen), "", 0);
    func_8005B888(D_800CB998, 0, sizeof(AvalancheScreen));
    screen = D_800CB998;
    func_80071584(root, 0);
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C91E4);
    screen->playerCount = func_80045E4C();
    screen->left = screen->playerCount;
    screen->alive[0] = 0;
    screen->inGame[0] = 0;
    screen->alive[1] = 0;
    screen->inGame[1] = 0;
    screen->alive[2] = 0;
    screen->inGame[2] = 0;
    screen->alive[3] = 0;
    screen->inGame[3] = 0;
    screen->hit[0] = NULL;
    screen->hit[1] = NULL;
    screen->hit[2] = NULL;
    screen->hit[3] = NULL;
    screen->slots[0] = -1;
    screen->slots[1] = -1;
    screen->slots[2] = -1;
    screen->slots[3] = -1;
    screen->jumpWait[0] = 0;
    screen->jumpWait[1] = 0;
    screen->jumpWait[2] = 0;
    screen->jumpWait[3] = 0;
    screen->goRight[0] = 0;
    screen->goLeft[0] = 0;
    screen->goUp[0] = 0;
    screen->goDown[0] = 0;
    screen->goRight[1] = 0;
    screen->goLeft[1] = 0;
    screen->goUp[1] = 0;
    screen->goDown[1] = 0;
    screen->goRight[2] = 0;
    screen->goLeft[2] = 0;
    screen->goUp[2] = 0;
    screen->goDown[2] = 0;
    screen->goRight[3] = 0;
    screen->goLeft[3] = 0;
    screen->goUp[3] = 0;
    screen->goDown[3] = 0;
    screen->unk9374 = func_8005B230() % 2000;
    for (i = 0; i < screen->playerCount; i++)
    {
        switch (func_80045E08(func_80045F64(i)))
        {
        case 1:
            slot = 0;
            break;
        case 3:
            slot = 1;
            break;
        case 2:
            slot = 2;
            break;
        case 4:
            slot = 3;
            break;
        }
        screen->slots[slot] = i;
        screen->unk6EE8[slot] = func_8005B230() % 5000;
        screen->percent[slot] = -1;
        screen->unk6FD0[slot] = (f32)func_8005E000() * 1000.0f;
        screen->speedX[slot] = 0.0f;
        screen->speedY[slot] = 0.0f;
        screen->jump[slot] = 0;
        screen->alive[slot] = 1;
        screen->inGame[slot] = 1;
        screen->smallItems[slot] = 0;
        screen->bigItems[slot] = 0;
        screen->distancePoints[slot] = 0;
        screen->bigPoints[slot] = 0;
        screen->smallPoints[slot] = 0;
        screen->unk70C4[slot] = 0;
        screen->total[slot] = 0;
        screen->unk709C[slot] = 0;
    }
    switch (func_80045A80())
    {
    case 1:
    default:
        screen->rocks = D_800C9D68;
        screen->rockCount = func_800C04B4();
        break;
    case 2:
        screen->rocks = D_800CAEB4;
        screen->rockCount = func_800C04BC();
        break;
    case 3:
        screen->rocks = D_800CA248;
        screen->rockCount = func_800C04C4();
        break;
    }
    screen->distance = 0.0f;
    screen->unk158 = -1;
    screen->unk6FAC = 0;
    screen->next = 0;
    screen->wait = 5;
    screen->intro = 1;
    screen->unk18 = 2;
    screen->ending = 0;
    screen->unk1C = 0;
    screen->sliding = 0;
    screen->rumbling = 0;
    screen->started = 0;
    screen->rock = 0;
    screen->over = 0;
    screen->finished = 0;
    func_80010214(&screen->slide, 0.0f, 1.0f);
    func_800C8448(screen, root);
    return 0;
}

/* Update the minigame */
s32 func_800C9A08(Node *root, s32 type, s32 time)
{
    AvalancheScreen *screen = D_800CB998;
    f32 ticks = time;

    if (screen->finished == 1)
    {
        return 0;
    }
    {
        func_800C8A74(screen);
        if (screen->wait > 0)
        {
            screen->wait--;
        }
        else
        {
            if (screen->wait == 0)
            {
                screen->wait = -1;
                screen->countdown = 500.0f;
                screen->unk15A = func_8001B838(screen->unk48, 1);
                if (screen->unk15A != -1)
                {
                    func_8001B8C0(screen->unk15A, 0.8f);
                }
                func_8001B838(screen->unk4A, 0);
                func_80071584(root, 1);
            }
            func_800C425C(screen, ticks);
            func_800420E4(ticks);
        }
    }
    return 0;
}

/* End the minigame. Nothing to do */
s32 func_800C9B08(void)
{
    return 0;
}

/* Start the results */
s32 func_800C9B10(Node *root)
{
    AvalancheScreen *screen = D_800CB998;

    screen->step = 1;
    func_800C25AC(screen, root);
    screen->wait = 5;
    return 0;
}

/* Update the results */
s32 func_800C9B5C(Node *root, s32 type, s32 time)
{
    AvalancheScreen *screen = D_800CB998;
    f32 ticks = time;
    u16 i;

    func_800C8A74(screen);
    if (screen->wait > 0)
    {
        screen->wait--;
        return 0;
    }
    if (func_800C4AA8(screen, ticks) == 1)
    {
        for (i = 0; i < 4; i++)
        {
            if (screen->slots[i] != -1)
            {
                func_80045C34(func_80045F64(screen->slots[i]), screen->total[i]);
            }
        }
        func_80042008();
    }
    func_800C6BC8(screen, ticks);
    func_800420E4(ticks);
    return 0;
}

/* End the results */
s32 func_800C9C64(void)
{
    func_800C04CC(D_800CB998);
    func_80059B40(D_800CB998);
    D_800CB998 = NULL;
    return 0;
}

/* Pass an event to its function */
s32 func_800C9CA4(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800CB7C0[i].func != NULL; i++)
    {
        if (D_800CB7C0[i].type == type && (D_800CB7C0[i].id == event->id || D_800CB7C0[i].id == ANY_ID))
        {
            return D_800CB7C0[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

/* Find the event function of a scene */
EventFunc func_800C9D40(s32 which)
{
    switch (which)
    {
    case 1:
    case 3:
        return func_800C9CA4;
    }
    return NULL;
}
