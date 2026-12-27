#include "frogtoss/frogtoss.h"

EventHandler D_800C8B68[] =
{
    { 0xE07, 1, (EventFunc)func_800C04B4 },
    { 0xE08, 1, (EventFunc)func_800C08AC },
    { 0xE03, 1, (EventFunc)func_800C09C4 },
    { 0xE07, 3, (EventFunc)func_800C09CC },
    { 0xE08, 3, (EventFunc)func_800C09F8 },
    { 0xE03, 3, (EventFunc)func_800C0AA0 },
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

s16 D_800C8F78; /* updates until the scene shows */
s32 D_800C8F7C; /* the results have begun */
FrogtossScreen *D_800C8F80;
s32 D_800C8F84; /* not used */

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Create the game */
s32 func_800C04B4(Node *root)
{
    FrogtossScreen *screen;
    s32 width;
    s32 height;
    u16 i;

    D_800C8F80 = Alloc(sizeof(FrogtossScreen));
    func_8005B888(D_800C8F80, 0, sizeof(FrogtossScreen));
    screen = D_800C8F80;
    screen->speech = NULL;
    screen->root = root;
    func_80071584(root, 0);
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C0838);
    switch (func_80045A80())
    {
    case 1:
        screen->spinSpeed = 1.0f;
        screen->powerSpeed = 1.0f;
        break;
    case 2:
        screen->spinSpeed = 1.25f;
        screen->powerSpeed = 1.25f;
        break;
    case 3:
        screen->spinSpeed = 1.5f;
        screen->powerSpeed = 1.5f;
        break;
    }
    func_8005E7DC(&width, &height);
    screen->aspect = (f32)height / (f32)width;
    func_80011848(&screen->plainTimer, 5000.0f);
    func_80011848(&screen->flowerTimer, 3000.0f);
    func_80011848(&screen->centerTimer, 2000.0f);
    func_80011848(&screen->resultsTimer, 0.0f);
    func_80011848(&screen->kids[0].meter.timer, 4000.0f);
    func_80011848(&screen->kids[1].meter.timer, 4000.0f);
    func_80011848(&screen->kids[2].meter.timer, 4000.0f);
    func_80011848(&screen->kids[3].meter.timer, 4000.0f);
    screen->voices[0] = -1;
    screen->voices[1] = -1;
    screen->voices[2] = -1;
    screen->voices[3] = -1;
    screen->players[0] = -1;
    screen->players[1] = -1;
    screen->players[2] = -1;
    screen->players[3] = -1;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC((s16)i) != 0)
        {
            switch (func_80045E08(i))
            {
            case 1:
                screen->players[0] = i;
                break;
            case 3:
                screen->players[1] = i;
                break;
            case 2:
                screen->players[2] = i;
                break;
            case 4:
                screen->players[3] = i;
                break;
            }
        }
    }
    screen->kids[0].power = 0.0f;
    screen->kids[1].power = 0.0f;
    screen->kids[2].power = 0.0f;
    screen->kids[3].power = 0.0f;
    screen->kids[0].angle = 0.7853982f;
    screen->kids[1].angle = 2.3561945f;
    screen->kids[2].angle = 3.9269907f;
    screen->kids[3].angle = 5.497787f;
    screen->kids[0].landings = NULL;
    screen->kids[0].launched = 1;
    screen->kids[0].pressed = 0;
    screen->kids[0].meter.charging = 0;
    screen->kids[0].meter.direction = 1;
    screen->kids[0].meter.bounces = 0;
    screen->kids[0].points = 0;
    screen->kids[1].landings = NULL;
    screen->kids[1].launched = 1;
    screen->kids[1].pressed = 0;
    screen->kids[1].meter.charging = 0;
    screen->kids[1].meter.direction = 1;
    screen->kids[1].meter.bounces = 0;
    screen->kids[1].points = 0;
    screen->kids[2].landings = NULL;
    screen->kids[2].launched = 1;
    screen->kids[2].pressed = 0;
    screen->kids[2].meter.charging = 0;
    screen->kids[2].meter.direction = 1;
    screen->kids[2].meter.bounces = 0;
    screen->kids[2].points = 0;
    screen->kids[3].landings = NULL;
    screen->kids[3].launched = 1;
    screen->kids[3].pressed = 0;
    screen->kids[3].meter.charging = 0;
    screen->kids[3].meter.direction = 1;
    screen->kids[3].meter.bounces = 0;
    screen->kids[3].points = 0;
    screen->timeNode = func_80071748(root, 91);
    screen->timeNode->text = screen->timeText;
    screen->gettingReady = 1;
    D_800C8F7C = 0;
    D_800C8F78 = 10;
    screen->timeLeft = 3000.0f;
    func_800C7F70(screen, root);
    return 0;
}

void func_800C0838(u8 player, u32 button)
{
    FrogtossScreen *screen = D_800C8F80;
    u16 i;

    if (button == 9)
    {
        for (i = 0; i < 4; i++)
        {
            if (screen->players[i] == player)
            {
                screen->kids[i].pressed = 1;
            }
        }
    }
}

/* Update the game */
s32 func_800C08AC(Node *root, s32 type, s32 time)
{
    FrogtossScreen *screen = D_800C8F80;
    f32 ticks = time;

    func_800C8234(screen);
    func_800C7C44(screen);
    if (D_800C8F78 > 0)
    {
        D_800C8F78--;
        if (D_800C8F78 <= 0)
        {
            func_80071584(screen->root, 1);
        }
        return 0;
    }
    if (func_800C3F4C(screen, ticks) == 1 && D_800C8F7C == 0 && func_800C82C0(screen) == 0)
    {
        D_800C8F7C = 1;
        func_800C7B74(screen);
        func_800C4960(screen);
        func_800C42E4(screen);
        func_80011848(&screen->resultsTimer, 1500.0f);
        func_80076FB4();
        func_800760B4(3);
    }
    func_800420E4(ticks);
    return 0;
}

/* The results take the screen, so it stays */
s32 func_800C09C4(void)
{
    return 0;
}

/* Create the results */
s32 func_800C09CC(Node *root)
{
    func_800C2B3C(D_800C8F80, root);
    return 0;
}

/* Update the results */
s32 func_800C09F8(Node *root, s32 type, s32 time)
{
    FrogtossScreen *screen = D_800C8F80;
    f32 ticks = time;

    func_800C8234(screen);
    func_800C7C44(screen);
    if (func_800C4E74(screen, ticks) == 1 && func_800C7C38(screen) == 1)
    {
        func_800C7CC0(screen);
        func_80042008();
        return 0;
    }
    func_800420E4(ticks);
    return 0;
}

/* Destroy the game */
s32 func_800C0AA0(void)
{
    func_800C0E10(D_800C8F80);
    func_80059B40(D_800C8F80);
    D_800C8F80 = NULL;
    return 0;
}
/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0AE0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C8B68[i].func != NULL; i++)
    {
        if (D_800C8B68[i].type == type &&
            (D_800C8B68[i].id == event->id || D_800C8B68[i].id == ANY_ID))
        {
            return D_800C8B68[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C0B7C(s32 which)
{
    switch (which)
    {
    case 1:
    case 3:
        return func_800C0AE0;
    }
    return NULL;
}
