#include "numplay/screen.h"
#include "numplay/numplay.h"

char *D_800C1F3C[4] = { "INS", "DEL", "V", "B" };
u16 D_800C1F4C[4] = { 30, 31, 32, 33 };

s16 D_800C1F54[] = { 0 };
s16 D_800C1F58[] = { 1 };
s16 D_800C1F5C[] = { 2 };
s16 D_800C1F60[] = { 3 };
s16 D_800C1F64[] = { 4 };
s16 D_800C1F68[] = { 5 };
s16 D_800C1F6C[] = { 6, 7, 8 };
s16 D_800C1F74[] = { 8 };
s16 D_800C1F78[] = { 8, 7, 6 };
s16 D_800C1F80[] = { 6 };
s16 D_800C1F84[] = { 9 };
s16 D_800C1F88[] = { 10 };
s16 D_800C1F8C[] = { 11 };
s16 D_800C1F90[] = { 12 };
s16 D_800C1F94[] = { 13 };
s16 D_800C1F98[] = { 14 };
s16 D_800C1F9C[] = { 15 };
s16 D_800C1FA0[] = { 16 };

Anim D_800C1FA4 = { 1, 0.0f, D_800C1F74, NULL };
Anim D_800C1FB4 = { 3, 20.0f, D_800C1F6C, &D_800C1FA4 };
Anim D_800C1FC4 = { 1, 0.0f, D_800C1F80, NULL };
Anim D_800C1FD4 = { 3, 20.0f, D_800C1F78, &D_800C1FC4 };
Anim D_800C1FE4 = { 1, 200.0f, D_800C1F54, NULL };
Anim D_800C1FF4 = { 1, 200.0f, D_800C1F68, NULL };
Anim D_800C2004 = { 1, 200.0f, D_800C1F58, NULL };
Anim D_800C2014 = { 1, 200.0f, D_800C1F5C, NULL };
Anim D_800C2024 = { 1, 200.0f, D_800C1F60, NULL };
Anim D_800C2034 = { 1, 0.0f, D_800C1F84, NULL };
Anim D_800C2044 = { 1, 0.0f, D_800C1F88, NULL };
Anim D_800C2054 = { 1, 0.0f, D_800C1F8C, NULL };
Anim D_800C2064 = { 1, 0.0f, D_800C1F90, NULL };
Anim D_800C2074 = { 1, 0.0f, D_800C1F94, NULL };
Anim D_800C2084 = { 1, 0.0f, D_800C1F98, NULL };
Anim D_800C2094 = { 1, 0.0f, D_800C1F9C, NULL };
Anim D_800C20A4 = { 1, 0.0f, D_800C1FA0, NULL };

/* Set up an actor on one of the screen's nodes */
inline void func_800C1E2C(Actor *actor, AnimFrame *frames, Node *root, u16 child)
{
    Node *node = func_80071748(root, child);

    func_800118B4(actor, frames, 0, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 1);
}

void func_800C0784(NumPlayScreen *screen, Node *root)
{
    s16 introSounds[] = { 1328, 1329, 1330 };
    char pad1[STACK_PAD(introSounds)];
    s16 startSounds[] = { 1341, 1342, 1343, 1344, 1345, 1346, 1347, 1348, 1349, 1350, 1351, 1352, 1353, 1354 };
    char pad2[STACK_PAD(startSounds)];
    s16 countSounds[4][2] = { { 1333, 1334 }, { 1335, 1336 }, { 1337, 1338 }, { 1339, 1340 } };
    char pad3[STACK_PAD(countSounds)];
    u16 i;

    screen->state = 0;
    screen->done = 0;
    screen->joined = 0;
    screen->countdown = 10;
    screen->controllers = func_80043E0C();
    func_80043E68();
    for (i = 0; i < 4; i++)
    {
        screen->pressed9[i] = 0;
        screen->pressed11[i] = 0;
        screen->held[i] = 0;
        screen->pressed8[i] = 1;
        screen->pressed10[i] = 1;
        screen->ready[i] = 0;
        screen->waitRelease[i] = 1;
        func_80045EA0(i, 0);
        D_800C2110[i] = func_80071748(root, D_800C1F4C[i]);
    }
    func_80011848(&screen->second, 1000.0f);
    func_80011848(&screen->quarter, 250.0f);
    func_800C1D38(screen);
    func_800C0B44(screen, root);
    screen->introSound = func_8001B7D4(introSounds[func_8005B230() % 3]);
    screen->startSound = func_8001B7D4(startSounds[func_8005B230() % 14]);
    screen->joinSound = func_8001B7D4(0x533);
    screen->quitSound = func_8001B7D4(0x534);
    screen->countSounds[0] = func_8001B7D4(countSounds[0][func_8005B230() % 2]);
    screen->countSounds[1] = func_8001B7D4(countSounds[1][func_8005B230() % 2]);
    screen->countSounds[2] = func_8001B7D4(countSounds[2][func_8005B230() % 2]);
    screen->countSounds[3] = func_8001B7D4(countSounds[3][func_8005B230() % 2]);
    screen->skip = 5;
}

void func_800C0B44(NumPlayScreen *screen, Node *root)
{
    s16 i;
    s16 j;

    func_800C1E2C(&screen->heads[0], screen->frames, root, 3);
    func_80013220(&screen->heads[0], &D_800C1FE4, 0);
    func_800C1E2C(&screen->heads[1], screen->frames, root, 7);
    func_80013220(&screen->heads[1], &D_800C1FE4, 0);
    func_800C1E2C(&screen->heads[2], screen->frames, root, 11);
    func_80013220(&screen->heads[2], &D_800C1FE4, 0);
    func_800C1E2C(&screen->doors[3], screen->frames, root, 16);
    func_80013220(&screen->doors[3], &D_800C1FC4, 0);
    func_800C1E2C(&screen->doors[0], screen->frames, root, 4);
    func_80013220(&screen->doors[0], &D_800C1FC4, 0);
    func_800C1E2C(&screen->doors[1], screen->frames, root, 8);
    func_80013220(&screen->doors[1], &D_800C1FC4, 0);
    func_800C1E2C(&screen->doors[2], screen->frames, root, 12);
    func_80013220(&screen->doors[2], &D_800C1FC4, 0);
    func_800C1E2C(&screen->heads[3], screen->frames, root, 15);
    func_80013220(&screen->heads[3], &D_800C1FE4, 0);
    func_800C1E2C(&screen->numbers[0], screen->frames, root, 5);
    func_80013220(&screen->numbers[0], &D_800C2034, 0);
    func_800C1E2C(&screen->numbers[1], screen->frames, root, 9);
    func_80013220(&screen->numbers[1], &D_800C2044, 0);
    func_800C1E2C(&screen->numbers[2], screen->frames, root, 13);
    func_80013220(&screen->numbers[2], &D_800C2054, 0);
    func_800C1E2C(&screen->numbers[3], screen->frames, root, 17);
    func_80013220(&screen->numbers[3], &D_800C2064, 0);
    func_800C1E2C(&screen->buttons[0], screen->frames, root, 26);
    func_80013220(&screen->buttons[0], &D_800C2074, 0);
    func_800C1E2C(&screen->buttons[1], screen->frames, root, 29);
    func_80013220(&screen->buttons[1], &D_800C2074, 0);
    func_800C1E2C(&screen->buttons[2], screen->frames, root, 28);
    func_80013220(&screen->buttons[2], &D_800C2074, 0);
    func_800C1E2C(&screen->buttons[3], screen->frames, root, 27);
    func_80013220(&screen->buttons[3], &D_800C2074, 0);
    for (i = 0; i < 4; i++)
    {
        func_80071584(D_800C2110[i], 0);
    }
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->buttons[i], 1, 1.0f);
    }
    screen->heights[0] = func_80071748(root, 19)->y * D_800E08B0.scaleY;
    screen->heights[1] = func_80071748(root, 18)->y * D_800E08B0.scaleY;
    screen->heights[2] = func_80071748(root, 20)->y * D_800E08B0.scaleY;
    screen->countdownText = (TextNode *)func_80071748(root, 21);
    func_8005BD0C(screen->countdownText->text, "%d", screen->countdown);
    screen->labels[0] = (TextNode *)func_80071748(root, 22);
    screen->labels[1] = (TextNode *)func_80071748(root, 23);
    screen->labels[2] = (TextNode *)func_80071748(root, 24);
    screen->labels[3] = (TextNode *)func_80071748(root, 25);
    screen->unk14[0] = func_80071748(root, 2);
    screen->unk14[1] = func_80071748(root, 6);
    screen->unk14[2] = func_80071748(root, 10);
    screen->unk14[3] = func_80071748(root, 14);
    for (i = 0; i < 4; i++)
    {
        func_80043E90(i);
    }
    for (j = 0; j < 4; j++)
    {
        func_80013394(&screen->numbers[j], screen->heights[2]);
        func_80012FD4(&screen->numbers[j], 1, 1.0f);
        func_80012FD4(&screen->doors[j], 1, 1.0f);
    }
    func_80071584((Node *)screen->countdownText, 0);
}

void func_800C1454(NumPlayScreen *screen)
{
    s32 second;
    s32 quarter;
    s32 ready;
    u8 i;

    if (screen->skip != 0)
    {
        screen->skip--;
        if (screen->skip > 0)
        {
            return;
        }
        screen->skip = 0;
    }
    second = func_80011858(&screen->second, screen->elapsed);
    quarter = func_80011858(&screen->quarter, screen->elapsed);
    screen->controllers = func_80043E0C();
    for (i = 0; i < 4; i++)
    {
        if (screen->waitRelease[i] != 0)
        {
            if (func_800C1E0C(screen, i) != 0 && screen->held[i] == 0)
            {
                screen->waitRelease[i] = 0;
            }
        }
        if (screen->waitRelease[i] == 0 && quarter != 0)
        {
            screen->ready[i] = 1;
        }
        if (screen->pressed9[i] != 0)
        {
            if (screen->ready[i] != 0)
            {
                ready = 1;
                break;
            }
        }
        else if (screen->held[i] != 0 && quarter != 0 && screen->ready[i] != 0)
        {
            ready = 1;
            break;
        }
        ready = 0;
    }

    switch (screen->state)
    {
    case 0:
        if (second == 1)
        {
            func_8001B838(screen->introSound, 0);
            screen->state = 1;
        }
        /* fallthrough */
    case 1:
        for (i = 0; i < 4; i++)
        {
            if (screen->pressed9[i] == 1 && screen->pressed11[i] == 0 && func_800C1E0C(screen, i) == 0)
            {
                func_800C1A98(screen, i);
            }
            else if (screen->pressed11[i] == 1 && screen->pressed9[i] == 0 && func_800C1E0C(screen, i) == 1)
            {
                func_800C1BEC(screen, i);
            }
        }
        if (screen->joined == 0)
        {
            screen->countdown = 10;
            func_80071584((Node *)screen->countdownText, 0);
        }
        else if (second == 1 || ready == 1)
        {
            if (screen->countdown >= 0)
            {
                func_8005BD0C(screen->countdownText->text, "%d", screen->countdown);
                screen->countdown--;
            }
        }
        if (screen->countdown == -1)
        {
            screen->state = 2;
        }
        break;
    case 2:
        if (func_8001BA20(screen->introSound) != 0)
        {
            func_8001BA64(screen->introSound);
            func_8001B838(screen->startSound, 0);
        }
        if (func_8001BA20(screen->startSound) == 0)
        {
            func_8001B838(screen->countSounds[screen->joined - 1], 0);
            screen->state = 3;
        }
        break;
    case 3:
    {
        s32 done = 0;

        if (func_8001BA20(screen->countSounds[screen->joined - 1]) == 0)
        {
            if (func_80013894(&screen->doors[screen->lastJoined]) == 8 || screen->countdown == -1)
            {
                done = 1;
            }
        }
        screen->done = done;
        break;
    }
    }

    for (i = 0; i < 4; i++)
    {
        s16 frame;

        if (func_8005B230() % 300 == 0)
        {
            func_80013220(&screen->heads[i], &D_800C2004, 0);
        }
        else if (func_80045EBC(i) != 0)
        {
            func_8001326C(&screen->heads[i], &D_800C1FF4);
        }
        else if (func_80045EBC(i) == 0)
        {
            func_8001326C(&screen->heads[i], &D_800C1FE4);
        }
        frame = func_80013894(&screen->doors[i]) - 6;
        func_80013394(&screen->numbers[i], screen->heights[2 - frame]);
        func_80012FD4(&screen->numbers[i], 1, screen->elapsed);
        func_80012FD4(&screen->doors[i], 1, screen->elapsed);
        func_80012FD4(&screen->heads[i], 1, screen->elapsed);
        func_80012FD4(&screen->buttons[i], 1, screen->elapsed);
    }
    func_8001019C(screen->frames, 13);
    for (i = 0; i < 4; i++)
    {
        screen->pressed9[i] = 0;
        screen->pressed11[i] = 0;
        screen->pressed8[i] = 0;
        screen->pressed10[i] = 0;
    }
}

/* A player joins */
void func_800C1A98(NumPlayScreen *screen, u8 player)
{
    if (player < 4)
    {
        func_80013220(&screen->buttons[player], &D_800C2084, 0);
        func_8005BD0C(screen->labels[player]->text, "Quit");
        screen->ready[player] = 0;
        screen->lastJoined = player;
        screen->waitRelease[player] = 1;
        screen->countdown = 10;
        screen->joined++;
        func_80045EA0(player, 1);
        func_80071584((Node *)screen->countdownText, 1);
        func_8001B838(screen->joinSound, 0);
        func_80013220(&screen->doors[player], &D_800C1FB4, 0);
        if (func_80043E90(player) == '0')
        {
            func_8005BD0C(((TextNode *)D_800C2110[player])->text, "DEL");
        }
        if (func_80043E90(player) == 'V')
        {
            func_8005BD0C(((TextNode *)D_800C2110[player])->text, "B");
        }
    }
}

/* A player quits */
void func_800C1BEC(NumPlayScreen *screen, u8 player)
{
    func_80013220(&screen->buttons[player], &D_800C2074, 0);
    func_8005BD0C(screen->labels[player]->text, "Join");
    screen->ready[player] = 0;
    screen->waitRelease[player] = 0;
    screen->joined--;
    func_80045EA0(player, 0);
    func_8001B838(screen->quitSound, 0);
    func_80013220(&screen->doors[player], &D_800C1FD4, 0);
    if (func_80043E90(player) == '0')
    {
        func_8005BD0C(((TextNode *)D_800C2110[player])->text, "INS");
    }
    if (func_80043E90(player) == 'V')
    {
        func_8005BD0C(((TextNode *)D_800C2110[player])->text, "V");
    }
}

void func_800C1D18(NumPlayScreen *screen)
{
    func_80045FCC();
}

void func_800C1D38(NumPlayScreen *screen)
{
    func_80010000(&screen->frames[0], 3);
    func_80010000(&screen->frames[1], 4);
    func_80010000(&screen->frames[2], 2);
    func_80010000(&screen->frames[3], 6);
    func_80010000(&screen->frames[4], 5);
    func_80010000(&screen->frames[5], 7);
    func_80010000(&screen->frames[6], 9);
    func_80010000(&screen->frames[7], 10);
    func_80010000(&screen->frames[8], 8);
    func_80010000(&screen->frames[9], 13);
    func_80010000(&screen->frames[10], 15);
    func_80010000(&screen->frames[11], 16);
    func_80010000(&screen->frames[12], 14);
    func_80010000(&screen->frames[13], 18);
    func_80010000(&screen->frames[14], 22);
}

s32 func_800C1E0C(NumPlayScreen *screen, u8 player)
{
    return func_80045EBC(player);
}
