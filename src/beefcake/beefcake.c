#include "beefcake/beefcake.h"
#include "slus_009.97/maths.h"

EventHandler D_800C59BC[] =
{
    { 0xE07, 6, (EventFunc)func_800C04B4 },
    { 0xE03, 6, (EventFunc)func_800C0D30 },
    { 0xE08, 6, (EventFunc)func_800C0848 },
    { 0x7, 6, (EventFunc)func_80042A30 },
    { 0x8, 6, (EventFunc)func_80042A30 },
    { 0x5, 6, (EventFunc)func_80042CD8 },
    { 0x6, 6, (EventFunc)func_80042CD8 },
    { 0xC, 6, (EventFunc)func_800437F8 },
    { 0xE, 6, (EventFunc)func_800431F0 },
    { 0x9, 6, (EventFunc)func_800430C4 },
    { 0xB, 6, (EventFunc)func_80042F60 },
    { 0xE07, 7, (EventFunc)func_800C0D90 },
    { 0xE03, 7, (EventFunc)func_800C0EA8 },
    { 0xE08, 7, (EventFunc)func_800C0F00 },
    { 0, 0, NULL },
};

s16 D_800C5A70[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
s16 D_800C5A84[] = { 9, 8, 7, 6, 5, 4, 3, 2, 1, 0 };

Anim D_800C5A98 = { 10, 100.0f, D_800C5A70, NULL };
Anim D_800C5AA8 = { 10, 100.0f, D_800C5A84, NULL };
Anim D_800C5AB8 = { 10, 33.0f, D_800C5A70, NULL };
Anim D_800C5AC8 = { 10, 33.0f, D_800C5A84, NULL };

s16 D_800C5AD8[] = { 0, 1, 3, 2 };
s16 D_800C5AE0[] = { 3 };

Anim D_800C5AE4 = { 4, 75.0f, D_800C5AD8, NULL };
Anim D_800C5AF4 = { 1, 0.0f, D_800C5AE0, NULL };

s16 D_800C5B04[] = { 0 };
s16 D_800C5B08[] = { 1 };

Anim D_800C5B0C = { 1, 33.0f, D_800C5B04, NULL };
Anim D_800C5B1C = { 1, 33.0f, D_800C5B08, NULL };

s16 D_800C5B2C[] = { 0 };
s16 D_800C5B30[] = { 1 };

Anim D_800C5B34 = { 1, 33.0f, D_800C5B2C, NULL };
Anim D_800C5B44 = { 1, 33.0f, D_800C5B30, NULL };

s16 D_800C5B54[] = { 0 };
s16 D_800C5B58[] = { 0, 1, 1, 1, 1, 1, 1, 1, 1, 0 };
s16 D_800C5B6C[] = { 0, 1, 1, 1, 1, 0 };

Anim D_800C5B78 = { 1, 17.0f, D_800C5B54, NULL };
Anim D_800C5B88 = { 10, 33.0f, D_800C5B58, &D_800C5B78 };
Anim D_800C5B98 = { 6, 33.0f, D_800C5B6C, &D_800C5B78 };

s16 D_800C5BA8[] = { 0 };
s16 D_800C5BAC[] = { 1, 2 };
s16 D_800C5BB0[] = { 2, 1 };
s16 D_800C5BB4[] = { 3 };
s16 D_800C5BB8[] = { 4, 5 };
s16 D_800C5BBC[] = { 5, 4 };
s16 D_800C5BC0[] = { 6 };
s16 D_800C5BC4[] = { 7, 8 };
s16 D_800C5BC8[] = { 8, 7 };
s16 D_800C5BCC[] = { 9 };
s16 D_800C5BD0[] = { 10, 11 };
s16 D_800C5BD4[] = { 11, 10 };

Anim D_800C5BD8 = { 1, 33.0f, D_800C5BA8, NULL };
Anim D_800C5BE8 = { 2, 33.0f, D_800C5BAC, NULL };
Anim D_800C5BF8 = { 2, 33.0f, D_800C5BB0, NULL };
Anim D_800C5C08 = { 1, 33.0f, D_800C5BB4, NULL };
Anim D_800C5C18 = { 2, 50.0f, D_800C5BB8, NULL };
Anim D_800C5C28 = { 2, 50.0f, D_800C5BBC, NULL };
Anim D_800C5C38 = { 1, 33.0f, D_800C5BC0, NULL };
Anim D_800C5C48 = { 2, 67.0f, D_800C5BC4, NULL };
Anim D_800C5C58 = { 2, 67.0f, D_800C5BC8, NULL };
Anim D_800C5C68 = { 1, 33.0f, D_800C5BCC, NULL };
Anim D_800C5C78 = { 2, 83.0f, D_800C5BD0, NULL };
Anim D_800C5C88 = { 2, 83.0f, D_800C5BD4, NULL };

s16 D_800C5C98[] = { 0 };
s16 D_800C5C9C[] =
{
    0, 1, 1, 1, 1, 1, 0, 0, 0, 0, 1, 1,
    1, 0, 0,
};
s16 D_800C5CBC[] = { 2, 3, 4, 3, 4, 3, 4 };
s16 D_800C5CCC[] = { 5 };
s16 D_800C5CD0[] = { 6 };

Anim D_800C5CD4 = { 1, 33.0f, D_800C5C98, NULL };
Anim D_800C5CE4 = { 15, 200.0f, D_800C5C9C, NULL };
Anim D_800C5CF4 = { 7, 100.0f, D_800C5CBC, &D_800C5CE4 };
Anim D_800C5D04 = { 1, 834.0f, D_800C5CCC, &D_800C5CE4 };
Anim D_800C5D14 = { 1, 1000.0f, D_800C5CD0, &D_800C5CE4 };
Anim D_800C5D24 = { 1, 834.0f, D_800C5CCC, &D_800C5CD4 };
Anim D_800C5D34 = { 1, 1000.0f, D_800C5CD0, &D_800C5CD4 };

s16 D_800C5D44[] = { 3 };
s16 D_800C5D48[] = { 0, 1, 2, 4, 5, 7, 6, 7, 5 };
s16 D_800C5D5C[] = { 0, 1, 2 };

Anim D_800C5D64 = { 1, 100.0f, D_800C5D44, NULL };
Anim D_800C5D74 = { 9, 100.0f, D_800C5D48, NULL };
Anim D_800C5D84 = { 3, 300.0f, D_800C5D5C, NULL };

Throw D_800C5D94[] =
{
    { 2, 2, 0 },
    { 7, 2, 2 },
    { 5, 2, 0 },
    { -1, -1, -1 },
};
Throw D_800C5DAC[] =
{
    { 10, 3, 1 },
    { -1, -1, -1 },
};
Throw D_800C5DB8[] =
{
    { 8, 2, 2 },
    { 5, 2, 0 },
    { 5, 2, 0 },
    { 5, 2, 2 },
    { 5, 2, 0 },
    { 5, 2, 0 },
    { 5, 2, 2 },
    { 5, 2, 0 },
    { 5, 2, 1 },
    { -1, -1, -1 },
};
Throw D_800C5DF4[] =
{
    { 7, 2, 2 },
    { 5, 0, 0 },
    { 6, 3, 2 },
    { 5, 3, 0 },
    { -1, -1, -1 },
};

Wave D_800C5E14 = { { 2200, 2200 }, { 2200, 2200 }, { D_800C5D94, NULL } };
Wave D_800C5E2C = { { 2200, 4500 }, { 2000, 2200 }, { D_800C5D94, D_800C5DAC } };
Wave D_800C5E44 = { { 2200, 3500 }, { 2000, 2200 }, { D_800C5DB8, NULL } };
Wave D_800C5E5C = { { 2200, 3500 }, { 1800, 2200 }, { D_800C5DF4, NULL } };
Wave D_800C5E74 = { { 2200, 3500 }, { 2000, 2200 }, { D_800C5DB8, NULL } };

Wave *D_800C5E8C[] = { &D_800C5E14, &D_800C5E2C, &D_800C5E44, &D_800C5E5C, &D_800C5E74, NULL };

s16 D_800C6040; /* updates to skip at the start */
Box D_800C6048[12]; /* mouth and belly of each size of the chef */
Box D_800C6108; /* of a can */
Box D_800C6118[12]; /* where the head goes in each image of the chef */
BeefcakeScreen *D_800C61D8;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Create the game */
s32 func_800C04B4(Node *root)
{
    BeefcakeScreen *screen;
    Node *stage;

    D_800C61D8 = Alloc(sizeof(BeefcakeScreen));
    func_8005B888(D_800C61D8, 0, sizeof(BeefcakeScreen));
    screen = D_800C61D8;
    D_800C6040 = 2;
    func_80042044();
    func_80043DE4(func_800C0C6C);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C1034(screen);
    func_800C14C0(screen);
    func_800C4F2C(screen, root);
    func_800C1FFC(screen);
    func_800C1CFC(screen);
    func_800C4824(screen, func_80071748(root, 58));
    func_800C4E74(screen, func_80071748(root, 59));
    screen->leftText = func_80071748(root, 60);
    func_800C482C(screen, func_80071748(root, 47));
    func_800C48C4(screen, func_80071748(root, 48));
    func_800C3D08(screen, root);
    func_800C5624(screen, func_80071748(root, 57));
    func_800118B4(&screen->throwerA, screen->throwerAFrames, NULL, -1);
    func_800118B4(&screen->throwerB, screen->throwerBFrames, NULL, -1);
    func_80013044(&screen->throwerA, func_80071748(root, 51));
    func_800130D0(&screen->throwerA);
    func_80013528(&screen->throwerA, 2, 0);
    func_80013044(&screen->throwerB, func_80071748(root, 52));
    func_800130D0(&screen->throwerB);
    func_80013528(&screen->throwerB, 2, 0);
    func_800118B4(&screen->unk2094, &screen->unk2A60[0], NULL, -1);
    func_800118B4(&screen->unk2158, &screen->unk2A60[1], NULL, -1);
    func_80013044(&screen->unk2094, func_80071748(root, 49));
    func_800130D0(&screen->unk2094);
    func_80013528(&screen->unk2094, 2, 0);
    func_80012FA4(&screen->unk2094, 4, 1);
    func_80013044(&screen->unk2158, func_80071748(root, 50));
    func_800130D0(&screen->unk2158);
    func_80013528(&screen->unk2158, 2, 0);
    func_80012FA4(&screen->unk2158, 4, 1);
    func_800118B4(&screen->unk221C, &screen->unk2A98, NULL, -1);
    func_80013044(&screen->unk221C, func_80071748(root, 46));
    func_800130D0(&screen->unk221C);
    func_80013528(&screen->unk221C, 2, 0);
    func_80012FA4(&screen->unk221C, 4, 1);
    stage = func_80071748(root, 53);
    stage->layer = 10000;
    func_800C494C(screen, stage, screen->cans, screen->canFrames, 10);
    func_800C494C(screen, stage, screen->specials, screen->specialFrames, 10);
    func_800C494C(screen, stage, screen->bads, screen->badFrames, 10);
    func_800C4020(screen, stage);
    func_800C478C(screen);
    func_800C4A48(screen);
    screen->volume = 1.0f;
    return 0;
}

/* Update the game */
s32 func_800C0848(Node *root, s32 type, s32 ticks)
{
    BeefcakeScreen *screen = D_800C61D8;
    s16 i;
    s16 j;

    if (screen->results)
    {
        return 0;
    }
    func_8001019C(screen->chefFrames, 12);
    func_8001019C(screen->headFrames, 7);
    func_8001019C(screen->canFrames, 10);
    func_8001019C(screen->specialFrames, 10);
    func_8001019C(screen->badFrames, 10);
    func_8001019C(screen->splashFrames, 2);
    func_8001019C(screen->throwerAFrames, 2);
    func_8001019C(screen->throwerBFrames, 2);
    func_8001019C(screen->unk2A60, 2);
    if (D_800C6040 > 0)
    {
        D_800C6040--;
        return 0;
    }
    func_800C4BE4(screen, ticks);
    func_800420E4(ticks);
    func_800C22B0(screen, ticks);
    func_800C5544(screen, ticks);
    func_800C5464(screen, ticks);
    func_800C56D0(screen, ticks);
    func_800C4BF8(screen);
    if (func_800C4FA8(screen, ticks) && !func_800C4F14(screen) && func_800C38B4(screen, ticks))
    {
        func_800C4E98(screen);
    }
    if (!func_800C4BD8(screen))
    {
        screen->left = 0.0f;
        screen->right = 0.0f;
        screen->up = 0.0f;
        screen->down = 0.0f;
    }
    screen->chef.speedLeft = screen->left * screen->speed * func_80041FF0();
    screen->chef.speedRight = screen->right * screen->speed * func_80041FF0();
    screen->chef.speedUp = screen->up * screen->speed * func_80041FF0();
    screen->chef.speedDown = screen->down * screen->speed * func_80041FF0();
    func_800C2658(screen);
    for (i = 0; i < 10; i++)
    {
        func_80012FD4(&screen->cans[i], 0, ticks);
    }
    for (i = 0; i < 10; i++)
    {
        func_80012FD4(&screen->specials[i], 0, ticks);
    }
    for (i = 0; i < 10; i++)
    {
        func_80012FD4(&screen->bads[i], 0, ticks);
    }
    for (j = 0; j < 4; j++)
    {
        func_80012FD4(&screen->splashes[j], 0, ticks);
    }
    func_80012FD4(&screen->throwerA, 1, ticks);
    func_80012FD4(&screen->throwerB, 1, ticks);
    func_80012FD4(&screen->unk2094, 0, ticks);
    func_80012FD4(&screen->unk2158, 0, ticks);
    func_80012FD4(&screen->unk221C, 0, ticks);
    func_800C4CA8(screen);
    func_800C5868(screen);
    func_800C4DD8(screen);
    func_800C5920(screen);
    func_800C42A0(screen);
    if (func_800C4F14(screen))
    {
        func_800C39D4(screen, root, ticks);
    }
    return 0;
}

void func_800C0C6C(u8 player, u32 button)
{
    BeefcakeScreen *screen = D_800C61D8;

    if (player == func_80045F64(0))
    {
        switch (button)
        {
        case 0:
        case 1:
        case 2:
        case 3:
            break;
        case 4:
            screen->right = 0.0f;
            screen->pressedLeft = 1;
            screen->pressedRight = 0;
            screen->left = -1.0f;
            break;
        case 6:
            screen->left = 0.0f;
            screen->pressedRight = 1;
            screen->pressedLeft = 0;
            screen->right = 1.0f;
            break;
        case 5:
            screen->left = 0.0f;
            break;
        case 7:
            screen->right = 0.0f;
            break;
        case 8:
        case 9:
        case 10:
        case 11:
            break;
        }
    }
}

/* Destroy the game, unless the results still need it */
s32 func_800C0D30(void)
{
    BeefcakeScreen *screen = D_800C61D8;

    func_8001BB20();
    func_800C12B8(screen);
    if (!screen->results)
    {
        func_80059B40(D_800C61D8);
        D_800C61D8 = NULL;
    }
    return 0;
}

/* Create the last scene */
s32 func_800C0D90(Node *root)
{
    BeefcakeScreen *screen = D_800C61D8;
    Anim anim;
    char pad[STACK_PAD(anim)];
    Anim start;
    char pad1[STACK_PAD(start)];
    s16 frames[1];
    Node *node;

    frames[0] = 0;
    start.frameCount = 1;
    start.speed = 33.0f;
    start.frames = frames;
    start.next = NULL;
    anim = start;
    func_800C4408(root, screen);
    func_80010098(&screen->sceneFrame, 0, 3, 1);
    node = func_80071748(root, 74);
    func_800118B4(&screen->scene, &screen->sceneFrame, NULL, -1);
    func_80013044(&screen->scene, node);
    func_80012FA4(&screen->scene, 4, 1);
    func_800130D0(&screen->scene);
    func_80013528(&screen->scene, 2, 0);
    func_80013220(&screen->scene, &anim, 1);
    func_80012FD4(&screen->scene, 0, 0.0f);
    screen->sceneReady = 0;
    screen->sceneUpdates = 0;
    return 0;
}

/* Destroy the last scene */
s32 func_800C0EA8(void)
{
    BeefcakeScreen *screen = D_800C61D8;

    func_800C599C(screen);
    if (screen->results)
    {
        func_80059B40(D_800C61D8);
        D_800C61D8 = NULL;
    }
    return 0;
}

/* Update the last scene */
s32 func_800C0F00(Event *event, s32 type, s32 time)
{
    BeefcakeScreen *screen = D_800C61D8;
    f32 ticks = time;

    if (!screen->sceneReady)
    {
        screen->sceneUpdates++;
        if (screen->sceneUpdates == 10)
        {
            screen->sceneReady = 1;
        }
    }
    else
    {
        func_800C4660(screen, ticks);
    }
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0F74(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C59BC[i].func != NULL; i++)
    {
        if (D_800C59BC[i].type == type &&
            (D_800C59BC[i].id == event->id || D_800C59BC[i].id == ANY_ID))
        {
            return D_800C59BC[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C1010(s32 which)
{
    switch (which)
    {
    case 6:
    case 7:
        return func_800C0F74;
    }
    return NULL;
}

/* Load the sounds, and start the counters */
void func_800C1034(BeefcakeScreen *screen)
{
    screen->left = 0.0f;
    screen->right = 0.0f;
    screen->up = 0.0f;
    screen->down = 0.0f;
    screen->voice = -1;
    screen->results = 0;
    screen->countdown = 0;
    screen->cansLeft = 29;
    screen->pressedRight = 0;
    screen->pressedLeft = 0;
    screen->direction = 0;
    screen->musicStarted = 0;
    screen->greeted = 0;
    screen->unk2AEC = 0;
    screen->time = 0;
    screen->waveCount = func_800C524C(screen);
    func_800C50B8(screen, 0);
    screen->eaten = 0;
    screen->cansEaten = 0;
    screen->specialsEaten = 0;
    screen->badsEaten = 0;
    screen->bounces = 0;
    screen->bonus = 0;
    screen->playing = 1;
    screen->pause = 2000;
    screen->finished = 0;
    func_80045D4C(func_80045F64(0), 1);
    screen->badSounds[0] = func_8001B7D4(31);
    screen->badSounds[1] = func_8001B7D4(32);
    screen->badSounds[2] = func_8001B7D4(33);
    screen->badSounds[3] = func_8001B7D4(34);
    screen->badSounds[4] = func_8001B7D4(35);
    screen->badSounds[5] = func_8001B7D4(36);
    screen->badSounds[6] = func_8001B7D4(37);
    screen->badSounds[7] = func_8001B7D4(38);
    screen->badSounds[8] = func_8001B7D4(39);
    screen->badSounds[9] = func_8001B7D4(40);
    screen->badSounds[10] = func_8001B7D4(41);
    screen->greetingSound = func_8001B7D4(2);
    screen->sound30 = func_8001B7D4(4);
    screen->sound32 = func_8001B7D4(5);
    screen->sound34 = func_8001B7D4(6);
    screen->sound36 = func_8001B7D4(7);
    screen->sound38 = func_8001B7D4(8);
    screen->sound3A = func_8001B7D4(9);
    screen->sound3C = func_8001B7D4(10);
    screen->sound3E = func_8001B7D4(11);
    screen->sound40 = func_8001B7D4(12);
    screen->sound42 = func_8001B7D4(13);
    screen->sound48 = func_8001B7D4(16);
    screen->sound4A = func_8001B7D4(17);
    screen->sound4C = func_8001B7D4(18);
    screen->sound4E = func_8001B7D4(19);
    screen->sound50 = func_8001B7D4(20);
    screen->sound52 = func_8001B7D4(21);
    screen->sound54 = func_8001B7D4(22);
    screen->sound56 = func_8001B7D4(23);
    screen->countSounds[0] = func_8001B7D4(24);
    screen->countSounds[1] = func_8001B7D4(25);
    screen->countSounds[2] = func_8001B7D4(26);
    screen->countSounds[3] = func_8001B7D4(27);
    screen->countSounds[4] = func_8001B7D4(28);
    screen->countSounds[5] = func_8001B7D4(29);
    screen->countSounds[6] = func_8001B7D4(30);
    screen->lastSize = 0;
    func_8001BAB4(14);
}

/* Release the pictures */
void func_800C12B8(BeefcakeScreen *screen)
{
    u16 i;

    for (i = 0; i < 10; i++)
    {
        func_8001015C(&screen->canFrames[i]);
        func_8001015C(&screen->specialFrames[i]);
        func_8001015C(&screen->badFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->splashFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->throwerAFrames[i]);
        func_8001015C(&screen->throwerBFrames[i]);
    }
    for (i = 0; i < 12; i++)
    {
        func_8001015C(&screen->chefFrames[i]);
    }
    for (i = 0; i < 7; i++)
    {
        func_8001015C(&screen->headFrames[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&screen->coachFrames[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->mouthFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->bonusFrames[i]);
    }
    func_8001015C(&screen->unk2A60[0]);
    func_8001015C(&screen->unk2A60[1]);
    func_8001015C(&screen->unk2A98);
}

/* Load the pictures */
void func_800C14C0(BeefcakeScreen *screen)
{
    func_80010098(&screen->canFrames[0], 62, 3, 1);
    func_80010098(&screen->canFrames[1], 63, 3, 1);
    func_80010098(&screen->canFrames[2], 77, 3, 1);
    func_80010098(&screen->canFrames[3], 56, 3, 1);
    func_80010098(&screen->canFrames[4], 55, 3, 1);
    func_80010098(&screen->canFrames[5], 59, 3, 1);
    func_80010098(&screen->canFrames[6], 58, 3, 1);
    func_80010098(&screen->canFrames[7], 79, 3, 1);
    func_80010098(&screen->canFrames[8], 52, 3, 1);
    func_80010098(&screen->canFrames[9], 61, 3, 1);
    func_80010098(&screen->specialFrames[0], 57, 3, 1);
    func_80010098(&screen->specialFrames[1], 54, 3, 1);
    func_80010098(&screen->specialFrames[2], 53, 3, 1);
    func_80010098(&screen->specialFrames[3], 37, 3, 1);
    func_80010098(&screen->specialFrames[4], 43, 3, 1);
    func_80010098(&screen->specialFrames[5], 45, 3, 1);
    func_80010098(&screen->specialFrames[6], 38, 3, 1);
    func_80010098(&screen->specialFrames[7], 39, 3, 1);
    func_80010098(&screen->specialFrames[8], 40, 3, 1);
    func_80010098(&screen->specialFrames[9], 41, 3, 1);
    func_80010098(&screen->badFrames[0], 51, 3, 1);
    func_80010098(&screen->badFrames[1], 50, 3, 1);
    func_80010098(&screen->badFrames[2], 49, 3, 1);
    func_80010098(&screen->badFrames[3], 48, 3, 1);
    func_80010098(&screen->badFrames[4], 47, 3, 1);
    func_80010098(&screen->badFrames[5], 46, 3, 1);
    func_80010098(&screen->badFrames[6], 42, 3, 1);
    func_80010098(&screen->badFrames[7], 78, 3, 1);
    func_80010098(&screen->badFrames[8], 60, 3, 1);
    func_80010098(&screen->badFrames[9], 44, 3, 1);
    func_80010098(&screen->splashFrames[0], 12, 3, 1);
    func_80010098(&screen->splashFrames[1], 11, 3, 1);
    func_80010098(&screen->unk2A98, 1, 3, 1);
    func_80010098(&screen->unk2A60[0], 14, 3, 1);
    func_80010098(&screen->unk2A60[1], 13, 3, 1);
    func_80010098(&screen->throwerAFrames[0], 66, 3, 0);
    func_80010098(&screen->throwerAFrames[1], 65, 3, 0);
    func_80010098(&screen->throwerBFrames[0], 64, 3, 0);
    func_80010098(&screen->throwerBFrames[1], 67, 3, 0);
    func_80010098(&screen->chefFrames[0], 26, 3, 1);
    func_80010098(&screen->chefFrames[1], 25, 3, 1);
    func_80010098(&screen->chefFrames[2], 27, 3, 1);
    func_80010098(&screen->chefFrames[3], 22, 3, 1);
    func_80010098(&screen->chefFrames[4], 21, 3, 1);
    func_80010098(&screen->chefFrames[5], 20, 3, 1);
    func_80010098(&screen->chefFrames[6], 15, 3, 1);
    func_80010098(&screen->chefFrames[7], 17, 3, 1);
    func_80010098(&screen->chefFrames[8], 16, 3, 1);
    func_80010098(&screen->chefFrames[9], 4, 3, 1);
    func_80010098(&screen->chefFrames[10], 3, 3, 1);
    func_80010098(&screen->chefFrames[11], 5, 3, 1);
    func_80010098(&screen->headFrames[0], 31, 3, 0);
    func_80010098(&screen->headFrames[1], 29, 3, 0);
    func_80010098(&screen->headFrames[2], 28, 3, 0);
    func_80010098(&screen->headFrames[3], 32, 3, 0);
    func_80010098(&screen->headFrames[4], 30, 3, 0);
    func_80010098(&screen->headFrames[5], 33, 3, 0);
    func_80010098(&screen->headFrames[6], 34, 3, 0);
    func_80010098(&screen->coachFrames[0], 2, 3, 1);
    func_80010098(&screen->mouthFrames[0], 89, 3, 0);
    func_80010098(&screen->mouthFrames[1], 90, 3, 0);
    func_80010098(&screen->mouthFrames[2], 87, 3, 0);
    func_80010098(&screen->mouthFrames[3], 88, 3, 0);
    func_80010098(&screen->bonusFrames[0], 18, 3, 1);
    func_80010098(&screen->bonusFrames[1], 10, 3, 1);
}

/* Write the results */
void func_800C19F4(BeefcakeScreen *screen, Node *root)
{
    char *names[4] = { "CARTMAN", "STAN", "KYLE", "KENNY" };
    char pad[STACK_PAD(names)];
    s16 images[4][2] = { { 74, 73 }, { 83, 82 }, { 76, 75 }, { 81, 80 } };
    char pad1[STACK_PAD(images)];
    Node *node;

    func_800C4EE4(screen, 0);
    func_8005BD0C(func_80071748(root, 73)->text, "%d", screen->cansEaten);
    func_8005BD0C(func_80071748(root, 68)->text, "%d", screen->cansEaten * 40);
    func_8005BD0C(func_80071748(root, 72)->text, "%d", screen->specialsEaten);
    func_8005BD0C(func_80071748(root, 66)->text, "%d", screen->specialsEaten * 100);
    func_8005BD0C(func_80071748(root, 71)->text, "%d", screen->badsEaten);
    func_8005BD0C(func_80071748(root, 67)->text, "%d", screen->badsEaten * -40);
    func_8005BD0C(func_80071748(root, 69)->text, "%d", screen->bonus);
    node = func_80071748(root, 70);
    func_8005BD0C(node->text, "%d", func_80045C78(func_80045F64(0)));
    func_80071584(func_80071748(root, 65), screen->counted >= 19);
    node = func_80071748(root, 62);
    func_8005BD0C(node->text, "%d", func_80045F64(0) + 1);
    node = func_80071748(root, 63);
    func_8005BD0C(node->text, "%s", names[func_80045E08(func_80045F64(0)) - 1]);
    node = func_80071748(root, 64);
    if (func_80045C78(func_80045F64(0)) > 0)
    {
        node->image = images[func_80045E08(func_80045F64(0)) - 1][0];
    }
    else
    {
        node->image = images[func_80045E08(func_80045F64(0)) - 1][1];
    }
    func_80071584(func_80071748(root, 61), 1);
}

/* Get the boxes of the chef's mouth and belly from the sheets */
void func_800C1CFC(BeefcakeScreen *screen)
{
    Node *sheet;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800C6048[0], func_80071748(sheet, 10), func_80071748(sheet, 16));
    func_800114F0(&D_800C6048[1], func_80071748(sheet, 10), func_80071748(sheet, 17));
    func_800114F0(&D_800C6048[2], func_80071748(sheet, 10), func_80071748(sheet, 18));
    func_8007405C(2);
    func_80073FC0(3);
    sheet = func_800744A0(3);
    func_800114F0(&D_800C6048[3], func_80071748(sheet, 19), func_80071748(sheet, 25));
    func_800114F0(&D_800C6048[4], func_80071748(sheet, 19), func_80071748(sheet, 26));
    func_800114F0(&D_800C6048[5], func_80071748(sheet, 19), func_80071748(sheet, 27));
    func_8007405C(3);
    func_80073FC0(4);
    sheet = func_800744A0(4);
    func_800114F0(&D_800C6048[6], func_80071748(sheet, 28), func_80071748(sheet, 34));
    func_800114F0(&D_800C6048[7], func_80071748(sheet, 28), func_80071748(sheet, 35));
    func_800114F0(&D_800C6048[8], func_80071748(sheet, 28), func_80071748(sheet, 36));
    func_8007405C(4);
    func_80073FC0(5);
    sheet = func_800744A0(5);
    func_800114F0(&D_800C6048[9], func_80071748(sheet, 37), func_80071748(sheet, 43));
    func_800114F0(&D_800C6048[10], func_80071748(sheet, 37), func_80071748(sheet, 44));
    func_800114F0(&D_800C6048[11], func_80071748(sheet, 37), func_80071748(sheet, 45));
    func_8007405C(5);
    func_80073FC0(1);
    sheet = func_800744A0(1);
    func_800114F0(&D_800C6108, func_80071748(sheet, 8), func_80071748(sheet, 9));
    func_8007405C(1);
}

/* Get where the head goes from the sheets */
void func_800C1FFC(BeefcakeScreen *screen)
{
    Node *sheet;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800C6118[0], func_80071748(sheet, 10), func_80071748(sheet, 13));
    func_800114F0(&D_800C6118[1], func_80071748(sheet, 11), func_80071748(sheet, 14));
    func_800114F0(&D_800C6118[2], func_80071748(sheet, 12), func_80071748(sheet, 15));
    func_8007405C(2);
    func_80073FC0(3);
    sheet = func_800744A0(3);
    func_800114F0(&D_800C6118[3], func_80071748(sheet, 19), func_80071748(sheet, 22));
    func_800114F0(&D_800C6118[4], func_80071748(sheet, 20), func_80071748(sheet, 23));
    func_800114F0(&D_800C6118[5], func_80071748(sheet, 21), func_80071748(sheet, 24));
    func_8007405C(3);
    func_80073FC0(4);
    sheet = func_800744A0(4);
    func_800114F0(&D_800C6118[6], func_80071748(sheet, 28), func_80071748(sheet, 31));
    func_800114F0(&D_800C6118[7], func_80071748(sheet, 29), func_80071748(sheet, 32));
    func_800114F0(&D_800C6118[8], func_80071748(sheet, 30), func_80071748(sheet, 33));
    func_8007405C(4);
    func_80073FC0(5);
    sheet = func_800744A0(5);
    func_800114F0(&D_800C6118[9], func_80071748(sheet, 37), func_80071748(sheet, 40));
    func_800114F0(&D_800C6118[10], func_80071748(sheet, 38), func_80071748(sheet, 41));
    func_800114F0(&D_800C6118[11], func_80071748(sheet, 39), func_80071748(sheet, 42));
    func_8007405C(5);
}

/* Move the chef */
void func_800C22B0(BeefcakeScreen *screen, s32 ticks)
{
    if (screen->size < MIN(screen->reachedSize, 3))
    {
        func_800C246C(screen);
    }
    func_80012FD4(&screen->chef, 0, ticks);
    screen->chef.position.x = MAX(MIN(screen->chef.position.x, 0.9f), 0.1f);
    if (!screen->finished)
    {
        if (screen->pressedLeft && screen->direction != -1)
        {
            screen->direction = -1;
            if (!func_8001BA20(screen->sound40))
            {
                func_8001B838(screen->sound40, 0);
            }
        }
        if (screen->pressedRight && screen->direction != 1)
        {
            screen->direction = 1;
            if (!func_8001BA20(screen->sound40))
            {
                func_8001B838(screen->sound40, 0);
            }
        }
    }
    func_800138A0(&screen->head, &screen->chef, &D_800C6118[func_80013894(&screen->chef)]);
    func_80012FD4(&screen->head, 1, ticks);
}

inline void func_800C482C(BeefcakeScreen *screen, Node *node)
{
    func_800118B4(&screen->chef, screen->chefFrames, D_800C6048, 12);
    screen->chef.position.y = 0.95f;
    func_80013528(&screen->chef, 4, 1);
    func_80013044(&screen->chef, node);
    func_80012FA4(&screen->chef, 4, 1);
    func_800C4A7C(screen, 0);
    screen->reachedSize = 0;
}

inline void func_800C4A7C(BeefcakeScreen *screen, s16 size)
{
    screen->size = size;
    switch (size)
    {
    case 0:
    default:
        screen->speed = 0.008f;
        func_80013220(&screen->chef, &D_800C5BD8, 0);
        func_80013514(&screen->chef, 0);
        break;
    case 1:
        screen->speed = 0.007f;
        func_80013220(&screen->chef, &D_800C5C08, 0);
        func_80013514(&screen->chef, 3);
        break;
    case 2:
        screen->speed = 0.006f;
        func_80013220(&screen->chef, &D_800C5C38, 0);
        func_80013514(&screen->chef, 6);
        break;
    case 3:
        screen->speed = 0.005f;
        func_80013220(&screen->chef, &D_800C5C68, 0);
        func_80013514(&screen->chef, 9);
        break;
    }
}

/* Make the chef fatter */
void func_800C246C(BeefcakeScreen *screen)
{
    switch (screen->size)
    {
    case 0:
    default:
        func_800C4A7C(screen, 1);
        break;
    case 1:
        func_800C4A7C(screen, 2);
        break;
    case 2:
        func_800C4A7C(screen, 3);
        break;
    case 3:
        break;
    }
}

/* Make the chef thinner */
void func_800C2560(BeefcakeScreen *screen)
{
    switch (screen->size)
    {
    case 0:
        break;
    case 1:
        func_800C4A7C(screen, 0);
        break;
    case 2:
        func_800C4A7C(screen, 1);
        break;
    case 3:
        func_800C4A7C(screen, 2);
        break;
    }
}

/* Animate the chef according to its size and direction */
void func_800C2658(BeefcakeScreen *screen)
{
    Anim *anim;
    f32 direction = screen->left + screen->right;

    switch (screen->size)
    {
    case 0:
    default:
        if (direction < 0.0f)
        {
            anim = &D_800C5BE8;
        }
        else if (direction > 0.0f)
        {
            anim = &D_800C5BF8;
        }
        else
        {
            anim = &D_800C5BD8;
        }
        break;
    case 1:
        if (direction < 0.0f)
        {
            anim = &D_800C5C18;
        }
        else if (direction > 0.0f)
        {
            anim = &D_800C5C28;
        }
        else
        {
            anim = &D_800C5C08;
        }
        break;
    case 2:
        if (direction < 0.0f)
        {
            anim = &D_800C5C48;
        }
        else if (direction > 0.0f)
        {
            anim = &D_800C5C58;
        }
        else
        {
            anim = &D_800C5C38;
        }
        break;
    case 3:
        if (direction < 0.0f)
        {
            anim = &D_800C5C78;
        }
        else if (direction > 0.0f)
        {
            anim = &D_800C5C88;
        }
        else
        {
            anim = &D_800C5C68;
        }
        break;
    }
    func_80013220(&screen->chef, anim, 0);
}

/* Throw a can. Speeds from 4 and places from 5 mean different ways of choosing one. */
s16 func_800C27E0(BeefcakeScreen *screen, s16 speed, s16 place, s16 last, s16 lastOther, s16 kind)
{
    s32 which;

    switch (speed)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        break;
    case 4:
        which = func_8005B230() % 2;
        speed = which ? 0 : 2;
        break;
    case 5:
        which = func_8005B230() % 2;
        if (which)
        {
            speed = 1;
        }
        else
        {
            speed = 3;
        }
        break;
    case 6:
        which = func_8005B230() % 2;
        if (which)
        {
            speed = 2;
        }
        else
        {
            speed = 3;
        }
        break;
    case 7:
        which = func_8005B230() % 2;
        speed = which ? 0 : 1;
        break;
    case 8:
        speed = func_8005B230() % 4;
        break;
    }
    switch (place)
    {
    case 0:
    case 1:
    case 2:
    case 3:
    case 4:
        break;
    case -1:
    default:
        place = 2;
        break;
    case 6:
        switch (last)
        {
        case 0:
        case 1:
            place = 4;
            break;
        case 3:
        case 4:
            place = 0;
            break;
        case -1:
        case 2:
        default:
            place = 2;
            break;
        }
        break;
    case 5:
        switch (last)
        {
        case 0:
            place = 4;
            break;
        case 1:
            place = 3;
            break;
        case 3:
            place = 1;
            break;
        case 4:
            place = 0;
            break;
        case -1:
        case 2:
        default:
            place = 2;
            break;
        }
        break;
    case 7:
        which = func_8005B230() % 2;
        if (which)
        {
            place = 1;
        }
        else
        {
            place = 3;
        }
        break;
    case 8:
        which = func_8005B230() % 2;
        place = which ? 0 : 4;
        break;
    case 9:
        place = func_8005B230() % 5;
        break;
    case 10:
        switch (lastOther)
        {
        case 0:
            place = 1;
            break;
        case 1:
            place = 0;
            break;
        case 2:
            which = func_8005B230() % 2;
            if (which)
            {
                place = 1;
            }
            else
            {
                place = 3;
            }
            break;
        case 3:
            place = 4;
            break;
        case 4:
            place = 3;
            break;
        case -1:
        default:
            place = 2;
            break;
        }
        break;
    case 11:
        switch (lastOther)
        {
        case 0:
            place = 1;
            break;
        case 2:
            which = func_8005B230() % 2;
            if (which)
            {
                place = 1;
            }
            else
            {
                place = 3;
            }
            break;
        case -1:
        case 1:
        case 3:
        default:
            place = 2;
            break;
        case 4:
            place = 3;
            break;
        }
        break;
    }
    func_800C2B08(screen, speed, place, kind);
    screen->cansLeft--;
    return place;
}

/* Throw a can of some kind towards a place */
void func_800C2B08(BeefcakeScreen *screen, s16 speed, s16 place, s16 kind)
{
    Actor *can;
    Actor *actor;
    Body *body;
    f32 angle;

    if (func_800C4E38(screen, speed))
    {
        func_8001B838(screen->sound3E, 0);
    }
    else
    {
        func_8001B838(screen->sound3C, 0);
    }
    switch (kind)
    {
    case KIND_BAD:
    default:
        can = &screen->bads[screen->nextBad];
        screen->nextBad++;
        screen->nextBad %= 10;
        break;
    case KIND_CAN:
        can = &screen->cans[screen->nextCan];
        screen->nextCan++;
        screen->nextCan %= 10;
        break;
    case KIND_SPECIAL:
        can = &screen->specials[screen->nextSpecial];
        screen->nextSpecial++;
        screen->nextSpecial %= 10;
        break;
    }
    body = func_80015554(func_800421C0(), can);
    if (body != NULL)
    {
        actor = body->actor;
        if (actor != NULL)
        {
            func_80014A10(body, 3334.0f);
            func_80014810(body, 4);
            func_80014C80(body, 0.66f, 1.3f);
            func_80014BF8(body, 0.008f);
            func_80014C00(body, 0.008f);
            switch (place)
            {
            case 0:
            default:
                switch (speed)
                {
                case 0:
                default:
                    angle = -0.3378f;
                    break;
                case 2:
                    angle = -0.14687f;
                    break;
                case 1:
                    angle = -0.235f;
                    break;
                case 3:
                    angle = -0.13218f;
                    break;
                }
                break;
            case 1:
                switch (speed)
                {
                case 0:
                default:
                    angle = -0.21443f;
                    break;
                case 2:
                    angle = -0.1175f;
                    break;
                case 1:
                    angle = -0.10575f;
                    break;
                case 3:
                    angle = -0.05875f;
                    break;
                }
                break;
            case 2:
                switch (speed)
                {
                case 0:
                default:
                    angle = -0.0675625f;
                    break;
                case 2:
                    angle = -0.0381875f;
                    break;
                case 1:
                    angle = 0.03525f;
                    break;
                case 3:
                    angle = 0.0235f;
                    break;
                }
                break;
            case 3:
                switch (speed)
                {
                case 0:
                default:
                    angle = 0.06756f;
                    break;
                case 2:
                    angle = 0.04406f;
                    break;
                case 1:
                    angle = 0.17037f;
                    break;
                case 3:
                    angle = 0.09987f;
                    break;
                }
                break;
            case 4:
                switch (speed)
                {
                case 0:
                default:
                    angle = 0.20562f;
                    break;
                case 2:
                    angle = 0.11456f;
                    break;
                case 1:
                    angle = 0.32312f;
                    break;
                case 3:
                    angle = 0.17625f;
                    break;
                }
                break;
            }
            func_800149D4(body, angle);
            switch (speed)
            {
            case 0:
            default:
                func_80014818(body, 0.6f, 0.27f);
                func_800149C0(body, 1.125f);
                func_80014998(body, -0.47f);
                func_800149AC(body, 0.018f);
                if (func_8005B230() & 1)
                {
                    func_80013220(actor, &D_800C5A98, 0);
                }
                else
                {
                    func_80013220(actor, &D_800C5AA8, 0);
                }
                func_80013220(&screen->throwerB, &D_800C5B88, 1);
                break;
            case 2:
                func_80014818(body, 0.6f, 0.27f);
                func_800149C0(body, 0.675f);
                func_80014998(body, -0.705f);
                func_800149AC(body, 0.018f);
                if (func_8005B230() & 1)
                {
                    func_80013220(actor, &D_800C5A98, 0);
                }
                else
                {
                    func_80013220(actor, &D_800C5AA8, 0);
                }
                func_80013220(&screen->throwerB, &D_800C5B88, 1);
                break;
            case 1:
                func_80014818(body, 0.44f, 0.27f);
                func_800149C0(body, 1.125f);
                func_80014998(body, -0.47f);
                func_800149AC(body, 0.05f);
                if (func_8005B230() & 1)
                {
                    func_80013220(actor, &D_800C5AB8, 0);
                }
                else
                {
                    func_80013220(actor, &D_800C5AC8, 0);
                }
                func_80013220(&screen->throwerA, &D_800C5B98, 1);
                break;
            case 3:
                func_80014818(body, 0.44f, 0.27f);
                func_800149C0(body, 0.675f);
                func_80014998(body, -0.705f);
                func_800149AC(body, 0.05f);
                if (func_8005B230() & 1)
                {
                    func_80013220(actor, &D_800C5AB8, 0);
                }
                else
                {
                    func_80013220(actor, &D_800C5AC8, 0);
                }
                func_80013220(&screen->throwerA, &D_800C5B98, 1);
                break;
            }
        }
    }
}

/* Eat the cans of a kind that touch the chef's mouth */
void func_800C31FC(BeefcakeScreen *screen, Actor *cans, s16 kind)
{
    s16 i;
    s16 size;

    for (i = 0; i < 10; i++)
    {
        if (func_800136D8(&cans[i]))
        {
            switch (kind)
            {
            case KIND_CAN:
            default:
                screen->eaten++;
                screen->cansEaten++;
                func_80045C34(func_80045F64(0), 40);
                func_80013220(&screen->head, &D_800C5CF4, 1);
                size = screen->eaten / 4;
                if (screen->reachedSize < size)
                {
                    func_8001B838(screen->sound56, 0);
                }
                else
                {
                    switch (func_8005B230() % 2)
                    {
                    case 0:
                    default:
                        func_8001B838(screen->sound4E, 0);
                        break;
                    case 1:
                        func_8001B838(screen->sound50, 0);
                        break;
                    }
                }
                screen->reachedSize = size;
                break;
            case KIND_SPECIAL:
                func_8001B838(screen->sound30, 0);
                screen->eaten++;
                screen->specialsEaten++;
                func_80045C34(func_80045F64(0), 100);
                func_80013220(&screen->head, &D_800C5D04, 1);
                func_800C4104(screen, 1, cans[i].position.x, cans[i].position.y - 0.25f);
                break;
            case KIND_BAD:
                screen->badsEaten++;
                func_8001B838(screen->badSounds[func_8005B230() % 11], 0);
                func_80045C34(func_80045F64(0), -40);
                func_80013220(&screen->head, &D_800C5D14, 1);
                func_800C4104(screen, 0, cans[i].position.x, cans[i].position.y - 0.25f);
                break;
            }
            func_800134A8(&cans[i], 0);
        }
    }
}

/* Bounce a can on one side of the chef's belly */
void func_800C3484(BeefcakeScreen *screen, s32 side)
{
    Body *body;
    s32 bounces;
    f32 push;

    if (side)
    {
        func_800C4D98(screen, 2);
    }
    else
    {
        func_800C4D98(screen, 1);
    }
    body = func_800155BC(func_800421C0(), &screen->chef, 2);
    if (body != NULL)
    {
        bounces = func_80014C28(body) + 1;
        func_80014C20(body, bounces);
        func_80014818(body, body->actor->position.x, body->actor->position.y);
        push = 1.0f;
        screen->bounces++;
        func_8001B838(screen->sound52, 0);
        if (side == 1)
        {
            push = -1.0f;
        }
        if (bounces % 2 == 0)
        {
            func_80045C34(func_80045F64(0), 100);
            screen->bonus += 100;
            func_80013364(&screen->bonusActor, body->actor->position.x, 0.6f);
            func_800C572C(screen, 400, 0);
        }
        func_80014A10(body, 3334.0f);
        func_80014C80(body, func_80014B80(body), 1.1f);
        func_800149C0(body, 1.125f);
        func_800149AC(body, 0.018f);
        if (bounces % 10 == 0)
        {
            func_80014C80(body, func_80014B80(body), 4.3f);
            func_80014BF8(body, 0.012f);
            func_80014C00(body, 0.012f);
            screen->eaten++;
            func_8001B838(screen->sound54, 0);
            func_80013364(&screen->bonusActor, 0.2f, 0.2f);
            func_800C572C(screen, 3000, 1);
            push = func_800568B8(push) * 1.6f;
            func_80045C34(func_80045F64(0), 500);
            screen->bonus += 500;
            func_80014998(body, -1.234f);
            func_80014A10(body, 1667.0f);
        }
        else if (bounces % 4 == 0)
        {
            if (screen->chef.position.x >= 0.5f)
            {
                if (push >= 0.0f)
                {
                    push = func_800568B8(push) * -0.4f;
                }
                else
                {
                    push = push * 1.2f;
                }
            }
            else
            {
                if (push < 0.0f)
                {
                    push = func_800568B8(push) * 0.4f;
                }
                else
                {
                    push = push * 1.2f;
                }
            }
            if (screen->size == 3)
            {
                func_80014998(body, -0.987f);
            }
            else
            {
                func_80014998(body, -0.846f);
            }
        }
        else if (screen->size == 3)
        {
            func_80014998(body, -0.658f);
        }
        else
        {
            func_80014998(body, -0.564f);
        }
        push *= 47.0f;
        switch (screen->size)
        {
        case 0:
            func_800149D4(body, -push * 0.012f);
            break;
        case 1:
            func_800149D4(body, push * 0.009f);
            break;
        case 2:
            func_800149D4(body, push * 0.007f);
            break;
        case 3:
            func_800149D4(body, push * 0.006f);
            break;
        }
    }
}

/* Wait for the last cans; 1 when it is time to stop */
s32 func_800C38B4(BeefcakeScreen *screen, s32 ticks)
{
    s16 i;

    if (screen->pause != 0)
    {
        for (i = 0; i < 10; i++)
        {
            if (func_800134B0(&screen->cans[i]))
            {
                return 0;
            }
        }
        for (i = 0; i < 10; i++)
        {
            if (func_800134B0(&screen->specials[i]))
            {
                return 0;
            }
        }
        for (i = 0; i < 10; i++)
        {
            if (func_800134B0(&screen->bads[i]))
            {
                return 0;
            }
        }
        screen->pause -= ticks;
        screen->pause = MAX(screen->pause, 0);
        return 0;
    }
    func_80013220(&screen->head, &D_800C5CD4, 0);
    return 1;
}

/* Count what the chef ate, show the results and leave */
void func_800C39D4(BeefcakeScreen *screen, Node *root, s32 ticks)
{
    func_800C4F5C(screen);
    if (screen->volume > 0.0f)
    {
        screen->volume -= ticks * 0.00025f;
        if (screen->volume < 0.0f)
        {
            screen->volume = 0.0f;
        }
        func_8001B8C0(screen->music, screen->volume);
    }
    if (screen->countTime != 0)
    {
        screen->countTime -= ticks;
        if (screen->countTime <= 0)
        {
            if (screen->counted < screen->eaten)
            {
                func_8001B838(screen->sound48, 0);
                screen->countTime = 125;
                screen->counted++;
            }
            else
            {
                screen->countTime = 0;
                func_800C19F4(screen, root);
                if (screen->counted >= 19)
                {
                    func_80013220(&screen->head, &D_800C5D24, 1);
                }
                else
                {
                    if (screen->speed == 0.005f)
                    {
                    }
                    else
                    {
                        func_8001B838(screen->sound32, 0);
                    }
                    func_80013220(&screen->head, &D_800C5D34, 1);
                    func_8001B838(screen->sound36, 0);
                }
            }
        }
    }
    else
    {
        screen->endTime -= ticks;
        if (screen->endTime <= 0)
        {
            if (screen->counted >= 19 && !screen->results)
            {
                func_800C596C(screen);
            }
            if (!screen->results)
            {
                func_80042008();
            }
        }
    }
}

inline s32 func_800C4FA8(BeefcakeScreen *screen, s32 ticks)
{
    s16 i;
    s32 ended;

    if (screen->wave < screen->waveCount)
    {
        for (i = 0; i < 2; i++)
        {
            if (func_800C5210(screen, ticks, i))
            {
                func_800C3BB4(screen, ticks, i);
            }
        }
        ended = 1;
        for (i = 0; i < 2; i++)
        {
            ended &= func_800C53E8(screen, i);
        }
        if (ended)
        {
            screen->wave++;
            if (screen->wave >= screen->waveCount)
            {
                return 1;
            }
            func_800C50B8(screen, screen->wave);
        }
    }
    else
    {
        return 1;
    }
    return 0;
}

inline void func_800C50B8(BeefcakeScreen *screen, s16 wave)
{
    s16 i;
    s32 delay;
    Wave *current;

    screen->wave = wave;
    current = func_800C527C(screen);
    for (i = 0; i < 2; i++)
    {
        delay = 0;
        if (current != NULL)
        {
            delay = current->delay[i];
        }
        screen->delay[i] = delay;
        screen->lastPlace[i] = -1;
        func_800C5184(screen, 0, i);
        screen->interval[i] = 0;
    }
}

inline void func_800C5184(BeefcakeScreen *screen, s16 number, s16 list)
{
    Wave *wave = func_800C527C(screen);

    if (wave != NULL)
    {
        screen->next[list] = number;
        screen->interval[list] = wave->interval[list];
    }
    else
    {
        screen->interval[list] = 0;
        screen->next[list] = -1;
    }
}

/* Throw the next can of a list when its time comes */
void func_800C3BB4(BeefcakeScreen *screen, s32 ticks, s16 list)
{
    s16 speed;
    s16 place;
    s16 kind;
    s16 other;

    if (func_800C53A4(screen, list) != NULL)
    {
        if (screen->interval[list] != 0)
        {
            screen->interval[list] -= ticks;
            if (screen->interval[list] <= 0)
            {
                screen->interval[list] = 0;
            }
        }
        else
        {
            speed = func_800C529C(screen, list);
            place = func_800C52F4(screen, list);
            kind = func_800C534C(screen, list);
            if (speed != -1)
            {
                other = list == 0;
                screen->lastPlace[list] = func_800C27E0(screen, speed, place, screen->lastPlace[list], screen->lastPlace[other], kind);
                screen->next[list]++;
                func_800C5184(screen, screen->next[list], list);
            }
        }
    }
}

/* Set up the coach, who comes in to talk */
void func_800C3D08(BeefcakeScreen *screen, Node *root)
{
    Node *coach = func_80071748(root, 55);
    Node *mouth = func_80071748(root, 56);
    Node *box = func_80071748(root, 54);

    func_800118B4(&screen->coach, screen->coachFrames, NULL, -1);
    func_800118B4(&screen->mouth, screen->mouthFrames, NULL, -1);
    func_800118B4(&screen->box, NULL, NULL, -1);
    func_80013528(&screen->box, 3, 4);
    func_80013044(&screen->coach, coach);
    func_8001317C(&screen->coach);
    func_800134BC(&screen->coach, 1);
    func_800134A8(&screen->coach, 1);
    func_80012FA4(&screen->coach, 4, 1);
    func_80013044(&screen->mouth, mouth);
    func_8001317C(&screen->mouth);
    func_800134BC(&screen->mouth, 1);
    func_800134A8(&screen->mouth, 1);
    func_80013220(&screen->mouth, &D_800C5AE4, 1);
    func_80013044(&screen->box, box);
    func_8001317C(&screen->box);
    func_800134BC(&screen->box, 0);
    func_800134A8(&screen->box, 1);
    func_80012FD4(&screen->box, 1, 0.0f);
    screen->coachState = COACH_AWAY;
    func_80010214(&screen->coachWay, 1.3f, 1.3f);
    screen->unk68 = func_8001339C(&screen->box);
    func_8001338C(&screen->box, 1.3f);
}

/* Move the coach */
void func_800C3ED4(BeefcakeScreen *screen, s32 ticks)
{
    func_800134BC(&screen->box, screen->coachState != COACH_AWAY);
    switch (screen->coachState)
    {
    case COACH_AWAY:
        break;
    case COACH_LEAVING:
        if (func_80010250(&screen->coachWay, func_80041FF0() * 0.05f))
        {
            screen->coachState = COACH_AWAY;
        }
        break;
    case COACH_TALKING:
        func_80010250(&screen->coachWay, func_80041FF0() * 0.05f);
        screen->talkTime -= ticks;
        if (screen->talkTime <= 0 && !func_8001BA20(screen->sound4A) && !func_8001BA20(screen->sound4C))
        {
            func_80013220(&screen->mouth, &D_800C5AF4, 1);
            screen->talkTime = 0;
            func_80010214(&screen->coachWay, screen->box.position.x, 1.3f);
            screen->coachState = COACH_LEAVING;
        }
        break;
    }
    func_8001338C(&screen->box, func_8001030C(&screen->coachWay));
}

/* Set up the splashes of the cans */
void func_800C4020(BeefcakeScreen *screen, Node *stage)
{
    s16 i;

    screen->nextSplash = 0;
    for (i = 0; i < 4; i++)
    {
        func_800118B4(&screen->splashes[i], screen->splashFrames, NULL, -1);
    }
    for (i = 0; i < 4; i++)
    {
        func_80013044(&screen->splashes[i], stage);
        func_800134BC(&screen->splashes[i], 0);
        func_800134A8(&screen->splashes[i], 0);
        func_80013220(&screen->splashes[i], &D_800C5B34, 1);
    }
}

/* Show a splash */
void func_800C4104(BeefcakeScreen *screen, s16 kind, f32 x, f32 y)
{
    Actor *splash = &screen->splashes[screen->nextSplash];
    Body *body;

    switch (kind)
    {
    case 0:
    default:
        func_800109B8(&screen->splashSizes[screen->nextSplash], 0.3f, 1.2f, 1.0f);
        func_80013220(splash, &D_800C5B34, 1);
        break;
    case 1:
        func_800109B8(&screen->splashSizes[screen->nextSplash], 0.3f, 1.2f, 1.0f);
        func_80013220(splash, &D_800C5B44, 1);
        break;
    }
    body = func_80015554(func_800421C0(), splash);
    if (body != NULL)
    {
        func_80014A10(body, 1667.0f);
        func_80014818(body, x, y);
        func_80014810(body, 4);
        func_800149C0(body, 0.0f);
    }
    func_800134BC(splash, 1);
    func_800134A8(splash, 1);
    screen->nextSplash++;
    screen->nextSplash %= 4;
}

inline void func_800C4824(BeefcakeScreen *screen, Node *node)
{
    screen->scoreText = node;
}

inline void func_800C48C4(BeefcakeScreen *screen, Node *node)
{
    func_800118B4(&screen->head, screen->headFrames, NULL, -1);
    screen->head.position.y = 0.95f;
    func_80013528(&screen->head, 2, 0);
    func_80013044(&screen->head, node);
    func_80013220(&screen->head, &D_800C5CE4, 1);
}

inline void func_800C494C(BeefcakeScreen *screen, Node *stage, Actor *cans, AnimFrame *frames, s16 count)
{
    s16 i;

    screen->nextCan = 0;
    screen->nextSpecial = 0;
    screen->nextBad = 0;
    for (i = 0; i < count; i++)
    {
        func_800118B4(&cans[i], frames, &D_800C6108, 1);
    }
    for (i = 0; i < 10; i++)
    {
        func_80013044(&cans[i], stage);
        func_800134BC(&cans[i], 0);
        func_800134A8(&cans[i], 0);
    }
}

inline void func_800C4A48(BeefcakeScreen *screen)
{
    screen->started = 0;
    screen->unk5C = -1;
    func_80011848(&screen->timer, 6000.0f);
}

inline s16 func_800C4B98(BeefcakeScreen *screen)
{
    return screen->eaten;
}

inline s16 func_800C4BA4(BeefcakeScreen *screen)
{
    return screen->bounces;
}

inline s32 func_800C4BB0(BeefcakeScreen *screen)
{
    return func_80045C78(func_80045F64(0));
}

inline s32 func_800C4BD8(BeefcakeScreen *screen)
{
    return screen->playing;
}

inline void func_800C4BE4(BeefcakeScreen *screen, s32 ticks)
{
    screen->time += ticks;
}

inline void func_800C4BF8(BeefcakeScreen *screen)
{
    if (!screen->started)
    {
        if (screen->time >= 1000)
        {
            if (!screen->musicStarted)
            {
                screen->musicStarted = 1;
                screen->music = func_8001BAF4(1);
            }
            if (screen->time >= 1500)
            {
                if (!screen->greeted)
                {
                    screen->greeted = 1;
                    func_8001B838(screen->greetingSound, 0);
                }
                if (screen->time >= 2500)
                {
                    screen->started = 1;
                }
            }
        }
    }
}

inline void func_800C4CA8(BeefcakeScreen *screen)
{
    func_800C4CE4(screen);
    func_800C3484(screen, 0);
    func_800C3484(screen, 1);
}

inline void func_800C4CE4(BeefcakeScreen *screen)
{
    func_800C4D98(screen, 0);
    if (func_80013630(&screen->chef, screen->cans, 10))
    {
        func_800C31FC(screen, screen->cans, KIND_CAN);
    }
    if (func_80013630(&screen->chef, screen->specials, 10))
    {
        func_800C31FC(screen, screen->specials, KIND_SPECIAL);
    }
    if (func_80013630(&screen->chef, screen->bads, 10))
    {
        func_800C31FC(screen, screen->bads, KIND_BAD);
    }
}

inline void func_800C4D98(BeefcakeScreen *screen, s16 box)
{
    func_80013514(&screen->chef, box + screen->size * 3);
}

inline s32 func_800C4E38(BeefcakeScreen *screen, s16 speed)
{
    switch (speed)
    {
    case 0:
    case 2:
    default:
        return 1;
    case 1:
    case 3:
        return 0;
    }
}

inline void func_800C4E74(BeefcakeScreen *screen, Node *node)
{
    screen->eatenText = node;
    func_800C4EE4(screen, 0);
}

inline void func_800C4E98(BeefcakeScreen *screen)
{
    if (!screen->finished)
    {
        screen->finished = 1;
        screen->playing = 0;
        screen->counted = 0;
        screen->countTime = 125;
        screen->endTime = 4000;
        func_800C4EE4(screen, 1);
    }
}

inline void func_800C4EE4(BeefcakeScreen *screen, s32 show)
{
    if (screen->eatenText != NULL)
    {
        func_80071584(screen->eatenText, show);
    }
}

inline s32 func_800C4F14(BeefcakeScreen *screen)
{
    return screen->finished;
}

inline s16 func_800C4F20(BeefcakeScreen *screen)
{
    return screen->counted;
}

inline void func_800C4F2C(BeefcakeScreen *screen, Node *root)
{
    func_80071584(func_80071748(root, 61), 0);
}

inline void func_800C4F5C(BeefcakeScreen *screen)
{
    if (screen->eatenText != NULL && screen->eatenText->text != NULL)
    {
        func_8005BD0C(screen->eatenText->text, "Cans Eaten X %d", screen->counted);
    }
}

inline void func_800C4DD8(BeefcakeScreen *screen)
{
    char *text;

    if (screen->scoreText != NULL)
    {
        text = screen->scoreText->text;
        if (text != NULL)
        {
            func_8005BD0C(text, "Score %d", func_80045C78(func_80045F64(0)));
        }
    }
}

inline s32 func_800C5210(BeefcakeScreen *screen, s32 ticks, s16 list)
{
    if (screen->delay[list] != 0)
    {
        screen->delay[list] -= ticks;
        if (screen->delay[list] <= 0)
        {
            screen->delay[list] = 0;
        }
        return 0;
    }
    return 1;
}

inline s16 func_800C524C(BeefcakeScreen *screen)
{
    s16 count = 0;
    Wave *wave;

    do
    {
        wave = D_800C5E8C[count];
        count++;
    } while (wave != NULL);
    return count;
}

inline Wave *func_800C527C(BeefcakeScreen *screen)
{
    return D_800C5E8C[screen->wave];
}

inline s16 func_800C529C(BeefcakeScreen *screen, s16 list)
{
    s16 number = screen->next[list];
    Throw *throws = func_800C53A4(screen, list);

    if (throws != NULL)
    {
        return throws[number].speed;
    }
    return -1;
}

inline s16 func_800C52F4(BeefcakeScreen *screen, s16 list)
{
    s16 number = screen->next[list];
    Throw *throws = func_800C53A4(screen, list);

    if (throws != NULL)
    {
        return throws[number].place;
    }
    return -1;
}

inline s16 func_800C534C(BeefcakeScreen *screen, s16 list)
{
    s16 number = screen->next[list];
    Throw *throws = func_800C53A4(screen, list);

    if (throws != NULL)
    {
        return throws[number].kind;
    }
    return -1;
}

inline Throw *func_800C53A4(BeefcakeScreen *screen, s16 list)
{
    Wave *wave = func_800C527C(screen);

    if (wave != NULL)
    {
        return wave->throws[list];
    }
    return NULL;
}

inline s32 func_800C53E8(BeefcakeScreen *screen, s16 list)
{
    Wave *wave = func_800C527C(screen);
    Throw *throws = NULL;

    if (wave != NULL)
    {
        throws = wave->throws[list];
    }
    if (throws == NULL)
    {
        return 1;
    }
    return throws[screen->next[list]].speed == -1;
}

inline void func_800C5464(BeefcakeScreen *screen, s32 ticks)
{
    func_80012FD4(&screen->box, 1, ticks);
    func_80012FD4(&screen->coach, 0, ticks);
    func_80012FD4(&screen->mouth, 1, ticks);
    func_800C3ED4(screen, ticks);
}

inline void func_800C5544(BeefcakeScreen *screen, f32 ticks)
{
    if (screen->size != screen->lastSize)
    {
        screen->lastSize = screen->size;
        screen->commentWaiting = 1;
        screen->commentTime = 1000.0f;
    }
    if (screen->commentTime > 0.0f)
    {
        screen->commentTime -= ticks;
    }
    if (screen->commentWaiting && screen->commentTime <= 0.0f)
    {
        screen->commentWaiting = 0;
        func_800C54F8(screen, 1500);
        if (screen->size == 3)
        {
            func_8001B838(screen->sound4C, 0);
        }
        else
        {
            func_8001B838(screen->sound4A, 0);
        }
    }
}

inline void func_800C54F8(BeefcakeScreen *screen, s32 time)
{
    screen->talkTime = time;
    screen->coachState = COACH_TALKING;
    func_80010214(&screen->coachWay, screen->box.position.x, 1.0f);
    func_80013220(&screen->mouth, &D_800C5AE4, 1);
}

inline void func_800C5624(BeefcakeScreen *screen, Node *node)
{
    func_800118B4(&screen->bonusActor, screen->bonusFrames, NULL, -1);
    func_80013528(&screen->bonusActor, 4, 4);
    func_80013044(&screen->bonusActor, node);
    func_800134BC(&screen->bonusActor, 0);
    func_80012FA4(&screen->bonusActor, 4, 1);
    func_80013364(&screen->bonusActor, 0.5f, 0.5f);
    func_80013220(&screen->bonusActor, &D_800C5B0C, 1);
    screen->bonusBig = 0;
}

inline void func_800C56D0(BeefcakeScreen *screen, s32 ticks)
{
    func_80012FD4(&screen->bonusActor, 0, ticks);
    func_800C57AC(screen, ticks);
}

inline void func_800C57AC(BeefcakeScreen *screen, s32 ticks)
{
    f32 scale;

    func_800134BC(&screen->bonusActor, screen->bonusTime > 0);
    screen->bonusTime -= ticks;
    screen->bonusTime = MAX(screen->bonusTime, 0);
    if (screen->bonusBig)
    {
        func_80010250(&screen->bonusSize, func_80041FF0() * 0.03f);
        scale = func_800103C0(&screen->bonusSize);
        func_800133F0(&screen->bonusActor, scale);
        func_800133F8(&screen->bonusActor, scale);
    }
}

inline void func_800C572C(BeefcakeScreen *screen, s32 time, s32 big)
{
    if (big)
    {
        func_80013220(&screen->bonusActor, &D_800C5B1C, 1);
        screen->bonusBig = 1;
        func_80010214(&screen->bonusSize, 1.0f, 2.0f);
    }
    else
    {
        func_80013220(&screen->bonusActor, &D_800C5B0C, 1);
        screen->bonusBig = 0;
    }
    screen->bonusTime = time;
}

inline void func_800C5868(BeefcakeScreen *screen)
{
    s16 i;
    f32 scale;

    for (i = 0; i < 4; i++)
    {
        if (func_800134FC(&screen->splashes[i]))
        {
            func_800109F8(&screen->splashSizes[i], func_80041FF0() * 0.04f);
            scale = func_80010A88(&screen->splashSizes[i]);
            func_800133F0(&screen->splashes[i], scale);
            func_800133F8(&screen->splashes[i], scale);
        }
    }
}

inline void func_800C5920(BeefcakeScreen *screen)
{
    if (screen->leftText != NULL && screen->leftText->text != NULL)
    {
        func_8005BD0C(screen->leftText->text, "%d Cans Left", screen->cansLeft);
    }
}

inline void func_800C596C(BeefcakeScreen *screen)
{
    screen->results = 1;
    func_800760B4(7);
    func_80076FB4();
}

inline void func_800C599C(BeefcakeScreen *screen)
{
    func_8001015C(&screen->sceneFrame);
}

/* Count the last cans aloud */
void func_800C42A0(BeefcakeScreen *screen)
{
    if (screen->cansLeft < 5)
    {
        switch (screen->countdown)
        {
        case 0:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[0], 0);
            }
            break;
        case 1:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[1], 0);
            }
            break;
        case 2:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[2], 0);
            }
            break;
        case 3:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[3], 0);
            }
            break;
        case 4:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[4], 0);
            }
            break;
        case 5:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[5], 0);
            }
            break;
        case 6:
            if (!func_8001B970(screen->voice))
            {
                screen->countdown++;
                screen->voice = func_8001B838(screen->countSounds[6], 0);
            }
            break;
        }
    }
}

/* Set up the last scene */
void func_800C4408(Node *root, BeefcakeScreen *screen)
{
    Node *node;

    screen->sceneTime = 5000.0f;
    func_80010000(&screen->unk2B68[0], 68);
    func_80010000(&screen->unk2B68[1], 69);
    func_80010000(&screen->unk2B68[2], 70);
    func_80010000(&screen->unk2B14[0], 8);
    func_80010000(&screen->unk2B14[1], 9);
    func_80010000(&screen->unk2B14[2], 7);
    func_80010000(&screen->unk2BBC[0], 98);
    func_80010000(&screen->unk2BBC[1], 97);
    func_80010000(&screen->unk2BBC[2], 92);
    func_80010000(&screen->unk2BBC[3], 91);
    func_80010000(&screen->unk2BBC[4], 95);
    func_80010000(&screen->unk2BBC[5], 96);
    func_80010000(&screen->unk2BBC[6], 94);
    func_80010000(&screen->unk2BBC[7], 93);
    node = func_80071748(root, 77);
    func_800118B4(&screen->unk2D60, screen->unk2B68, NULL, 0);
    func_80013044(&screen->unk2D60, node);
    func_800130D0(&screen->unk2D60);
    func_80013528(&screen->unk2D60, 2, 0);
    func_800134BC(&screen->unk2D60, 1);
    node = func_80071748(root, 75);
    func_800118B4(&screen->unk2C9C, screen->unk2B14, NULL, 0);
    func_80013044(&screen->unk2C9C, node);
    func_800130D0(&screen->unk2C9C);
    func_80013528(&screen->unk2C9C, 2, 0);
    func_800134BC(&screen->unk2C9C, 1);
    node = func_80071748(root, 76);
    func_800118B4(&screen->unk2E24, screen->unk2BBC, NULL, 0);
    func_80013044(&screen->unk2E24, node);
    func_800130D0(&screen->unk2E24);
    func_80013528(&screen->unk2E24, 2, 0);
    func_800134BC(&screen->unk2E24, 1);
    func_80013220(&screen->unk2D60, &D_800C5CE4, 1);
    func_80013220(&screen->unk2C9C, &D_800C5D84, 1);
    func_80013220(&screen->unk2E24, &D_800C5D74, 1);
}

/* Update the last scene */
void func_800C4660(BeefcakeScreen *screen, f32 ticks)
{
    func_8001019C(screen->unk2B68, 3);
    func_8001019C(screen->unk2B14, 3);
    func_8001019C(screen->unk2BBC, 8);
    func_80012FD4(&screen->unk2D60, 1, ticks);
    func_80012FD4(&screen->unk2C9C, 1, ticks);
    func_80012FD4(&screen->unk2E24, 1, ticks);
    screen->sceneTime -= ticks;
    if (!screen->sceneSpoken && screen->sceneTime <= 4750.0f)
    {
        func_8001B838(screen->sound34, 0);
        screen->sceneSpoken = 1;
    }
    if (screen->sceneSpoken && !func_8001BA20(screen->sound34))
    {
        func_80013220(&screen->unk2E24, &D_800C5D64, 1);
    }
    if (screen->sceneTime <= 0.0f && !func_8001BA20(screen->sound34))
    {
        func_80042008();
    }
}

/* Start the animations */
void func_800C478C(BeefcakeScreen *screen)
{
    s16 i;

    func_80013220(&screen->throwerA, &D_800C5B78, 0);
    func_80013220(&screen->throwerB, &D_800C5B78, 0);
    for (i = 0; i < 10; i++)
    {
        func_80013220(&screen->cans[i], &D_800C5A98, 0);
    }
}
