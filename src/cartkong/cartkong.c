#include "cartkong/cartkong.h"

EventHandler D_800C82B8[] =
{
    { 0xE07, 1, (EventFunc)func_800C789C },
    { 0xE08, 1, (EventFunc)func_800C7AD4 },
    { 0xE03, 1, (EventFunc)func_800C7EF0 },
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

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Create the game */
s32 func_800C789C(Node *root)
{
    CartkongScreen *screen;
    u16 i;

    D_800C84A0 = Alloc(sizeof(CartkongScreen));
    func_8005B888(D_800C84A0, 0, sizeof(CartkongScreen));
    screen = D_800C84A0;
    func_80071584(root, 0);
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80011848(&screen->endTimer, 2000.0f);
    func_80011848(&screen->throwTimer, 2250.0f);
    for (i = 0; i < 8; i++)
    {
        screen->patterns[i] = D_800C7FE8[i];
    }
    screen->jump = 0;
    screen->left = 0;
    screen->right = 0;
    screen->up = 0;
    screen->down = 0;
    screen->ended = 0;
    screen->jumping = 0;
    screen->facing = 1;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC((s16)i) == 1)
        {
            screen->playerIndex = i;
            break;
        }
    }
    switch (func_80045A80())
    {
    case 1:
        screen->speed = 0.9f;
        break;
    case 2:
        screen->speed = 1.33f;
        break;
    case 3:
        screen->speed = 1.75f;
        break;
    }
    screen->patternStep = 0;
    screen->pattern = func_8005B230() % 8;
    screen->lives = 3;
    screen->hurt = 0;
    screen->lost = 0;
    screen->won = 0;
    screen->coinCount = 0;
    screen->livesPoints = 0;
    screen->coinPoints = 0;
    screen->points = 0;
    screen->hasHammer = 0;
    screen->hiddenUpdates = 10;
    screen->gettingReady = 1;
    func_80043DE4(func_800C7E28);
    func_800C04B4(screen, root);
    return 0;
}

/* Update the game */
s32 func_800C7AD4(Node *root, s32 type, s32 time)
{
    CartkongScreen *screen = D_800C84A0;
    f32 ticks = time;

    if (screen->updatesToSkip != 0)
    {
        screen->updatesToSkip--;
        if (screen->updatesToSkip > 0)
        {
            return 0;
        }
        screen->updatesToSkip = 0;
    }
    func_800C6D28(screen);
    if (screen->hiddenUpdates > 0)
    {
        screen->hiddenUpdates--;
        if (screen->hiddenUpdates <= 0)
        {
            func_80071584(root, 1);
            func_800C72A0(screen);
            func_8001B838(screen->startSound, 0);
        }
        return 0;
    }
    if (func_800462F0() == 1)
    {
        return 0;
    }
    func_800420E4(ticks);
    if (screen->ended == 1)
    {
        s32 done;

        func_800C37B8(screen, ticks);
        func_800C3E5C(screen, ticks);
        func_800C3264(screen, ticks);
        if (screen->lost == 0)
        {
            done = func_800C544C(screen, ticks);
        }
        else
        {
            done = 1;
        }
        if (done == 1)
        {
            if (screen->endTimer.period == 2000.0f)
            {
                if (func_80011858(&screen->endTimer, ticks) == 1)
                {
                    func_80011848(&screen->endTimer, 100.0f);
                }
            }
            else if (screen->endTimer.period == 100.0f)
            {
                func_800C291C(screen, ticks);
            }
            else
            {
                screen->volume -= screen->endTimer.time / screen->endTimer.period;
                screen->volume = screen->volume > 0.0f ? screen->volume : 0.0f;
                func_8001B8C0(screen->music, screen->volume);
                func_8001B8C0(screen->winVoice, 1.0f - screen->endTimer.time / screen->endTimer.period);
                func_8001B8C0(screen->cheerVoice, 1.0f - screen->endTimer.time / screen->endTimer.period);
                if (func_80011858(&screen->endTimer, ticks) == 1)
                {
                    if (screen->winVoice != -1)
                    {
                        func_8001B8FC(screen->winVoice);
                    }
                    if (screen->cheerVoice != -1)
                    {
                        func_8001B8FC(screen->cheerVoice);
                    }
                    func_800C6CFC(screen);
                    func_80042008();
                }
            }
        }
    }
    else if (screen->gettingReady == 1)
    {
        screen->playTime = 0.0f;
        func_800C3E5C(screen, ticks);
        func_800C3264(screen, ticks);
        if (func_800C22F8(screen, ticks) == 1)
        {
            screen->gettingReady = 0;
        }
    }
    else
    {
        if (screen->playTime < 1500.0f)
        {
            screen->playTime += ticks;
        }
        else
        {
            func_80071584(screen->goNode, 0);
        }
        if (func_800C2AB4(screen, ticks) == 1)
        {
            screen->ended = 1;
        }
    }
    return 0;
}

void func_800C7E28(u8 player, u32 button)
{
    CartkongScreen *screen = D_800C84A0;

    if (screen->ended != 1 && screen->lost != 1 && player == screen->playerIndex)
    {
        switch (button)
        {
        case 4:
            screen->left = 1;
            break;
        case 6:
            screen->right = 1;
            break;
        case 0:
            screen->up = 1;
            break;
        case 2:
            screen->down = 1;
            break;
        case 9:
            screen->jump = 1;
            break;
        case 5:
            screen->left = 0;
            break;
        case 7:
            screen->right = 0;
            break;
        case 1:
            screen->up = 0;
            break;
        case 3:
            screen->down = 0;
            break;
        case 8:
            screen->jump = 0;
            break;
        }
    }
}

/* Destroy the game */
s32 func_800C7EF0(void)
{
    func_800C0648(D_800C84A0);
    func_80059B40(D_800C84A0);
    D_800C84A0 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C7F30(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C82B8[i].func != NULL; i++)
    {
        if (D_800C82B8[i].type == type &&
            (D_800C82B8[i].id == event->id || D_800C82B8[i].id == ANY_ID))
        {
            return D_800C82B8[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C7FCC(s32 which)
{
    if (which == 1)
    {
        return func_800C7F30;
    }
    return NULL;
}
