#include "tugowar/tugowar.h"

s32 D_800C64B4 = 1; /* cleared when the number of players is wrong */

EventHandler D_800C64B8[] =
{
    { 0xE07, 1, (EventFunc)func_800C04B4 },
    { 0xE08, 1, (EventFunc)func_800C0C38 },
    { 0xE03, 1, (EventFunc)func_800C0DC0 },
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

s16 D_800C6548[] = { 0 };
s16 D_800C654C[] = { 1 };
s16 D_800C6550[] = { 2 };
s16 D_800C6554[] = { 3 };
s16 D_800C6558[] = { 4 };
s16 D_800C655C[] = { 18 };
s16 D_800C6560[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
s16 D_800C6574[] =
{
    0, 0, 1, 0, 1, 1, 0, 0, 0, 1, 0, 1,
    0, 0, 0, 1,
};
s16 D_800C6594[] = { 0, 1 };
s16 D_800C6598[] = { 0, 1, 2, 3, 4, 5 };
s16 D_800C65A4[] = { 5, 5, 1, 1 };
s16 D_800C65AC[] = { 1, 1, 1, 1 };
s16 D_800C65B4[] = { 1, 1, 4, 4, 3, 2, 2, 3, 5 };
s16 D_800C65C8[] = { 2 };
s16 D_800C65CC[] = { 1, 2 };
s16 D_800C65D0[] = { 0, 1, 0, 2 };
s16 D_800C65D8[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8 };
s16 D_800C65EC[] = { 0, 0, 1, 0, 1, 0, 0, 0, 0, 1 };
s16 D_800C6600[] = { 0, 1, 0, 0, 0, 0, 0, 1, 0, 0 };
s16 D_800C6614[] = { 1, 0, 0, 1, 0, 0, 0, 0, 1, 0 };
s16 D_800C6628[] = { 0, 0, 0, 0, 0, 1, 0, 0, 0, 0 };
s16 D_800C663C[] = { 2, 4, 5, 3, 4, 5 };
s16 D_800C6648[] = { 6, 7, 8 };
s16 D_800C6650[] = { 9 };
s16 D_800C6654[] = { 15, 16, 17 };
s16 D_800C665C[] = { 11, 12, 13, 14 };
s16 D_800C6664[] = { 1 };
s16 D_800C6668[] = { 5 };
s16 D_800C666C[] = { 0, 1, 2, 3 };
s16 D_800C6674[] = { 9, 10 };
s16 D_800C6678[] =
{
    0, 1, 2, 2, 3, 4, 4, 0, 0, 2, 4,
};
s16 D_800C6690[] = { 5, 6, 7, 8, 9 };
s16 D_800C669C[] = { 10, 11, 12, 13, 14 };
s16 D_800C66A8[] = { 3, 0 };

Anim D_800C66AC = { 10, 75.0f, D_800C6560, NULL };
Anim D_800C66BC = { 1, 0.0f, D_800C6548, NULL };
Anim D_800C66CC = { 1, 0.0f, D_800C654C, NULL };
Anim D_800C66DC = { 1, 0.0f, D_800C6550, NULL };
Anim D_800C66EC = { 1, 0.0f, D_800C6554, NULL };
Anim D_800C66FC = { 1, 0.0f, D_800C6558, NULL };
Anim D_800C670C = { 1, 0.0f, D_800C655C, NULL };
Anim D_800C671C = { 10, 75.0f, D_800C6574, NULL };
Anim D_800C672C = { 2, 150.0f, D_800C6594, NULL };
Anim D_800C673C = { 2, 75.0f, D_800C6594, NULL };
Anim D_800C674C = { 11, 1000.0f, D_800C6678, NULL };
Anim D_800C675C = { 5, 1000.0f, D_800C6690, &D_800C674C };
Anim D_800C676C = { 5, 1000.0f, D_800C669C, &D_800C674C };
Anim D_800C677C = { 1, 0.0f, D_800C6548, NULL };
Anim D_800C678C = { 6, 150.0f, D_800C6598, &D_800C677C };
Anim D_800C679C = { 4, 140.0f, D_800C65A4, &D_800C677C };
Anim D_800C67AC = { 4, 150.0f, D_800C65AC, &D_800C677C };
Anim D_800C67BC = { 9, 77.0f, D_800C65B4, &D_800C677C };
Anim D_800C67CC = { 1, 1000.0f, D_800C65C8, &D_800C677C };
Anim D_800C67DC = { 1, 0.0f, D_800C6548, NULL };
Anim D_800C67EC = { 2, 75.0f, D_800C65CC, &D_800C67DC };
Anim D_800C67FC = { 1, 0.0f, D_800C6554, NULL };
Anim D_800C680C = { 4, 135.0f, D_800C65D0, NULL };
Anim D_800C681C = { 1, 0.0f, D_800C6650, NULL };
Anim D_800C682C = { 9, 75.0f, D_800C65D8, &D_800C681C };
Anim D_800C683C = { 10, 500.0f, D_800C65EC, NULL };
Anim D_800C684C = { 10, 500.0f, D_800C6600, NULL };
Anim D_800C685C = { 10, 500.0f, D_800C6614, NULL };
Anim D_800C686C = { 10, 500.0f, D_800C6628, NULL };
Anim D_800C687C = { 6, 75.0f, D_800C663C, &D_800C683C };
Anim D_800C688C = { 3, 75.0f, D_800C6648, &D_800C683C };
Anim D_800C689C = { 6, 75.0f, D_800C663C, &D_800C684C };
Anim D_800C68AC = { 3, 75.0f, D_800C6648, &D_800C684C };
Anim D_800C68BC = { 6, 75.0f, D_800C663C, &D_800C685C };
Anim D_800C68CC = { 3, 75.0f, D_800C6648, &D_800C685C };
Anim D_800C68DC = { 6, 75.0f, D_800C663C, &D_800C686C };
Anim D_800C68EC = { 3, 75.0f, D_800C6648, &D_800C686C };
Anim D_800C68FC = { 1, 0.0f, D_800C6550, NULL };
Anim D_800C690C = { 1, 250.0f, D_800C6664, &D_800C68FC };
Anim D_800C691C = { 3, 150.0f, D_800C6654, NULL };
Anim D_800C692C = { 4, 250.0f, D_800C665C, &D_800C691C };
Anim D_800C693C = { 1, 1000.0f, D_800C6668, NULL };
Anim D_800C694C = { 4, 150.0f, D_800C666C, &D_800C66EC };
Anim D_800C695C = { 2, 100.0f, D_800C6674, NULL };
Anim D_800C696C = { 2, 250.0f, D_800C66A8, &D_800C66BC };
Anim D_800C697C = { 4, 250.0f, D_800C666C, &D_800C66FC };

/* Images of each character */
s16 D_800C698C[] =
{
    43, 45, 67, 68, 69, 70, 71, 72, 73, 74, 75, 26,
    23, 24, 25, 80, 81, 82, 44,
};

s16 D_800C69B4[] =
{
    56, 55, 54, 53, 52, 51, 50, 49, 48, 97, 91, 31,
    32, 33, 34, 88, 100, 90, 94,
};

s16 D_800C69DC[] =
{
    64, 63, 62, 61, 60, 59, 58, 42, 57, 101, 87, 30,
    29, 27, 28, 39, 40, 41, 95,
};

s16 D_800C6A04[] =
{
    83, 84, 65, 66, 46, 79, 78, 77, 76, 92, 93, 38,
    35, 36, 37, 98, 99, 89, 96,
};

char D_800C6A2C[] = ""; /* name of the allocation */

TugOfWarScreen *D_800C6CD0;

/* Node that shows the time */
inline void func_800C5D98(TugOfWarScreen *screen, Node *node)
{
    screen->timeText = node;
}

/* Set up the minigame. Only two or four can play. */
s32 func_800C04B4(Node *root)
{
    TugOfWarScreen *screen;

    D_800C6CD0 = func_80059CE0(sizeof(TugOfWarScreen), D_800C6A2C, 0);
    func_8005B888(D_800C6CD0, 0, sizeof(TugOfWarScreen));
    screen = D_800C6CD0;
    func_80042044();
    func_80043DE4(func_800C0AF8);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    if (func_80045E4C() != 2 && func_80045E4C() != 4)
    {
        func_80042008();
        D_800C64B4 = 0;
        return 0;
    }
    func_800C0E9C(screen);
    func_800C32E4(screen, root);
    func_800C389C(screen);
    func_800C412C(screen);
    screen->leftBar = func_80071748(root, 18);
    screen->rightBar = func_80071748(root, 17);
    screen->leftBar->width = 0;
    screen->rightBar->width = 0;
    func_800C5D98(screen, func_80071748(root, 8));
    func_800C5D10(screen, func_80071748(root, 28), &screen->team, NULL, 1);
    func_800C5D10(screen, func_80071748(root, 29), &screen->rope, screen->ropeFrames, 1);
    func_80012FA4(&screen->rope, 4, 1);
    func_800C5D10(screen, func_80071748(root, 30), &screen->leftEnd, screen->leftEndFrames, 0);
    func_800C5D10(screen, func_80071748(root, 31), &screen->rightEnd, screen->rightEndFrames, 0);
    func_800C5D10(screen, func_80071748(root, 3), &screen->clouds[0], screen->cloudFrames[0], 1);
    func_800C5D10(screen, func_80071748(root, 4), &screen->clouds[1], screen->cloudFrames[1], 1);
    func_800C5D10(screen, func_80071748(root, 5), &screen->clouds[2], screen->cloudFrames[2], 1);
    func_800C5D10(screen, func_80071748(root, 6), &screen->starter, screen->starterFrames, 1);
    func_800C5D10(screen, func_80071748(root, 7), &screen->crowdA, screen->crowdAFrames, 1);
    func_800C5D10(screen, func_80071748(root, 14), &screen->crowdB, screen->crowdBFrames, 1);
    func_800C5D10(screen, func_80071748(root, 9), &screen->ground, screen->groundFrames, 1);
    func_800C5D10(screen, func_80071748(root, 11), &screen->announcer, screen->announcerFrames, 1);
    func_800C5D10(screen, func_80071748(root, 10), &screen->mouth, screen->mouthFrames, 1);
    func_800C5D10(screen, func_80071748(root, 12), &screen->leftFlag, screen->leftFlagFrames, 1);
    func_800C5D10(screen, func_80071748(root, 13), &screen->rightFlag, screen->rightFlagFrames, 1);
    func_800C5D10(screen, func_80071748(root, 15), &screen->crowdC, screen->crowdCFrames, 1);
    func_800C5D10(screen, func_80071748(root, 16), &screen->crowdD, screen->crowdDFrames, 1);
    func_800C5D10(screen, func_80071748(root, 19), &screen->kidGroup, NULL, 1);
    func_800C5D10(screen, func_80071748(root, 20), &screen->kids[0], screen->kidFrames[0], 1);
    func_80012FA4(&screen->kids[0], 4, 1);
    func_800C5D10(screen, func_80071748(root, 22), &screen->kids[1], screen->kidFrames[1], 1);
    func_80012FA4(&screen->kids[1], 5, 1);
    if (screen->players == 4)
    {
        func_800C5D10(screen, func_80071748(root, 24), &screen->kids[2], screen->kidFrames[2], 1);
        func_80012FA4(&screen->kids[2], 4, 1);
        func_800C5D10(screen, func_80071748(root, 26), &screen->kids[3], screen->kidFrames[3], 1);
        func_80012FA4(&screen->kids[3], 5, 1);
    }
    else
    {
        func_800C5D10(screen, func_80071748(root, 24), &screen->kids[2], NULL, 0);
        func_80012FA4(&screen->kids[2], 4, 1);
        func_800C5D10(screen, func_80071748(root, 26), &screen->kids[3], NULL, 0);
        func_80012FA4(&screen->kids[3], 5, 1);
    }
    func_800C5D10(screen, func_80071748(root, 33), &screen->prompts[0], screen->promptFrames[0], 0);
    func_800C5D10(screen, func_80071748(root, 34), &screen->prompts[1], screen->promptFrames[1], 0);
    func_800C5D10(screen, func_80071748(root, 35), &screen->prompts[2], screen->promptFrames[2], 0);
    func_800C5D10(screen, func_80071748(root, 36), &screen->prompts[3], screen->promptFrames[3], 0);
    func_800C5D10(screen, func_80071748(root, 32), &screen->knot, screen->knotFrames, 1);
    screen->middle = screen->knot.position.x + screen->team.position.x;
    func_800C5D10(screen, func_80071748(root, 37), &screen->splash, screen->splashFrames, 1);
    func_800C30CC(screen);
    return 0;
}

/* Buttons. With two players, each one has both kids of a side. */
void func_800C0AF8(u8 player, u32 button)
{
    TugOfWarScreen *screen = D_800C6CD0;
    s16 i;
    s16 slot;

    for (i = 0; i < screen->players; i++)
    {
        if (func_80045F64(i) == player)
        {
            slot = i;
        }
    }
    if (screen->players == 4)
    {
        switch (button)
        {
        case 9:
            screen->pressed[slot] = 1;
            break;
        case 8:
            screen->pressed[slot] = 0;
            break;
        }
    }
    else if (slot < 2)
    {
        switch (button)
        {
        case 9:
            screen->pressed[slot] = 1;
            break;
        case 11:
            screen->pressed[slot + 2] = 1;
            break;
        case 8:
            screen->pressed[slot] = 0;
            break;
        case 10:
            screen->pressed[slot + 2] = 0;
            break;
        }
    }
}

/* Update */
s32 func_800C0C38(Event *event, s32 type, s32 time)
{
    TugOfWarScreen *screen = D_800C6CD0;
    f32 ticks = time;

    if (!D_800C64B4)
    {
        return 0;
    }
    if (screen->hiddenUpdates > 0)
    {
        screen->hiddenUpdates--;
        ticks = 0.001f;
        if (screen->hiddenUpdates > 0)
        {
            func_80071584(func_800744A0(1), 0);
        }
        else
        {
            func_80071584(func_800744A0(1), 1);
        }
    }
    func_800420E4(ticks);
    func_800C2874(screen, ticks);
    func_800C56B0(screen, ticks);
    func_800C5FE8(screen, ticks);
    if (screen->started)
    {
        func_800C5DA0(screen, ticks);
        func_800C5EAC(screen);
        func_800C1698(screen, ticks);
        func_800C18B0(screen, ticks);
        func_800C5F30(screen, ticks);
        func_800C4898(screen, ticks);
        func_800C501C(screen, ticks);
        func_800C2698(screen, ticks);
        func_800C5464(screen, ticks);
        func_800C60FC(screen);
        func_800C2BB8(screen, ticks);
        func_800C61F0(screen, ticks);
        func_800C6280(screen);
        func_800C5A40(screen, ticks);
    }
    return 0;
}

/* Leave the minigame */
s32 func_800C0DC0(void)
{
    func_800C1220(D_800C6CD0);
    func_80059B40(D_800C6CD0);
    D_800C6CD0 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0E00(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C64B8[i].func != NULL; i++)
    {
        if (D_800C64B8[i].type == type &&
            (D_800C64B8[i].id == event->id || D_800C64B8[i].id == ANY_ID))
        {
            return D_800C64B8[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

/* Set the starting values */
void func_800C0E9C(TugOfWarScreen *screen)
{
    u8 count;
    s16 i;

    count = 0;
    screen->players = func_80045E4C();
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            screen->slots[count] = i;
            count++;
        }
    }
    switch (screen->players)
    {
    default:
    case 0:
    case 1:
    case 3:
    case 4:
        screen->characters[0] = func_80045E08(screen->slots[0]);
        screen->characters[1] = func_80045E08(screen->slots[1]);
        screen->characters[2] = func_80045E08(screen->slots[2]);
        screen->characters[3] = func_80045E08(screen->slots[3]);
        break;
    case 2:
        screen->characters[0] = func_80045E08(screen->slots[0]);
        screen->characters[1] = func_80045E08(screen->slots[1]);
        break;
    }
    for (i = 0; i < 4; i++)
    {
        screen->pressed[i] = 0;
    }
    for (i = 0; i < 2; i++)
    {
        screen->unk8[i] = 0.0f;
        screen->fell[i] = 0;
        screen->unkB0[i] = 0;
        screen->unkD8[i] = 0;
        screen->pullVoiceTime[i] = 0.0f;
        screen->missVoiceTime[i] = 0.0f;
        screen->unk28[i] = 750.0f;
        screen->unk30[i] = 750.0f;
        screen->winner[i] = 0;
    }
    screen->unk4 = 100.0f;
    screen->timeText = NULL;
    screen->unk0 = 0.0f;
    screen->unk10 = screen->unk8[1] - screen->unk8[0];
    screen->nearSoundWait = 0;
    screen->leadSoundWait = 0;
    screen->introDelay = 2000.0f;
    screen->saidReady = 0;
    screen->unkAC = 0;
    screen->unkE0[0] = 0;
    screen->unkE0[1] = 0;
    screen->unkE0[2] = 0;
    screen->unkE0[3] = 0;
    screen->speechDelay = 4000.0f;
    screen->finished = 0;
    screen->pulledOver = 0;
    screen->showLeftEnd = 0;
    screen->showRightEnd = 0;
    screen->introStarted = 0;
    screen->introEnded = 0;
    screen->unk108 = 0;
    screen->started = 0;
    screen->leftFirst = 0;
    screen->leftSecond = 0;
    screen->rightSecond = 0;
    screen->rightFirst = 0;
    screen->leftSecondPulled = 0;
    screen->leftFirstPulled = 0;
    screen->rightFirstPulled = 0;
    screen->rightSecondPulled = 0;
    screen->pull = 0.0f;
    screen->time = 60000.0f;
    screen->groundPull = 0.0f;
    screen->unk48[0] = 10.0f;
    screen->unk48[1] = 10.0f;
    screen->unk48[2] = 10.0f;
    screen->unk48[3] = 10.0f;
    screen->unk58[0] = 750.0f;
    screen->unk58[1] = 750.0f;
    screen->unk58[2] = 750.0f;
    screen->unk58[3] = 750.0f;
    screen->leftSecondDone = 0;
    screen->leftFirstDone = 0;
    screen->rightFirstDone = 0;
    screen->rightSecondDone = 0;
    screen->leftPower = 0.0f;
    screen->rightPower = 0.0f;
    screen->leftFatigue = 0.0f;
    screen->rightFatigue = 0.0f;
    screen->unk140 = 1;
    screen->hurried = 0;
    screen->timeUpDelay = 1000.0f;
    screen->leftWait = 0.0f;
    screen->rightWait = 0.0f;
    screen->timeUp = 0;
    screen->judged = 0;
    screen->judging = 0;
    screen->leftWon = 0;
    screen->rightWon = 0;
    screen->ending = 0;
    screen->resultsDelay = 3000.0f;
    screen->musicDelay = 2000.0f;
    screen->endDelay = 7000.0f;
    screen->splashed = 0;
    screen->talking = 0;
    screen->endSoundDone = 0;
    screen->leftPeriod = 700.0f;
    screen->rightPeriod = 700.0f;
    screen->endSound = NULL;
    screen->winSound = NULL;
    screen->loseSound = NULL;
    screen->starterHeard = 0;
    screen->startDelay = 2;
    screen->hiddenUpdates = 5;
    screen->volume = 1.0f;
    screen->fadeSpeed = 0.0023809525f;
}

/* Release the images */
void func_800C1220(TugOfWarScreen *screen)
{
    u8 i;

    for (i = 0; i < 19; i++)
    {
        func_8001015C(&screen->kidFrames[0][i]);
        func_8001015C(&screen->kidFrames[1][i]);
        if (screen->players == 4)
        {
            func_8001015C(&screen->kidFrames[2][i]);
            func_8001015C(&screen->kidFrames[3][i]);
        }
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->groundFrames[i]);
    }
    for (i = 0; i < 6; i++)
    {
        func_8001015C(&screen->mouthFrames[i]);
    }
    for (i = 0; i < 15; i++)
    {
        func_8001015C(&screen->announcerFrames[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->leftFlagFrames[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->rightFlagFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->crowdCFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->crowdDFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->crowdAFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->crowdBFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->cloudFrames[0][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->cloudFrames[1][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->cloudFrames[2][i]);
    }
    for (i = 0; i < 10; i++)
    {
        func_8001015C(&screen->starterFrames[i]);
    }
    for (i = 0; i < 6; i++)
    {
        func_8001015C(&screen->ropeFrames[i]);
    }
    func_8001015C(screen->leftEndFrames);
    func_8001015C(screen->rightEndFrames);
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->promptFrames[0][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->promptFrames[1][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->promptFrames[2][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->promptFrames[3][i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&screen->knotFrames[i]);
    }
    for (i = 0; i < 5; i++)
    {
        func_8001015C(&screen->splashFrames[i]);
    }
}

/* Show the prompt of the kid who has to pull next, unless the side has to wait */
void func_800C1698(TugOfWarScreen *screen, f32 ticks)
{
    Actor *a;
    Actor *b;

    if (!screen->finished && !screen->timeUp)
    {
        if (screen->leftWait > 0.0f)
        {
            func_800134BC(&screen->prompts[0], 0);
            func_800134BC(&screen->prompts[2], 0);
        }
        else
        {
            if (screen->players == 2)
            {
                a = &screen->prompts[0];
                b = &screen->prompts[0];
            }
            else
            {
                a = &screen->prompts[2];
                b = &screen->prompts[0];
            }
            if (screen->leftFirst)
            {
                func_800134BC(b, 0);
                func_800134BC(a, 1);
                func_80013220(a, &D_800C66BC, 1);
                screen->leftFirst = 0;
                screen->leftSecondPulled = 0;
                screen->leftFirstPulled = 1;
            }
            else if (screen->leftSecond)
            {
                func_800134BC(a, 0);
                func_800134BC(b, 1);
                func_80013220(b, &D_800C66BC, 1);
                screen->leftSecond = 0;
                screen->leftFirstPulled = 0;
                screen->leftSecondPulled = 1;
            }
        }
        if (screen->rightWait > 0.0f)
        {
            func_800134BC(&screen->prompts[1], 0);
            func_800134BC(&screen->prompts[3], 0);
        }
        else
        {
            if (screen->players == 2)
            {
                a = &screen->prompts[1];
                b = &screen->prompts[1];
            }
            else
            {
                a = &screen->prompts[1];
                b = &screen->prompts[3];
            }
            if (screen->rightSecond)
            {
                func_800134BC(b, 0);
                func_800134BC(a, 1);
                func_80013220(a, &D_800C66BC, 1);
                screen->rightSecond = 0;
                screen->rightFirstPulled = 0;
                screen->rightSecondPulled = 1;
            }
            else if (screen->rightFirst)
            {
                func_800134BC(a, 0);
                func_800134BC(b, 1);
                func_80013220(b, &D_800C66BC, 1);
                screen->rightFirst = 0;
                screen->rightSecondPulled = 0;
                screen->rightFirstPulled = 1;
            }
        }
    }
}

/* Pull. Kids of a side take turns; pulling out of turn makes the next wait longer. */
void func_800C18B0(TugOfWarScreen *screen, f32 ticks)
{
    s32 *first;
    s32 *second;
    s32 player;
    s32 partner;
    s16 side;

    screen->pull = 0.0f;
    screen->groundPull = 0.0f;
    if (!screen->finished && !screen->timeUp)
    {
        for (side = 0; side < 2; side++)
        {
            if (side != 0)
            {
                second = &screen->pressed[3];
                first = &screen->pressed[1];
                partner = 3;
                player = 1;
            }
            else
            {
                second = &screen->pressed[2];
                first = &screen->pressed[0];
                partner = 2;
                player = 0;
            }
            if (*first)
            {
                if (side == 0)
                {
                    if (!screen->leftFirstDone && screen->leftWait <= 0.0f)
                    {
                        screen->leftFirstDone = 1;
                        screen->leftSecondDone = 0;
                        screen->leftWait = screen->leftPeriod;
                        screen->leftPeriod = MAX(screen->leftPeriod - 20.0f, 100.0f);
                        screen->leftPower += 10.0f;
                        screen->leftFatigue += ticks;
                        screen->leftFirst = 1;
                        screen->leftSecond = 0;
                        *first = 0;
                        screen->pull -= 0.005f;
                        screen->groundPull -= 0.0025f;
                        func_80013220(&screen->kids[0], &D_800C688C, 1);
                        func_80013220(&screen->kids[2], &D_800C68AC, 1);
                        func_80013220(&screen->kids[1], &D_800C68BC, 1);
                        func_80013220(&screen->kids[3], &D_800C68DC, 1);
                        if (screen->pullVoiceTime[side] <= 0.0f)
                        {
                            if (func_8005B230() % 100 < 40)
                            {
                                func_8001B838(screen->pullSounds[0][func_8005B230() % 2], 0);
                            }
                            screen->pullVoiceTime[side] = 250.0f;
                        }
                    }
                    else if (screen->leftFirstPulled)
                    {
                        screen->leftPeriod = screen->leftPeriod + 20.0f > 700.0f ? 700.0f : screen->leftPeriod + 20.0f;
                        func_800134BC(&screen->prompts[0], 1);
                        func_80013220(&screen->prompts[0], &D_800C690C, 1);
                        screen->leftPower = MAX(screen->leftPower - 20.0f, 0.0f);
                        screen->leftFatigue = 0.0f;
                        if (screen->missVoiceTime[side] <= screen->leftFatigue)
                        {
                            if (!func_8001B970(screen->missVoices[0]))
                            {
                                screen->missVoices[0] = func_8001B838(screen->missSound, 0);
                                func_8001B8C0(screen->missVoices[0], 0.7f);
                            }
                            if (func_8005B230() % 100 < 25)
                            {
                                func_8001B838(screen->missSounds[player][func_8005B230() % 3], 0);
                            }
                            screen->missVoiceTime[side] = 250.0f;
                        }
                    }
                }
                else
                {
                    if (!screen->rightFirstDone && screen->rightWait <= 0.0f)
                    {
                        screen->rightWait = screen->rightPeriod;
                        screen->rightPeriod = MAX(screen->rightPeriod - 20.0f, 100.0f);
                        *first = 0;
                        screen->rightFirstDone = 1;
                        screen->rightSecondDone = 0;
                        screen->rightPower += 10.0f;
                        screen->rightFatigue += ticks;
                        screen->rightSecond = 0;
                        screen->rightFirst = 1;
                        screen->pull += 0.005f;
                        screen->groundPull += 0.0025f;
                        func_80013220(&screen->kids[0], &D_800C687C, 1);
                        func_80013220(&screen->kids[2], &D_800C689C, 1);
                        func_80013220(&screen->kids[1], &D_800C68CC, 1);
                        func_80013220(&screen->kids[3], &D_800C68EC, 1);
                        if (screen->pullVoiceTime[side] <= 0.0f)
                        {
                            if (func_8005B230() % 100 < 40)
                            {
                                func_8001B838(screen->pullSounds[1][func_8005B230() % 2], 0);
                            }
                            screen->pullVoiceTime[side] = 250.0f;
                        }
                    }
                    else if (screen->rightFirstPulled)
                    {
                        screen->rightPeriod = screen->rightPeriod + 20.0f > 700.0f ? 700.0f : screen->rightPeriod + 20.0f;
                        func_800134BC(&screen->prompts[1], 1);
                        func_80013220(&screen->prompts[1], &D_800C690C, 1);
                        screen->rightPower = MAX(screen->rightPower - 20.0f, 0.0f);
                        screen->rightFatigue = 0.0f;
                        if (screen->missVoiceTime[side] <= screen->rightFatigue)
                        {
                            if (!func_8001B970(screen->missVoices[1]))
                            {
                                screen->missVoices[1] = func_8001B838(screen->missSound, 0);
                                func_8001B8C0(screen->missVoices[1], 0.7f);
                            }
                            if (func_8005B230() % 100 < 25)
                            {
                                func_8001B838(screen->missSounds[player][func_8005B230() % 3], 0);
                            }
                            screen->missVoiceTime[side] = 250.0f;
                        }
                    }
                }
            }
            else if (*second)
            {
                if (side == 0)
                {
                    if (!screen->leftSecondDone && screen->leftWait <= 0.0f)
                    {
                        screen->leftWait = screen->leftPeriod;
                        screen->leftPeriod = MAX(screen->leftPeriod - 20.0f, 100.0f);
                        *second = 0;
                        screen->leftSecondDone = 1;
                        screen->leftFirstDone = 0;
                        screen->leftPower += 10.0f;
                        screen->leftFatigue += ticks;
                        screen->leftSecond = 1;
                        screen->leftFirst = 0;
                        screen->pull -= 0.005f;
                        screen->groundPull -= 0.0025f;
                        func_80013220(&screen->kids[0], &D_800C688C, 1);
                        func_80013220(&screen->kids[2], &D_800C68AC, 1);
                        func_80013220(&screen->kids[1], &D_800C68BC, 1);
                        func_80013220(&screen->kids[3], &D_800C68DC, 1);
                        if (screen->pullVoiceTime[side] <= 0.0f)
                        {
                            if (func_8005B230() % 100 < 40)
                            {
                                func_8001B838(screen->pullSounds[2][func_8005B230() % 2], 0);
                            }
                            screen->pullVoiceTime[side] = 250.0f;
                        }
                    }
                    else if (screen->leftSecondPulled)
                    {
                        screen->leftPeriod = screen->leftPeriod + 20.0f > 700.0f ? 700.0f : screen->leftPeriod + 20.0f;
                        if (screen->players == 4)
                        {
                            func_800134BC(&screen->prompts[2], 1);
                            func_80013220(&screen->prompts[2], &D_800C690C, 1);
                        }
                        else
                        {
                            func_800134BC(&screen->prompts[0], 1);
                            func_80013220(&screen->prompts[0], &D_800C690C, 1);
                        }
                        screen->leftPower = MAX(screen->leftPower - 20.0f, 0.0f);
                        screen->leftFatigue = 0.0f;
                        if (screen->missVoiceTime[side] <= screen->leftFatigue)
                        {
                            if (!func_8001B970(screen->missVoices[0]))
                            {
                                screen->missVoices[0] = func_8001B838(screen->missSound, 0);
                                func_8001B8C0(screen->missVoices[0], 0.7f);
                            }
                            if (func_8005B230() % 100 < 25)
                            {
                                func_8001B838(screen->missSounds[partner][func_8005B230() % 3], 0);
                            }
                            screen->missVoiceTime[side] = 250.0f;
                        }
                    }
                }
                else
                {
                    if (!screen->rightSecondDone && screen->rightWait <= 0.0f)
                    {
                        screen->rightWait = screen->rightPeriod;
                        screen->rightPeriod = MAX(screen->rightPeriod - 20.0f, 100.0f);
                        *second = 0;
                        screen->rightSecondDone = 1;
                        screen->rightFirstDone = 0;
                        screen->rightPower += 10.0f;
                        screen->rightFatigue += ticks;
                        screen->rightSecond = 1;
                        screen->rightFirst = 0;
                        screen->pull += 0.005f;
                        screen->groundPull += 0.0025f;
                        func_80013220(&screen->kids[0], &D_800C687C, 1);
                        func_80013220(&screen->kids[2], &D_800C689C, 1);
                        func_80013220(&screen->kids[1], &D_800C68CC, 1);
                        func_80013220(&screen->kids[3], &D_800C68EC, 1);
                        if (screen->pullVoiceTime[side] <= 0.0f)
                        {
                            if (func_8005B230() % 100 < 40)
                            {
                                func_8001B838(screen->pullSounds[3][func_8005B230() % 2], 0);
                            }
                            screen->pullVoiceTime[side] = 250.0f;
                        }
                    }
                    else if (screen->rightSecondPulled)
                    {
                        screen->rightPeriod = screen->rightPeriod + 20.0f > 700.0f ? 700.0f : screen->rightPeriod + 20.0f;
                        if (screen->players == 4)
                        {
                            func_800134BC(&screen->prompts[3], 1);
                            func_80013220(&screen->prompts[3], &D_800C690C, 1);
                        }
                        else
                        {
                            func_800134BC(&screen->prompts[1], 1);
                            func_80013220(&screen->prompts[1], &D_800C690C, 1);
                        }
                        screen->rightPower = MAX(screen->rightPower - 20.0f, 0.0f);
                        screen->rightFatigue = 0.0f;
                        if (screen->missVoiceTime[side] <= screen->rightFatigue)
                        {
                            if (!func_8001B970(screen->missVoices[1]))
                            {
                                screen->missVoices[1] = func_8001B838(screen->missSound, 0);
                                func_8001B8C0(screen->missVoices[1], 0.7f);
                            }
                            if (func_8005B230() % 100 < 25)
                            {
                                func_8001B838(screen->missSounds[partner][func_8005B230() % 3], 0);
                            }
                            screen->missVoiceTime[side] = 250.0f;
                        }
                    }
                }
            }
        }
    }
}

/* Tire both sides and move everything that follows the rope */
void func_800C2698(TugOfWarScreen *screen, f32 ticks)
{
    if (!screen->finished)
    {
        screen->leftPower -= ticks * screen->leftFatigue * 0.00001f;
        screen->rightPower -= ticks * screen->rightFatigue * 0.00001f;
        if (screen->leftPower < 0.0f)
        {
            screen->leftPower = 0.0f;
        }
        if (screen->rightPower < 0.0f)
        {
            screen->rightPower = 0.0f;
        }
        if (screen->leftFatigue < 0.0f)
        {
            screen->leftFatigue = 0.0f;
        }
        if (screen->rightFatigue < 0.0f)
        {
            screen->rightFatigue = 0.0f;
        }
        screen->ground.position.x += screen->groundPull;
        screen->announcer.position.x += screen->groundPull;
        screen->mouth.position.x += screen->groundPull;
        screen->leftFlag.position.x += screen->groundPull;
        screen->rightFlag.position.x += screen->groundPull;
        if (screen->groundPull != 0.0f)
        {
            func_80013220(&screen->ground, &D_800C67EC, 1);
        }
        screen->team.position.x += screen->pull;
        screen->kidGroup.position.x += screen->pull;
        screen->prompts[0].position.x += screen->pull;
        screen->prompts[1].position.x += screen->pull;
        screen->prompts[2].position.x += screen->pull;
        screen->prompts[3].position.x += screen->pull;
    }
}

/* Speeches before the start */
void func_800C2874(TugOfWarScreen *screen, f32 ticks)
{
    if (screen->startDelay < 0)
    {
        screen->introDelay -= ticks;
    }
    else
    {
        screen->startDelay--;
        return;
    }
    if (!screen->introStarted && screen->introDelay <= 0.0f)
    {
        screen->introStarted = 1;
        screen->introDelay = 10000000.0f;
        func_8001B838(screen->introSound, 0);
        screen->track = func_8001BAF4(1);
        func_80013220(&screen->mouth, &D_800C67BC, 1);
        func_80013220(&screen->announcer, &D_800C674C, 1);
        func_80013220(&screen->leftFlag, &D_800C66BC, 1);
        func_80013220(&screen->rightFlag, &D_800C66BC, 1);
        func_80013220(&screen->leftFlag, &D_800C66CC, 1);
        func_80013220(&screen->rightFlag, &D_800C66CC, 1);
    }
    if (screen->introStarted && !screen->saidReady)
    {
        screen->speechDelay -= ticks;
        if (func_8001BA20(screen->introSound))
        {
            func_80013220(&screen->mouth, &D_800C67BC, 0);
        }
        else if (!screen->introEnded)
        {
            screen->introEnded = 1;
            func_80013220(&screen->mouth, &D_800C677C, 1);
        }
    }
    if (screen->speechDelay <= 0.0f && screen->introStarted)
    {
        screen->saidReady = 1;
        screen->unk108 = 1;
        screen->speechDelay = 10000000.0f;
        screen->readyVoice = func_8001B838(screen->readySound, 0);
        func_80013220(&screen->mouth, &D_800C67CC, 1);
    }
    if (screen->saidReady)
    {
        if (func_8001B970(screen->readyVoice) == 1)
        {
            func_80013220(&screen->mouth, &D_800C67CC, 0);
        }
        else
        {
            if (!screen->started)
            {
                screen->started = 1;
                func_80013220(&screen->mouth, &D_800C677C, 1);
            }
            screen->saidReady = 0;
            func_80013220(&screen->leftFlag, &D_800C696C, 1);
            func_80013220(&screen->rightFlag, &D_800C696C, 1);
            func_80013220(&screen->starter, &D_800C682C, 1);
            func_80013220(&screen->crowdA, &D_800C672C, 1);
            func_80013220(&screen->crowdB, &D_800C672C, 1);
            func_80013220(&screen->crowdC, &D_800C672C, 1);
            func_80013220(&screen->crowdD, &D_800C672C, 1);
            func_800134BC(&screen->prompts[0], 1);
            func_800134BC(&screen->prompts[1], 1);
            if (screen->players == 4)
            {
                func_800134BC(&screen->prompts[2], 1);
                func_800134BC(&screen->prompts[3], 1);
            }
        }
    }
}

/* Decide who won when the time is up */
void func_800C2BB8(TugOfWarScreen *screen, f32 ticks)
{
    f32 x;

    if (screen->time < 1000.0f)
    {
        if (screen->timeUpDelay <= 0.0f)
        {
            screen->judging = 1;
            screen->timeUpDelay = 10000000.0f;
        }
        screen->timeUpDelay -= ticks;
        if (!screen->timeUp)
        {
            x = screen->knot.position.x + screen->team.position.x;
            screen->timeUp = 1;
            func_8001B838(screen->timeUpSound, 0);
            if (x < screen->middle)
            {
                screen->leftWon = 1;
                func_80013220(&screen->leftFlag, &D_800C66CC, 1);
                func_80013220(&screen->rightFlag, &D_800C66CC, 1);
                func_80013220(&screen->announcer, &D_800C66BC, 1);
                func_80013220(&screen->kids[0], &D_800C695C, 1);
                func_80013220(&screen->kids[2], &D_800C695C, 1);
                func_80013220(&screen->kids[1], &D_800C670C, 1);
                func_80013220(&screen->kids[3], &D_800C670C, 1);
                func_80045C34(func_80045F64(0), 1000);
                func_80045C34(func_80045F64(1), 0);
                screen->results[0].result = 1;
                screen->results[1].result = 0;
                if (screen->players == 4)
                {
                    func_80045C34(func_80045F64(2), 1000);
                    func_80045C34(func_80045F64(3), 0);
                    screen->results[2].result = 1;
                    screen->results[3].result = 0;
                }
                screen->winSound = &screen->winSounds[0];
                screen->loseSound = &screen->loseSounds[1];
            }
            else if (x > screen->middle)
            {
                screen->rightWon = 1;
                func_80013220(&screen->leftFlag, &D_800C66CC, 1);
                func_80013220(&screen->rightFlag, &D_800C66CC, 1);
                func_80013220(&screen->announcer, &D_800C66BC, 1);
                func_80013220(&screen->kids[0], &D_800C670C, 1);
                func_80013220(&screen->kids[2], &D_800C670C, 1);
                func_80013220(&screen->kids[1], &D_800C695C, 1);
                func_80013220(&screen->kids[3], &D_800C695C, 1);
                func_80045C34(func_80045F64(0), 0);
                func_80045C34(func_80045F64(1), 1000);
                screen->results[0].result = 0;
                screen->results[1].result = 1;
                if (screen->players == 4)
                {
                    func_80045C34(func_80045F64(2), 0);
                    func_80045C34(func_80045F64(3), 1000);
                    screen->results[2].result = 0;
                    screen->results[3].result = 1;
                }
                screen->winSound = &screen->winSounds[1];
                screen->loseSound = &screen->loseSounds[0];
            }
            else
            {
                func_80013220(&screen->leftFlag, &D_800C66CC, 1);
                func_80013220(&screen->rightFlag, &D_800C66CC, 1);
                func_80013220(&screen->announcer, &D_800C66BC, 1);
                func_80013220(&screen->kids[0], &D_800C670C, 1);
                func_80013220(&screen->kids[1], &D_800C670C, 1);
                func_80013220(&screen->kids[2], &D_800C670C, 1);
                func_80013220(&screen->kids[3], &D_800C670C, 1);
                screen->results[0].result = 2;
                screen->results[1].result = 2;
                if (screen->players == 4)
                {
                    screen->results[2].result = 2;
                    screen->results[3].result = 2;
                }
            }
            if (screen->players == 2)
            {
                func_8001338C(&screen->leftEnd, func_8001339C(&screen->rope) - func_80013418(&screen->leftEnd) * 0.5f);
                func_8001338C(&screen->rightEnd, func_8001339C(&screen->rope) +
                    (func_80013418(&screen->rope) - func_80013418(&screen->leftEnd) * 0.5f));
            }
            else
            {
                func_8001338C(&screen->leftEnd, func_8001339C(&screen->rope) - func_80013418(&screen->leftEnd));
                func_8001338C(&screen->rightEnd, func_8001339C(&screen->rope) + func_80013418(&screen->rope));
            }
            screen->showLeftEnd = 1;
            screen->showRightEnd = 1;
            func_800134BC(&screen->prompts[0], 0);
            func_800134BC(&screen->prompts[1], 0);
            func_800134BC(&screen->prompts[2], 0);
            func_800134BC(&screen->prompts[3], 0);
        }
        else
        {
            if (screen->showLeftEnd == 1)
            {
                func_800134BC(&screen->leftEnd, 1);
            }
            if (screen->showRightEnd == 1)
            {
                func_800134BC(&screen->rightEnd, 1);
            }
        }
    }
}

/* Starting animations */
void func_800C30CC(TugOfWarScreen *screen)
{
    func_80013220(&screen->clouds[0], &D_800C680C, 1);
    func_80013220(&screen->clouds[1], &D_800C680C, 1);
    func_80013220(&screen->clouds[2], &D_800C680C, 1);
    func_80013220(&screen->starter, &D_800C681C, 1);
    func_80013220(&screen->crowdA, &D_800C66DC, 1);
    func_80013220(&screen->crowdB, &D_800C66DC, 1);
    func_80013220(&screen->ground, &D_800C66BC, 1);
    func_80013220(&screen->announcer, &D_800C674C, 1);
    func_80013220(&screen->mouth, &D_800C66BC, 1);
    func_80013220(&screen->leftFlag, &D_800C66CC, 1);
    func_80013220(&screen->rightFlag, &D_800C66CC, 1);
    func_80013220(&screen->crowdC, &D_800C66DC, 1);
    func_80013220(&screen->crowdD, &D_800C66DC, 1);
    func_80013220(&screen->kids[0], &D_800C683C, 1);
    func_80013220(&screen->kids[1], &D_800C684C, 1);
    func_80013220(&screen->kids[2], &D_800C685C, 1);
    func_80013220(&screen->kids[3], &D_800C686C, 1);
    func_80013220(&screen->prompts[0], &D_800C66BC, 1);
    func_80013220(&screen->prompts[1], &D_800C66BC, 1);
    func_80013220(&screen->prompts[2], &D_800C66BC, 1);
    func_80013220(&screen->prompts[3], &D_800C66BC, 1);
    func_80013220(&screen->rope, &D_800C693C, 1);
    func_80013220(&screen->leftEnd, &D_800C66BC, 1);
    func_80013220(&screen->rightEnd, &D_800C66BC, 1);
    func_80013220(&screen->knot, &D_800C66BC, 1);
    func_80013220(&screen->splash, &D_800C66FC, 1);
}

/* Fill in the results, hidden until the end */
/* Write the time left */
inline void func_800C5EAC(TugOfWarScreen *screen)
{
    if (!screen->finished && screen->timeText != NULL && screen->timeText->text != NULL)
    {
        func_8005BD0C(screen->timeText->text, "%d", (s32)(screen->time * 0.001f));
    }
}

/* Image of a character */
inline s16 func_800C6364(s16 character, s16 frame)
{
    switch (character)
    {
    default:
    case 0:
    case 1:
    case 5:
        return D_800C698C[frame];
    case 2:
        return D_800C69B4[frame];
    case 3:
        return D_800C69DC[frame];
    case 4:
        return D_800C6A04[frame];
    }
}

/* Image of the character of a player */
inline s16 func_800C63EC(TugOfWarScreen *screen, s16 player, s16 frame)
{
    return func_800C6364(func_80045E08(screen->slots[player]), frame);
}

void func_800C32E4(TugOfWarScreen *screen, Node *root)
{
    char *names[4] = { "CARTMAN", "STAN", "KYLE", "KENNY" };
    char pad1[STACK_PAD(names)];
    s16 faces[4][2] = { { 151, 152 }, { 158, 157 }, { 153, 154 }, { 156, 155 } };
    char pad2[STACK_PAD(faces)];
    u16 two[4][6] = 
    {
        { 45, 47, 46, 48, 50, 49 },
        { 51, 53, 52, 54, 56, 55 },
        { 39, 41, 40, 42, 44, 43 },
        { 57, 59, 58, 60, 62, 61 },
    };
    char pad3[STACK_PAD(two)];
    u16 four[4][6] = 
    {
        { 39, 41, 40, 42, 44, 43 },
        { 45, 47, 46, 48, 50, 49 },
        { 51, 53, 52, 54, 56, 55 },
        { 57, 59, 58, 60, 62, 61 },
    };
    char pad4[STACK_PAD(four)];
    u16 (*ids)[6] = four;
    Node *sheet;
    s8 i;
    u8 count;

    if (screen->players == 2)
    {
        ids = two;
    }
    func_80073FC0(2);
    sheet = func_800744A0(2);
    for (i = 0; i < 4; i++)
    {
        func_80071584(func_80071748(sheet, ids[i][0]), 0);
    }
    count = 0;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            screen->results[count].node = func_80071748(sheet, ids[count][0]);
            screen->results[count].result = 0;
            func_80071584(screen->results[count].node, 0);
            screen->results[count].name = func_80071748(sheet, ids[count][1]);
            func_8005BD0C(screen->results[count].name->text, "%s", names[func_80045E08(screen->slots[count]) - 1]);
            screen->results[count].number = func_80071748(sheet, ids[count][2]);
            func_8005BD0C(screen->results[count].number->text, "%d", count + 1);
            screen->results[count].face = func_80071748(sheet, ids[count][3]);
            screen->results[count].face->image = faces[func_80045E08(screen->slots[count]) - 1][0];
            screen->results[count].points = func_80071748(sheet, ids[count][4]);
            func_8005BD0C(screen->results[count].points->text, "%d", 0);
            screen->results[count].badge = func_80071748(sheet, ids[count][5]);
            screen->results[count].badge->image = 130;
            count++;
        }
    }
    screen->resultsNode = func_80071748(sheet, 38);
    func_80071584(screen->resultsNode, 0);
    screen->resultsShown = 0;
}

/* Show the results */
void func_800C36F0(TugOfWarScreen *screen)
{
    s16 faces[4][2] = { { 151, 152 }, { 158, 157 }, { 153, 154 }, { 156, 155 } };
    char pad1[STACK_PAD(faces)];
    s16 badges[3] = { 130, 117, 139 };
    char pad2[STACK_PAD(badges)];
    s16 i;

    for (i = 0; i < screen->players; i++)
    {
        func_8005BD0C(screen->results[i].points->text, "%d", func_80045C78(screen->slots[i]));
        if (screen->results[i].result > 0)
        {
            screen->results[i].face->image = faces[screen->characters[i] - 1][0];
        }
        else
        {
            screen->results[i].face->image = faces[screen->characters[i] - 1][1];
        }
        screen->results[i].badge->image = badges[screen->results[i].result];
        func_80071584(screen->results[i].node, 1);
    }
    func_80071584(screen->resultsNode, 1);
}

/* Load the images */
void func_800C389C(TugOfWarScreen *screen)
{
    s16 i;

    for (i = 0; i < 19; i++)
    {
        switch (screen->players)
        {
        default:
        case 0:
        case 1:
        case 3:
        case 4:
            func_80010098(&screen->kidFrames[0][i], func_800C63EC(screen, 0, i), 1, 1);
            func_80010098(&screen->kidFrames[1][i], func_800C63EC(screen, 1, i), 1, 1);
            func_80010098(&screen->kidFrames[2][i], func_800C63EC(screen, 2, i), 1, 1);
            func_80010098(&screen->kidFrames[3][i], func_800C63EC(screen, 3, i), 1, 1);
            break;
        case 2:
            func_80010098(&screen->kidFrames[0][i], func_800C63EC(screen, 0, i), 1, 1);
            func_80010098(&screen->kidFrames[1][i], func_800C63EC(screen, 1, i), 1, 1);
            break;
        }
    }
    func_80010000(&screen->groundFrames[0], 104);
    func_80010000(&screen->groundFrames[1], 103);
    func_80010000(&screen->groundFrames[2], 102);
    func_80010000(&screen->mouthFrames[0], 145);
    func_80010000(&screen->mouthFrames[1], 143);
    func_80010000(&screen->mouthFrames[2], 146);
    func_80010000(&screen->mouthFrames[3], 148);
    func_80010000(&screen->mouthFrames[4], 144);
    func_80010000(&screen->mouthFrames[5], 147);
    func_80010000(&screen->announcerFrames[0], 168);
    func_80010000(&screen->announcerFrames[1], 170);
    func_80010000(&screen->announcerFrames[2], 181);
    func_80010000(&screen->announcerFrames[3], 180);
    func_80010000(&screen->announcerFrames[4], 174);
    func_80010000(&screen->announcerFrames[5], 179);
    func_80010000(&screen->announcerFrames[6], 178);
    func_80010000(&screen->announcerFrames[7], 177);
    func_80010000(&screen->announcerFrames[8], 176);
    func_80010000(&screen->announcerFrames[9], 166);
    func_80010000(&screen->announcerFrames[10], 175);
    func_80010000(&screen->announcerFrames[11], 172);
    func_80010000(&screen->announcerFrames[12], 169);
    func_80010000(&screen->announcerFrames[13], 171);
    func_80010000(&screen->announcerFrames[14], 173);
    func_80010000(&screen->leftFlagFrames[0], 138);
    func_80010000(&screen->leftFlagFrames[1], 135);
    func_80010000(&screen->leftFlagFrames[2], 137);
    func_80010000(&screen->leftFlagFrames[3], 136);
    func_80010000(&screen->rightFlagFrames[0], 134);
    func_80010000(&screen->rightFlagFrames[1], 131);
    func_80010000(&screen->rightFlagFrames[2], 132);
    func_80010000(&screen->rightFlagFrames[3], 133);
    func_80010000(&screen->crowdCFrames[0], 110);
    func_80010000(&screen->crowdCFrames[1], 109);
    func_80010000(&screen->crowdCFrames[2], 111);
    func_80010000(&screen->crowdDFrames[0], 122);
    func_80010000(&screen->crowdDFrames[1], 123);
    func_80010000(&screen->crowdDFrames[2], 124);
    func_80010000(&screen->crowdAFrames[0], 112);
    func_80010000(&screen->crowdAFrames[1], 113);
    func_80010000(&screen->crowdAFrames[2], 114);
    func_80010000(&screen->crowdBFrames[0], 125);
    func_80010000(&screen->crowdBFrames[1], 126);
    func_80010000(&screen->crowdBFrames[2], 127);
    func_80010000(&screen->cloudFrames[0][0], 160);
    func_80010000(&screen->cloudFrames[0][1], 162);
    func_80010000(&screen->cloudFrames[0][2], 161);
    func_80010000(&screen->cloudFrames[1][0], 160);
    func_80010000(&screen->cloudFrames[1][1], 162);
    func_80010000(&screen->cloudFrames[1][2], 161);
    func_80010000(&screen->cloudFrames[2][0], 160);
    func_80010000(&screen->cloudFrames[2][1], 162);
    func_80010000(&screen->cloudFrames[2][2], 161);
    func_80010000(&screen->starterFrames[0], 18);
    func_80010000(&screen->starterFrames[1], 22);
    func_80010000(&screen->starterFrames[2], 15);
    func_80010000(&screen->starterFrames[3], 14);
    func_80010000(&screen->starterFrames[4], 16);
    func_80010000(&screen->starterFrames[5], 19);
    func_80010000(&screen->starterFrames[6], 17);
    func_80010000(&screen->starterFrames[7], 21);
    func_80010000(&screen->starterFrames[8], 20);
    func_80010000(&screen->starterFrames[9], 183);
    func_80010098(&screen->ropeFrames[0], 164, 3, 1);
    func_80010098(&screen->ropeFrames[1], 8, 3, 1);
    func_80010098(&screen->ropeFrames[2], 9, 3, 1);
    func_80010098(&screen->ropeFrames[3], 10, 3, 1);
    func_80010098(&screen->ropeFrames[4], 11, 3, 1);
    func_80010098(&screen->ropeFrames[5], 47, 3, 1);
    func_80010000(&screen->leftEndFrames[0], 47);
    func_80010000(&screen->rightEndFrames[0], 47);
    func_80010000(&screen->promptFrames[0][0], 141);
    func_80010000(&screen->promptFrames[0][1], 142);
    func_80010000(&screen->promptFrames[0][2], 183);
    func_80010000(&screen->promptFrames[1][0], 141);
    func_80010000(&screen->promptFrames[1][1], 142);
    func_80010000(&screen->promptFrames[1][2], 183);
    func_80010000(&screen->promptFrames[2][0], 140);
    func_80010000(&screen->promptFrames[2][1], 142);
    func_80010000(&screen->promptFrames[2][2], 183);
    func_80010000(&screen->promptFrames[3][0], 140);
    func_80010000(&screen->promptFrames[3][1], 142);
    func_80010000(&screen->promptFrames[3][2], 183);
    func_80010000(&screen->knotFrames[0], 159);
    func_80010000(&screen->knotFrames[1], 165);
    func_80010000(&screen->knotFrames[2], 165);
    func_80010000(&screen->splashFrames[0], 2);
    func_80010000(&screen->splashFrames[1], 0);
    func_80010000(&screen->splashFrames[2], 1);
    func_80010000(&screen->splashFrames[3], 3);
    func_80010000(&screen->splashFrames[4], 183);
}

/* Load the sounds, with different phrases for each kid */
void func_800C412C(TugOfWarScreen *screen)
{
    s16 sounds[4][29] =
    {
        {
            0x12C, 0x12D, 0x12E, 0x12F, 0x130, 0x131, 0x132, 0x133, 0x134, 0x135,
            0x136, 0x137, 0x138, 0x139, 0x13A, 0x13B, 0x13C, 0x13D, 0x13E, 0x13F,
            0x140, 0x141, 0x142, 0x143, 0x144, 0x145, 0x146, 0x147, 0x148,
        },
        {
            0x149, 0x14A, 0x14B, 0x14C, 0x14D, 0x14E, 0x14F, 0x150, 0x151, 0x152,
            0x153, 0x154, 0x155, 0x156, 0x157, 0x158, 0x159, 0x15A, 0x15B, 0x15C,
            0x15D, 0x15E, 0x15F, 0x160, 0x161, 0x162, 0x163, 0x164, 0x165,
        },
        {
            0x166, 0x167, 0x168, 0x169, 0x16A, 0x16B, 0x16C, 0x16D, 0x16E, 0x16F,
            0x170, 0x171, 0x172, 0x173, 0x174, 0x175, 0x176, 0x177, 0x178, 0x179,
            0x17A, 0x17B, 0x17C, 0x17D, 0x17E, 0x17F, 0x180, 0x181, 0x182,
        },
        {
            0x183, 0x184, 0x185, 0x186, 0x187, 0x188, 0x189, 0x18A, 0x18B, 0x18C,
            0x18D, 0x18E, 0x18F, 0x190, 0x191, 0x192, 0x193, 0x194, 0x195, 0x196,
            0x197, 0x198, 0x199, 0x19A, 0x19B, 0x19C, 0x19D, 0x19E, 0x19F,
        },
    };
    char pad[STACK_PAD(sounds)];
    s16 first;
    s16 pull0;
    s16 pull1;
    s16 win0;
    s16 win1;
    s16 lose0;
    s16 lose1;
    s16 *list;
    s16 pull;
    s16 win;
    s16 lose;
    s16 sound;
    u8 i;
    u8 j;

    func_8001BAB4(0x11B);
    screen->musicSound = func_8001B7D4(0x11C);
    screen->missSound = func_8001B7D4(0x11D);
    screen->timeOverSound = func_8001B7D4(0x11E);
    if (func_8005B230() % 2)
    {
        screen->pulledOverSound = func_8001B7D4(0x11F);
    }
    else
    {
        screen->pulledOverSound = func_8001B7D4(0x120);
    }
    screen->cheerSound = func_8001B7D4(0x121);
    screen->introSound = func_8001B7D4(0x122);
    screen->readySound = func_8001B7D4(0x123);
    screen->nearSound = func_8001B7D4(0x124);
    screen->rightLeadSound = func_8001B7D4(0x125);
    screen->leftLeadSound = func_8001B7D4(0x126);
    screen->splashSound = func_8001B7D4(0x127);
    screen->starterSound = func_8001B7D4(0x128);
    screen->tickSound = func_8001B7D4(0x129);
    screen->lastTickSound = func_8001B7D4(0x12A);
    screen->timeUpSound = func_8001B7D4(0x12B);
    for (i = 0; i < screen->players; i++)
    {
        first = 0;
        switch (screen->characters[i])
        {
        case 0:
            continue;
        case 1:
            list = sounds[0];
            break;
        case 2:
            list = sounds[1];
            break;
        case 3:
            list = sounds[2];
            break;
        case 4:
            list = sounds[3];
            break;
        }
        screen->pullSounds[i][0] = func_8001B7D4(list[first]);
        screen->pullSounds[i][1] = func_8001B7D4(list[first + 1]);
        first += 2;
        sound = func_8005B230() % 11;
        for (j = 0; j < 3; j++)
        {
            screen->missSounds[i][j] = func_8001B7D4(list[first + sound]);
            sound++;
            sound %= 3;
        }
        first += 11;
        switch (i)
        {
        case 0:
            pull = func_8005B230() % 3;
            win = func_8005B230() % 10;
            lose = func_8005B230() % 3;
            pull0 = pull;
            win0 = win;
            lose0 = lose;
            break;
        case 1:
            pull = func_8005B230() % 3;
            win = func_8005B230() % 10;
            lose = func_8005B230() % 3;
            pull1 = pull;
            win1 = win;
            lose1 = lose;
            break;
        case 2:
            pull = pull0 + 1;
            pull %= 3;
            win = win0 + 1;
            win %= 10;
            lose = lose0 + 1;
            lose %= 3;
            break;
        case 3:
            pull = pull1 + 1;
            pull %= 3;
            win = win1 + 1;
            win %= 10;
            lose = lose1 + 1;
            lose %= 3;
            break;
        }
        screen->fallSounds[i] = func_8001B7D4(list[first + pull]);
        first += 3;
        screen->winSounds[i] = func_8001B7D4(list[first + win]);
        first += 10;
        screen->loseSounds[i] = func_8001B7D4(list[first + lose]);
    }
    if (screen->players == 2)
    {
        screen->pullSounds[2][0] = screen->pullSounds[0][0];
        screen->pullSounds[2][1] = screen->pullSounds[0][1];
        screen->pullSounds[3][0] = screen->pullSounds[1][0];
        screen->missSounds[2][0] = screen->missSounds[0][0];
        screen->missSounds[2][1] = screen->missSounds[0][1];
        screen->missSounds[2][2] = screen->missSounds[0][2];
        screen->fallSounds[2] = screen->fallSounds[0];
        screen->winSounds[2] = screen->winSounds[0];
        screen->loseSounds[2] = screen->loseSounds[0];
        screen->pullSounds[3][0] = screen->pullSounds[1][0];
        screen->pullSounds[3][1] = screen->pullSounds[1][1];
        screen->missSounds[0][0] = screen->pullSounds[2][0];
        screen->missSounds[3][0] = screen->missSounds[1][0];
        screen->missSounds[3][1] = screen->missSounds[1][1];
        screen->missSounds[3][2] = screen->missSounds[1][2];
        screen->fallSounds[3] = screen->fallSounds[1];
        screen->winSounds[3] = screen->winSounds[1];
        screen->loseSounds[3] = screen->loseSounds[1];
    }
    screen->missVoices[0] = -1;
    screen->missVoices[1] = -1;
}

/* End the game when a side is pulled over, and comment on who is ahead */
void func_800C4898(TugOfWarScreen *screen, s32 ticks)
{
    f32 x;
    u8 i;

    if (!screen->finished)
    {
        if (screen->time <= 0.0f)
        {
            screen->unkAC = 1;
            screen->finished = 1;
            for (i = 0; i < screen->players; i++)
            {
                func_800134BC(&screen->prompts[i], 0);
            }
            screen->ending = 1;
            screen->endSound = &screen->timeOverSound;
        }
        x = screen->knot.position.x + screen->team.position.x;
        if (x > 0.582422f)
        {
            if (screen->players == 4)
            {
                func_8001338C(&screen->leftEnd, func_8001339C(&screen->rope) + func_80013418(&screen->rope));
                screen->showLeftEnd = 1;
                func_8001338C(&screen->rightEnd, func_8001339C(&screen->leftEnd) + func_80013418(&screen->leftEnd) * 0.5f);
            }
            screen->showRightEnd = 1;
            if (screen->players == 2)
            {
                func_80045C34(func_80045F64(1), 1500);
                screen->results[0].result = 0;
                screen->results[1].result = 1;
            }
            else
            {
                func_80045C34(func_80045F64(1), 1500);
                func_80045C34(func_80045F64(3), 1500);
                screen->results[0].result = 0;
                screen->results[1].result = 1;
                screen->results[2].result = 0;
                screen->results[3].result = 1;
            }
            screen->team.position.x -= 0.15f;
            screen->knot.position.x += 0.15f;
            screen->ending = 1;
            screen->pulledOver = 1;
            func_80013220(&screen->rightFlag, &D_800C67FC, 1);
            screen->endSound = &screen->pulledOverSound;
            func_80013220(&screen->kids[0], &D_800C692C, 1);
            func_80013220(&screen->kids[2], &D_800C692C, 1);
            screen->winner[0] = 1;
            func_80013220(&screen->kids[1], &D_800C695C, 1);
            func_80013220(&screen->kids[3], &D_800C695C, 1);
            screen->finished = 1;
            func_800134BC(&screen->prompts[0], 0);
            func_800134BC(&screen->prompts[1], 0);
            func_800134BC(&screen->prompts[2], 0);
            func_800134BC(&screen->prompts[3], 0);
            func_80013394(&screen->rope, func_800133A8(&screen->rope) + 0.13411458f);
            func_80013394(&screen->knot, func_800133A8(&screen->knot) + 0.13411458f);
            func_800134BC(&screen->rope, 0);
            func_80013220(&screen->rope, &D_800C694C, 1);
            func_80013220(&screen->knot, &D_800C66CC, 1);
        }
        else if (x < 0.382422f)
        {
            if (screen->players == 4)
            {
                func_8001338C(&screen->leftEnd, func_8001339C(&screen->rope) - func_80013418(&screen->leftEnd));
                func_8001338C(&screen->rightEnd, func_8001339C(&screen->leftEnd) - func_80013418(&screen->leftEnd) * 0.5f);
                screen->showRightEnd = 1;
            }
            screen->showLeftEnd = 1;
            if (screen->players == 2)
            {
                func_80045C34(func_80045F64(0), 1500);
                screen->results[0].result = 1;
                screen->results[1].result = 0;
            }
            else
            {
                func_80045C34(func_80045F64(0), 1500);
                func_80045C34(func_80045F64(2), 1500);
                screen->results[0].result = 1;
                screen->results[1].result = 0;
                screen->results[2].result = 1;
                screen->results[3].result = 0;
            }
            screen->team.position.x += 0.15f;
            screen->knot.position.x -= 0.15f;
            screen->ending = 1;
            screen->pulledOver = 1;
            func_80013220(&screen->leftFlag, &D_800C67FC, 1);
            screen->endSound = &screen->pulledOverSound;
            func_80013220(&screen->kids[0], &D_800C695C, 1);
            func_80013220(&screen->kids[2], &D_800C695C, 1);
            screen->winner[1] = 1;
            func_80013220(&screen->kids[1], &D_800C692C, 1);
            func_80013220(&screen->kids[3], &D_800C692C, 1);
            screen->finished = 1;
            func_800134BC(&screen->prompts[0], 0);
            func_800134BC(&screen->prompts[1], 0);
            func_800134BC(&screen->prompts[2], 0);
            func_800134BC(&screen->prompts[3], 0);
            func_80013394(&screen->rope, func_800133A8(&screen->rope) + 0.13411458f);
            func_80013394(&screen->knot, func_800133A8(&screen->knot) + 0.13411458f);
            func_80012FA4(&screen->rope, 1, 1);
            func_800134BC(&screen->rope, 0);
            func_80013220(&screen->rope, &D_800C694C, 1);
            func_80013220(&screen->knot, &D_800C66CC, 1);
        }
        screen->nearSoundWait -= ticks;
        screen->leadSoundWait -= ticks;
        if (screen->nearSoundWait < 0)
        {
            if (x > 0.55742204f)
            {
                if (screen->lastKnotX < 0.55742204f)
                {
                    func_8001B838(screen->nearSound, 0);
                    screen->nearSoundWait = 4000;
                    func_80013220(&screen->mouth, &D_800C67AC, 0);
                }
            }
            else if (x < 0.407422f && screen->lastKnotX > 0.407422f)
            {
                func_8001B838(screen->nearSound, 0);
                screen->nearSoundWait = 4000;
                func_80013220(&screen->mouth, &D_800C67AC, 0);
            }
        }
        if (screen->leadSoundWait < 0)
        {
            if (x > 0.532422f)
            {
                if (screen->lastKnotX < 0.532422f)
                {
                    func_8001B838(screen->rightLeadSound, 0);
                    screen->leadSoundWait = 4000;
                    func_80013220(&screen->mouth, &D_800C678C, 0);
                }
            }
            else if (x < 0.432422f && screen->lastKnotX > 0.432422f)
            {
                func_8001B838(screen->leftLeadSound, 0);
                screen->leadSoundWait = 4000;
                func_80013220(&screen->mouth, &D_800C679C, 0);
            }
        }
        screen->lastKnotX = x;
    }
    else
    {
        if (screen->showLeftEnd == 1)
        {
            func_800134BC(&screen->leftEnd, 1);
        }
        if (screen->showRightEnd == 1)
        {
            func_800134BC(&screen->rightEnd, 1);
        }
        func_800134BC(&screen->rope, 1);
    }
}

/* Drop the losing kids in the pit */
void func_800C501C(TugOfWarScreen *screen, f32 ticks)
{
    if (screen->finished == 1 && screen->winner[0])
    {
        if (screen->team.position.y < 0.6408854f)
        {
            screen->team.position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[2].position.x < 0.35f)
        {
            screen->kids[2].position.x += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.y + screen->kids[2].position.y < 0.75f)
        {
            screen->kids[2].position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[0].position.x < 0.47f)
        {
            screen->kids[0].position.x += ticks * 0.0002f;
            if (!screen->fell[0])
            {
                func_8001B838(screen->fallSounds[0], 0);
                screen->fell[0] = 1;
            }
        }
        if (screen->kidGroup.position.y + screen->kids[0].position.y < 0.75f)
        {
            screen->kids[0].position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[2].position.x > 0.3f && !screen->splashed)
        {
            screen->splashed = 1;
            func_80013220(&screen->splash, &D_800C697C, 1);
            func_8001B838(screen->splashSound, 0);
            screen->winSound = &screen->winSounds[1];
        }
    }
    else if (screen->finished && screen->winner[1])
    {
        if (screen->team.position.y < 0.6408854f)
        {
            screen->team.position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[1].position.x > 0.35f)
        {
            screen->kids[1].position.x -= ticks * 0.0002f;
            if (!screen->fell[1])
            {
                func_8001B838(screen->fallSounds[1], 0);
                screen->fell[1] = 1;
            }
        }
        if (screen->kidGroup.position.y + screen->kids[1].position.y < 0.75f)
        {
            screen->kids[1].position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[3].position.x > 0.47f)
        {
            screen->kids[3].position.x -= ticks * 0.0002f;
        }
        if (screen->kidGroup.position.y + screen->kids[3].position.y < 0.75f)
        {
            screen->kids[3].position.y += ticks * 0.0002f;
        }
        if (screen->kidGroup.position.x + screen->kids[1].position.x < 0.4f && !screen->splashed)
        {
            screen->splashed = 1;
            func_80013220(&screen->splash, &D_800C697C, 1);
            func_8001B838(screen->splashSound, 0);
            screen->winSound = &screen->winSounds[0];
        }
    }
}

/* Power bars */
void func_800C5464(TugOfWarScreen *screen, f32 ticks)
{
    f32 limit = 0.14648438f; /* 150 of 1024 */

    screen->leftBar->width = (screen->leftPower * 10000.0f - (60000.0f - screen->time) * 10.0f) * 0.000147f;
    screen->rightBar->width = (screen->rightPower * 10000.0f - (60000.0f - screen->time) * 10.0f) * 0.000147f;
    if (screen->leftBar->width * D_800E08B0.scaleX > limit)
    {
        screen->leftBar->width = limit * D_800E08B0.width;
    }
    if (screen->rightBar->width * D_800E08B0.scaleX > limit)
    {
        screen->rightBar->width = limit * D_800E08B0.width;
    }
    if (screen->leftBar->width < 0)
    {
        screen->leftBar->width = 0;
    }
    if (screen->rightBar->width < 0)
    {
        screen->rightBar->width = 0;
    }
    if (screen->finished)
    {
        if (screen->leftPower >= 2.0f)
        {
            screen->leftPower -= 2.0f;
        }
        if (screen->rightPower >= 2.0f)
        {
            screen->rightPower -= 2.0f;
        }
    }
}

/* Advance the animations */
void func_800C56B0(TugOfWarScreen *screen, f32 ticks)
{
    u8 i;

    func_8001019C(screen->kidFrames[0], 19);
    func_8001019C(screen->kidFrames[1], 19);
    if (screen->players == 4)
    {
        func_8001019C(screen->kidFrames[2], 19);
        func_8001019C(screen->kidFrames[3], 19);
    }
    func_8001019C(screen->groundFrames, 3);
    func_8001019C(screen->mouthFrames, 6);
    func_8001019C(screen->announcerFrames, 15);
    func_8001019C(screen->leftFlagFrames, 4);
    func_8001019C(screen->rightFlagFrames, 4);
    func_8001019C(screen->crowdCFrames, 3);
    func_8001019C(screen->crowdDFrames, 3);
    func_8001019C(screen->crowdAFrames, 3);
    func_8001019C(screen->crowdBFrames, 3);
    func_8001019C(screen->cloudFrames[0], 3);
    func_8001019C(screen->cloudFrames[1], 3);
    func_8001019C(screen->cloudFrames[2], 3);
    func_8001019C(screen->starterFrames, 10);
    func_8001019C(screen->ropeFrames, 6);
    func_8001019C(screen->leftEndFrames, 1);
    func_8001019C(screen->rightEndFrames, 1);
    func_8001019C(screen->promptFrames[0], 3);
    func_8001019C(screen->promptFrames[1], 3);
    func_8001019C(screen->promptFrames[2], 3);
    func_8001019C(screen->promptFrames[3], 3);
    func_8001019C(screen->knotFrames, 3);
    func_8001019C(screen->splashFrames, 5);
    func_80012FD4(&screen->team, 1, ticks);
    func_80012FD4(&screen->rope, 0, ticks);
    func_80012FD4(&screen->clouds[0], 1, ticks);
    func_80012FD4(&screen->clouds[1], 1, ticks);
    func_80012FD4(&screen->clouds[2], 1, ticks);
    func_80012FD4(&screen->starter, 1, ticks);
    if (func_80013294(&screen->starter) == 5 && !screen->starterHeard)
    {
        func_8001B838(screen->starterSound, 0);
        screen->starterHeard = 1;
    }
    func_80012FD4(&screen->crowdA, 1, ticks);
    func_80012FD4(&screen->crowdB, 1, ticks);
    func_80012FD4(&screen->ground, 1, ticks);
    func_80012FD4(&screen->announcer, 1, ticks);
    func_80012FD4(&screen->mouth, 1, ticks);
    func_80012FD4(&screen->leftFlag, 1, ticks);
    func_80012FD4(&screen->rightFlag, 1, ticks);
    func_80012FD4(&screen->crowdC, 1, ticks);
    func_80012FD4(&screen->crowdD, 1, ticks);
    func_80012FD4(&screen->kidGroup, 1, ticks);
    for (i = 0; i < screen->players; i++)
    {
        func_80012FD4(&screen->kids[i], 0, ticks);
        func_80012FD4(&screen->prompts[i], 1, ticks);
    }
    func_80012FD4(&screen->knot, 1, ticks);
    func_80012FD4(&screen->splash, 1, ticks);
    func_80012FD4(&screen->leftEnd, 1, ticks);
    func_80012FD4(&screen->rightEnd, 1, ticks);
}

/* Sounds of the ending, one after the other, and the way out */
void func_800C5A40(TugOfWarScreen *screen, f32 ticks)
{
    if (screen->ending)
    {
        if (screen->endDelay <= 0.0f)
        {
            func_80042008();
        }
        else
        {
            if (!screen->endSoundDone)
            {
                if (!screen->talking)
                {
                    if (screen->pulledOver == 1)
                    {
                        func_8001B838(screen->cheerSound, 0);
                    }
                    screen->talking = 1;
                }
                else if (!func_8001BA20(screen->cheerSound))
                {
                    screen->talking = 0;
                    screen->endSoundDone = 1;
                }
            }
            else if (screen->endSound != NULL)
            {
                if (!screen->talking)
                {
                    func_8001B838(*screen->endSound, 0);
                    func_8001B8C0(screen->music, 0.75f);
                    screen->talking = 1;
                    func_80013220(&screen->mouth, &D_800C678C, 1);
                }
                else if (!func_8001BA20(*screen->endSound))
                {
                    screen->talking = 0;
                    screen->endSound = NULL;
                    func_8001B8C0(screen->music, 0.5f);
                    func_80013220(&screen->mouth, &D_800C677C, 1);
                }
                else
                {
                    func_80013220(&screen->mouth, &D_800C678C, 0);
                }
            }
            else if (screen->winSound != NULL)
            {
                if (!screen->talking)
                {
                    func_8001B838(*screen->winSound, 0);
                    screen->talking = 1;
                }
                else if (!func_8001BA20(*screen->winSound))
                {
                    screen->talking = 0;
                    screen->winSound = NULL;
                }
            }
            else if (screen->loseSound != NULL)
            {
                if (!screen->talking)
                {
                    func_8001B838(*screen->loseSound, 0);
                    screen->talking = 1;
                }
                else if (!func_8001BA20(*screen->loseSound))
                {
                    screen->talking = 0;
                    screen->loseSound = NULL;
                }
            }
            else
            {
                screen->endDelay -= ticks;
            }
            if (!screen->resultsShown)
            {
                if (screen->resultsDelay < 0.0f)
                {
                    screen->resultsShown = 1;
                    func_800760B4(2);
                    func_80076FB4();
                    func_800C36F0(screen);
                }
                else
                {
                    screen->resultsDelay -= ticks;
                }
            }
            else if (screen->volume > 0.0f)
            {
                func_8001B8C0(screen->track, screen->volume);
                screen->volume -= screen->fadeSpeed * func_80041FF0();
            }
        }
    }
}

/* Attach an actor to a node */
inline void func_800C5D10(TugOfWarScreen *screen, Node *node, Actor *actor, AnimFrame *frames, s32 visible)
{
    func_800118B4(actor, frames, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, visible);
    func_800134A8(actor, visible);
}

/* Count down, with a sound each second */
inline void func_800C5DA0(TugOfWarScreen *screen, f32 ticks)
{
    s16 seconds;

    if (!screen->finished)
    {
        seconds = screen->time / 1000.0f;
        screen->time -= ticks;
        if ((s16)(screen->time / 1000.0f) < seconds)
        {
            if (screen->time > 6000.0f)
            {
                func_8001B8C0(func_8001B838(screen->tickSound, 0), 0.75f);
            }
            else if (screen->time > 1000.0f)
            {
                func_8001B8C0(func_8001B838(screen->lastTickSound, 0), 0.75f);
            }
        }
    }
}

/* Count down the waits */
inline void func_800C5F30(TugOfWarScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 2; i++)
    {
        screen->missVoiceTime[i] -= ticks;
        screen->pullVoiceTime[i] -= ticks;
    }
    screen->musicDelay -= ticks;
    screen->leftWait -= ticks;
    screen->rightWait -= ticks;
}

/* Move the clouds */
inline void func_800C5FE8(TugOfWarScreen *screen, f32 ticks)
{
    if (screen->clouds[0].position.x < 0.65f)
    {
        screen->clouds[0].position.x += ticks * 0.00004f;
    }
    else
    {
        screen->clouds[0].position.x = 0.25f;
    }
    if (screen->clouds[1].position.x < 0.65f)
    {
        screen->clouds[1].position.x += ticks * 0.00005f;
    }
    else
    {
        screen->clouds[1].position.x = 0.25f;
    }
    if (screen->clouds[2].position.x < 0.65f)
    {
        screen->clouds[2].position.x += ticks * 0.00006f;
    }
    else
    {
        screen->clouds[2].position.x = 0.25f;
    }
}

/* Start the music, and hurry the crowd when little time is left */
inline void func_800C60FC(TugOfWarScreen *screen)
{
    if (screen->musicDelay <= 0.0f && !func_8001BA20(screen->musicSound))
    {
        screen->music = func_8001B838(screen->musicSound, 1);
        func_8001B8C0(screen->music, 0.75f);
        screen->musicDelay = 10000000.0f;
    }
    if (screen->time < 6000.0f && !screen->hurried)
    {
        screen->hurried = 1;
        func_80013220(&screen->crowdA, &D_800C673C, 1);
        func_80013220(&screen->crowdB, &D_800C673C, 1);
        func_80013220(&screen->crowdC, &D_800C673C, 1);
        func_80013220(&screen->crowdD, &D_800C673C, 1);
    }
}

/* Lower the kids after the time is up */
inline void func_800C61F0(TugOfWarScreen *screen, f32 ticks)
{
    if (screen->finished == 1 && screen->timeUp)
    {
        if (screen->team.position.y < 0.5658854f)
        {
            screen->team.position.y += ticks * 0.0002f;
        }
    }
}

/* Raise the flag of the side that won on time */
inline void func_800C6280(TugOfWarScreen *screen)
{
    if (screen->judging)
    {
        screen->judging = 0;
        if (screen->leftWon)
        {
            func_80013220(&screen->leftFlag, &D_800C66EC, 1);
            func_80013220(&screen->rightFlag, &D_800C66BC, 1);
        }
        else if (screen->rightWon)
        {
            func_80013220(&screen->leftFlag, &D_800C66BC, 1);
            func_80013220(&screen->rightFlag, &D_800C66EC, 1);
        }
        else
        {
            func_80013220(&screen->leftFlag, &D_800C66BC, 1);
            func_80013220(&screen->rightFlag, &D_800C66BC, 1);
        }
        screen->judged = 1;
    }
}

inline void func_800C6354(void)
{
}

inline void func_800C635C(void)
{
}

inline EventFunc func_800C6498(s32 which)
{
    if (which == 1)
    {
        return func_800C0E00;
    }
    return NULL;
}
