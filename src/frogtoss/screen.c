#include "frogtoss/screen.h"
#include "slus_009.97/maths.h"

s16 D_800C8C1C[] = { 0 };
s16 D_800C8C20[] = { 1 };
s16 D_800C8C24[] = { 0, 2 };
s16 D_800C8C28[] = { 0 };
s16 D_800C8C2C[] = { 2 };
s16 D_800C8C30[] = { 0, 1, 2 };
s16 D_800C8C38[] = { 2, 1, 0 };
s16 D_800C8C40[] = { 3, 4 };
s16 D_800C8C44[] = { 6 };
s16 D_800C8C48[] = { 4, 5, 6 };
s16 D_800C8C50[] = { 6, 5, 4 };
s16 D_800C8C58[] = { 7 };
s16 D_800C8C5C[] = { 8 };
s16 D_800C8C60[] = { 0 };
s16 D_800C8C64[] = { 1 };
s16 D_800C8C68[] = { 2, 3, 2, 0 };
s16 D_800C8C70[] = { 4 };
s16 D_800C8C74[] = { 0 };
s16 D_800C8C78[] = { 1 };
s16 D_800C8C7C[] = { 2 };
s16 D_800C8C80[] = { 3, 4 };
s16 D_800C8C84[] = { 5 };
s16 D_800C8C88[] = { 0, 1, 2 };
s16 D_800C8C90[] = { 3 };
s16 D_800C8C94[] = { 4 };
s16 D_800C8C98[] = { 0 };
s16 D_800C8C9C[] = { 1 };
s16 D_800C8CA0[] = { 0 };
s16 D_800C8CA4[] = { 1 };
s16 D_800C8CA8[] = { 2 };
s16 D_800C8CAC[] = { 3 };
s16 D_800C8CB0[] = { 0 };
s16 D_800C8CB4[] = { 0, 1 };
s16 D_800C8CB8[] = { 0 };
s16 D_800C8CBC[] = { 1 };

Anim D_800C8CC0 = { 1, 0.0f, D_800C8C1C, NULL };
Anim D_800C8CD0 = { 1, 0.0f, D_800C8C20, NULL };
Anim D_800C8CE0 = { 2, 250.0f, D_800C8C24, NULL };
Anim D_800C8CF0 = { 1, 0.0f, D_800C8C28, NULL };
Anim D_800C8D00 = { 1, 0.0f, D_800C8C2C, NULL };
Anim D_800C8D10 = { 3, 300.0f, D_800C8C30, &D_800C8D00 };
Anim D_800C8D20 = { 3, 300.0f, D_800C8C38, &D_800C8CF0 };
Anim D_800C8D30 = { 2, 100.0f, D_800C8C40, NULL };
Anim D_800C8D40 = { 1, 0.0f, D_800C8C44, NULL };
Anim D_800C8D50 = { 3, 100.0f, D_800C8C48, &D_800C8D40 };
Anim D_800C8D60 = { 3, 100.0f, D_800C8C50, &D_800C8D30 };
Anim D_800C8D70 = { 1, 0.0f, D_800C8C58, NULL };
Anim D_800C8D80 = { 1, 0.0f, D_800C8C5C, NULL };
Anim D_800C8D90 = { 1, 0.0f, D_800C8C60, NULL };
Anim D_800C8DA0 = { 1, 100.0f, D_800C8C64, &D_800C8D90 };
Anim D_800C8DB0 = { 4, 150.0f, D_800C8C68, &D_800C8D90 };
Anim D_800C8DC0 = { 1, 0.0f, D_800C8C70, NULL };
Anim D_800C8DD0 = { 1, 0.0f, D_800C8C74, NULL };
Anim D_800C8DE0 = { 1, 0.0f, D_800C8C78, NULL };
Anim D_800C8DF0 = { 1, 0.0f, D_800C8C7C, NULL };
Anim D_800C8E00 = { 2, 150.0f, D_800C8C80, NULL };
Anim D_800C8E10 = { 1, 0.0f, D_800C8C84, NULL };
Anim D_800C8E20 = { 3, 100.0f, D_800C8C88, NULL };
Anim D_800C8E30 = { 1, 250.0f, D_800C8C90, NULL };
Anim D_800C8E40 = { 1, 250.0f, D_800C8C94, NULL };
Anim D_800C8E50 = { 1, 0.0f, D_800C8C98, NULL };
Anim D_800C8E60 = { 1, 0.0f, D_800C8C9C, NULL };
Anim D_800C8E70 = { 1, 0.0f, D_800C8CA0, NULL };
Anim D_800C8E80 = { 1, 0.0f, D_800C8CA4, NULL };
Anim D_800C8E90 = { 1, 0.0f, D_800C8CA8, NULL };
Anim D_800C8EA0 = { 1, 0.0f, D_800C8CAC, NULL };
Anim D_800C8EB0 = { 1, 0.0f, D_800C8CB0, NULL };
Anim D_800C8EC0 = { 2, 80.0f, D_800C8CB4, NULL };
Anim D_800C8ED0 = { 1, 0.0f, D_800C8CB8, NULL };
Anim D_800C8EE0 = { 1, 0.0f, D_800C8CBC, NULL };

u16 D_800C8EF0[4] = { 106, 116, 126, 136 };
u16 D_800C8EF8[4] = { 107, 117, 127, 137 };
u16 D_800C8F00[4] = { 108, 118, 128, 138 };
u16 D_800C8F08[4] = { 109, 119, 129, 139 };
u16 D_800C8F10[4] = { 110, 120, 130, 140 };
u16 D_800C8F18[4] = { 111, 121, 131, 141 };
u16 D_800C8F20[4] = { 112, 122, 132, 142 };
u16 D_800C8F28[4] = { 113, 123, 133, 143 };
s16 D_800C8F30[3] = { 1396, 1397, 1398 };
s16 D_800C8F38[3] = { 1408, 1409, 1410 };
s16 D_800C8F40[3] = { 1402, 1403, 1404 };
s16 D_800C8F48[3] = { 1414, 1415, 1416 };

Box D_800C8F88; /* of the frogs */
Box D_800C8F98[5]; /* rows of the meter */
Box D_800C8FE8; /* of the lily pads */

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))
#define COSINE(angle) (D_80106FC0[((s32)((angle) * 651.8986f) + 0x400) & 0xFFF] * (1.0f / 32000.0f))

#ifdef NON_MATCHING
#define ALLOC_NAME ""
#else
/* func_800C6310 needs the name of the string */
const char D_800C8F54[] = "";
#define ALLOC_NAME D_800C8F54
#endif

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, (char *)ALLOC_NAME, 0);
}

/* Say something after the rest of the speech */
inline void func_800C7AB0(FrogtossScreen *screen, s16 sound)
{
    Speech *last;

    if (screen->speech != NULL)
    {
        last = screen->speech;
        while (last->next != NULL)
        {
            last = last->next;
        }
        last->next = Alloc(sizeof(Speech));
        last = last->next;
        last->sound = sound;
        last->next = NULL;
    }
    else
    {
        screen->speech = Alloc(sizeof(Speech));
        last = screen->speech;
        last->sound = sound;
        last->next = NULL;
        func_8001B838(sound, 0);
    }
}

/* Forget the speech that has not begun */
inline void func_800C7B74(FrogtossScreen *screen)
{
    if (screen->speech != NULL)
    {
        Speech *speech = screen->speech->next;

        while (speech != NULL)
        {
            Speech *next = speech->next;

            func_80059B40(speech);
            speech = next;
        }
        screen->speech->next = NULL;
    }
}

/* Say the next thing */
inline void func_800C7BE0(FrogtossScreen *screen)
{
    if (screen->speech != NULL)
    {
        Speech *next = screen->speech->next;

        func_80059B40(screen->speech);
        screen->speech = next;
        if (next != NULL)
        {
            func_8001B838(next->sound, 0);
        }
    }
}

/* 1 if there is nothing to say */
inline s32 func_800C7C38(FrogtossScreen *screen)
{
    return screen->speech == NULL;
}

/* Say the next thing when the last one ends */
inline void func_800C7C44(FrogtossScreen *screen)
{
    if (screen->speech != NULL && func_8001BA20(screen->speech->sound) == 0)
    {
        func_800C7BE0(screen);
    }
}

/* Give the points to the players */
inline void func_800C7CC0(FrogtossScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->players[i] != -1)
        {
            func_80045C34(screen->players[i], screen->kids[i].points);
        }
    }
}

/* Remember where a frog landed */
inline void func_800C7D50(FrogtossScreen *screen, u16 i, u16 kind, u16 row)
{
    Landing *landing;

    if (screen->kids[i].landings == NULL)
    {
        screen->kids[i].landings = Alloc(sizeof(Landing));
        landing = screen->kids[i].landings;
        landing->next = NULL;
    }
    else
    {
        landing = screen->kids[i].landings;
        while (landing->next != NULL)
        {
            landing = landing->next;
        }
        landing->next = Alloc(sizeof(Landing));
        landing = landing->next;
        landing->next = NULL;
    }
    landing->kind = kind;
    landing->row = row;
}

/* Forget where the frogs landed */
inline void func_800C7E28(FrogtossScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        Landing *landing = screen->kids[i].landings;

        while (landing != NULL)
        {
            Landing *next = landing->next;

            func_80059B40(landing);
            landing = next;
        }
    }
}

/* Count the frogs that landed on a kind of place */
inline u16 func_800C7EAC(FrogtossScreen *screen, u16 i, u16 kind)
{
    Landing *landing = screen->kids[i].landings;
    u16 count = 0;

    while (landing != NULL)
    {
        if (landing->kind == kind)
        {
            count++;
        }
        landing = landing->next;
    }
    return count;
}

/* Count the frogs that landed on a kind of place in a row */
inline u16 func_800C7F04(FrogtossScreen *screen, u16 i, u16 kind, u16 row)
{
    Landing *landing = screen->kids[i].landings;
    u16 count = 0;

    while (landing != NULL)
    {
        if (landing->kind == kind && landing->row == row)
        {
            count++;
        }
        landing = landing->next;
    }
    return count;
}

/* Load the sounds */
void func_800C0BA4(FrogtossScreen *screen)
{
    screen->chargeSound = func_8001B7D4(1386);
    screen->fallSound = func_8001B7D4(1387);
    screen->tickSound = func_8001B7D4(124);
    screen->lastTickSound = func_8001B7D4(125);
    screen->timeUpSound = func_8001B7D4(126);
    screen->goSound = func_8001B7D4(117);
    screen->launchSound = func_8001B7D4(1388);
    screen->croakSound = func_8001B7D4(1389);
    screen->landSound = func_8001B7D4(1390);
    screen->flowerSound = func_8001B7D4(1391);
    screen->centerSound = func_8001B7D4(1392);
    screen->waterSound = func_8001B7D4(1393);
    screen->countSound = func_8001B7D4(1394);
    screen->ericWinSound = func_8001B7D4(1395);
    screen->ericLoseSound = func_8001B7D4(D_800C8F30[func_8005B230() % 3]);
    screen->ericLandSound = func_8001B7D4(1399);
    screen->ericWaterSound = func_8001B7D4(1400);
    screen->kyleWinSound = func_8001B7D4(1407);
    screen->kyleLoseSound = func_8001B7D4(D_800C8F38[func_8005B230() % 3]);
    screen->kyleLandSound = func_8001B7D4(1411);
    screen->kyleWaterSound = func_8001B7D4(1412);
    screen->stanWinSound = func_8001B7D4(1401);
    screen->stanLoseSound = func_8001B7D4(D_800C8F40[func_8005B230() % 3]);
    screen->stanLandSound = func_8001B7D4(1405);
    screen->stanWaterSound = func_8001B7D4(1406);
    screen->kennyWinSound = func_8001B7D4(1413);
    screen->kennyLoseSound = func_8001B7D4(D_800C8F48[func_8005B230() % 3]);
    screen->kennyLandSound = func_8001B7D4(1417);
    screen->kennyWaterSound = func_8001B7D4(1418);
    func_8001BAB4(0x569);
    screen->music = func_8001BAF4(1);
}

/* Release everything */
void func_800C0E10(FrogtossScreen *screen)
{
    u16 i;
    u16 k;

    func_8001BB20();
    func_800C7E28(screen);
    for (k = 0; k < 9; k++)
    {
        func_8001015C(&screen->padFrames[k]);
    }
    for (k = 0; k < 5; k++)
    {
        func_8001015C(&screen->frogFrames[k]);
    }
    for (k = 0; k < 5; k++)
    {
        func_8001015C(&screen->splashFrames[k]);
    }
    for (k = 0; k < 2; k++)
    {
        func_8001015C(&screen->launcherFrames[k]);
    }
    for (k = 0; k < 2; k++)
    {
        func_8001015C(&screen->motorFrames[k]);
    }
    for (k = 0; k < 2; k++)
    {
        func_8001015C(&screen->gearFrames[k]);
    }
    for (k = 0; k < 4; k++)
    {
        func_8001015C(&screen->switchFrames[k]);
    }
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 6; k++)
        {
            func_8001015C(&screen->kidFrames[i][k]);
        }
    }
    func_800741DC(78);
    func_800741DC(77);
    func_800741DC(0);
    func_800741DC(79);
    func_800741DC(66);
    func_800741DC(67);
    func_800741DC(65);
    func_800741DC(64);
    func_800741DC(41);
    func_800741DC(43);
    func_800741DC(76);
    func_800741DC(75);
}

/* Load the images */
void func_800C10AC(FrogtossScreen *screen)
{
    func_80010098(&screen->padFrames[0], 33, 3, 1);
    func_80010098(&screen->padFrames[1], 42, 3, 1);
    func_80010098(&screen->padFrames[2], 47, 3, 1);
    func_80010098(&screen->padFrames[3], 34, 3, 1);
    func_80010098(&screen->padFrames[4], 35, 3, 1);
    func_80010098(&screen->padFrames[5], 40, 3, 1);
    func_80010098(&screen->padFrames[6], 48, 3, 1);
    func_80010098(&screen->padFrames[7], 39, 3, 1);
    func_80010098(&screen->padFrames[8], 36, 3, 1);
    func_80010098(&screen->frogFrames[0], 46, 3, 1);
    func_80010098(&screen->frogFrames[1], 45, 3, 1);
    func_80010098(&screen->frogFrames[2], 37, 3, 1);
    func_80010098(&screen->frogFrames[3], 28, 3, 1);
    func_80010098(&screen->frogFrames[4], 38, 3, 1);
    func_80010098(&screen->kidFrames[0][0], 5, 3, 0);
    func_80010098(&screen->kidFrames[0][1], 4, 3, 0);
    func_80010098(&screen->kidFrames[0][2], 6, 3, 0);
    func_80010098(&screen->kidFrames[0][3], 2, 3, 0);
    func_80010098(&screen->kidFrames[0][4], 3, 3, 0);
    func_80010098(&screen->kidFrames[0][5], 1, 3, 0);
    func_80010098(&screen->kidFrames[1][0], 12, 3, 0);
    func_80010098(&screen->kidFrames[1][1], 14, 3, 0);
    func_80010098(&screen->kidFrames[1][2], 20, 3, 0);
    func_80010098(&screen->kidFrames[1][3], 13, 3, 0);
    func_80010098(&screen->kidFrames[1][4], 19, 3, 0);
    func_80010098(&screen->kidFrames[1][5], 18, 3, 0);
    func_80010098(&screen->kidFrames[2][0], 15, 3, 0);
    func_80010098(&screen->kidFrames[2][1], 17, 3, 0);
    func_80010098(&screen->kidFrames[2][2], 16, 3, 0);
    func_80010098(&screen->kidFrames[2][3], 7, 3, 0);
    func_80010098(&screen->kidFrames[2][4], 8, 3, 0);
    func_80010098(&screen->kidFrames[2][5], 9, 3, 0);
    func_80010098(&screen->kidFrames[3][0], 10, 3, 0);
    func_80010098(&screen->kidFrames[3][1], 21, 3, 0);
    func_80010098(&screen->kidFrames[3][2], 22, 3, 0);
    func_80010098(&screen->kidFrames[3][3], 23, 3, 0);
    func_80010098(&screen->kidFrames[3][4], 24, 3, 0);
    func_80010098(&screen->kidFrames[3][5], 11, 3, 0);
    func_80010098(&screen->splashFrames[0], 44, 3, 1);
    func_80010098(&screen->splashFrames[1], 32, 3, 1);
    func_80010098(&screen->splashFrames[2], 26, 3, 1);
    func_80010098(&screen->splashFrames[3], 27, 3, 1);
    func_80010098(&screen->splashFrames[4], 25, 3, 1);
    func_80010098(&screen->launcherFrames[0], 29, 3, 1);
    func_80010098(&screen->launcherFrames[1], 30, 3, 1);
    func_80010098(&screen->motorFrames[0], 71, 3, 1);
    func_80010098(&screen->motorFrames[1], 70, 3, 1);
    func_80010098(&screen->gearFrames[0], 62, 3, 1);
    func_80010098(&screen->gearFrames[1], 63, 3, 1);
    func_80010098(&screen->switchFrames[0], 72, 3, 0);
    func_80010098(&screen->switchFrames[1], 73, 3, 0);
    func_80010098(&screen->switchFrames[2], 61, 3, 1);
    func_80010098(&screen->switchFrames[3], 60, 3, 1);
    func_80010098(&screen->portraitFrames[0][0], 52, 3, 0);
    func_80010098(&screen->portraitFrames[0][1], 53, 3, 0);
    func_80010098(&screen->portraitFrames[0][2], 31, 3, 0);
    func_80010098(&screen->portraitFrames[1][0], 54, 3, 0);
    func_80010098(&screen->portraitFrames[1][1], 55, 3, 0);
    func_80010098(&screen->portraitFrames[1][2], 31, 3, 0);
    func_80010098(&screen->portraitFrames[2][0], 59, 3, 0);
    func_80010098(&screen->portraitFrames[2][1], 58, 3, 0);
    func_80010098(&screen->portraitFrames[2][2], 31, 3, 0);
    func_80010098(&screen->portraitFrames[3][0], 56, 3, 0);
    func_80010098(&screen->portraitFrames[3][1], 57, 3, 0);
    func_80010098(&screen->portraitFrames[3][2], 31, 3, 0);
    func_80074154(78, 3);
    func_80074154(77, 3);
    func_80074154(0, 3);
    func_80074154(79, 3);
    func_80074154(66, 3);
    func_80074154(67, 3);
    func_80074154(65, 3);
    func_80074154(64, 3);
    func_80074154(41, 3);
    func_80074154(43, 3);
    func_80074154(76, 3);
    func_80074154(75, 3);
}

/* Find the places where the frogs of each kid can land */
void func_800C1670(FrogtossScreen *screen, Node *root)
{
    Node *nodes[11];
    char pad[STACK_PAD(nodes)];
    f32 x;
    f32 y;
    Node *node;
    u16 i;
    u16 k;

    nodes[0] = func_80071748(root, 75);
    nodes[1] = func_80071748(root, 76);
    nodes[2] = func_80071748(root, 77);
    nodes[3] = func_80071748(root, 78);
    nodes[4] = func_80071748(root, 79);
    nodes[5] = func_80071748(root, 80);
    nodes[6] = func_80071748(root, 81);
    nodes[7] = func_80071748(root, 82);
    nodes[8] = func_80071748(root, 83);
    nodes[9] = func_80071748(root, 84);
    nodes[10] = func_80071748(root, 85);
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 11; k++)
        {
            node = nodes[k];
            x = (node->x + node->width * 0.5f) * D_800E08B0.scaleX;
            y = (node->y + node->height * 0.5f) * D_800E08B0.scaleY;
            func_800C8970(screen, &x, &y, screen->center.x, screen->center.y, (f32)i * 90.0f * 0.017453292f);
            screen->kids[i].targets[k].x = x;
            screen->kids[i].targets[k].y = y;
        }
    }
}

/* Create the launchers */
void func_800C1904(FrogtossScreen *screen, Node *root)
{
    func_800118B4(&screen->machines[0].launcher, screen->launcherFrames, NULL, 0);
    func_80013044(&screen->machines[0].launcher, func_80071748(root, 58));
    func_80013528(&screen->machines[0].launcher, 2, 0);
    func_8001317C(&screen->machines[0].launcher);
    func_80013924(&screen->machines[0].launcher, 1);
    func_80013220(&screen->machines[0].launcher, &D_800C8E50, 1);
    func_800118B4(&screen->machines[1].launcher, screen->launcherFrames, NULL, 0);
    func_80013044(&screen->machines[1].launcher, func_80071748(root, 59));
    func_80013528(&screen->machines[1].launcher, 2, 0);
    func_8001317C(&screen->machines[1].launcher);
    func_80013924(&screen->machines[1].launcher, 1);
    func_80013950(&screen->machines[1].launcher, 1.5707964f);
    func_80013220(&screen->machines[1].launcher, &D_800C8E50, 1);
    func_800118B4(&screen->machines[2].launcher, screen->launcherFrames, NULL, 0);
    func_80013044(&screen->machines[2].launcher, func_80071748(root, 60));
    func_80013528(&screen->machines[2].launcher, 2, 0);
    func_8001317C(&screen->machines[2].launcher);
    func_80013924(&screen->machines[2].launcher, 1);
    func_80013950(&screen->machines[2].launcher, 3.1415927f);
    func_80013220(&screen->machines[2].launcher, &D_800C8E50, 1);
    func_800118B4(&screen->machines[3].launcher, screen->launcherFrames, NULL, 0);
    func_80013044(&screen->machines[3].launcher, func_80071748(root, 61));
    func_80013528(&screen->machines[3].launcher, 2, 0);
    func_8001317C(&screen->machines[3].launcher);
    func_80013924(&screen->machines[3].launcher, 1);
    func_80013950(&screen->machines[3].launcher, 4.712389f);
    func_80013220(&screen->machines[3].launcher, &D_800C8E50, 1);
}

/* Create the motors */
void func_800C1B14(FrogtossScreen *screen, Node *root)
{
    func_800118B4(&screen->machines[0].motor, screen->motorFrames, NULL, 0);
    func_80013044(&screen->machines[0].motor, func_80071748(root, 18));
    func_80013528(&screen->machines[0].motor, 2, 0);
    func_8001317C(&screen->machines[0].motor);
    func_80012FA4(&screen->machines[0].motor, 4, 1);
    func_80013220(&screen->machines[0].motor, &D_800C8EC0, 1);
    func_800118B4(&screen->machines[1].motor, screen->motorFrames, NULL, 0);
    func_80013044(&screen->machines[1].motor, func_80071748(root, 29));
    func_80013528(&screen->machines[1].motor, 2, 0);
    func_8001317C(&screen->machines[1].motor);
    func_80012FA4(&screen->machines[1].motor, 5, 1);
    func_80013220(&screen->machines[1].motor, &D_800C8EC0, 1);
    func_800118B4(&screen->machines[2].motor, screen->motorFrames, NULL, 0);
    func_80013044(&screen->machines[2].motor, func_80071748(root, 40));
    func_80013528(&screen->machines[2].motor, 2, 0);
    func_8001317C(&screen->machines[2].motor);
    func_80012FA4(&screen->machines[2].motor, 7, 1);
    func_80013220(&screen->machines[2].motor, &D_800C8EC0, 1);
    func_800118B4(&screen->machines[3].motor, screen->motorFrames, NULL, 0);
    func_80013044(&screen->machines[3].motor, func_80071748(root, 51));
    func_80013528(&screen->machines[3].motor, 2, 0);
    func_8001317C(&screen->machines[3].motor);
    func_80012FA4(&screen->machines[3].motor, 6, 1);
    func_80013220(&screen->machines[3].motor, &D_800C8EC0, 1);
}

/* Create the big gears */
void func_800C1D04(FrogtossScreen *screen, Node *root)
{
    func_800118B4(&screen->machines[0].bigGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[0].bigGear, func_80071748(root, 20));
    func_80013528(&screen->machines[0].bigGear, 2, 0);
    func_8001317C(&screen->machines[0].bigGear);
    func_80013924(&screen->machines[0].bigGear, 1);
    func_80013950(&screen->machines[0].bigGear, 0.0f);
    func_80013220(&screen->machines[0].bigGear, &D_800C8ED0, 1);
    func_800118B4(&screen->machines[1].bigGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[1].bigGear, func_80071748(root, 31));
    func_80013528(&screen->machines[1].bigGear, 2, 0);
    func_8001317C(&screen->machines[1].bigGear);
    func_80013924(&screen->machines[1].bigGear, 1);
    func_80013950(&screen->machines[1].bigGear, 0.0f);
    func_80013220(&screen->machines[1].bigGear, &D_800C8ED0, 1);
    func_800118B4(&screen->machines[2].bigGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[2].bigGear, func_80071748(root, 42));
    func_80013528(&screen->machines[2].bigGear, 2, 0);
    func_8001317C(&screen->machines[2].bigGear);
    func_80013924(&screen->machines[2].bigGear, 1);
    func_80013950(&screen->machines[2].bigGear, 0.0f);
    func_80013220(&screen->machines[2].bigGear, &D_800C8ED0, 1);
    func_800118B4(&screen->machines[3].bigGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[3].bigGear, func_80071748(root, 53));
    func_80013528(&screen->machines[3].bigGear, 2, 0);
    func_8001317C(&screen->machines[3].bigGear);
    func_80013924(&screen->machines[3].bigGear, 1);
    func_80013950(&screen->machines[3].bigGear, 0.0f);
    func_80013220(&screen->machines[3].bigGear, &D_800C8ED0, 1);
}

/* Create the small gears */
void func_800C1F20(FrogtossScreen *screen, Node *root)
{
    func_800118B4(&screen->machines[0].smallGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[0].smallGear, func_80071748(root, 19));
    func_80013528(&screen->machines[0].smallGear, 2, 0);
    func_8001317C(&screen->machines[0].smallGear);
    func_80013924(&screen->machines[0].smallGear, 1);
    func_80013950(&screen->machines[0].smallGear, 0.0f);
    func_80013220(&screen->machines[0].smallGear, &D_800C8EE0, 1);
    func_800118B4(&screen->machines[1].smallGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[1].smallGear, func_80071748(root, 30));
    func_80013528(&screen->machines[1].smallGear, 2, 0);
    func_8001317C(&screen->machines[1].smallGear);
    func_80013924(&screen->machines[1].smallGear, 1);
    func_80013950(&screen->machines[1].smallGear, 0.0f);
    func_80013220(&screen->machines[1].smallGear, &D_800C8EE0, 1);
    func_800118B4(&screen->machines[2].smallGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[2].smallGear, func_80071748(root, 41));
    func_80013528(&screen->machines[2].smallGear, 2, 0);
    func_8001317C(&screen->machines[2].smallGear);
    func_80013924(&screen->machines[2].smallGear, 1);
    func_80013950(&screen->machines[2].smallGear, 0.0f);
    func_80013220(&screen->machines[2].smallGear, &D_800C8EE0, 1);
    func_800118B4(&screen->machines[3].smallGear, screen->gearFrames, NULL, 0);
    func_80013044(&screen->machines[3].smallGear, func_80071748(root, 52));
    func_80013528(&screen->machines[3].smallGear, 2, 0);
    func_8001317C(&screen->machines[3].smallGear);
    func_80013924(&screen->machines[3].smallGear, 1);
    func_80013950(&screen->machines[3].smallGear, 0.0f);
    func_80013220(&screen->machines[3].smallGear, &D_800C8EE0, 1);
}

/* Create the links of the chains */
void func_800C213C(FrogtossScreen *screen, Node *root)
{
    u16 i;
    u16 k;

    func_800118B4(&screen->machines[0].links[0], NULL, NULL, 0);
    func_80013044(&screen->machines[0].links[0], func_80071748(root, 11));
    func_800118B4(&screen->machines[0].links[1], NULL, NULL, 0);
    func_80013044(&screen->machines[0].links[1], func_80071748(root, 12));
    func_800118B4(&screen->machines[0].links[2], NULL, NULL, 0);
    func_80013044(&screen->machines[0].links[2], func_80071748(root, 13));
    func_800118B4(&screen->machines[0].links[3], NULL, NULL, 0);
    func_80013044(&screen->machines[0].links[3], func_80071748(root, 14));
    func_800118B4(&screen->machines[1].links[0], NULL, NULL, 0);
    func_80013044(&screen->machines[1].links[0], func_80071748(root, 22));
    func_800118B4(&screen->machines[1].links[1], NULL, NULL, 0);
    func_80013044(&screen->machines[1].links[1], func_80071748(root, 23));
    func_800118B4(&screen->machines[1].links[2], NULL, NULL, 0);
    func_80013044(&screen->machines[1].links[2], func_80071748(root, 24));
    func_800118B4(&screen->machines[1].links[3], NULL, NULL, 0);
    func_80013044(&screen->machines[1].links[3], func_80071748(root, 25));
    func_800118B4(&screen->machines[2].links[0], NULL, NULL, 0);
    func_80013044(&screen->machines[2].links[0], func_80071748(root, 33));
    func_800118B4(&screen->machines[2].links[1], NULL, NULL, 0);
    func_80013044(&screen->machines[2].links[1], func_80071748(root, 34));
    func_800118B4(&screen->machines[2].links[2], NULL, NULL, 0);
    func_80013044(&screen->machines[2].links[2], func_80071748(root, 35));
    func_800118B4(&screen->machines[2].links[3], NULL, NULL, 0);
    func_80013044(&screen->machines[2].links[3], func_80071748(root, 36));
    func_800118B4(&screen->machines[3].links[0], NULL, NULL, 0);
    func_80013044(&screen->machines[3].links[0], func_80071748(root, 44));
    func_800118B4(&screen->machines[3].links[1], NULL, NULL, 0);
    func_80013044(&screen->machines[3].links[1], func_80071748(root, 45));
    func_800118B4(&screen->machines[3].links[2], NULL, NULL, 0);
    func_80013044(&screen->machines[3].links[2], func_80071748(root, 46));
    func_800118B4(&screen->machines[3].links[3], NULL, NULL, 0);
    func_80013044(&screen->machines[3].links[3], func_80071748(root, 47));
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 4; k++)
        {
            func_80013528(&screen->machines[i].links[k], 2, 0);
            func_8001317C(&screen->machines[i].links[k]);
        }
    }
    for (i = 0; i < 4; i++)
    {
        f32 left = func_8001339C(&screen->machines[i].links[3]);
        f32 right = func_8001339C(&screen->machines[i].links[0]);

        for (k = 0; k < 4; k++)
        {
            func_800109B8(&screen->machines[i].linkPositions[k], left, right, left);
            func_800109E4(&screen->machines[i].linkPositions[k], (f32)k * 0.125f);
            func_8001338C(&screen->machines[i].links[k], func_80010A64(&screen->machines[i].linkPositions[k]));
            func_80012FD4(&screen->machines[i].links[k], 1, 0.0f);
        }
    }
}

/* Create the lights */
void func_800C261C(FrogtossScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->machines[0].light, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[0].light, func_80071748(root, 54));
    func_800118B4(&screen->machines[1].light, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[1].light, func_80071748(root, 55));
    func_800118B4(&screen->machines[2].light, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[2].light, func_80071748(root, 56));
    func_800118B4(&screen->machines[3].light, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[3].light, func_80071748(root, 57));
    for (i = 0; i < 4; i++)
    {
        func_80013528(&screen->machines[i].light, 2, 0);
        func_8001317C(&screen->machines[i].light);
        func_80013220(&screen->machines[i].light, &D_800C8E70, 1);
    }
}

/* Create the switches */
void func_800C277C(FrogtossScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->machines[0].lever, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[0].lever, func_80071748(root, 17));
    func_80012FA4(&screen->machines[0].lever, 4, 1);
    func_800118B4(&screen->machines[1].lever, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[1].lever, func_80071748(root, 28));
    func_80012FA4(&screen->machines[1].lever, 5, 1);
    func_800118B4(&screen->machines[2].lever, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[2].lever, func_80071748(root, 39));
    func_80012FA4(&screen->machines[2].lever, 7, 1);
    func_800118B4(&screen->machines[3].lever, screen->switchFrames, NULL, 0);
    func_80013044(&screen->machines[3].lever, func_80071748(root, 50));
    func_80012FA4(&screen->machines[3].lever, 6, 1);
    for (i = 0; i < 4; i++)
    {
        func_80013528(&screen->machines[i].lever, 2, 0);
        func_8001317C(&screen->machines[i].lever);
        func_80013220(&screen->machines[i].lever, &D_800C8E90, 1);
    }
}

/* Create the kids */
void func_800C291C(FrogtossScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->kids[0].actor, screen->kidFrames[0], NULL, 0);
    func_80013044(&screen->kids[0].actor, func_80071748(root, 62));
    func_800134A8(&screen->kids[0].actor, 0);
    func_800134BC(&screen->kids[0].actor, 0);
    func_800118B4(&screen->kids[1].actor, screen->kidFrames[1], NULL, 0);
    func_80013044(&screen->kids[1].actor, func_80071748(root, 63));
    func_800134A8(&screen->kids[1].actor, 0);
    func_800134BC(&screen->kids[1].actor, 0);
    func_800118B4(&screen->kids[2].actor, screen->kidFrames[2], NULL, 0);
    func_80013044(&screen->kids[2].actor, func_80071748(root, 64));
    func_800134A8(&screen->kids[2].actor, 0);
    func_800134BC(&screen->kids[2].actor, 0);
    func_800118B4(&screen->kids[3].actor, screen->kidFrames[3], NULL, 0);
    func_80013044(&screen->kids[3].actor, func_80071748(root, 65));
    func_800134A8(&screen->kids[3].actor, 0);
    func_800134BC(&screen->kids[3].actor, 0);
    for (i = 0; i < 4; i++)
    {
        if (screen->players[i] != -1)
        {
            func_80013528(&screen->kids[i].actor, 2, 0);
            func_8001317C(&screen->kids[i].actor);
            func_80013220(&screen->kids[i].actor, &D_800C8DD0, 1);
            func_800134A8(&screen->kids[i].actor, 1);
            func_800134BC(&screen->kids[i].actor, 1);
        }
        func_80012FD4(&screen->kids[i].actor, 1, 0.0f);
    }
}

/* Create the results */
void func_800C2B3C(FrogtossScreen *screen, Node *root)
{
    s16 places[4];
    char pad[STACK_PAD(places)];
    s32 count = 0;
    s32 i;

    screen->kids[0].resultsNode = func_80071748(root, 104);
    screen->kids[1].resultsNode = func_80071748(root, 114);
    screen->kids[2].resultsNode = func_80071748(root, 124);
    screen->kids[3].resultsNode = func_80071748(root, 134);
    places[0] = screen->kids[0].resultsNode->y;
    places[1] = screen->kids[1].resultsNode->y;
    places[2] = screen->kids[2].resultsNode->y;
    places[3] = screen->kids[3].resultsNode->y;
    for (i = 0; i < 4; i++)
    {
        if (screen->players[i] != -1)
        {
            screen->kids[i].resultsNode->y = places[count];
            count++;
            screen->kids[i].row1Node = func_80071748(root, D_800C8EF8[i]);
            screen->kids[i].row3Node = func_80071748(root, D_800C8F00[i]);
            screen->kids[i].specialNode = func_80071748(root, D_800C8F08[i]);
            screen->kids[i].row7Node = func_80071748(root, D_800C8F10[i]);
            screen->kids[i].row9Node = func_80071748(root, D_800C8F18[i]);
            screen->kids[i].flowerNode = func_80071748(root, D_800C8F20[i]);
            screen->kids[i].pointsNode = func_80071748(root, D_800C8F28[i]);
            func_8005BD0C(screen->kids[i].row1Text, "%i", screen->kids[i].row1Count);
            func_8005BD0C(screen->kids[i].row3Text, "%i", screen->kids[i].row3Count);
            func_8005BD0C(screen->kids[i].specialText, "%i", screen->kids[i].specialCount);
            func_8005BD0C(screen->kids[i].row7Text, "%i", screen->kids[i].row7Count);
            func_8005BD0C(screen->kids[i].row9Text, "%i", screen->kids[i].row9Count);
            func_8005BD0C(screen->kids[i].flowerText, "%i", screen->kids[i].flowerCount);
            func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
            screen->kids[i].row1Node->text = screen->kids[i].row1Text;
            screen->kids[i].row3Node->text = screen->kids[i].row3Text;
            screen->kids[i].specialNode->text = screen->kids[i].specialText;
            screen->kids[i].row7Node->text = screen->kids[i].row7Text;
            screen->kids[i].row9Node->text = screen->kids[i].row9Text;
            screen->kids[i].flowerNode->text = screen->kids[i].flowerText;
            screen->kids[i].pointsNode->text = screen->kids[i].pointsText;
            func_800118B4(&screen->kids[i].portrait, screen->portraitFrames[i], NULL, 0);
            func_80013044(&screen->kids[i].portrait, func_80071748(root, D_800C8EF0[i]));
            func_80013528(&screen->kids[i].portrait, 4, 4);
            func_8001317C(&screen->kids[i].portrait);
            if (screen->kids[i].perfect == 1)
            {
                func_80013220(&screen->kids[i].portrait, &D_800C8CE0, 1);
            }
            else if (screen->kids[i].winner == 1)
            {
                func_80013220(&screen->kids[i].portrait, &D_800C8CC0, 1);
            }
            else
            {
                func_80013220(&screen->kids[i].portrait, &D_800C8CD0, 1);
            }
            func_80012FD4(&screen->kids[i].portrait, 1, 0.0f);
            func_80071584(screen->kids[i].resultsNode, 1);
        }
        else
        {
            func_80071584(screen->kids[i].resultsNode, 0);
        }
    }
}

/* Create the lily pads */
void func_800C30A8(FrogtossScreen *screen, Node *root)
{
    f32 outer;
    f32 inner;
    Node *node;
    Body *body;
    u16 i;
    s32 k;

    node = func_80071748(root, 69);
    node->layer = 10000;
    outer = func_800C3DB8(screen, root, func_80071748(root, 67));
    inner = func_800C3DB8(screen, root, func_80071748(root, 68));
    screen->pads[0].angle = 0.0f;
    screen->pads[0].distance = 0.0f;
    screen->pads[0].speed = screen->spinSpeed * 0.08726647f;
    screen->pads[0].open = 0;
    screen->pads[0].kind = 2;
    func_800118B4(&screen->pads[0].actor, screen->padFrames, &D_800C8FE8, 1);
    func_80013044(&screen->pads[0].actor, node);
    func_80013528(&screen->pads[0].actor, 4, 4);
    func_80013514(&screen->pads[0].actor, 0);
    body = func_80015554(func_800421C0(), &screen->pads[0].actor);
    if (body != NULL)
    {
        func_80013350(&screen->pads[0].actor, 0);
        func_800134A8(&screen->pads[0].actor, 1);
        func_800134BC(&screen->pads[0].actor, 1);
        func_80013220(&screen->pads[0].actor, &D_800C8D70, 1);
        func_80014818(body, 0.5f, 0.5f);
        func_80014D28(body);
        func_80014D5C(body, 0.5f, 0.5f);
        func_80014D34(body, 0.0f);
        func_80014C20(body, 0);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_800149FC(body, 0.0f);
        func_80014B20(body, 1.0f);
        func_80014B50(body, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014810(body, 4);
    }
    func_800C5A3C(screen, &screen->pads[0]);
    func_80012FD4(&screen->pads[0].actor, 0, 0.0f);
    for (i = 1; i < 7; i++)
    {
        screen->pads[i].angle = (f32)i * 1.0471976f;
        screen->pads[i].distance = inner;
        screen->pads[i].speed = screen->spinSpeed * -0.2617994f;
        screen->pads[i].open = 0;
        screen->pads[i].kind = 0;
        func_800118B4(&screen->pads[i].actor, screen->padFrames, &D_800C8FE8, 1);
        func_80013044(&screen->pads[i].actor, node);
        func_80013528(&screen->pads[i].actor, 4, 4);
        func_80013514(&screen->pads[i].actor, 0);
        body = func_80015554(func_800421C0(), &screen->pads[i].actor);
        if (body != NULL)
        {
            func_80013350(&screen->pads[i].actor, 0);
            func_800134A8(&screen->pads[i].actor, 1);
            func_800134BC(&screen->pads[i].actor, 1);
            func_80013220(&screen->pads[i].actor, &D_800C8CF0, 1);
            func_80014818(body, 0.5f, 0.5f);
            func_80014D28(body);
            func_80014D5C(body, 0.5f, 0.5f);
            func_80014D34(body, func_8005B230() % 360);
            func_80014C20(body, 0);
            func_800149C0(body, 0.0f);
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_800149FC(body, 0.0f);
            func_80014B20(body, 0.5f);
            func_80014B50(body, 0.5f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
            func_80014810(body, 4);
        }
        func_800C5A3C(screen, &screen->pads[i]);
        func_80012FD4(&screen->pads[i].actor, 0, 0.0f);
    }
    for (i = 0; i < 1; i++)
    {
        k = func_8005B230() % 6 + 1;
        screen->pads[k].kind = 1;
        func_80013220(&screen->pads[k].actor, &D_800C8D30, 1);
    }
    for (i = 7; i < 17; i++)
    {
        screen->pads[i].angle = (f32)i * 0.62831855f;
        screen->pads[i].distance = outer;
        screen->pads[i].speed = screen->spinSpeed * 0.2617994f;
        screen->pads[i].open = 0;
        screen->pads[i].kind = 0;
        func_800118B4(&screen->pads[i].actor, screen->padFrames, &D_800C8FE8, 1);
        func_80013044(&screen->pads[i].actor, node);
        func_80013528(&screen->pads[i].actor, 4, 4);
        func_80013514(&screen->pads[i].actor, 0);
        body = func_80015554(func_800421C0(), &screen->pads[i].actor);
        if (body != NULL)
        {
            func_80013350(&screen->pads[i].actor, 0);
            func_800134A8(&screen->pads[i].actor, 1);
            func_800134BC(&screen->pads[i].actor, 1);
            func_80013220(&screen->pads[i].actor, &D_800C8CF0, 1);
            func_80014818(body, 0.5f, 0.5f);
            func_80014D28(body);
            func_80014D5C(body, 0.5f, 0.5f);
            func_80014D34(body, func_8005B230() % 360);
            func_80014C20(body, 0);
            func_800149C0(body, 0.0f);
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_800149FC(body, 0.0f);
            func_80014B20(body, 0.8f);
            func_80014B50(body, 0.8f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
            func_80014810(body, 4);
        }
        func_800C5A3C(screen, &screen->pads[i]);
        func_80012FD4(&screen->pads[i].actor, 0, 0.0f);
    }
    for (i = 0; i < 2; i++)
    {
        k = func_8005B230() % 10 + 7;
        screen->pads[k].kind = 1;
        func_80013220(&screen->pads[k].actor, &D_800C8D30, 1);
    }
}

/* Create the frogs */
void func_800C38E8(FrogtossScreen *screen, Node *root)
{
    Actor marker;
    char pad[STACK_PAD(marker)];
    Node *node;
    u16 i;

    func_800118B4(&marker, NULL, NULL, 0);
    func_80013044(&marker, func_80071748(root, 71));
    func_80013528(&marker, 4, 4);
    func_8001317C(&marker);
    screen->kids[0].start.x = func_8001339C(&marker);
    screen->kids[0].start.y = func_800133A8(&marker);
    func_800134A8(&marker, 0);
    func_800134BC(&marker, 0);
    func_80012FD4(&marker, 1, 0.0f);
    func_800118B4(&marker, NULL, NULL, 0);
    func_80013044(&marker, func_80071748(root, 72));
    func_80013528(&marker, 4, 4);
    func_8001317C(&marker);
    screen->kids[1].start.x = func_8001339C(&marker);
    screen->kids[1].start.y = func_800133A8(&marker);
    func_800134A8(&marker, 0);
    func_800134BC(&marker, 0);
    func_80012FD4(&marker, 1, 0.0f);
    func_800118B4(&marker, NULL, NULL, 0);
    func_80013044(&marker, func_80071748(root, 73));
    func_80013528(&marker, 4, 4);
    func_8001317C(&marker);
    screen->kids[2].start.x = func_8001339C(&marker);
    screen->kids[2].start.y = func_800133A8(&marker);
    func_800134A8(&marker, 0);
    func_800134BC(&marker, 0);
    func_80012FD4(&marker, 1, 0.0f);
    func_800118B4(&marker, NULL, NULL, 0);
    func_80013044(&marker, func_80071748(root, 74));
    func_80013528(&marker, 4, 4);
    func_8001317C(&marker);
    screen->kids[3].start.x = func_8001339C(&marker);
    screen->kids[3].start.y = func_800133A8(&marker);
    func_800134A8(&marker, 0);
    func_800134BC(&marker, 0);
    func_80012FD4(&marker, 1, 0.0f);
    for (i = 0; i < 32; i++)
    {
        node = func_80071748(root, 69);
        node->layer = 10000;
        func_800118B4(&screen->frogs[i].actor, screen->frogFrames, &D_800C8F88, 1);
        func_80013044(&screen->frogs[i].actor, node);
        func_80013528(&screen->frogs[i].actor, 4, 4);
        func_80013514(&screen->frogs[i].actor, 0);
        func_800134A8(&screen->frogs[i].actor, 0);
        func_800134BC(&screen->frogs[i].actor, 0);
        func_80012FD4(&screen->frogs[i].actor, 0, 0.0f);
        func_800118B4(&screen->frogs[i].splash, screen->splashFrames, NULL, 0);
        func_80013044(&screen->frogs[i].splash, node);
        func_80013528(&screen->frogs[i].splash, 4, 4);
        func_800134A8(&screen->frogs[i].splash, 0);
        func_800134BC(&screen->frogs[i].splash, 0);
        func_80012FD4(&screen->frogs[i].splash, 0, 0.0f);
    }
    screen->nextFrog = 0;
}

/* Create the meters */
void func_800C3C68(FrogtossScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->kids[0].meter.actor, NULL, NULL, 0);
    func_80013044(&screen->kids[0].meter.actor, func_80071748(root, 16));
    func_800118B4(&screen->kids[1].meter.actor, NULL, NULL, 0);
    func_80013044(&screen->kids[1].meter.actor, func_80071748(root, 27));
    func_800118B4(&screen->kids[2].meter.actor, NULL, NULL, 0);
    func_80013044(&screen->kids[2].meter.actor, func_80071748(root, 38));
    func_800118B4(&screen->kids[3].meter.actor, NULL, NULL, 0);
    func_80013044(&screen->kids[3].meter.actor, func_80071748(root, 49));
    for (i = 0; i < 4; i++)
    {
        func_80013528(&screen->kids[i].meter.actor, 2, 0);
        func_8001317C(&screen->kids[i].meter.actor);
        func_80012FD4(&screen->kids[i].meter.actor, 1, 0.0f);
    }
}

/* Find the center of the pond. Returns the distance to a node */
f32 func_800C3DB8(FrogtossScreen *screen, Node *root, Node *node)
{
    Actor center;
    char pad1[STACK_PAD(center)];
    Actor edge;
    char pad2[STACK_PAD(edge)];
    f32 dx;
    f32 dy;
    f32 distance;

    func_800118B4(&center, NULL, NULL, 0);
    func_80013044(&center, func_80071748(root, 66));
    func_80013528(&center, 4, 4);
    func_8001317C(&center);
    func_800118B4(&edge, NULL, NULL, 0);
    func_80013044(&edge, node);
    func_80013528(&edge, 4, 4);
    func_8001317C(&edge);
    screen->center.x = func_8001339C(&center);
    screen->center.y = func_800133A8(&center);
    dx = func_8001339C(&edge) - screen->center.x;
    dy = func_800133A8(&edge) - screen->center.y;
    distance = func_80056478(dx * dx + dy * dy);
    func_800134A8(&edge, 0);
    func_800134BC(&edge, 0);
    func_80012FD4(&edge, 1, 0.0f);
    func_800134A8(&center, 0);
    func_800134BC(&center, 0);
    func_80012FD4(&center, 1, 0.0f);
    return distance;
}

/* Update the game. Returns 1 when the time is over */
s32 func_800C3F4C(FrogtossScreen *screen, f32 ticks)
{
    screen->timeLeft -= ticks;
    if (func_80056608(screen->timeLeft * 0.001f) < screen->seconds)
    {
        screen->seconds = func_80056608(screen->timeLeft * 0.001f);
        if (screen->timeLeft >= 6000.0f)
        {
            func_8001B838(screen->tickSound, 0);
        }
        else if (screen->timeLeft >= 1000.0f)
        {
            func_8001B838(screen->lastTickSound, 0);
        }
        else if (screen->timeLeft > 0.0f)
        {
            func_8001B838(screen->timeUpSound, 0);
        }
    }
    if (screen->timeLeft <= 0.0f)
    {
        screen->timeLeft = 0.0f;
    }
    if (screen->timeLeft <= 0.0f && screen->gettingReady == 0)
    {
        func_800C7B74(screen);
        screen->kids[0].meter.charging = 0;
        screen->kids[1].meter.charging = 0;
        screen->kids[2].meter.charging = 0;
        screen->kids[3].meter.charging = 0;
        func_800C54A0(screen, ticks);
        func_800C6310(screen, ticks);
        func_800C6EE0(screen, ticks);
        func_800C7374(screen, ticks);
        func_800C7790(screen, ticks);
        return 1;
    }
    if (screen->gettingReady == 1)
    {
        func_800C54A0(screen, ticks);
        if (screen->timeLeft > 2000.0f)
        {
            func_8005BD0C(screen->timeNode->text, "Ready");
        }
        else if (screen->timeLeft > 1000.0f)
        {
            func_8005BD0C(screen->timeNode->text, "Get Set");
        }
        else if (screen->timeLeft <= 0.0f)
        {
            func_8001B838(screen->goSound, 0);
            func_8005BD0C(screen->timeNode->text, "Go!");
            screen->gettingReady = 0;
            screen->seconds = 31999;
            screen->timeLeft = 31999.0f;
        }
    }
    else
    {
        if (screen->timeLeft <= 30999.0f)
        {
            func_8005BD0C(screen->timeNode->text, "%u", (u32)(screen->timeLeft / 1000.0f));
        }
        if (screen->timeLeft >= 1000.0f)
        {
            func_800C52BC(screen, ticks);
        }
        func_800C54A0(screen, ticks);
        func_800C5EA8(screen, ticks);
        func_800C6310(screen, ticks);
        func_800C6EE0(screen, ticks);
        func_800C7374(screen, ticks);
    }
    func_800C7790(screen, ticks);
    return 0;
}

/* Find the winners and let the kids talk about it */
void func_800C42E4(FrogtossScreen *screen)
{
    s16 points[4] = { 0 };
    char pad[STACK_PAD(points)];
    s16 best = 0;
    u16 i;

    for (i = 0; i < 4; i++)
    {
        points[i] = points[i] + screen->kids[i].row1Count * 50 + screen->kids[i].row3Count * 100 +
                    screen->kids[i].row7Count * 150 + screen->kids[i].row9Count * 200 +
                    screen->kids[i].flowerCount * 100 + screen->kids[i].specialCount * 300;
        if (screen->kids[i].perfect == 1 && points[i] > 0)
        {
            points[i] += 500;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (func_800134B0(&screen->kids[i].actor) == 1)
        {
            if (points[i] > points[best])
            {
                best = i;
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (func_800134B0(&screen->kids[i].actor) == 1)
        {
            if (points[best] == points[i] && points[best] > 0)
            {
                func_80013220(&screen->kids[i].actor, &D_800C8E00, 1);
                screen->kids[i].winner = 1;
                switch (i)
                {
                case 0:
                    func_800C7AB0(screen, screen->ericWinSound);
                    break;
                case 1:
                    func_800C7AB0(screen, screen->kyleWinSound);
                    break;
                case 2:
                    func_800C7AB0(screen, screen->stanWinSound);
                    break;
                case 3:
                    func_800C7AB0(screen, screen->kennyWinSound);
                    break;
                }
            }
            else
            {
                func_80013220(&screen->kids[i].actor, &D_800C8E10, 1);
                screen->kids[i].winner = 0;
                switch (i)
                {
                case 0:
                    func_800C7AB0(screen, screen->ericLoseSound);
                    break;
                case 1:
                    func_800C7AB0(screen, screen->kyleLoseSound);
                    break;
                case 2:
                    func_800C7AB0(screen, screen->stanLoseSound);
                    break;
                case 3:
                    func_800C7AB0(screen, screen->kennyLoseSound);
                    break;
                }
            }
        }
    }
}

/* Count the frogs of each kid */
void func_800C4960(FrogtossScreen *screen)
{
    u16 i;
    u16 k;

    for (i = 0; i < 4; i++)
    {
        if (screen->players[i] != -1)
        {
            s32 drowned = 0;

            screen->kids[i].flowerCount = 0;
            screen->kids[i].specialCount = 0;
            for (k = 0; k < 11; k++)
            {
                screen->kids[i].flowerCount += func_800C7F04(screen, i, 1, k);
                drowned += func_800C7F04(screen, i, 3, k);
                screen->kids[i].specialCount += func_800C7F04(screen, i, 2, k);
            }
            screen->kids[i].row1Count = func_800C7F04(screen, i, 0, 1) + func_800C7F04(screen, i, 1, 1);
            screen->kids[i].row3Count = func_800C7F04(screen, i, 0, 3) + func_800C7F04(screen, i, 1, 3);
            screen->kids[i].row7Count = func_800C7F04(screen, i, 0, 7) + func_800C7F04(screen, i, 1, 7);
            screen->kids[i].row9Count = func_800C7F04(screen, i, 0, 9) + func_800C7F04(screen, i, 1, 9);
            if (drowned == 0)
            {
                screen->kids[i].perfect = 1;
            }
            else
            {
                screen->kids[i].perfect = 0;
            }
        }
    }
}

/* Count the results. Returns 1 at the end */
s32 func_800C4E74(FrogtossScreen *screen, f32 ticks)
{
    s32 counted = 0;
    s16 left = 4;
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->players[i] != -1)
        {
            func_80012FD4(&screen->kids[i].portrait, 1, ticks);
        }
    }
    if (screen->resultsTimer.period == 4000.0f)
    {
        f32 time = screen->resultsTimer.time > 4000.0f ? 4000.0f : screen->resultsTimer.time;

        time /= 4000.0f;
        func_8001B8C0(screen->music, 1.0f - time);
    }
    if (func_80011858(&screen->resultsTimer, ticks) != 0)
    {
        if (screen->resultsTimer.period == 1500.0f)
        {
            func_80011848(&screen->resultsTimer, 100.0f);
            return 0;
        }
        if (screen->resultsTimer.period == 4000.0f)
        {
            return 1;
        }
        for (i = 0; i < 4; i++)
        {
            if (screen->players[i] != -1)
            {
                if (screen->kids[i].row1Count > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].row1Count--;
                    screen->kids[i].points += 50;
                    func_8005BD0C(screen->kids[i].row1Text, "%u", screen->kids[i].row1Count);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else if (screen->kids[i].row3Count > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].row3Count--;
                    screen->kids[i].points += 100;
                    func_8005BD0C(screen->kids[i].row3Text, "%u", screen->kids[i].row3Count);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else if (screen->kids[i].specialCount > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].specialCount--;
                    screen->kids[i].points += 300;
                    func_8005BD0C(screen->kids[i].specialText, "%u", screen->kids[i].specialCount);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else if (screen->kids[i].row7Count > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].row7Count--;
                    screen->kids[i].points += 150;
                    func_8005BD0C(screen->kids[i].row7Text, "%u", screen->kids[i].row7Count);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else if (screen->kids[i].row9Count > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].row9Count--;
                    screen->kids[i].points += 200;
                    func_8005BD0C(screen->kids[i].row9Text, "%u", screen->kids[i].row9Count);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else if (screen->kids[i].flowerCount > 0)
                {
                    if (counted == 0)
                    {
                        func_8001B838(screen->countSound, 0);
                        counted = 1;
                    }
                    screen->kids[i].flowerCount--;
                    screen->kids[i].points += 100;
                    func_8005BD0C(screen->kids[i].flowerText, "%u", screen->kids[i].flowerCount);
                    func_8005BD0C(screen->kids[i].pointsText, "%i", screen->kids[i].points);
                }
                else
                {
                    left--;
                }
            }
            else
            {
                left--;
            }
        }
        if (left <= 0)
        {
            func_80011848(&screen->resultsTimer, 4000.0f);
        }
    }
    return 0;
}

/* Start and stop the machines with the buttons */
void func_800C52BC(FrogtossScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].pressed == 1)
        {
            screen->kids[i].pressed = 0;
            if (screen->kids[i].launched == 0)
            {
                if (screen->kids[i].meter.charging == 0)
                {
                    screen->kids[i].meter.charging = 1;
                    func_80013220(&screen->machines[i].light, &D_800C8E80, 1);
                    func_80013220(&screen->machines[i].lever, &D_800C8EA0, 1);
                    func_80013220(&screen->kids[i].actor, &D_800C8DE0, 1);
                    screen->voices[i] = func_8001B838(screen->chargeSound, 1);
                }
                else
                {
                    func_80013220(&screen->machines[i].light, &D_800C8E70, 1);
                    func_80013220(&screen->machines[i].lever, &D_800C8E90, 1);
                    func_80013220(&screen->kids[i].actor, &D_800C8DF0, 1);
                    screen->kids[i].meter.charging = 0;
                    if (screen->voices[i] != -1 && func_8001B970(screen->voices[i]) == 1)
                    {
                        func_8001B8FC(screen->voices[i]);
                        screen->voices[i] = -1;
                    }
                    func_800C5BC4(screen, i, 0);
                }
            }
        }
    }
}

/* Move the lily pads and open some */
void func_800C54A0(FrogtossScreen *screen, f32 ticks)
{
    u16 plainOpen = 0;
    u16 flowerOpen = 0;
    s32 centerOpen;
    u16 i;

    for (i = 0; i < 17; i++)
    {
        func_800C8384(&screen->pads[i], ticks);
        func_800C84F4(&screen->pads[i], ticks);
        func_800C5A3C(screen, &screen->pads[i]);
        if (screen->pads[i].kind == 0 && screen->pads[i].open == 1)
        {
            plainOpen++;
        }
        if (screen->pads[i].kind == 1 && screen->pads[i].open == 1)
        {
            flowerOpen++;
        }
        if (screen->pads[i].kind == 2)
        {
            centerOpen = screen->pads[i].open;
        }
    }
    ticks *= screen->spinSpeed;
    if (plainOpen == 0)
    {
        func_800C5650(screen, ticks);
    }
    if (flowerOpen == 0)
    {
        func_800C57B4(screen, ticks);
    }
    if (centerOpen == 0)
    {
        func_800C590C(screen, ticks);
    }
}

/* Open a plain lily pad */
void func_800C5650(FrogtossScreen *screen, f32 ticks)
{
    u16 i;
    s16 count;

    if (func_80011858(&screen->plainTimer, ticks) == 1)
    {
        count = func_8005B230() % 13;
        for (i = 1; i < 17; i++)
        {
            if (screen->pads[i].kind == 0)
            {
                count--;
                if (count <= 0)
                {
                    break;
                }
            }
        }
        if (count <= 0 && func_800C844C(screen, &screen->pads[i]) != 1)
        {
            screen->pads[i].open = 1;
            func_80011848(&screen->pads[i].timer, 3000.0f);
            func_80013220(&screen->pads[i].actor, &D_800C8D10, 1);
            func_80013350(&screen->pads[i].actor, 3);
            func_80011848(&screen->plainTimer, 5000.0f);
        }
    }
}

/* Open a lily pad with a flower */
void func_800C57B4(FrogtossScreen *screen, f32 ticks)
{
    u16 i;
    s16 count;

    if (func_80011858(&screen->flowerTimer, ticks) == 1)
    {
        count = func_8005B230() % 3;
        for (i = 1; i < 17; i++)
        {
            if (screen->pads[i].kind == 1)
            {
                count--;
                if (count <= 0)
                {
                    break;
                }
            }
        }
        if (count <= 0 && func_800C844C(screen, &screen->pads[i]) != 1)
        {
            screen->pads[i].open = 1;
            func_80011848(&screen->pads[i].timer, 5000.0f);
            func_80013220(&screen->pads[i].actor, &D_800C8D50, 1);
            func_80013350(&screen->pads[i].actor, 3);
            func_80011848(&screen->flowerTimer, 3000.0f);
        }
    }
}

/* Open the lily pad in the center */
void func_800C590C(FrogtossScreen *screen, f32 ticks)
{
    u16 i;
    u16 center;

    if (func_80011858(&screen->centerTimer, ticks) == 1)
    {
        center = 0;
        for (i = 0; i < 17; i++)
        {
            if (screen->pads[i].kind == 2)
            {
                center = i;
                break;
            }
        }
        if (func_800C844C(screen, &screen->pads[center]) == 0)
        {
            screen->pads[center].open = 1;
            func_80011848(&screen->pads[center].timer, 10000.0f);
            func_80013220(&screen->pads[center].actor, &D_800C8D80, 1);
            func_80013350(&screen->pads[i].actor, 3);
            func_80011848(&screen->centerTimer, 2000.0f);
        }
        else
        {
            func_80011848(&screen->centerTimer, 0.0f);
        }
    }
}

/* Put a lily pad in its place around the center */
void func_800C5A3C(FrogtossScreen *screen, LilyPad *lilyPad)
{
    Body *body = func_800156EC(func_800421C0(), &lilyPad->actor);
    f32 x;
    f32 y;

    if (body != NULL)
    {
        if (lilyPad->distance != 0.0f)
        {
            x = COSINE(lilyPad->angle) * lilyPad->distance;
            y = SINE(lilyPad->angle) * lilyPad->distance;
            x *= screen->aspect;
        }
        else
        {
            y = 0.0f;
            x = 0.0f;
        }
        func_80014850(body, screen->center.x + x, screen->center.y + y);
    }
}

/* Launch the frog of a kid */
void func_800C5BC4(FrogtossScreen *screen, u16 i, s32 random)
{
    Point target;
    char pad[STACK_PAD(target)];

    if (screen->kids[i].launched == 0 && screen->kids[i].frog != NULL)
    {
        func_8001B838(screen->launchSound, 0);
        func_80013220(&screen->kids[i].frog->actor, &D_800C8DB0, 1);
        func_80013220(&screen->machines[i].launcher, &D_800C8E60, 1);
        if (random == 1)
        {
            s32 place = func_8005B230() % 6;

            target = screen->kids[i].targets[place * 2];
        }
        else
        {
            target = func_800C85E8(screen, &screen->kids[i], screen->kids[i].frog);
        }
        func_80010710(&screen->kids[i].frog->path, screen->kids[i].start, target);
        screen->kids[i].frog->jumping = 1;
        screen->kids[i].launched = 1;
        screen->kids[i].fallSpeed = screen->kids[i].power / 500.0f;
        screen->kids[i].frog = NULL;
        screen->kids[i].meter.bounces = 0;
    }
}

/* Row of the pond that a meter points to */
s16 func_800C5D7C(FrogtossScreen *screen, Meter *meter)
{
    f32 bottom = func_80013460(&meter->actor);

    bottom += func_800133A8(&meter->actor);
    if (bottom > D_800C8F98[0].bottom)
    {
        return 0;
    }
    if (bottom > D_800C8F98[0].top)
    {
        return 1;
    }
    if (bottom > D_800C8F98[1].bottom)
    {
        return 2;
    }
    if (bottom > D_800C8F98[1].top)
    {
        return 3;
    }
    if (bottom > D_800C8F98[2].bottom)
    {
        return 4;
    }
    if (bottom > D_800C8F98[2].top)
    {
        return 5;
    }
    if (bottom > D_800C8F98[3].bottom)
    {
        return 6;
    }
    if (bottom > D_800C8F98[3].top)
    {
        return 7;
    }
    if (bottom > D_800C8F98[4].bottom)
    {
        return 8;
    }
    if (bottom > D_800C8F98[4].top)
    {
        return 9;
    }
    return 10;
}

/* Give new frogs to the kids */
void func_800C5EA8(FrogtossScreen *screen, f32 ticks)
{
    Body *body;
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].launched == 1 && screen->players[i] != -1)
        {
            if (screen->kids[i].power <= 0.0f)
            {
                func_80013220(&screen->machines[i].launcher, &D_800C8E50, 1);
                func_80013220(&screen->kids[i].actor, &D_800C8DD0, 1);
                screen->kids[i].launched = 0;
                while (func_800134B0(&screen->frogs[screen->nextFrog].actor) == 1)
                {
                    screen->nextFrog++;
                    screen->nextFrog %= 32;
                }
                body = func_80015554(func_800421C0(), &screen->frogs[screen->nextFrog].actor);
                if (body != NULL)
                {
                    screen->kids[i].frog = &screen->frogs[screen->nextFrog];
                    screen->frogs[screen->nextFrog].kid = i;
                    screen->frogs[screen->nextFrog].jumping = 0;
                    screen->frogs[screen->nextFrog].landed = 0;
                    screen->frogs[screen->nextFrog].lilyPad = NULL;
                    func_80013350(&screen->frogs[screen->nextFrog].actor, -1);
                    func_800134A8(&screen->frogs[screen->nextFrog].actor, 1);
                    func_800134BC(&screen->frogs[screen->nextFrog].actor, 1);
                    func_80013220(&screen->frogs[screen->nextFrog].actor, &D_800C8D90, 1);
                    func_80014818(body, screen->kids[i].start.x, screen->kids[i].start.y);
                    func_80014D28(body);
                    func_80014D5C(body, 0.5f, 0.5f);
                    func_80014D34(body, screen->kids[i].angle + 1.5707964f);
                    func_80014C20(body, 0);
                    func_800149C0(body, 0.0f);
                    func_80014998(body, 0.0f);
                    func_800149D4(body, 0.0f);
                    func_800149FC(body, 0.0f);
                    func_80014B20(body, 0.85f);
                    func_80014B50(body, 0.85f);
                    func_80014BF8(body, 0.0f);
                    func_80014C00(body, 0.0f);
                    func_80014A24(body, 1);
                    func_80014810(body, 4);
                }
                screen->nextFrog++;
                screen->nextFrog %= 32;
            }
        }
        else if (screen->kids[i].frog != NULL)
        {
            if (func_8005B230() % 100 == 0)
            {
                func_8001B8C0(func_8001B838(screen->croakSound, 0), 0.8f);
            }
        }
    }
}

/* Move the frogs
 * Not matching: the compiler picks other registers for the addresses of the splashes and two stack slots.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/frogtoss/nonmatchings/screen", func_800C6310);
#else
void func_800C6310(FrogtossScreen *screen, f32 ticks)
{
    Point position;
    char pad[STACK_PAD(position)];
    Body *body;
    f32 size;
    u16 i;

    for (i = 0; i < 32; i++)
    {
        if (func_800134B0(&screen->frogs[i].actor) == 1)
        {
            body = func_800156EC(func_800421C0(), &screen->frogs[i].actor);
            if (body != NULL)
            {
                if (screen->frogs[i].landed == 1)
                {
                    if (func_80011858(&screen->frogs[i].timer, ticks) == 1)
                    {
                        screen->frogs[i].lilyPad = NULL;
                        func_800134A8(&screen->frogs[i].actor, 0);
                        func_800134BC(&screen->frogs[i].actor, 0);
                        func_80014960(body, 1);
                    }
                    else if (screen->frogs[i].lilyPad != NULL)
                    {
                        func_800C8878(screen, &screen->frogs[i], ticks);
                        if (func_8005B230() % 200 == 0)
                        {
                            func_80013220(&screen->frogs[i].actor, &D_800C8DA0, 0);
                        }
                    }
                }
                else if (screen->frogs[i].jumping == 1)
                {
                    if (func_80010764(&screen->frogs[i].path, ticks / 1000.0f) == 1)
                    {
                        screen->frogs[i].landed = 1;
                        func_80011848(&screen->frogs[i].timer, 2000.0f);
                        screen->frogs[i].lilyPad = func_800C8650(screen, body);
                        if (screen->frogs[i].lilyPad == NULL)
                        {
                            func_8001B838(screen->waterSound, 0);
                            if (screen->timeLeft >= 1000.0f && func_8005B230() % 4 == 0)
                            {
                                switch (screen->frogs[i].kid)
                                {
                                case 0:
                                    func_800C7AB0(screen, screen->ericWaterSound);
                                    break;
                                case 1:
                                    func_800C7AB0(screen, screen->kyleWaterSound);
                                    break;
                                case 2:
                                    func_800C7AB0(screen, screen->stanWaterSound);
                                    break;
                                case 3:
                                    func_800C7AB0(screen, screen->kennyWaterSound);
                                    break;
                                }
                            }
                            func_800C7D50(screen, screen->frogs[i].kid, 3, screen->frogs[i].row);
                            func_80013220(&screen->frogs[i].actor, &D_800C8DC0, 1);
                            func_80013350(&screen->frogs[i].actor, 1);
                            func_800C8738(screen, &screen->frogs[i], &D_800C8E20);
                        }
                        else
                        {
                            if (screen->timeLeft >= 1000.0f && func_8005B230() % 2 == 0)
                            {
                                switch (screen->frogs[i].kid)
                                {
                                case 0:
                                    func_800C7AB0(screen, screen->ericLandSound);
                                    break;
                                case 1:
                                    func_800C7AB0(screen, screen->kyleLandSound);
                                    break;
                                case 2:
                                    func_800C7AB0(screen, screen->stanLandSound);
                                    break;
                                case 3:
                                    func_800C7AB0(screen, screen->kennyLandSound);
                                    break;
                                }
                            }
                            if (screen->frogs[i].lilyPad->kind == 1)
                            {
                                func_8001B838(screen->flowerSound, 0);
                                func_800C7D50(screen, screen->frogs[i].kid, 1, screen->frogs[i].row);
                                func_800C8738(screen, &screen->frogs[i], &D_800C8E30);
                            }
                            else if (screen->frogs[i].lilyPad->kind == 2)
                            {
                                func_8001B838(screen->centerSound, 0);
                                func_800C7D50(screen, screen->frogs[i].kid, 2, screen->frogs[i].row);
                                func_800C8738(screen, &screen->frogs[i], &D_800C8E40);
                            }
                            else if (screen->frogs[i].lilyPad->kind == 0)
                            {
                                func_8001B838(screen->landSound, 0);
                                func_800C7D50(screen, screen->frogs[i].kid, 0, screen->frogs[i].row);
                            }
                        }
                    }
                    position = func_800107D0(&screen->frogs[i].path);
                    size = SINE(screen->frogs[i].path.time * 3.1415927f) * 0.5f + 0.85f;
                    func_80014B20(body, size);
                    func_80014B50(body, size);
                    func_80014850(body, position.x, position.y);
                }
                else if (func_8005B230() % 200 == 0)
                {
                    func_80013220(&screen->frogs[i].actor, &D_800C8DA0, 0);
                }
            }
        }
    }
}
#endif

/* Update the power of the machines */
void func_800C6EE0(FrogtossScreen *screen, f32 ticks)
{
    f32 speed = ticks * screen->powerSpeed;
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].meter.charging == 1)
        {
            switch (screen->kids[i].meter.direction)
            {
            case 1:
                if (screen->voices[i] == -1)
                {
                    screen->voices[i] = func_8001B838(screen->chargeSound, 1);
                }
                screen->kids[i].power += speed / 1000.0f;
                if (screen->kids[i].power >= 1.0f)
                {
                    screen->kids[i].power = 1.0f;
                    screen->kids[i].meter.direction = -1;
                    func_8001B8FC(screen->voices[i]);
                    screen->voices[i] = -1;
                    screen->kids[i].meter.bounces++;
                    if (screen->kids[i].meter.bounces >= 2)
                    {
                        func_80013220(&screen->machines[i].light, &D_800C8E70, 1);
                        func_80013220(&screen->machines[i].lever, &D_800C8E90, 1);
                        func_80013220(&screen->kids[i].actor, &D_800C8DF0, 1);
                        screen->kids[i].meter.charging = 0;
                        screen->kids[i].meter.bounces = 0;
                        func_800C5BC4(screen, i, 1);
                    }
                }
                break;
            case -1:
                if (screen->voices[i] == -1)
                {
                    screen->voices[i] = func_8001B838(screen->fallSound, 1);
                }
                screen->kids[i].power -= speed / 1000.0f;
                if (screen->kids[i].power <= 0.0f)
                {
                    screen->kids[i].power = 0.0f;
                    screen->kids[i].meter.direction = 1;
                    func_8001B8FC(screen->voices[i]);
                    screen->voices[i] = -1;
                }
                break;
            }
        }
        else if (screen->kids[i].power > 0.0f)
        {
            if (screen->voices[i] == -1)
            {
                screen->voices[i] = func_8001B838(screen->fallSound, 1);
            }
            screen->kids[i].power -= screen->kids[i].fallSpeed * speed;
            if (screen->kids[i].power < 0.0f)
            {
                screen->kids[i].power = 0.0f;
                func_80011848(&screen->kids[i].meter.timer, 4000.0f);
            }
        }
        else
        {
            if (screen->voices[i] != -1 && func_8001B970(screen->voices[i]) == 1)
            {
                func_8001B8FC(screen->voices[i]);
                screen->voices[i] = -1;
            }
            if (screen->players[i] != -1 && screen->timeLeft > 0.0f)
            {
                if (func_80011858(&screen->kids[i].meter.timer, speed) == 1)
                {
                    screen->kids[i].meter.charging = 1;
                    func_80013220(&screen->machines[i].light, &D_800C8E80, 1);
                    func_80013220(&screen->machines[i].lever, &D_800C8EA0, 1);
                    func_80013220(&screen->kids[i].actor, &D_800C8DE0, 1);
                    screen->voices[i] = func_8001B838(screen->chargeSound, 1);
                    func_80011848(&screen->kids[i].meter.timer, 4000.0f);
                }
            }
        }
        func_800133F8(&screen->kids[i].meter.actor, 1.0f - screen->kids[i].power);
    }
}

/* Turn the gears and move the chains */
void func_800C7374(FrogtossScreen *screen, f32 ticks)
{
    f32 turns[4];
    char pad[STACK_PAD(turns)];
    f32 angle;
    f32 time;
    u16 i;
    u16 k;

    for (i = 0; i < 4; i++)
    {
        turns[i] = ticks * screen->kids[i].power;
    }
    angle = func_80013958(&screen->machines[0].bigGear);
    angle += turns[0] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[0].bigGear, angle);
    angle = func_80013958(&screen->machines[1].bigGear);
    angle -= turns[1] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[1].bigGear, angle);
    angle = func_80013958(&screen->machines[2].bigGear);
    angle -= turns[2] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[2].bigGear, angle);
    angle = func_80013958(&screen->machines[3].bigGear);
    angle += turns[3] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[3].bigGear, angle);
    angle = func_80013958(&screen->machines[0].smallGear);
    angle -= turns[0] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[0].smallGear, angle);
    angle = func_80013958(&screen->machines[1].smallGear);
    angle += turns[1] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[1].smallGear, angle);
    angle = func_80013958(&screen->machines[2].smallGear);
    angle += turns[2] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[2].smallGear, angle);
    angle = func_80013958(&screen->machines[3].smallGear);
    angle -= turns[3] / 1000.0f * 270.0f * 0.017453292f;
    func_80013950(&screen->machines[3].smallGear, angle);
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 4; k++)
        {
            time = func_800109EC(&screen->machines[i].linkPositions[k]);
            time += turns[i] / 500.0f;
            while (time > 1.0f)
            {
                time -= 1.0f;
            }
            func_800109E4(&screen->machines[i].linkPositions[k], time);
            func_8001338C(&screen->machines[i].links[k], func_80010A64(&screen->machines[i].linkPositions[k]));
        }
    }
}

/* Advance the animations */
void func_800C7790(FrogtossScreen *screen, f32 ticks)
{
    Body *body;
    Body *frogBody;
    s32 ended;
    u16 i;
    u16 k;

    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->kids[i].actor, 1, ticks);
        func_80012FD4(&screen->kids[i].meter.actor, 1, ticks);
        func_80012FD4(&screen->machines[i].launcher, 0, ticks);
        func_80012FD4(&screen->machines[i].motor, 0, ticks * screen->kids[i].power);
        func_80012FD4(&screen->machines[i].bigGear, 0, ticks);
        func_80012FD4(&screen->machines[i].smallGear, 0, ticks);
        func_80012FD4(&screen->machines[i].light, 1, ticks);
        func_80012FD4(&screen->machines[i].lever, 0, ticks);
        for (k = 0; k < 4; k++)
        {
            func_80012FD4(&screen->machines[i].links[k], 1, ticks);
        }
    }
    for (i = 0; i < 17; i++)
    {
        func_80012FD4(&screen->pads[i].actor, 0, ticks);
    }
    for (i = 0; i < 32; i++)
    {
        body = func_800156EC(func_800421C0(), &screen->frogs[i].splash);
        if (body != NULL)
        {
            if (func_800134B0(&screen->frogs[i].actor) == 0)
            {
                func_80014960(body, 1);
                func_800134A8(&screen->frogs[i].splash, 0);
                func_800134BC(&screen->frogs[i].splash, 0);
            }
            else if (func_800134B0(&screen->frogs[i].splash) == 1)
            {
                frogBody = func_800156EC(func_800421C0(), &screen->frogs[i].actor);
                if (frogBody != NULL)
                {
                    func_80014850(body, func_80014918(frogBody), func_80014924(frogBody));
                }
            }
        }
        func_80012FD4(&screen->frogs[i].actor, 0, ticks);
        ended = func_80012FD4(&screen->frogs[i].splash, 0, ticks);
        if (func_800134B0(&screen->frogs[i].splash) == 1 && ended == 1)
        {
            func_80014960(body, 1);
            func_800134A8(&screen->frogs[i].splash, 0);
            func_800134BC(&screen->frogs[i].splash, 0);
        }
    }
}

/* Prepare the game */
inline void func_800C7F70(FrogtossScreen *screen, Node *root)
{
    func_800C10AC(screen);
    func_800C8008(screen, root);
    func_800C30A8(screen, root);
    func_800C38E8(screen, root);
    func_800C291C(screen, root);
    func_800C3C68(screen, root);
    func_800C80A8(screen, root);
    func_800C1670(screen, root);
    func_800C81BC(screen, root);
    func_800C0BA4(screen);
}

/* Set the boxes of the lily pads and the frogs */
inline void func_800C8008(FrogtossScreen *screen, Node *root)
{
    Node *sheet;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800C8FE8, func_80071748(sheet, 92), func_80071748(sheet, 94));
    func_800114F0(&D_800C8F88, func_80071748(sheet, 93), func_80071748(sheet, 95));
    func_8007405C(2);
}

/* Set the boxes of the rows of the meter */
inline void func_800C80A8(FrogtossScreen *screen, Node *root)
{
    func_800114F0(&D_800C8F98[0], func_80071748(root, 10), func_80071748(root, 90));
    func_800114F0(&D_800C8F98[1], func_80071748(root, 10), func_80071748(root, 89));
    func_800114F0(&D_800C8F98[2], func_80071748(root, 10), func_80071748(root, 88));
    func_800114F0(&D_800C8F98[3], func_80071748(root, 10), func_80071748(root, 87));
    func_800114F0(&D_800C8F98[4], func_80071748(root, 10), func_80071748(root, 86));
}

/* Create the machines */
inline void func_800C81BC(FrogtossScreen *screen, Node *root)
{
    func_800C1904(screen, root);
    func_800C1B14(screen, root);
    func_800C1D04(screen, root);
    func_800C1F20(screen, root);
    func_800C213C(screen, root);
    func_800C261C(screen, root);
    func_800C277C(screen, root);
}

/* Prepare the images for the next frame */
inline void func_800C8234(FrogtossScreen *screen)
{
    func_8001019C(screen->portraitFrames[0], 12);
    func_8001019C(screen->padFrames, 9);
    func_8001019C(screen->frogFrames, 5);
    func_8001019C(screen->kidFrames[0], 24);
    func_8001019C(screen->launcherFrames, 2);
    func_8001019C(screen->motorFrames, 2);
    func_8001019C(screen->gearFrames, 2);
    func_8001019C(screen->splashFrames, 5);
    func_8001019C(screen->switchFrames, 4);
}

/* 1 if a frog is in the air or on a lily pad */
inline s32 func_800C82C0(FrogtossScreen *screen)
{
    u16 i;

    for (i = 0; i < 32; i++)
    {
        if (func_800134B0(&screen->frogs[i].actor) == 1 &&
            (screen->frogs[i].jumping == 1 || screen->frogs[i].landed == 1))
        {
            return 1;
        }
    }
    return 0;
}

/* Close a lily pad after some time */
inline void func_800C8384(LilyPad *lilyPad, f32 ticks)
{
    if (lilyPad->open != 0 && func_80011858(&lilyPad->timer, ticks) == 1)
    {
        lilyPad->open = 0;
        switch (lilyPad->kind)
        {
        case 0:
            func_80013220(&lilyPad->actor, &D_800C8D20, 1);
            break;
        case 1:
            func_80013220(&lilyPad->actor, &D_800C8D60, 1);
            break;
        case 2:
            func_80013220(&lilyPad->actor, &D_800C8D70, 1);
            break;
        }
        func_80013350(&lilyPad->actor, 0);
    }
}

/* 1 if there is a frog on a lily pad */
inline s32 func_800C844C(FrogtossScreen *screen, LilyPad *lilyPad)
{
    u16 i;

    for (i = 0; i < 32; i++)
    {
        if (func_800134B0(&screen->frogs[i].actor) == 1 && screen->frogs[i].lilyPad == lilyPad)
        {
            return 1;
        }
    }
    return 0;
}

/* Move a lily pad around the center */
inline void func_800C84F4(LilyPad *lilyPad, f32 ticks)
{
    Body *body = func_800156EC(func_800421C0(), &lilyPad->actor);
    f32 turn = lilyPad->speed * (ticks * 0.001f);

    lilyPad->angle += turn;
    if (lilyPad->angle >= 6.2831855f)
    {
        lilyPad->angle -= 6.2831855f;
    }
    else if (lilyPad->angle < 0.0f)
    {
        lilyPad->angle += 6.2831855f;
    }
    func_80014D34(body, func_80014D3C(body) + turn);
}

/* Place where the frog of a kid will land */
inline Point func_800C85E8(FrogtossScreen *screen, Kid *kid, Frog *frog)
{
    frog->row = func_800C5D7C(screen, &kid->meter);
    return kid->targets[frog->row];
}

/* Lily pad under a frog */
inline LilyPad *func_800C8650(FrogtossScreen *screen, Body *body)
{
    Actor *actor = body->actor;
    u16 i;

    if (actor == NULL)
    {
        return NULL;
    }
    for (i = 0; i < 17; i++)
    {
        if (func_800134B0(&screen->pads[i].actor) == 1 && screen->pads[i].open == 0 &&
            func_80011C5C(actor, &screen->pads[i].actor, 0) == 1)
        {
            return &screen->pads[i];
        }
    }
    return NULL;
}

/* Show a splash under a frog */
inline void func_800C8738(FrogtossScreen *screen, Frog *frog, Anim *anim)
{
    Body *body = func_80015554(func_800421C0(), &frog->splash);

    if (body != NULL)
    {
        func_80013350(&frog->splash, func_80013358(&frog->actor) - 1);
        func_800134A8(&frog->splash, 1);
        func_800134BC(&frog->splash, 1);
        func_80013220(&frog->splash, anim, 1);
        func_80014818(body, 0.0f, 0.0f);
        func_80014C20(body, 0);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_800149FC(body, 0.0f);
        func_80014B20(body, 0.85f);
        func_80014B50(body, 0.85f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014810(body, 4);
    }
}

/* Move a frog with its lily pad */
inline void func_800C8878(FrogtossScreen *screen, Frog *frog, f32 ticks)
{
    Body *body = func_800156EC(func_800421C0(), &frog->actor);
    f32 x;
    f32 y;
    f32 turn;

    if (body != NULL)
    {
        func_80014930(body, &x, &y);
        turn = frog->lilyPad->speed * ticks * 0.001f;
        func_800C8970(screen, &x, &y, screen->center.x, screen->center.y, turn);
        func_80014850(body, x, y);
        func_80014D34(body, func_80014D3C(body) + turn);
    }
}

/* Turn a point around a center */
inline void func_800C8970(FrogtossScreen *screen, f32 *x, f32 *y, f32 centerX, f32 centerY, f32 angle)
{
    f32 sine;
    f32 cosine;
    f32 dx = *x - centerX;
    f32 dy = *y - centerY;

    func_80053680(angle, &sine, &cosine);
    dx /= screen->aspect;
    *x = dx * cosine - dy * sine;
    *y = dy * cosine + dx * sine;
    *x *= screen->aspect;
    *x += centerX;
    *y += centerY;
}

/* Forget one frog. Returns 1 if there was one */
inline s32 func_800C8AA8(FrogtossScreen *screen, u16 i, u16 kind, u16 row)
{
    Landing *landing = screen->kids[i].landings;
    Landing *previous = NULL;

    while (landing != NULL)
    {
        if (landing->kind == kind && landing->row == row)
        {
            if (previous == NULL)
            {
                func_80059B40(screen->kids[i].landings);
                screen->kids[i].landings = NULL;
            }
            else
            {
                previous->next = landing->next;
                func_80059B40(landing);
            }
            return 1;
        }
        previous = landing;
        landing = landing->next;
    }
    return 0;
}
