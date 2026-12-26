#include "eatthis/screen.h"

/* Nodes of each kid */
u16 D_800C64C8[4] = { 19, 20, 21, 22 }; /* pie */
u16 D_800C64D0[4] = { 25, 26, 27, 28 }; /* head */
u16 D_800C64D8[4] = { 29, 30, 31, 32 }; /* eyes */
u16 D_800C64E0[4] = { 33, 34, 35, 45 }; /* mouth */
u16 D_800C64E8[4] = { 36, 37, 38, 39 }; /* hands */

s16 D_800C64F0[] = { 0 };
s16 D_800C64F4[] = { 1 };

Anim D_800C64F8 = { 1, 100.0f, D_800C64F0, NULL };
Anim D_800C6508 = { 1, 100.0f, D_800C64F4, NULL };

s16 D_800C6518[] = { 1 };
s16 D_800C651C[] = { 2 };
s16 D_800C6520[] = { 3 };
s16 D_800C6524[] = { 0 };

Anim D_800C6528 = { 1, 100.0f, D_800C6524, NULL };
Anim D_800C6538 = { 1, 100.0f, D_800C6518, &D_800C6528 };
Anim D_800C6548 = { 1, 100.0f, D_800C651C, &D_800C6528 };
Anim D_800C6558 = { 1, 300.0f, D_800C6520, &D_800C6528 };

s16 D_800C6568[] = { 0 };
s16 D_800C656C[] = { 1 };
s16 D_800C6570[] = { 2 };

Anim D_800C6574 = { 1, 1000.0f, D_800C6568, NULL };
Anim D_800C6584 = { 1, 50.0f, D_800C656C, &D_800C6574 };
Anim D_800C6594 = { 1, 1000.0f, D_800C6570, NULL };

s16 D_800C65A4[] = { 0 };
s16 D_800C65A8[] = { 1 };
s16 D_800C65AC[] = { 2 };
s16 D_800C65B0[] = { 3 };
s16 D_800C65B4[] = { 4 };
s16 D_800C65B8[] = { 5 };
s16 D_800C65BC[] = { 6 };
s16 D_800C65C0[] = { 7 };
s16 D_800C65C4[] = { 8 };
s16 D_800C65C8[] = { 9 };

Anim D_800C65CC = { 1, 1000.0f, D_800C65A4, NULL };
Anim D_800C65DC = { 1, 1000.0f, D_800C65A8, NULL };
Anim D_800C65EC = { 1, 1000.0f, D_800C65AC, NULL };
Anim D_800C65FC = { 1, 1000.0f, D_800C65B0, NULL };
Anim D_800C660C = { 1, 1000.0f, D_800C65B4, NULL };
Anim D_800C661C = { 1, 50.0f, D_800C65B8, &D_800C65CC };
Anim D_800C662C = { 1, 50.0f, D_800C65BC, &D_800C65DC };
Anim D_800C663C = { 1, 50.0f, D_800C65C0, &D_800C65EC };
Anim D_800C664C = { 1, 50.0f, D_800C65C4, &D_800C65FC };
Anim D_800C665C = { 1, 50.0f, D_800C65C8, &D_800C660C };

s16 D_800C666C[] = { 0 };
s16 D_800C6670[] = { 2, 3, 1, 2, 3, 1, 2, 3 };
s16 D_800C6680[] = { 0, 1, 2, 4, 3 };
s16 D_800C668C[] = { 0, 3, 1, 2, 4, 3, 2, 1, 3, 1 };
s16 D_800C66A0[] = { 0, 2, 4, 2, 4, 1, 2, 3 };
s16 D_800C66B0[] = { 0, 2, 4, 2, 4, 1, 3 };
s16 D_800C66C0[] = { 0, 1, 2, 4, 3 };
s16 D_800C66CC[] = { 0, 1 };
s16 D_800C66D0[] = { 0, 1, 2 };
s16 D_800C66D8[] = { 0, 1 };
s16 D_800C66DC[] = { 0, 1, 2, 4, 3 };
s16 D_800C66E8[] = { 1 };
s16 D_800C66EC[] = { 4 };
s16 D_800C66F0[] = { 5 };

Anim D_800C66F4 = { 1, 1000.0f, D_800C666C, NULL };
Anim D_800C6704 = { 8, 70.0f, D_800C6670, &D_800C66F4 };
Anim D_800C6714 = { 5, 200.0f, D_800C6680, &D_800C66F4 };
Anim D_800C6724 = { 1, 70.0f, D_800C66E8, &D_800C6704 };
Anim D_800C6734 = { 1, 1000.0f, D_800C66EC, NULL };
Anim D_800C6744 = { 1, 1000.0f, D_800C66F0, NULL };
Anim D_800C6754 = { 10, 200.0f, D_800C668C, &D_800C6734 };
Anim D_800C6764 = { 8, 200.0f, D_800C66A0, &D_800C6734 };
Anim D_800C6774 = { 7, 200.0f, D_800C66B0, &D_800C6734 };
Anim D_800C6784 = { 5, 200.0f, D_800C66C0, &D_800C6734 };
Anim D_800C6794 = { 2, 200.0f, D_800C66CC, &D_800C6744 };
Anim D_800C67A4 = { 2, 200.0f, D_800C66D0, &D_800C6744 };
Anim D_800C67B4 = { 3, 200.0f, D_800C66D8, &D_800C6744 };
Anim D_800C67C4 = { 5, 200.0f, D_800C66DC, &D_800C6744 };

s16 D_800C67D4[] = { 0 };
s16 D_800C67D8[] = { 1, 0, 0, 0, 0, 0, 0, 0, 0, 1 };
s16 D_800C67EC[] = { 1, 0, 0, 0, 0, 0, 1 };

Anim D_800C67FC = { 1, 1000.0f, D_800C67D4, NULL };
Anim D_800C680C = { 10, 2000.0f, D_800C67D8, &D_800C67FC };
Anim D_800C681C = { 6, 300.0f, D_800C67EC, &D_800C67FC };

s16 D_800C682C[] = { 0 };
s16 D_800C6830[] = { 1, 0, 0, 0, 0, 0, 1 };

Anim D_800C6840 = { 1, 1000.0f, D_800C682C, NULL };
Anim D_800C6850 = { 6, 50.0f, D_800C6830, &D_800C6840 };

s16 D_800C6860[] = { 0 };
s16 D_800C6864[] = { 1 };
s16 D_800C6868[] = { 2 };
s16 D_800C686C[] = { 3 };
s16 D_800C6870[] = { 4 };
s16 D_800C6874[] = { 5, 6, 5, 6, 5, 6, 5, 6 };

Anim D_800C6884 = { 1, 1000.0f, D_800C6860, NULL };
Anim D_800C6894 = { 1, 1000.0f, D_800C6864, NULL };
Anim D_800C68A4 = { 1, 1000.0f, D_800C6868, NULL };
Anim D_800C68B4 = { 1, 1000.0f, D_800C686C, NULL };
Anim D_800C68C4 = { 1, 1000.0f, D_800C6870, NULL };
Anim D_800C68D4 = { 6, 200.0f, D_800C6874, &D_800C68C4 };

s16 D_800C68E4[] = { 0 };
s16 D_800C68E8[] = { 0, 1, 0, 1, 0, 1, 0, 1, 0, 1 };
s16 D_800C68FC[] = { 0, 1, 0, 1, 0, 1, 0, 1, 0, 1 };

Anim D_800C6910 = { 1, 1000.0f, D_800C68E4, NULL };
Anim D_800C6920 = { 10, 50.0f, D_800C68E8, NULL };
Anim D_800C6930 = { 10, 20.0f, D_800C68FC, &D_800C6920 };

Node *D_800C6940 = NULL; /* sheet of the game */

/* Nodes of the results of each player */
u16 D_800C6944[4] = { 46, 57, 68, 79 };
u16 D_800C694C[4][4] =
{
    { 50, 51, 54, 56 },
    { 61, 62, 65, 67 },
    { 72, 73, 76, 78 },
    { 83, 84, 87, 89 },
};

char D_800C696C[] = "11";
char D_800C6970[] = "22";
char D_800C6974[] = "33";
char D_800C6978[] = "44";
char *D_800C697C[4] = { D_800C696C, D_800C6970, D_800C6974, D_800C6978 };
char D_800C698C[] = "11111";
char D_800C6994[] = "22222";
char D_800C699C[] = "33333";
char D_800C69A4[] = "44444";
char *D_800C69AC[4] = { D_800C698C, D_800C6994, D_800C699C, D_800C69A4 };

/* Animations by weight, and by bites for the pies */
Anim D_800C6AB8[7];
Anim D_800C6B28[10];
Anim D_800C6BC8[10];

/* Find a pie that is not being used */
inline s16 func_800C53F8(EatThisScreen *screen, s16 start)
{
    s16 i;
    s16 pie;

    for (i = 0; i < 100; i++)
    {
        pie = (s16)(start + i) % 100;
        if (!screen->pies[pie].used)
        {
            return pie;
        }
    }
    return -1;
}

/* Player who has a character */
inline s16 func_800C54C4(EatThisScreen *screen, s16 character)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) && func_80045E08(i) == character)
        {
            return i;
        }
    }
    return -1;
}

/* Chew */
inline void func_800C4B7C(EatThisScreen *screen, u16 kid)
{
    switch (screen->kids[kid].character)
    {
    case 0:
    case 1:
    case 2:
        func_80013220(&screen->kids[kid].mouth, &D_800C6724, 1);
        break;
    case 3:
        func_80013220(&screen->kids[kid].head, &D_800C6B28[screen->kids[kid].weight], 1);
        break;
    }
}

/* Write the time left */
inline void func_800C4C2C(EatThisScreen *screen, s32 reset)
{
    u16 seconds = (u16)screen->time / 1000;
    s32 left = 34 - seconds;

    if (reset)
    {
        left = 0;
    }
    if (left < 0)
    {
        left = 0;
    }
    if (screen->timeText != NULL && screen->timeText->text != NULL)
    {
        func_8005BD0C(screen->timeText->text, "Time %.2d", left);
    }
}

/* Write how many pies everyone has eaten */
inline void func_800C4D2C(EatThisScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].active && screen->kids[i].piesText != NULL && screen->kids[i].piesText->text != NULL)
        {
            func_8005BD0C(screen->kids[i].piesText->text, "Pies %.2d", screen->kids[i].pies);
        }
    }
}

/* Start the game */
void func_800C04B4(EatThisScreen *screen)
{
    s32 i;

    screen->someoneWon = 0;
    screen->eaten = 0;
    screen->plateReady[0] = 0;
    screen->plateReady[1] = 0;
    screen->plateReady[2] = 0;
    screen->plateReady[3] = 0;
    screen->eatenTime = 200.0f;
    for (i = 0; i < 40; i++)
    {
        screen->eatenPending[i] = 0;
    }
    screen->blinkTimes[0] = 0.0f;
    screen->blinkTimes[1] = 0.0f;
    screen->blinkTimes[2] = 0.0f;
    screen->blinkTimes[3] = 0.0f;
    screen->time = 0.0f;
    screen->endTime = 0.0f;
    screen->playing = 1;
    screen->winnersShown = 0;
    screen->counted = 0;
    screen->started = 0;
    screen->goShown = 0;
    screen->unk1820 = 1;
    screen->ending = 0;
    screen->resultTime = 2000.0f;
    screen->unk8 = func_800C533C();
    func_800C0828(screen);
    func_80073FC0(1);
    D_800C6940 = func_800744A0(1);
    screen->countSound = func_8001B7D4(68);
    func_8001BAB4(66);
    screen->music = func_8001BAF4(1);
    screen->musicVolume = 1.0f;
    screen->flySound = func_8001B7D4(69);
    screen->pieSound = func_8001B7D4(70);
    screen->plateSound = func_8001B7D4(71);
    screen->ericSpeakSound = func_8001B7D4(42);
    screen->ericLoseSoundA = func_8001B7D4(260);
    screen->ericLoseSoundB = func_8001B7D4(261);
    screen->ericWinSound = func_8001B7D4(72);
    screen->sound17B4 = func_8001B7D4(46);
    screen->sound17B6 = func_8001B7D4(47);
    screen->kennySpeakSound = func_8001B7D4(48);
    screen->kennyLoseSoundA = func_8001B7D4(270);
    screen->kennyLoseSoundB = func_8001B7D4(271);
    screen->kennyWinSound = func_8001B7D4(73);
    screen->sound17C0 = func_8001B7D4(52);
    screen->sound17C2 = func_8001B7D4(53);
    screen->kyleSpeakSound = func_8001B7D4(54);
    screen->stanLoseSoundA = func_8001B7D4(240);
    screen->stanLoseSoundB = func_8001B7D4(241);
    screen->kyleWinSound = func_8001B7D4(74);
    screen->sound17CC = func_8001B7D4(58);
    screen->sound17CE = func_8001B7D4(59);
    screen->stanSpeakSound = func_8001B7D4(60);
    screen->kyleLoseSoundA = func_8001B7D4(250);
    screen->kyleLoseSoundB = func_8001B7D4(251);
    screen->stanWinSound = func_8001B7D4(75);
    screen->sound17D8 = func_8001B7D4(64);
    screen->sound17DA = func_8001B7D4(65);
    screen->biteSounds[0][0] = func_8001B7D4(43);
    screen->biteSounds[0][1] = func_8001B7D4(47);
    screen->swallowSounds[0][0] = func_8001B7D4(42);
    screen->swallowSounds[0][1] = func_8001B7D4(46);
    screen->swallowSounds[0][2] = func_8001B7D4(44);
    screen->biteSounds[1][0] = func_8001B7D4(65);
    screen->biteSounds[1][1] = func_8001B7D4(60);
    screen->swallowSounds[1][0] = func_8001B7D4(61);
    screen->swallowSounds[1][1] = func_8001B7D4(63);
    screen->swallowSounds[1][2] = func_8001B7D4(64);
    screen->biteSounds[2][0] = func_8001B7D4(59);
    screen->biteSounds[2][1] = func_8001B7D4(54);
    screen->swallowSounds[2][0] = func_8001B7D4(58);
    screen->swallowSounds[2][1] = func_8001B7D4(56);
    screen->swallowSounds[2][2] = func_8001B7D4(55);
    screen->biteSounds[3][0] = func_8001B7D4(49);
    screen->biteSounds[3][1] = func_8001B7D4(51);
    screen->swallowSounds[3][0] = func_8001B7D4(50);
    screen->swallowSounds[3][1] = func_8001B7D4(48);
    screen->swallowSounds[3][2] = func_8001B7D4(52);
    screen->lastSecond = 34;
    screen->tickSound = func_8001B7D4(297);
    screen->lastTickSound = func_8001B7D4(298);
    screen->endSound = func_8001B7D4(299);
    screen->timeUp = 0;
    func_8007405C(1);
}

/* Set up the animations of each weight, and the kids who are playing */
void func_800C0828(EatThisScreen *screen)
{
    u16 i;

    D_800C6BC8[0] = D_800C65CC;
    D_800C6BC8[1] = D_800C65DC;
    D_800C6BC8[2] = D_800C65EC;
    D_800C6BC8[3] = D_800C65FC;
    D_800C6BC8[4] = D_800C660C;
    D_800C6B28[0] = D_800C661C;
    D_800C6B28[1] = D_800C662C;
    D_800C6B28[2] = D_800C663C;
    D_800C6B28[3] = D_800C664C;
    D_800C6B28[4] = D_800C665C;
    D_800C6AB8[0] = D_800C6884;
    D_800C6AB8[1] = D_800C6894;
    D_800C6AB8[2] = D_800C68A4;
    D_800C6AB8[3] = D_800C68B4;
    D_800C6AB8[4] = D_800C68C4;
    for (i = 0; i < 4; i++)
    {
        screen->kids[i].pies = 0;
        screen->kids[i].bites = 0;
        screen->kids[i].unk0 = 0;
        screen->kids[i].unk4 = 0.01f;
        screen->kids[i].unk8 = 0.0f;
        screen->kids[i].unkC = 0.0f;
        screen->kids[i].unk10 = 0.0f;
        screen->kids[i].unk14 = 0.0f;
        screen->kids[i].pie = NO_PIE;
        screen->kids[i].wantsPie = 0;
        screen->kids[i].active = 0;
        screen->kids[i].nextPie = NO_PIE;
        screen->kids[i].unk330 = 1;
        screen->kids[i].piesText = NULL;
        screen->kids[i].scoreText = NULL;
        screen->kids[i].weight = 0;
        screen->kids[i].lastWeight = 0;
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC((s16)i))
        {
            switch (func_80045E08(i))
            {
            case 1:
            default:
                screen->kids[0].active = 1;
                screen->kids[0].character = 0;
                break;
            case 2:
                screen->kids[1].active = 1;
                screen->kids[1].character = 1;
                break;
            case 3:
                screen->kids[2].active = 1;
                screen->kids[2].character = 2;
                break;
            case 4:
                screen->kids[3].active = 1;
                screen->kids[3].character = 3;
                break;
            }
        }
    }
}

/* Load the pictures */
void func_800C0C7C(EatThisScreen *screen)
{
    u16 i;

    func_80010098(&screen->handFrames[0][0], 41, 3, 0);
    func_80010098(&screen->handFrames[0][1], 44, 3, 0);
    func_80010098(&screen->handFrames[0][2], 42, 3, 0);
    func_80010098(&screen->handFrames[0][3], 43, 3, 0);
    func_80010098(&screen->headFrames[0][0], 12, 3, 0);
    func_80010098(&screen->headFrames[0][1], 15, 3, 0);
    func_80010098(&screen->headFrames[0][2], 11, 3, 0);
    func_80010098(&screen->headFrames[0][3], 13, 3, 0);
    func_80010098(&screen->headFrames[0][4], 14, 3, 0);
    func_80010098(&screen->mouthFrames[0][0], 92, 3, 0);
    func_80010098(&screen->mouthFrames[0][1], 94, 3, 0);
    func_80010098(&screen->mouthFrames[0][2], 97, 3, 0);
    func_80010098(&screen->mouthFrames[0][3], 95, 3, 0);
    func_80010098(&screen->mouthFrames[0][4], 96, 3, 0);
    func_80010098(&screen->mouthFrames[0][5], 93, 3, 0);
    func_80010098(&screen->eyeFrames[0][0], 87, 3, 0);
    func_80010098(&screen->eyeFrames[0][1], 86, 3, 0);
    func_80010098(&screen->eyeFrames[0][2], 85, 3, 0);
    func_80010098(&screen->handFrames[1][0], 60, 3, 0);
    func_80010098(&screen->handFrames[1][1], 59, 3, 0);
    func_80010098(&screen->handFrames[1][2], 62, 3, 0);
    func_80010098(&screen->handFrames[1][3], 61, 3, 0);
    func_80010098(&screen->headFrames[1][0], 30, 3, 0);
    func_80010098(&screen->headFrames[1][1], 29, 3, 0);
    func_80010098(&screen->headFrames[1][2], 26, 3, 0);
    func_80010098(&screen->headFrames[1][3], 27, 3, 0);
    func_80010098(&screen->headFrames[1][4], 28, 3, 0);
    func_80010098(&screen->mouthFrames[1][0], 106, 3, 0);
    func_80010098(&screen->mouthFrames[1][1], 104, 3, 0);
    func_80010098(&screen->mouthFrames[1][2], 103, 3, 0);
    func_80010098(&screen->mouthFrames[1][3], 99, 3, 0);
    func_80010098(&screen->mouthFrames[1][4], 100, 3, 0);
    func_80010098(&screen->mouthFrames[1][5], 102, 3, 0);
    func_80010098(&screen->eyeFrames[1][0], 82, 3, 0);
    func_80010098(&screen->eyeFrames[1][1], 80, 3, 0);
    func_80010098(&screen->eyeFrames[1][2], 79, 3, 0);
    func_80010098(&screen->handFrames[2][0], 54, 3, 0);
    func_80010098(&screen->handFrames[2][1], 51, 3, 0);
    func_80010098(&screen->handFrames[2][2], 52, 3, 0);
    func_80010098(&screen->handFrames[2][3], 53, 3, 0);
    func_80010098(&screen->headFrames[2][0], 19, 3, 0);
    func_80010098(&screen->headFrames[2][1], 23, 3, 0);
    func_80010098(&screen->headFrames[2][2], 22, 3, 0);
    func_80010098(&screen->headFrames[2][3], 21, 3, 0);
    func_80010098(&screen->headFrames[2][4], 20, 3, 0);
    func_80010098(&screen->mouthFrames[2][0], 101, 3, 0);
    func_80010098(&screen->mouthFrames[2][1], 108, 3, 0);
    func_80010098(&screen->mouthFrames[2][2], 109, 3, 0);
    func_80010098(&screen->mouthFrames[2][3], 105, 3, 0);
    func_80010098(&screen->mouthFrames[2][4], 107, 3, 0);
    func_80010098(&screen->mouthFrames[2][5], 110, 3, 0);
    func_80010098(&screen->eyeFrames[2][0], 83, 3, 0);
    func_80010098(&screen->eyeFrames[2][1], 81, 3, 0);
    func_80010098(&screen->eyeFrames[2][2], 84, 3, 0);
    func_80010098(&screen->handFrames[3][0], 56, 3, 0);
    func_80010098(&screen->handFrames[3][1], 57, 3, 0);
    func_80010098(&screen->handFrames[3][2], 55, 3, 0);
    func_80010098(&screen->handFrames[3][3], 58, 3, 0);
    func_80010098(&screen->headFrames[3][0], 39, 3, 0);
    func_80010098(&screen->headFrames[3][1], 40, 3, 0);
    func_80010098(&screen->headFrames[3][2], 38, 3, 0);
    func_80010098(&screen->headFrames[3][3], 31, 3, 0);
    func_80010098(&screen->headFrames[3][4], 33, 3, 0);
    func_80010098(&screen->headFrames[3][5], 32, 3, 0);
    func_80010098(&screen->headFrames[3][6], 37, 3, 0);
    func_80010098(&screen->headFrames[3][7], 36, 3, 0);
    func_80010098(&screen->headFrames[3][8], 35, 3, 0);
    func_80010098(&screen->headFrames[3][9], 34, 3, 0);
    func_80010098(&screen->mouthFrames[3][0], 92, 3, 0);
    func_80010098(&screen->mouthFrames[3][1], 94, 3, 0);
    func_80010098(&screen->mouthFrames[3][2], 97, 3, 0);
    func_80010098(&screen->mouthFrames[3][3], 95, 3, 0);
    func_80010098(&screen->mouthFrames[3][4], 96, 3, 0);
    func_80010098(&screen->mouthFrames[3][5], 93, 3, 0);
    func_80010098(&screen->eyeFrames[3][0], 89, 3, 0);
    func_80010098(&screen->eyeFrames[3][1], 98, 3, 0);
    func_80010098(&screen->eyeFrames[3][2], 90, 3, 0);
    func_80010098(&screen->guestRightFrames[0], 7, 3, 0);
    func_80010098(&screen->guestRightFrames[1], 8, 3, 0);
    func_80010098(&screen->cookLeftFrames[0], 10, 3, 0);
    func_80010098(&screen->cookLeftFrames[1], 9, 3, 0);
    func_80010098(&screen->guestLeftFrames[0], 5, 3, 0);
    func_80010098(&screen->guestLeftFrames[1], 6, 3, 0);
    func_80010098(&screen->cookRightFrames[0], 17, 3, 0);
    func_80010098(&screen->cookRightFrames[1], 16, 3, 0);
    func_80010098(&screen->portraitFrames[0][0], 71, 3, 0);
    func_80010098(&screen->portraitFrames[0][1], 70, 3, 0);
    func_80010098(&screen->portraitFrames[1][0], 69, 3, 0);
    func_80010098(&screen->portraitFrames[1][1], 68, 3, 0);
    func_80010098(&screen->portraitFrames[2][0], 66, 3, 0);
    func_80010098(&screen->portraitFrames[2][1], 65, 3, 0);
    func_80010098(&screen->portraitFrames[3][0], 64, 3, 0);
    func_80010098(&screen->portraitFrames[3][1], 63, 3, 0);
    func_80010098(&screen->pieFrames[0], 76, 3, 0);
    func_80010098(&screen->pieFrames[1], 73, 3, 0);
    func_80010098(&screen->pieFrames[2], 72, 3, 0);
    func_80010098(&screen->pieFrames[3], 78, 3, 0);
    func_80010098(&screen->pieFrames[4], 74, 3, 0);
    func_80010098(&screen->pieFrames[5], 75, 3, 0);
    func_80010098(&screen->pieFrames[6], 77, 3, 0);
    for (i = 0; i < 4; i++)
    {
        func_80010098(&screen->plateFrames[0], 24, 3, 0);
        func_80010098(&screen->plateFrames[1], 25, 3, 0);
    }
}

/* Release the pictures */
void func_800C1528(EatThisScreen *screen)
{
    u16 i;

    func_8001015C(&screen->handFrames[0][0]);
    func_8001015C(&screen->handFrames[0][1]);
    func_8001015C(&screen->handFrames[0][2]);
    func_8001015C(&screen->handFrames[0][3]);
    func_8001015C(&screen->headFrames[0][0]);
    func_8001015C(&screen->headFrames[0][1]);
    func_8001015C(&screen->headFrames[0][2]);
    func_8001015C(&screen->headFrames[0][3]);
    func_8001015C(&screen->headFrames[0][4]);
    func_8001015C(&screen->mouthFrames[0][0]);
    func_8001015C(&screen->mouthFrames[0][1]);
    func_8001015C(&screen->mouthFrames[0][2]);
    func_8001015C(&screen->mouthFrames[0][3]);
    func_8001015C(&screen->mouthFrames[0][4]);
    func_8001015C(&screen->mouthFrames[0][5]);
    func_8001015C(&screen->eyeFrames[0][0]);
    func_8001015C(&screen->eyeFrames[0][1]);
    func_8001015C(&screen->eyeFrames[0][2]);
    func_8001015C(&screen->handFrames[1][0]);
    func_8001015C(&screen->handFrames[1][1]);
    func_8001015C(&screen->handFrames[1][2]);
    func_8001015C(&screen->handFrames[1][3]);
    func_8001015C(&screen->headFrames[1][0]);
    func_8001015C(&screen->headFrames[1][1]);
    func_8001015C(&screen->headFrames[1][2]);
    func_8001015C(&screen->headFrames[1][3]);
    func_8001015C(&screen->headFrames[1][4]);
    func_8001015C(&screen->mouthFrames[1][0]);
    func_8001015C(&screen->mouthFrames[1][1]);
    func_8001015C(&screen->mouthFrames[1][2]);
    func_8001015C(&screen->mouthFrames[1][3]);
    func_8001015C(&screen->mouthFrames[1][4]);
    func_8001015C(&screen->mouthFrames[1][5]);
    func_8001015C(&screen->eyeFrames[1][0]);
    func_8001015C(&screen->eyeFrames[1][1]);
    func_8001015C(&screen->eyeFrames[1][2]);
    func_8001015C(&screen->handFrames[2][0]);
    func_8001015C(&screen->handFrames[2][1]);
    func_8001015C(&screen->handFrames[2][2]);
    func_8001015C(&screen->handFrames[2][3]);
    func_8001015C(&screen->headFrames[2][0]);
    func_8001015C(&screen->headFrames[2][1]);
    func_8001015C(&screen->headFrames[2][2]);
    func_8001015C(&screen->headFrames[2][3]);
    func_8001015C(&screen->headFrames[2][4]);
    func_8001015C(&screen->mouthFrames[2][0]);
    func_8001015C(&screen->mouthFrames[2][1]);
    func_8001015C(&screen->mouthFrames[2][2]);
    func_8001015C(&screen->mouthFrames[2][3]);
    func_8001015C(&screen->mouthFrames[2][4]);
    func_8001015C(&screen->mouthFrames[2][5]);
    func_8001015C(&screen->eyeFrames[2][0]);
    func_8001015C(&screen->eyeFrames[2][1]);
    func_8001015C(&screen->eyeFrames[2][2]);
    func_8001015C(&screen->handFrames[3][0]);
    func_8001015C(&screen->handFrames[3][1]);
    func_8001015C(&screen->handFrames[3][2]);
    func_8001015C(&screen->handFrames[3][3]);
    func_8001015C(&screen->headFrames[3][0]);
    func_8001015C(&screen->headFrames[3][1]);
    func_8001015C(&screen->headFrames[3][2]);
    func_8001015C(&screen->headFrames[3][3]);
    func_8001015C(&screen->headFrames[3][4]);
    func_8001015C(&screen->headFrames[3][5]);
    func_8001015C(&screen->headFrames[3][6]);
    func_8001015C(&screen->headFrames[3][7]);
    func_8001015C(&screen->headFrames[3][8]);
    func_8001015C(&screen->headFrames[3][9]);
    func_8001015C(&screen->mouthFrames[3][0]);
    func_8001015C(&screen->mouthFrames[3][1]);
    func_8001015C(&screen->mouthFrames[3][2]);
    func_8001015C(&screen->mouthFrames[3][3]);
    func_8001015C(&screen->mouthFrames[3][4]);
    func_8001015C(&screen->mouthFrames[3][5]);
    func_8001015C(&screen->eyeFrames[3][0]);
    func_8001015C(&screen->eyeFrames[3][1]);
    func_8001015C(&screen->eyeFrames[3][2]);
    func_8001015C(&screen->guestRightFrames[0]);
    func_8001015C(&screen->guestRightFrames[1]);
    func_8001015C(&screen->cookLeftFrames[0]);
    func_8001015C(&screen->cookLeftFrames[1]);
    func_8001015C(&screen->guestLeftFrames[0]);
    func_8001015C(&screen->guestLeftFrames[1]);
    func_8001015C(&screen->cookRightFrames[0]);
    func_8001015C(&screen->cookRightFrames[1]);
    func_8001015C(&screen->portraitFrames[0][0]);
    func_8001015C(&screen->portraitFrames[0][1]);
    func_8001015C(&screen->portraitFrames[1][0]);
    func_8001015C(&screen->portraitFrames[1][1]);
    func_8001015C(&screen->portraitFrames[2][0]);
    func_8001015C(&screen->portraitFrames[2][1]);
    func_8001015C(&screen->portraitFrames[3][0]);
    func_8001015C(&screen->portraitFrames[3][1]);
    func_8001015C(&screen->pieFrames[0]);
    func_8001015C(&screen->pieFrames[1]);
    func_8001015C(&screen->pieFrames[2]);
    func_8001015C(&screen->pieFrames[3]);
    func_8001015C(&screen->pieFrames[4]);
    func_8001015C(&screen->pieFrames[5]);
    func_8001015C(&screen->pieFrames[6]);
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->plateFrames[0]);
        func_8001015C(&screen->plateFrames[1]);
    }
}

/* Set up a kid */
void func_800C190C(EatThisScreen *screen, s32 unused, u16 kid)
{
    Node *node;
    Node *pushText;

    func_800118B4(&screen->kids[kid].head, screen->headFrames[kid], NULL, -1);
    func_800118B4(&screen->kids[kid].hands, screen->handFrames[kid], NULL, -1);
    func_800118B4(&screen->kids[kid].mouth, screen->mouthFrames[kid], NULL, -1);
    func_800118B4(&screen->kids[kid].eyes, screen->eyeFrames[kid], NULL, -1);
    node = func_80071748(D_800C6940, D_800C64D0[kid]);
    func_80013044(&screen->kids[kid].head, node);
    if (!screen->kids[kid].active)
    {
        func_80071584(node, 0);
    }
    node = func_80071748(D_800C6940, D_800C64E8[kid]);
    func_80013044(&screen->kids[kid].hands, node);
    if (!screen->kids[kid].active)
    {
        func_80071584(node, 0);
    }
    node = func_80071748(D_800C6940, D_800C64E0[kid]);
    func_80013044(&screen->kids[kid].mouth, node);
    if (!screen->kids[kid].active)
    {
        func_80071584(node, 0);
    }
    if (screen->kids[kid].character == 3)
    {
        func_80071584(node, 0);
    }
    node = func_80071748(D_800C6940, D_800C64D8[kid]);
    func_80013044(&screen->kids[kid].eyes, node);
    if (!screen->kids[kid].active)
    {
        func_80071584(node, 0);
    }
    func_80013220(&screen->kids[kid].hands, &D_800C6528, 0);
    func_80013220(&screen->kids[kid].head, &D_800C65CC, 0);
    func_80013220(&screen->kids[kid].mouth, &D_800C66F4, 0);
    func_80013220(&screen->kids[kid].eyes, &D_800C6574, 0);
    func_800130D0(&screen->kids[kid].hands);
    func_800130D0(&screen->kids[kid].head);
    func_800130D0(&screen->kids[kid].mouth);
    func_800130D0(&screen->kids[kid].eyes);
    func_80013528(&screen->kids[kid].hands, 2, 0);
    func_80013528(&screen->kids[kid].head, 2, 0);
    func_80013528(&screen->kids[kid].mouth, 2, 0);
    func_80013528(&screen->kids[kid].eyes, 2, 0);
    func_80045D4C(kid, 0);
    screen->kids[kid].bothHands = 0;
    screen->kids[kid].lastButton = 0;
    screen->kids[kid].biting = 0;
    screen->kids[kid].leftReleased = 1;
    screen->kids[kid].rightReleased = 1;
    pushText = func_80071748(D_800C6940, D_800C69C4[kid]);
    if (pushText != NULL)
    {
        screen->pushTexts[kid] = pushText;
        func_80011848(&screen->pushTimers[kid], 0.0f);
        func_80071584(screen->pushTexts[kid], 0);
    }
}

/* Move the kids */
void func_800C1CE4(EatThisScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].active)
        {
            func_80012FD4(&screen->kids[i].hands, 1, ticks);
            func_80012FD4(&screen->kids[i].head, 1, ticks);
            func_80012FD4(&screen->kids[i].mouth, 1, ticks);
            func_80012FD4(&screen->kids[i].eyes, 1, ticks);
            func_800C1F1C(screen, i, ticks);
            func_800C1E6C(screen, i);
        }
    }
    if (screen->playing == 1 && func_8005B230() % 100 < 2)
    {
        func_80013220(&screen->kids[func_8005B230() % 4].eyes, &D_800C6584, 1);
    }
}

/* Get fatter every five pies */
void func_800C1E6C(EatThisScreen *screen, u16 kid)
{
    if (screen->playing)
    {
        screen->kids[kid].weight = screen->kids[kid].pies / 5;
        if (screen->kids[kid].weight >= 5)
        {
            screen->kids[kid].weight = 4;
        }
        if (screen->kids[kid].weight != screen->kids[kid].lastWeight)
        {
            screen->kids[kid].lastWeight = screen->kids[kid].weight;
            func_80013220(&screen->kids[kid].head, &D_800C6BC8[screen->kids[kid].weight], 1);
        }
    }
}

/* Eat: a bite for every two pushes, five bites for a pie */
void func_800C1F1C(EatThisScreen *screen, u16 kid, f32 ticks)
{
    u16 step;
    f32 x;
    f32 y;

    if (screen->kids[kid].bites < 5)
    {
        if (screen->kids[kid].biting)
        {
            switch (screen->kids[kid].hand)
            {
            case 0:
                break;
            case 1:
                func_80013220(&screen->kids[kid].hands, &D_800C6538, 1);
                screen->kids[kid].bothHands++;
                break;
            case 2:
                func_80013220(&screen->kids[kid].hands, &D_800C6548, 1);
                screen->kids[kid].bothHands++;
                break;
            }
            screen->kids[kid].biting = 0;
        }
        if (screen->kids[kid].bothHands == 2)
        {
            func_800C4B7C(screen, kid);
            screen->mouthFull[kid] = 1;
            func_8001B838(screen->biteSounds[kid][func_8005B230() % 2], 0);
            func_80013220(&screen->kids[kid].mouth, &D_800C6724, 1);
            screen->kids[kid].bothHands = 0;
            screen->kids[kid].biting = 0;
            screen->kids[kid].bites++;
        }
    }
    if (screen->kids[kid].bites >= 5)
    {
        if (screen->mouthFull[kid])
        {
            screen->mouthFull[kid] = 0;
            func_8001B838(screen->swallowSounds[kid][func_8005B230() % 3], 0);
        }
        func_800C2638(screen, kid, 1, ticks);
        func_80011858(&screen->pushTimers[kid], ticks);
        func_80071584(screen->pushTexts[kid], 1);
        screen->kids[kid].lastButton = 0;
        screen->kids[kid].hand = 0;
        screen->kids[kid].leftReleased = 1;
        screen->kids[kid].rightReleased = 1;
        if (screen->kids[kid].wantsPie && func_800C2B88(screen, kid))
        {
            func_8001B8C0(func_8001B838(screen->pieSound, 0), 0.6f);
            screen->kids[kid].bites = 0;
            screen->kids[kid].pies++;
            func_800C2638(screen, kid, 0, ticks);
            func_80013220(&screen->kids[kid].hands, &D_800C6558, 1);
            func_80013220(&screen->pies[screen->kids[kid].pie].actor, &D_800C68D4, 1);
            if (screen->kids[kid].pie != NO_PIE)
            {
                x = func_8001339C(&screen->places[kid]);
                y = func_800133A8(&screen->places[kid]);
                screen->eaten++;
                screen->eatenPending[screen->eaten] = 1;
                screen->eatenBy[screen->eaten] = kid;
                func_80010214(&screen->pies[screen->kids[kid].pie].x, x, x);
                func_80010214(&screen->pies[screen->kids[kid].pie].y, y, 0.8f);
                screen->pies[screen->kids[kid].pie].eaten = 1;
                func_8001B8C0(func_8001B838(screen->plateSound, 0), 0.8f);
            }
            screen->kids[kid].lastPie = screen->kids[kid].pie;
            screen->kids[kid].pie = screen->kids[kid].nextPie;
            screen->kids[kid].nextPie = NO_PIE;
        }
    }
    else
    {
        step = screen->kids[kid].bites;
        if (step >= 7)
        {
            step = 7;
        }
        if (screen->kids[kid].wantsPie)
        {
            func_800C50FC(screen, kid);
        }
        if (screen->kids[kid].nextPie != NO_PIE && screen->playing)
        {
            func_80013220(&screen->pies[screen->kids[kid].nextPie].actor, &D_800C6AB8[step], 1);
        }
        else if (screen->kids[kid].pie != NO_PIE && screen->playing)
        {
            func_80013220(&screen->pies[screen->kids[kid].pie].actor, &D_800C6AB8[step], 1);
        }
        screen->kids[kid].wantsPie = 0;
    }
}

/* Send away the plates of the pies that were eaten */
void func_800C2554(EatThisScreen *screen, f32 ticks)
{
    if (screen->eatenPending[screen->eaten])
    {
        if (screen->eatenTime <= 0.0f)
        {
            screen->eatenTime = 200.0f;
            screen->eatenPending[screen->eaten] = 0;
            func_800C30F0(screen, screen->eatenBy[screen->eaten]);
            screen->plateReady[screen->eatenBy[screen->eaten]] = 1;
            screen->eaten--;
        }
        else
        {
            screen->eatenTime -= ticks;
        }
    }
}

/* Show or hide the text that asks for a push */
void func_800C2638(EatThisScreen *screen, u16 kid, s32 shown, f32 ticks)
{
    Node *text = screen->pushTexts[kid];

    if (shown)
    {
        if (screen->blinkTimes[kid] < 0.0f)
        {
            screen->blinkTimes[kid] = 500.0f;
        }
        screen->blinkTimes[kid] -= ticks;
        func_80071584(screen->pushTexts[kid], 1);
        if (screen->blinkTimes[kid] < 250.0f)
        {
            ((TextNode *)screen->pushTexts[kid])->dimmed = 1;
        }
        else
        {
            ((TextNode *)screen->pushTexts[kid])->dimmed = 0;
        }
    }
    else
    {
        func_80071584(text, 0);
    }
}

void func_800C2700(EatThisScreen *screen)
{
    u16 i;

    func_80013220(&screen->cookLeft, &D_800C67FC, 0);
    func_80013220(&screen->cookRight, &D_800C67FC, 0);
    for (i = 0; i < 100; i++)
    {
        func_80013220(&screen->pies[i].actor, &D_800C6884, 0);
        screen->pies[i].eaten = 0;
        screen->pies[i].body = NULL;
        screen->pies[i].used = 0;
    }
    for (i = 0; i < 4; i++)
    {
        func_80013220(&screen->plates[i].actor, &D_800C6910, 0);
    }
}

void func_800C2828(EatThisScreen *screen)
{
    u16 i;
    Node *node;

    screen->unk17A0 = 125.0f;
    screen->resultTime = 2000.0f;
    for (i = 0; i < 4; i++)
    {
        func_800C2638(screen, i, 0, 0.0f);
        func_80013220(&screen->kids[i].hands, &D_800C6528, 1);
        func_8001019C(screen->handFrames[i], 4);
        func_8001019C(screen->mouthFrames[i], 6);
        func_8001019C(screen->eyeFrames[i], 3);
        if (screen->kids[i].active)
        {
            node = screen->kids[i].scoreText;
            screen->kids[i].unk344 = 0;
            if (node != NULL)
            {
                func_80071584(node, 1);
                if (node->text != NULL)
                {
                    func_8005BD0C(node->text, "%.4d", 0);
                }
            }
        }
    }
    func_800C1CE4(screen, 0.0f);
}

/* Set up the pies */
void func_800C297C(EatThisScreen *screen, Node *pieNode, AnimFrame *frames, s32 count)
{
    u16 i;
    s16 j;
    Node *left;
    Node *right;
    Node *node;

    left = func_80071748(D_800C6940, 17);
    right = func_80071748(D_800C6940, 18);
    func_800118B4(&screen->leftStart, NULL, NULL, -1);
    func_800118B4(&screen->rightStart, NULL, NULL, -1);
    func_80013044(&screen->leftStart, left);
    func_80013044(&screen->rightStart, right);
    func_800130D0(&screen->leftStart);
    func_800130D0(&screen->rightStart);
    func_80013528(&screen->leftStart, 4, 0);
    func_80013528(&screen->rightStart, 4, 0);
    for (i = 0; i < 4; i++)
    {
        node = func_80071748(D_800C6940, D_800C64C8[i]);
        func_800118B4(&screen->places[i], NULL, NULL, -1);
        func_80013044(&screen->places[i], node);
        func_800130D0(&screen->places[i]);
        func_80013528(&screen->places[i], 4, 0);
    }
    screen->firstPie = 0;
    for (j = 0; j < 100; j++)
    {
        func_800118B4(&screen->pies[j].actor, frames, NULL, -1);
        func_80013044(&screen->pies[j].actor, pieNode);
        func_80013364(&screen->pies[j].actor, 0.5f, 0.5f);
        func_800134BC(&screen->pies[j].actor, 0);
        func_800134A8(&screen->pies[j].actor, 0);
    }
}

/* Throw a pie to a kid */
s32 func_800C2B88(EatThisScreen *screen, u16 kid)
{
    s16 index;
    Actor *actor;
    Actor *thrown;
    Body *body;
    Pie *pie;
    f32 x;
    f32 y;
    f32 toX;
    f32 toY;

    index = func_800C53F8(screen, screen->firstPie);
    if (index == -1)
    {
        return 0;
    }
    screen->firstPie = index;
    pie = &screen->pies[index];
    actor = &screen->pies[screen->firstPie].actor;
    pie->used = 1;
    body = func_80015554(func_800421C0(), actor);
    if (body != NULL)
    {
        thrown = body->actor;
        func_80014A10(body, 3400000.0f);
        if (thrown != NULL)
        {
            if (kid < 2)
            {
                x = func_8001339C(&screen->leftStart);
                y = func_800133A8(&screen->leftStart);
            }
            else
            {
                x = func_8001339C(&screen->rightStart);
                y = func_800133A8(&screen->rightStart);
            }
            toX = func_8001339C(&screen->places[kid]);
            toY = func_800133A8(&screen->places[kid]);
            func_80010214(&pie->x, x, toX);
            func_80010214(&pie->y, y, toY);
        }
        func_80013220(thrown, &D_800C6884, 1);
    }
    if (kid < 2)
    {
        func_80013220(&screen->cookLeft, &D_800C681C, 1);
    }
    else
    {
        func_80013220(&screen->cookRight, &D_800C681C, 1);
    }
    screen->kids[kid].wantsPie = 0;
    func_800134BC(actor, 1);
    func_800134A8(actor, 1);
    pie->body = body;
    pie->eaten = 0;
    screen->kids[kid].nextPie = screen->firstPie;
    return 1;
}

/* Move the pies */
void func_800C2E60(EatThisScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 100; i++)
    {
        func_80012FD4(&screen->pies[i].actor, 0, ticks);
        func_80010250(&screen->pies[i].x, func_80041FF0() * 0.05f);
        func_80010250(&screen->pies[i].y, func_80041FF0() * 0.05f);
        func_8001338C(&screen->pies[i].actor, func_8001030C(&screen->pies[i].x));
        func_80013394(&screen->pies[i].actor, func_8001030C(&screen->pies[i].y));
    }
    func_8001019C(screen->pieFrames, 7);
}

/* Set up a plate */
void func_800C2F78(EatThisScreen *screen, Node *plateNode, s16 plate)
{
    Node *node;

    node = func_80071748(D_800C6940, 23);
    func_800118B4(&screen->plateStart, NULL, NULL, -1);
    func_80013044(&screen->plateStart, node);
    func_800130D0(&screen->plateStart);
    func_80013528(&screen->plateStart, 4, 0);
    node = func_80071748(D_800C6940, 24);
    func_800118B4(&screen->plateEnd, NULL, NULL, -1);
    func_80013044(&screen->plateEnd, node);
    func_800130D0(&screen->plateEnd);
    func_80013528(&screen->plateEnd, 4, 0);
    func_800118B4(&screen->plates[plate].actor, screen->plateFrames, NULL, -1);
    func_80013044(&screen->plates[plate].actor, plateNode);
    func_800130D0(&screen->plates[plate].actor);
    func_80013528(&screen->plates[plate].actor, 4, 4);
    func_80013364(&screen->plates[plate].actor, 0.5f, 0.5f);
    screen->plates[plate].used = 0;
    func_800134BC(&screen->plates[plate].actor, 0);
    func_800134A8(&screen->plates[plate].actor, 0);
}

/* Start to move a plate */
void func_800C30F0(EatThisScreen *screen, u16 kid)
{
    f32 x;
    f32 y;

    x = func_8001339C(&screen->plateStart);
    y = func_800133A8(&screen->plateStart);
    func_80010214(&screen->plates[kid].x, x, func_8001339C(&screen->places[kid]));
    func_80010214(&screen->plates[kid].y, y, 0.8f);
    func_80013220(&screen->plates[kid].actor, &D_800C6920, 1);
    func_800134BC(&screen->plates[kid].actor, 1);
    func_800134A8(&screen->plates[kid].actor, 1);
    screen->plates[kid].used = 1;
    screen->plates[kid].state = 0;
    screen->plates[kid].time = 100.0f;
    func_8001B8C0(func_8001B838(screen->flySound, 0), 0.6f);
}

/* Move the plates */
void func_800C3218(EatThisScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->plates[i].used)
        {
            if (screen->plates[i].state == 0)
            {
                if (func_80010250(&screen->plates[i].x, func_80041FF0() * 0.08f) &&
                    func_80010250(&screen->plates[i].y, func_80041FF0() * 0.08f))
                {
                    screen->plates[i].state = 1;
                }
            }
            func_8001338C(&screen->plates[i].actor, func_8001030C(&screen->plates[i].x));
            func_80013394(&screen->plates[i].actor, func_8001030C(&screen->plates[i].y));
        }
    }
}

/* Take away the pies with their plates */
void func_800C3350(EatThisScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->plates[i].actor, 1, ticks);
        if (screen->plates[i].state == 1)
        {
            if (screen->plateReady[i])
            {
                screen->plates[i].time -= ticks;
                if (screen->plates[i].time <= 0.0f)
                {
                    screen->plateReady[i] = 0;
                    screen->plates[i].state = 3;
                    screen->plates[i].time = 100.0f;
                }
            }
        }
        else if (screen->plates[i].state == 3)
        {
            func_800134BC(&screen->pies[screen->kids[i].lastPie].actor, 0);
            func_800134A8(&screen->pies[screen->kids[i].lastPie].actor, 0);
            screen->pies[screen->kids[i].lastPie].used = 0;
            func_800C4DE4(screen, i);
            screen->plates[i].state = 0;
        }
    }
}

/* Make a random kid speak */
void func_800C34EC(EatThisScreen *screen)
{
    u8 kid = func_8005B230() % 4;

    switch (kid)
    {
    case 0:
        if (screen->kids[0].active)
        {
            func_80013220(&screen->kids[0].mouth, &D_800C6714, 1);
            func_8001B838(screen->ericSpeakSound, 0);
        }
        else
        {
            func_8005B230();
            func_800C34EC(screen);
        }
        break;
    case 1:
        if (screen->kids[1].active)
        {
            func_80013220(&screen->kids[1].mouth, &D_800C6714, 1);
            func_8001B838(screen->stanSpeakSound, 0);
        }
        else
        {
            func_8005B230();
            func_800C34EC(screen);
        }
        break;
    case 2:
        if (screen->kids[2].active)
        {
            func_80013220(&screen->kids[2].mouth, &D_800C6714, 1);
            func_8001B838(screen->kyleSpeakSound, 0);
        }
        else
        {
            func_8005B230();
            func_800C34EC(screen);
        }
        break;
    case 3:
        if (screen->kids[3].active)
        {
            func_80013220(&screen->kids[3].mouth, &D_800C6714, 1);
            func_8001B838(screen->kennySpeakSound, 0);
        }
        else
        {
            func_8005B230();
            func_800C34EC(screen);
        }
        break;
    }
}

/* Find the winners and the loser */
void func_800C3650(EatThisScreen *screen)
{
    s32 won[4];
    char pad[STACK_PAD(won)];
    s16 kid;
    u16 count;
    u16 i;
    u16 j;
    s32 best;
    s32 found;
    s32 winner;
    s32 loser;

    j = func_8005B230() % 4;
    count = 0;
    loser = -1;
    found = 0;
    for (j = 0; j < 4; j++)
    {
        won[j] = -1;
    }
    winner = 0;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC((s16)i) && !found)
        {
            best = func_80045C78(i);
            found = 1;
        }
    }
    if (best != 0)
    {
        count = 1;
    }
    for (i = 0; i < 4; i++)
    {
        kid = func_80045E08(i);
        kid--;
        if (screen->kids[kid].active && func_80045C78(i) >= best)
        {
            best = func_80045C78(i);
            if (best != 0)
            {
                winner = kid;
                count++;
            }
        }
    }
    if (count != 0)
    {
        won[winner] = 1;
        count = 0;
        for (i = 0; i < 4; i++)
        {
            kid = func_80045E08(i);
            kid--;
            if (screen->kids[kid].active && func_80045C78(i) == best)
            {
                won[kid] = 1;
                count++;
            }
        }
        if (count >= 2)
        {
            func_800C5218(screen, 1, "Tie!");
        }
    }
    else
    {
        func_800C5218(screen, 1, "Draw!");
        if (best == 0)
        {
            screen->loser = -1;
            return;
        }
    }
    if (count < func_80045E4C())
    {
        for (i = 0; i < 4; i++)
        {
            kid = func_80045E08(i);
            kid--;
            if (screen->kids[kid].active && won[kid] != 1 && func_80045C78(i) < best)
            {
                best = func_80045C78(i);
                loser = kid;
            }
        }
    }
    if (screen->kids[0].active)
    {
        if (won[0] == 1)
        {
            for (i = 0; i < 4; i++)
            {
                if (func_80045EBC((s16)i))
                {
                    kid = func_80045E08(i);
                    kid--;
                    if (func_80045E08(i) == 1)
                    {
                        func_8001B838(screen->countSound, 0);
                        screen->points[kid] += 100;
                        func_80045C5C(i, screen->points[kid]);
                        func_800C48F0(screen, 0, 1);
                    }
                }
            }
            if (!screen->someoneWon)
            {
                func_80013220(&screen->kids[0].mouth, &D_800C6754, 1);
                screen->someoneWon = 1;
                func_8001B838(screen->ericWinSound, 0);
            }
        }
        else
        {
            func_80013220(&screen->kids[0].eyes, &D_800C6594, 1);
            func_80013220(&screen->kids[0].mouth, &D_800C6744, 1);
            func_800C48F0(screen, 0, 0);
        }
    }
    if (screen->kids[1].active)
    {
        if (won[1] == 1)
        {
            for (i = 0; i < 4; i++)
            {
                if (func_80045EBC((s16)i))
                {
                    kid = func_80045E08(i);
                    kid--;
                    if (func_80045E08(i) == 2)
                    {
                        func_8001B838(screen->countSound, 0);
                        screen->points[kid] += 100;
                        func_80045C5C(i, screen->points[kid]);
                        func_800C48F0(screen, 1, 1);
                    }
                }
            }
            if (!screen->someoneWon)
            {
                func_80013220(&screen->kids[1].mouth, &D_800C6774, 1);
                screen->someoneWon = 1;
                func_8001B838(screen->stanWinSound, 0);
            }
        }
        else
        {
            func_80013220(&screen->kids[1].eyes, &D_800C6594, 1);
            func_80013220(&screen->kids[1].mouth, &D_800C6744, 1);
            func_800C48F0(screen, 1, 0);
        }
    }
    if (screen->kids[2].active)
    {
        if (won[2] == 1)
        {
            for (i = 0; i < 4; i++)
            {
                if (func_80045EBC((s16)i))
                {
                    kid = func_80045E08(i);
                    kid--;
                    if (func_80045E08(i) == 3)
                    {
                        func_8001B838(screen->countSound, 0);
                        screen->points[kid] += 100;
                        func_80045C5C(i, screen->points[kid]);
                        func_800C48F0(screen, 2, 1);
                    }
                }
            }
            if (!screen->someoneWon)
            {
                func_80013220(&screen->kids[2].mouth, &D_800C6764, 1);
                screen->someoneWon = 1;
                func_8001B838(screen->kyleWinSound, 0);
            }
        }
        else
        {
            func_80013220(&screen->kids[2].eyes, &D_800C6594, 1);
            func_80013220(&screen->kids[2].mouth, &D_800C6744, 1);
            func_800C48F0(screen, 2, 0);
        }
    }
    if (screen->kids[3].active)
    {
        if (won[3] == 1)
        {
            for (i = 0; i < 4; i++)
            {
                if (func_80045EBC((s16)i))
                {
                    kid = func_80045E08(i);
                    kid--;
                    if (func_80045E08(i) == 4)
                    {
                        func_8001B838(screen->countSound, 0);
                        screen->points[kid] += 100;
                        func_80045C5C(i, screen->points[kid]);
                        func_800C48F0(screen, 3, 1);
                    }
                }
            }
            if (!screen->someoneWon)
            {
                func_80013220(&screen->kids[3].mouth, &D_800C6784, 1);
                screen->someoneWon = 1;
                func_8001B838(screen->kennyWinSound, 0);
            }
        }
        else
        {
            func_80013220(&screen->kids[3].eyes, &D_800C6594, 1);
            func_80013220(&screen->kids[3].mouth, &D_800C6744, 1);
            func_800C48F0(screen, 3, 0);
        }
    }
    screen->loser = loser;
}

/* The loser throws up */
void func_800C3E54(EatThisScreen *screen)
{
    if (screen->loser == 0)
    {
        func_80013220(&screen->kids[0].eyes, &D_800C6594, 1);
        func_80013220(&screen->kids[0].mouth, &D_800C6794, 1);
        func_800C48F0(screen, 0, 0);
        if (func_8005B230() % 2)
        {
            func_8001B838(screen->ericLoseSoundB, 0);
        }
        else
        {
            func_8001B838(screen->ericLoseSoundA, 0);
        }
    }
    else if (screen->loser == 1)
    {
        func_80013220(&screen->kids[1].eyes, &D_800C6594, 1);
        func_80013220(&screen->kids[1].mouth, &D_800C67B4, 1);
        func_800C48F0(screen, 1, 0);
        if (func_8005B230() % 2)
        {
            func_8001B838(screen->stanLoseSoundA, 0);
        }
        else
        {
            func_8001B838(screen->stanLoseSoundB, 0);
        }
    }
    else if (screen->loser == 2)
    {
        func_80013220(&screen->kids[2].eyes, &D_800C6594, 1);
        func_80013220(&screen->kids[2].mouth, &D_800C67A4, 1);
        func_800C48F0(screen, 2, 0);
        if (func_8005B230() % 2)
        {
            func_8001B838(screen->kyleLoseSoundA, 0);
        }
        else
        {
            func_8001B838(screen->kyleLoseSoundB, 0);
        }
    }
    else if (screen->loser == 3)
    {
        func_80013220(&screen->kids[3].eyes, &D_800C6594, 1);
        func_80013220(&screen->kids[3].mouth, &D_800C67C4, 1);
        func_800C48F0(screen, 3, 0);
        if (func_8005B230() % 2)
        {
            func_8001B838(screen->kennyLoseSoundA, 0);
        }
        else
        {
            func_8001B838(screen->kennyLoseSoundB, 0);
        }
    }
}

/* Write a message in the middle of the screen */
inline void func_800C5218(EatThisScreen *screen, s32 shown, char *message)
{
    Node *node = func_80071748(D_800C6940, 44);

    if (node != NULL)
    {
        if (node->text != NULL)
        {
            func_8005BD0C(node->text, message);
        }
        if (shown)
        {
            func_80071584(node, 1);
        }
        else
        {
            func_80071584(node, 0);
        }
    }
}

void func_800C4030(Timer *timer, EatThisScreen *screen)
{
    if (timer->period - timer->time <= 1000.0f)
    {
        func_800C5218(screen, 1, "GO !!");
    }
    else if (timer->period - timer->time <= 2000.0f)
    {
        func_800C5218(screen, 1, "Set");
    }
    else
    {
        func_800C5218(screen, 1, "Ready");
    }
}

/* Sound every second at the end */
void func_800C4148(EatThisScreen *screen)
{
    s16 left;

    if (34.0f - screen->time * 0.001f <= 30.0f)
    {
        left = 34.0f - screen->time * 0.001f;
        if (screen->lastSecond != left)
        {
            screen->lastSecond = left;
            if (screen->lastSecond >= 5)
            {
                func_8001B838(screen->tickSound, 0);
            }
            else if (screen->lastSecond >= 0)
            {
                func_8001B838(screen->lastTickSound, 0);
            }
            else if (!screen->timeUp)
            {
                screen->timeUp = 1;
            }
        }
    }
}

/* Set up the results */
void func_800C4238(EatThisScreen *screen)
{
    s16 i;
    Node *node;
    Node *face;
    Node *sheet = func_800744A0(2);

    for (i = 0; i < 4; i++)
    {
        func_80071584(func_80071748(sheet, D_800C6944[i]), 0);
        screen->piesCounted[i] = 0;
        screen->points[i] = 0;
    }
    screen->countTime = 0.0f;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            func_80071584(func_80071748(sheet, D_800C6944[i]), 1);
            switch (func_80045E08(i))
            {
            case 1:
            default:
                node = func_80071748(sheet, D_800C694C[i][0]);
                node->unk34 = 22;
                node->text = NULL;
                func_800118B4(&screen->portraits[i], screen->portraitFrames[3], NULL, -1);
                face = func_80071748(sheet, D_800C694C[i][1]);
                break;
            case 2:
                node = func_80071748(sheet, D_800C694C[i][0]);
                node->unk34 = 18;
                node->text = NULL;
                func_800118B4(&screen->portraits[i], screen->portraitFrames[0], NULL, -1);
                face = func_80071748(sheet, D_800C694C[i][1]);
                break;
            case 3:
                node = func_80071748(sheet, D_800C694C[i][0]);
                node->unk34 = 21;
                node->text = NULL;
                func_800118B4(&screen->portraits[i], screen->portraitFrames[2], NULL, -1);
                face = func_80071748(sheet, D_800C694C[i][1]);
                break;
            case 4:
                node = func_80071748(sheet, D_800C694C[i][0]);
                node->unk34 = 20;
                node->text = NULL;
                func_800118B4(&screen->portraits[i], screen->portraitFrames[1], NULL, -1);
                face = func_80071748(sheet, D_800C694C[i][1]);
                break;
            }
            func_80013044(&screen->portraits[i], face);
            func_80013220(&screen->portraits[i], &D_800C64F8, 0);
            func_800130D0(&screen->portraits[i]);
            func_80013528(&screen->portraits[i], 2, 0);
        }
    }
}

/* Count the pies of each player */
void func_800C44D0(EatThisScreen *screen, f32 ticks)
{
    s32 done[4];
    char pad[STACK_PAD(done)];
    s16 i;
    s16 kid;
    s32 step = 0;
    Node *sheet;
    Node *node;

    if (screen->ending)
    {
        screen->endTime -= ticks;
        if (screen->endTime <= 0.0f)
        {
            func_8001BB20();
            func_80042008();
        }
    }
    if (screen->musicVolume > 0.0f)
    {
        screen->musicVolume -= ticks * 0.00005f;
        if (screen->musicVolume < 0.0f)
        {
            screen->musicVolume = 0.0f;
        }
        func_8001B8C0(screen->music, screen->musicVolume);
    }
    sheet = func_800744A0(2);
    func_8001019C(screen->portraitFrames[0], 8);
    screen->countTime += ticks;
    if (screen->countTime >= 125.0f)
    {
        screen->countTime -= 125.0f;
        step = 1;
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            done[i] = 0;
        }
        else
        {
            done[i] = 1;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            kid = func_80045E08(i);
            kid--;
            if (step)
            {
                screen->piesCounted[kid]++;
                if (screen->piesCounted[kid] > screen->kids[kid].pies)
                {
                    screen->piesCounted[kid] = screen->kids[kid].pies;
                    done[i] = 1;
                    if (!screen->counted)
                    {
                        func_80045C5C(i, screen->points[kid]);
                    }
                }
                else
                {
                    func_8001B838(screen->countSound, 0);
                    screen->points[kid] += 50;
                }
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            kid = func_80045E08(i);
            kid--;
            func_80012FD4(&screen->portraits[i], 1, ticks);
            node = func_80071748(sheet, D_800C694C[i][2]);
            func_8005BD0C(D_800C697C[i], "%02d", screen->piesCounted[kid]);
            node->text = D_800C697C[i];
            node = func_80071748(sheet, D_800C694C[i][3]);
            func_8005BD0C(D_800C69AC[i], "%d", screen->points[kid]);
            node->text = D_800C69AC[i];
        }
    }
    func_800C52A0(screen, ticks);
    if (done[0] && done[1] && done[2] && done[3])
    {
        screen->counted = 1;
    }
}

/* Change the portrait of a kid */
void func_800C48F0(EatThisScreen *screen, s16 kid, s32 won)
{
    s16 player;

    switch (kid)
    {
    case 0:
    default:
        player = func_800C54C4(screen, 1);
        break;
    case 1:
        player = func_800C54C4(screen, 2);
        break;
    case 2:
        player = func_800C54C4(screen, 3);
        break;
    case 3:
        player = func_800C54C4(screen, 4);
        break;
    }
    if ((u16)player < 4)
    {
        if (won)
        {
            func_80013220(&screen->portraits[player], &D_800C64F8, 1);
        }
        else
        {
            func_80013220(&screen->portraits[player], &D_800C6508, 1);
        }
    }
}

inline void func_800C4B08(EatThisScreen *screen, f32 ticks)
{
    screen->time += ticks;
}

inline void func_800C4B38(EatThisScreen *screen, Node *node, u16 kid)
{
    screen->kids[kid].scoreText = node;
    func_80071584(node, 0);
}

inline void func_800C4C24(EatThisScreen *screen, Node *node)
{
    screen->timeText = node;
}

inline void func_800C4CC4(EatThisScreen *screen, Node *node, u16 kid)
{
    screen->kids[kid].piesText = node;
    if (screen->kids[kid].active)
    {
        func_80071584(node, 1);
    }
    else
    {
        func_80071584(node, 0);
    }
}

inline void func_800C4DE4(EatThisScreen *screen, u16 plate)
{
    f32 x;
    f32 y;
    f32 toX;
    f32 toY;

    x = func_8001339C(&screen->plates[plate].actor);
    y = func_800133A8(&screen->plates[plate].actor);
    toX = func_8001339C(&screen->plateEnd);
    toY = func_800133A8(&screen->plateEnd);
    func_80010214(&screen->plates[plate].x, x, toX);
    func_80010214(&screen->plates[plate].y, y, toY);
}

/* Set up one of the two at the sides */
inline void func_800C4E98(EatThisScreen *screen, Node *node, s32 right)
{
    if (right)
    {
        func_800118B4(&screen->guestRight, screen->guestRightFrames, NULL, -1);
        func_80013044(&screen->guestRight, node);
        func_80013220(&screen->guestRight, &D_800C6840, 0);
        func_800130D0(&screen->guestRight);
        func_80013528(&screen->guestRight, 2, 0);
    }
    else
    {
        func_800118B4(&screen->guestLeft, screen->guestLeftFrames, NULL, -1);
        func_80013044(&screen->guestLeft, node);
        func_80013220(&screen->guestLeft, &D_800C6840, 0);
        func_800130D0(&screen->guestLeft);
        func_80013528(&screen->guestLeft, 2, 0);
    }
}

inline void func_800C4F78(EatThisScreen *screen, f32 ticks)
{
    func_80012FD4(&screen->guestLeft, 1, ticks);
    func_80012FD4(&screen->guestRight, 1, ticks);
    func_800C4FCC(screen);
}

inline void func_800C4FCC(EatThisScreen *screen)
{
    if (func_8005B230() % 100 < 2)
    {
        if (func_8005B230() % 2)
        {
            func_80013220(&screen->guestLeft, &D_800C6850, 0);
        }
        else
        {
            func_80013220(&screen->guestRight, &D_800C6850, 0);
        }
    }
}

inline void func_800C5070(EatThisScreen *screen)
{
    screen->spoke = 0;
    func_80011848(&screen->speakTimer, 6000.0f);
}

inline void func_800C509C(EatThisScreen *screen)
{
    if (!screen->spoke && !(screen->time < 2500.0f))
    {
        screen->spoke = 1;
        func_800C34EC(screen);
    }
}

inline void func_800C50F4(EatThisScreen *screen, f32 ticks)
{
}

inline void func_800C50FC(EatThisScreen *screen, u16 kid)
{
    s32 unused[4];
}

inline void func_800C5108(EatThisScreen *screen)
{
    Node *node = func_80071748(D_800C6940, 44);

    if (node != NULL)
    {
        func_80071584(node, 0);
    }
    func_80011848(&screen->startTimer, 4000.0f);
}

/* Ready, set, go */
inline void func_800C5154(EatThisScreen *screen, f32 ticks)
{
    s32 done = func_80011858(&screen->startTimer, ticks);

    func_8005B230();
    if (!screen->goShown)
    {
        func_800C4030(&screen->startTimer, screen);
    }
    if (done && !screen->goShown)
    {
        screen->started = 1;
        screen->goShown = 1;
        func_800C5218(screen, 0, "GO !!");
    }
}

/* Show the winners once everything is counted, then the loser */
inline void func_800C52A0(EatThisScreen *screen, f32 ticks)
{
    if (screen->counted)
    {
        screen->resultTime -= ticks;
        if (!screen->winnersShown)
        {
            func_800C3650(screen);
            screen->winnersShown = 1;
        }
        if (screen->resultTime <= 0.0f && !screen->ending)
        {
            screen->ending = 1;
            func_800C3E54(screen);
            screen->endTime = 2000.0f;
        }
    }
}

inline s16 func_800C533C(void)
{
    return 0;
}

inline void func_800C5344(EatThisScreen *screen)
{
    u16 i;
    char *text;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].active && screen->kids[i].scoreText != NULL)
        {
            text = screen->kids[i].scoreText->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%.4d", func_80045C78(i));
            }
        }
    }
}

inline void func_800C5494(void)
{
    s32 unused[4];
}

inline void func_800C54A0(void)
{
    s32 unused[4];
}

inline void func_800C54AC(void)
{
    s32 unused[4];
}

inline void func_800C54B8(void)
{
    s32 unused[4];
}
