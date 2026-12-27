#include "asteroid/asteroid.h"

EventHandler D_800CBA54[] =
{
    { 0xE07, 1, (EventFunc)func_800CAD70 },
    { 0xE08, 1, (EventFunc)func_800CB438 },
    { 0xE03, 1, (EventFunc)func_800CB8AC },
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

/* Start the minigame */
s32 func_800CAD70(Node *root)
{
    Anim anim;
    char pad[STACK_PAD(anim)];
    Anim start;
    char pad1[STACK_PAD(start)];
    s16 frames[1];
    AsteroidScreen *screen;
    Node *node;
    s16 i;

    frames[0] = 0;
    start.frameCount = 1;
    start.speed = 0.0f;
    start.frames = frames;
    start.next = NULL;
    anim = start;
    D_800CBB98 = func_80059CE0(sizeof(AsteroidScreen), "", 0);
    func_8005B888(D_800CBB98, 0, sizeof(AsteroidScreen));
    screen = D_800CBB98;
    node = func_80071748(root, 11);
    screen->unk7080 = node;
    func_80071584(node, 0);
    node = func_80071748(root, 13);
    screen->unk7084 = node;
    func_80071584(node, 0);
    node = func_80071748(root, 22);
    screen->unk7088 = node;
    func_80071584(node, 0);
    screen->started = 0;
    func_80042044();
    func_80043DE4(func_800CB64C);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_8001572C(func_800421C0());
    func_800C04B4(screen);
    func_800C0BC8(screen);
    func_800C11DC(screen);
    func_800CA5F8(screen, func_80071748(root, 14));
    func_800CA8A8(screen, func_80071748(root, 23));
    func_800CA8D0(screen, func_80071748(root, 7));
    func_800CA8D8(screen, func_80071748(root, 9));
    func_800CA6B4(screen, func_80071748(root, 10));
    func_800CA8E0(screen, func_80071748(root, 15));
    func_800CA930(screen, func_80071748(root, 16));
    func_800CA980(screen, func_80071748(root, 17));
    func_800CA9D0(screen, func_80071748(root, 18), 0);
    func_800CA9D0(screen, func_80071748(root, 27), 1);
    func_800C6F48(screen, func_80071748(root, 32), 0);
    func_800CAA24(screen, func_80071748(root, 34));
    func_800CA908(screen, func_80071748(root, 24));
    func_800CA958(screen, func_80071748(root, 25));
    func_800CA9A8(screen, func_80071748(root, 26));
    screen->unk7060 = func_80071748(root, 19);
    func_8005BD0C(screen->unk7060->text, "0");
    screen->unk7064 = func_80071748(root, 28);
    func_8005BD0C(screen->unk7064->text, "0");
    screen->unk7068 = func_80071748(root, 20);
    func_8005BD0C(screen->unk7068->text, "0");
    screen->unk706C = func_80071748(root, 29);
    func_8005BD0C(screen->unk706C->text, "0");
    screen->unk7070 = func_80071748(root, 21);
    func_8005BD0C(screen->unk7070->text, "0");
    screen->unk7074 = func_80071748(root, 30);
    func_8005BD0C(screen->unk7074->text, "0");
    if (D_800CB9A4 > 1)
    {
        func_800C6F48(screen, func_80071748(root, 31), 1);
    }
    else
    {
        node = func_80071748(root, 8);
        func_800CAADC(func_80071748(root, 9), node);
    }
    node = func_80071748(root, 33);
    node->layer = 10000;
    func_800C46D0(screen, node);
    func_800CA7FC(screen, 3, 3, 0.0f, 0.0f);
    func_800CA7FC(screen, 0, 1, 0.0f, 0.0f);
    if (D_800CB9A4 > 1)
    {
        func_800CA7FC(screen, 1, 1, 0.0f, 0.0f);
    }
    func_80010098(&screen->cornerFrames, 0, 3, 1);
    node = func_80071748(root, 3);
    func_800118B4(&screen->corners[0], &screen->cornerFrames, NULL, -1);
    func_80013044(&screen->corners[0], node);
    func_80012FA4(&screen->corners[0], 4, 1);
    func_800130D0(&screen->corners[0]);
    func_80013528(&screen->corners[0], 2, 0);
    func_80013220(&screen->corners[0], &anim, 1);
    func_80012FD4(&screen->corners[0], 0, 0.0f);
    node = func_80071748(root, 4);
    func_800118B4(&screen->corners[1], &screen->cornerFrames, NULL, -1);
    func_80013044(&screen->corners[1], node);
    func_80012FA4(&screen->corners[1], 4, 1);
    func_800130D0(&screen->corners[1]);
    func_80013528(&screen->corners[1], 2, 0);
    func_80013220(&screen->corners[1], &anim, 1);
    func_80012FD4(&screen->corners[1], 0, 0.0f);
    node = func_80071748(root, 5);
    func_800118B4(&screen->corners[2], &screen->cornerFrames, NULL, -1);
    func_80013044(&screen->corners[2], node);
    func_80012FA4(&screen->corners[2], 4, 1);
    func_800130D0(&screen->corners[2]);
    func_80013528(&screen->corners[2], 2, 0);
    func_80013220(&screen->corners[2], &anim, 1);
    func_80012FD4(&screen->corners[2], 0, 0.0f);
    node = func_80071748(root, 6);
    func_800118B4(&screen->corners[3], &screen->cornerFrames, NULL, -1);
    func_80013044(&screen->corners[3], node);
    func_80012FA4(&screen->corners[3], 4, 1);
    func_800130D0(&screen->corners[3]);
    func_80013528(&screen->corners[3], 2, 0);
    func_80013220(&screen->corners[3], &anim, 1);
    func_80012FD4(&screen->corners[3], 0, 0.0f);
    for (i = 0; i < 4; i++)
    {
        screen->corners[i].scaleX = 1.05f;
        screen->corners[i].scaleY = 1.05f;
    }
    return 0;
}

/* Update the minigame */
s32 func_800CB438(Event *event, s32 type, s32 time)
{
    AsteroidScreen *screen = D_800CBB98;
    f32 ticks = time;
    s16 i;

    if (screen->started != 0)
    {
        func_800420E4(ticks);
        func_800CABD4(screen, ticks);
        func_800C0F3C(screen, ticks);
        func_800CA678(screen, ticks);
        func_800CAB74(screen, ticks);
        func_800C7F5C(screen, ticks);
        func_800CA6BC(screen);
        func_800CA620(screen);
        func_800C8EF0(screen, ticks);
        func_800C9368(screen);
        if (screen->results == 0)
        {
            func_800C982C(screen, ticks);
            func_800C9C08(screen, ticks);
            func_800C8A04(screen, ticks);
            func_800C7534(screen, ticks);
        }
        func_800CA00C(screen);
        func_800C7350(screen, ticks);
        func_800C9580(screen);
        func_800CAB10(screen, ticks);
        func_800C96F4(screen);
        func_800CACA0(screen);
        for (i = 0; i < D_800CB9A4; i++)
        {
            if (screen->alive[i] == 0)
            {
                if (screen->thrustSounds[i] != -1)
                {
                    func_8001B8FC(screen->thrustSounds[i]);
                }
                func_8001BA64(screen->unk80);
                if (i == 0)
                {
                    func_8001BA64(screen->unk98);
                    func_8001BA64(screen->unk5C);
                }
                else
                {
                    func_8001BA64(screen->unkB4);
                    func_8001BA64(screen->unk7E);
                }
            }
        }
        func_800CA234(screen);
    }
    else
    {
        screen->started = 1;
    }
    return 0;
}

/* Handle the buttons of a player */
void func_800CB64C(u8 player, u32 button)
{
    s16 index[4];
    char pad[STACK_PAD(index)];
    AsteroidScreen *screen = D_800CBB98;
    s16 count;
    s16 i;

    if (func_80045EBC(player) == 0)
    {
        return;
    }
    count = 0;
    for (i = 0; i < 4; i++)
    {
        index[i] = count;
        if (func_80045EBC(i) != 0)
        {
            count++;
        }
    }
    if (func_800CA558(screen) == 0)
    {
        return;
    }
    switch (button)
    {
    case 4:
        screen->left[index[player]] = -1.0f;
        break;
    case 6:
        screen->right[index[player]] = 1.0f;
        break;
    case 9:
        screen->fire[index[player]] = 1;
        if (screen->results != 0)
        {
            screen->countDelay = 20.0f;
        }
        break;
    case 11:
        screen->thrust[index[player]] = 1.0f;
        if (screen->results != 0)
        {
            screen->countDelay = 20.0f;
        }
        break;
    case 5:
        screen->left[index[player]] = 0.0f;
        break;
    case 7:
        screen->right[index[player]] = 0.0f;
        break;
    case 8:
        screen->fire[index[player]] = 0;
        if (screen->results != 0 && screen->thrust[index[player]] == 0.0f)
        {
            screen->countDelay = 125.0f;
        }
        break;
    case 10:
        screen->thrust[index[player]] = 0.0f;
        if (screen->results != 0 && screen->fire[index[player]] == 0)
        {
            screen->countDelay = 125.0f;
        }
        break;
    }
}

/* End the minigame */
s32 func_800CB8AC(void)
{
    func_800C10D4(D_800CBB98);
    func_80059B40(D_800CBB98);
    D_800CBB98 = NULL;
    return 0;
}

/* Pass an event to its function */
s32 func_800CB8EC(Event *event, s32 type, s32 a, s32 b, s32 c)
{
    s32 i;

    for (i = 0; D_800CBA54[i].func != NULL; i++)
    {
        if (D_800CBA54[i].type == type && (D_800CBA54[i].id == event->id || D_800CBA54[i].id == ANY_ID))
        {
            return D_800CBA54[i].func(event, type, a, b, c);
        }
    }
    return 0;
}

/* Find the event function of a scene */
EventFunc func_800CB988(s32 scene)
{
    switch (scene)
    {
    case 1:
        return func_800CB8EC;
    default:
        return NULL;
    }
}
