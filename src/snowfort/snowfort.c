#include "snowfort/snowfort.h"

EventHandler D_800C8A50[] =
{
    { 0xE07, 1, (EventFunc)func_800C7940 },
    { 0xE08, 1, (EventFunc)func_800C86C8 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE03, 1, (EventFunc)func_800C8860 },
    { 0, 0, NULL },
};

SnowfortScreen *D_800C8C4C;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Create the game */
s32 func_800C7940(Node *root)
{
    SnowfortScreen *screen;
    s16 i;

    D_800C8C4C = Alloc(sizeof(SnowfortScreen));
    func_8005B888(D_800C8C4C, 0, sizeof(SnowfortScreen));
    screen = D_800C8C4C;
    func_80043DE4(func_800C851C);
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    screen->faceNodes[0] = func_80071748(root, 51);
    screen->nameNodes[0] = func_80071748(root, 52);
    screen->faceNodes[1] = func_80071748(root, 66);
    screen->nameNodes[1] = func_80071748(root, 67);
    screen->faceNodes[2] = func_80071748(root, 81);
    screen->nameNodes[2] = func_80071748(root, 82);
    screen->faceNodes[3] = func_80071748(root, 96);
    screen->nameNodes[3] = func_80071748(root, 97);
    func_800C04B4(screen);
    func_800C1C84(screen);
    func_800C2D7C(screen);
    func_800C7174(screen, func_80071748(root, 4), &screen->corners[0], &screen->cornerFrames[0], 1, NULL);
    func_800C7174(screen, func_80071748(root, 2), &screen->corners[1], &screen->cornerFrames[0], 1, NULL);
    func_800C7174(screen, func_80071748(root, 5), &screen->corners[2], &screen->cornerFrames[0], 1, NULL);
    func_800C7174(screen, func_80071748(root, 3), &screen->corners[3], &screen->cornerFrames[0], 1, NULL);
    func_80013924(&screen->corners[0], 1);
    func_80013924(&screen->corners[1], 1);
    func_80013924(&screen->corners[2], 1);
    func_80013924(&screen->corners[3], 1);
    func_80013950(&screen->corners[0], 0.0f);
    func_80013950(&screen->corners[1], 1.5707964f);
    func_80013950(&screen->corners[2], 3.1415927f);
    func_80013950(&screen->corners[3], 4.712389f);
    func_800C7174(screen, func_80071748(root, 33), &screen->players[0], &screen->playerFrames[0][0], 1,
                  &screen->playerBoxes[0]);
    func_80013528(&screen->players[0], 4, 4);
    func_800C7174(screen, func_80071748(root, 34), &screen->players[1], &screen->playerFrames[1][0], 1,
                  &screen->playerBoxes[0]);
    func_80013528(&screen->players[1], 4, 4);
    func_800C7174(screen, func_80071748(root, 35), &screen->players[2], &screen->playerFrames[2][0], 1,
                  &screen->playerBoxes[0]);
    func_80013528(&screen->players[2], 4, 4);
    func_800C7174(screen, func_80071748(root, 36), &screen->players[3], &screen->playerFrames[3][0], 1,
                  &screen->playerBoxes[0]);
    func_80013528(&screen->players[3], 4, 4);
    func_800C7174(screen, func_80071748(root, 6), &screen->forts[0], &screen->fortFrames[0][0], 1,
                  &screen->fortBoxes[0]);
    func_800C7174(screen, func_80071748(root, 8), &screen->forts[1], &screen->fortFrames[1][0], 1,
                  &screen->fortBoxes[1]);
    func_800C7174(screen, func_80071748(root, 10), &screen->forts[2], &screen->fortFrames[2][0], 1,
                  &screen->fortBoxes[2]);
    func_800C7174(screen, func_80071748(root, 12), &screen->forts[3], &screen->fortFrames[3][0], 1,
                  &screen->fortBoxes[3]);
    func_80013924(&screen->forts[0], 1);
    func_80013924(&screen->forts[1], 1);
    func_80013924(&screen->forts[2], 1);
    func_80013924(&screen->forts[3], 1);
    func_80013950(&screen->forts[0], 4.712389f);
    func_80013950(&screen->forts[1], 1.5707964f);
    func_80013950(&screen->forts[2], 0.0f);
    func_80013950(&screen->forts[3], 3.1415927f);
    func_800C7174(screen, func_80071748(root, 16), &screen->ball, &screen->ballFrames[0], 1, &screen->ballBox);
    func_80013528(&screen->ball, 4, 4);
    screen->ball.position.x = 0.5f;
    screen->ball.position.y = 0.5f;
    func_800C7174(screen, func_80071748(root, 18), &screen->trail1, &screen->ballFrames[0], 0, &screen->trail1Box);
    func_80013528(&screen->trail1, 4, 4);
    func_800C7174(screen, func_80071748(root, 20), &screen->trail2, &screen->ballFrames[0], 0, &screen->trail2Box);
    func_80013528(&screen->trail2, 4, 4);
    func_800C7174(screen, func_80071748(root, 14), &screen->itemActor, &screen->itemFrames[0], 0, &screen->itemBox);
    func_80013528(&screen->itemActor, 4, 4);
    func_800C7174(screen, func_80071748(root, 23), &screen->thrower, &screen->throwerFrames[0], 1, NULL);
    func_80013528(&screen->thrower, 4, 4);
    screen->thrower.position.x = 0.5f;
    screen->thrower.position.y = 0.1f;
    func_800C7174(screen, func_80071748(root, 32), &screen->hit, &screen->hitFrames[0], 0, NULL);
    func_80013528(&screen->hit, 4, 4);
    func_800C233C(screen);
    func_80013924(&screen->players[0], 1);
    func_80013924(&screen->players[1], 1);
    func_80013924(&screen->players[2], 1);
    func_80013924(&screen->players[3], 1);
    func_80013924(&screen->thrower, 1);
    func_800C7174(screen, func_80071748(root, 40), &screen->goodIcons[0], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 55), &screen->goodIcons[1], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 70), &screen->goodIcons[2], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 85), &screen->goodIcons[3], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 41), &screen->bestIcons[0], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 56), &screen->bestIcons[1], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 71), &screen->bestIcons[2], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 86), &screen->bestIcons[3], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 42), &screen->badIcons[0], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 57), &screen->badIcons[1], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 72), &screen->badIcons[2], NULL, 0, NULL);
    func_800C7174(screen, func_80071748(root, 87), &screen->badIcons[3], NULL, 0, NULL);
    screen->timeNode = func_80071748(root, 22);
    screen->goodCountNodes[0] = func_80071748(root, 45);
    screen->goodCountNodes[1] = func_80071748(root, 60);
    screen->goodCountNodes[2] = func_80071748(root, 75);
    screen->goodCountNodes[3] = func_80071748(root, 90);
    screen->bestCountNodes[0] = func_80071748(root, 47);
    screen->bestCountNodes[1] = func_80071748(root, 62);
    screen->bestCountNodes[2] = func_80071748(root, 77);
    screen->bestCountNodes[3] = func_80071748(root, 92);
    screen->badCountNodes[0] = func_80071748(root, 49);
    screen->badCountNodes[1] = func_80071748(root, 64);
    screen->badCountNodes[2] = func_80071748(root, 79);
    screen->badCountNodes[3] = func_80071748(root, 94);
    screen->totalNodes[0] = func_80071748(root, 43);
    screen->totalNodes[1] = func_80071748(root, 58);
    screen->totalNodes[2] = func_80071748(root, 73);
    screen->totalNodes[3] = func_80071748(root, 88);
    screen->totalLabelNodes[0] = func_80071748(root, 44);
    screen->totalLabelNodes[1] = func_80071748(root, 59);
    screen->totalLabelNodes[2] = func_80071748(root, 74);
    screen->totalLabelNodes[3] = func_80071748(root, 89);
    screen->goodPointsNodes[0] = func_80071748(root, 46);
    screen->bestPointsNodes[0] = func_80071748(root, 48);
    screen->badPointsNodes[0] = func_80071748(root, 50);
    screen->perfectNodes[0] = func_80071748(root, 0x35);
    func_80071584(screen->perfectNodes[0], 0);
    screen->goodPointsNodes[1] = func_80071748(root, 61);
    screen->bestPointsNodes[1] = func_80071748(root, 63);
    screen->badPointsNodes[1] = func_80071748(root, 65);
    screen->perfectNodes[1] = func_80071748(root, 0x44);
    func_80071584(screen->perfectNodes[1], 0);
    screen->goodPointsNodes[2] = func_80071748(root, 76);
    screen->bestPointsNodes[2] = func_80071748(root, 78);
    screen->badPointsNodes[2] = func_80071748(root, 80);
    screen->perfectNodes[2] = func_80071748(root, 0x53);
    func_80071584(screen->perfectNodes[2], 0);
    screen->goodPointsNodes[3] = func_80071748(root, 91);
    screen->bestPointsNodes[3] = func_80071748(root, 93);
    screen->badPointsNodes[3] = func_80071748(root, 95);
    screen->perfectNodes[3] = func_80071748(root, 0x62);
    func_80071584(screen->perfectNodes[3], 0);
    screen->resultsNode = func_80071748(root, 0x25);
    func_80071584(screen->resultsNode, 0);
    for (i = 0; i < 4; i++)
    {
        func_8005BD0C(screen->goodCountNodes[i]->text, "x 0");
        func_8005BD0C(screen->goodPointsNodes[i]->text, "0");
        func_8005BD0C(screen->bestCountNodes[i]->text, "x 0");
        func_8005BD0C(screen->bestPointsNodes[i]->text, "0");
        func_8005BD0C(screen->badCountNodes[i]->text, "x 0");
        func_8005BD0C(screen->badPointsNodes[i]->text, "0");
    }
    return 0;
}

void func_800C851C(u8 player, u32 button)
{
    SnowfortScreen *screen = D_800C8C4C;
    s16 index[4];
    char pad[STACK_PAD(index)];
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        index[i] = count;
        if (func_80045EBC(i) != 0)
        {
            count++;
        }
    }
    if (func_80045EBC(player) != 0)
    {
        switch (button)
        {
        case 4:
            screen->leftPressed[index[player]] = 1;
            break;
        case 6:
            screen->rightPressed[index[player]] = 1;
            break;
        case 9:
            screen->firePressed[index[player]] = 1;
            break;
        case 8:
            screen->firePressed[index[player]] = 0;
            break;
        case 5:
            screen->leftPressed[index[player]] = 0;
            break;
        case 7:
            screen->rightPressed[index[player]] = 0;
            break;
        case 2:
        case 3:
        case 10:
        case 11:
            break;
        }
    }
}

/* Update the game */
s32 func_800C86C8(Node *root, s32 type, s32 time)
{
    SnowfortScreen *screen = D_800C8C4C;
    f32 ticks = time;

    func_800420E4(ticks);
    func_800C27EC(screen, ticks);
    func_800C75A8(screen, ticks);
    func_800C7074(screen);
    func_800C7658(screen);
    func_800C17FC(screen, ticks);
    if (screen->showResults == 0)
    {
        func_800C243C(screen);
        func_800C265C(screen);
        func_800C504C(screen, ticks);
        func_800C2AB0(screen, ticks);
        func_800C3E80(screen, ticks);
        func_800C5A84(screen, ticks);
        func_800C74BC(screen);
        func_800C5C88(screen);
        func_800C62C4(screen);
        func_800C40F4(screen);
        func_800C4590(screen);
    }
    func_800C1A44(screen, ticks);
    func_800C2FD8(screen);
    func_800C39E0(screen, ticks);
    func_800C72AC(screen, ticks);
    func_800C73B4(screen, ticks);
    func_800C3878(screen);
    func_800C358C(screen);
    func_800C3304(screen, ticks);
    func_800C4ED4(screen, ticks);
    func_800C6418(screen);
    func_800C691C(screen, ticks);
    func_800C6ED0(screen, ticks);
    func_800C76F4(screen, ticks);
    func_800C6680(screen);
    func_800C5F84(screen, ticks);
    return 0;
}

/* Destroy the game */
s32 func_800C8860(void)
{
    func_800C1614(D_800C8C4C);
    func_80059B40(D_800C8C4C);
    D_800C8C4C = NULL;
    return 0;
}
/* Pass an event to the first handler registered for its type and id. */
s32 func_800C88A0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C8A50[i].func != NULL; i++)
    {
        if (D_800C8A50[i].type == type &&
            (D_800C8A50[i].id == event->id || D_800C8A50[i].id == ANY_ID))
        {
            return D_800C8A50[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C893C(s32 which)
{
    if (which == 1)
    {
        return func_800C88A0;
    }
    return NULL;
}
