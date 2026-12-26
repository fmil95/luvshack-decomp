#include "pizza/pizza.h"

/* Nodes of the pizzas and the fences */
s16 D_800C5AC8[20] =
{
    94, 93, 92, 91, 90, 89, 88, 87, 86, 85, 84, 83,
    82, 81, 80, 79, 78, 77, 76, 75,
};
s16 D_800C5AF0[22] =
{
    36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47,
    48, 49, 50, 51, 52, 53, 54, 55, 56, 57,
};

EventHandler D_800C5B1C[] =
{
    { 0xE07, 1, (EventFunc)func_800C4414 },
    { 0xE08, 1, (EventFunc)func_800C5630 },
    { 0xE03, 1, (EventFunc)func_800C57C4 },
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

PizzaScreen *D_800C5C30;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

/* Create the screen */
s32 func_800C4414(Node *root)
{
    PizzaScreen *screen;
    s16 i;

    D_800C5C30 = Alloc(sizeof(PizzaScreen));
    func_8005B888(D_800C5C30, 0, sizeof(PizzaScreen));
    screen = D_800C5C30;
    screen->root = root;
    screen->timeLeft = 60000.0f;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    screen->unitX = 1.0f / D_800E08B0.width;
    func_80043DE4(func_800C559C);
    func_800C04B4(screen);
    func_800C3D08(screen);
    func_800C3C8C(func_80071748(root, 71), &screen->traffic[0], NULL, 1, &screen->trafficBox, 2);
    func_800C3C8C(func_80071748(root, 73), &screen->traffic[1], NULL, 1, NULL, 0);
    func_800C3C8C(func_80071748(root, 74), &screen->traffic[2], NULL, 1, NULL, 0);
    func_800C3C8C(func_80071748(root, 72), &screen->traffic[3], NULL, 0, NULL, 0);
    func_800C3C8C(func_80071748(root, 2), &screen->hillsC[0], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 3), &screen->hillsC[1], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 4), &screen->hillsC[2], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 5), &screen->hillsC[3], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 6), &screen->hillsC[4], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 7), &screen->hillsB[0], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 8), &screen->hillsB[1], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 9), &screen->hillsB[2], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 10), &screen->hillsB[3], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 11), &screen->hillsB[4], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 12), &screen->hillsA[0], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 13), &screen->hillsA[1], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 14), &screen->hillsA[2], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 15), &screen->hillsA[3], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 16), &screen->hillsA[4], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 17), &screen->lines[0], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 18), &screen->lines[1], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 19), &screen->lines[2], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 20), &screen->lines[3], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 21), &screen->lines[4], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 22), &screen->lines[5], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 23), &screen->lines[6], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 24), &screen->lines[7], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 25), &screen->lines[8], NULL, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 58), &screen->doors[0], screen->doorFrames, 1, NULL, -1);
    screen->doors[0].node->width = func_80013418(&screen->doors[0]) * 1.12f * D_800E08B0.width;
    screen->doors[0].node->height = func_80013460(&screen->doors[0]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 59), &screen->doors[1], screen->doorFrames, 1, NULL, -1);
    screen->doors[1].node->width = func_80013418(&screen->doors[1]) * 1.12f * D_800E08B0.width;
    screen->doors[1].node->height = func_80013460(&screen->doors[1]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 60), &screen->doors[2], screen->doorFrames, 1, NULL, -1);
    screen->doors[2].node->width = func_80013418(&screen->doors[2]) * 1.12f * D_800E08B0.width;
    screen->doors[2].node->height = func_80013460(&screen->doors[2]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 61), &screen->doors[3], screen->doorFrames, 1, NULL, -1);
    screen->doors[3].node->width = func_80013418(&screen->doors[3]) * 1.12f * D_800E08B0.width;
    screen->doors[3].node->height = func_80013460(&screen->doors[3]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 62), &screen->doors[4], screen->gateFrames, 1, NULL, -1);
    screen->doors[4].node->width = func_80013418(&screen->doors[4]) * 1.12f * D_800E08B0.width;
    screen->doors[4].node->height = func_80013460(&screen->doors[4]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 63), &screen->doors[5], screen->doorFrames, 1, NULL, -1);
    screen->doors[5].node->width = func_80013418(&screen->doors[5]) * 1.12f * D_800E08B0.width;
    screen->doors[5].node->height = func_80013460(&screen->doors[5]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 64), &screen->doors[6], screen->doorFrames, 1, NULL, -1);
    screen->doors[6].node->width = func_80013418(&screen->doors[6]) * 1.12f * D_800E08B0.width;
    screen->doors[6].node->height = func_80013460(&screen->doors[6]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 65), &screen->windows[0], screen->windowFrames, 1, NULL, -1);
    screen->windows[0].node->width = func_80013418(&screen->windows[0]) * 1.12f * D_800E08B0.width;
    screen->windows[0].node->height = func_80013460(&screen->windows[0]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 66), &screen->windows[1], screen->windowFrames, 1, NULL, -1);
    screen->windows[1].node->width = func_80013418(&screen->windows[1]) * 1.12f * D_800E08B0.width;
    screen->windows[1].node->height = func_80013460(&screen->windows[1]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 67), &screen->windows[2], screen->windowFrames, 1, NULL, -1);
    screen->windows[2].node->width = func_80013418(&screen->windows[2]) * 1.12f * D_800E08B0.width;
    screen->windows[2].node->height = func_80013460(&screen->windows[2]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 69), &screen->windows[3], screen->windowFrames, 1, NULL, -1);
    screen->windows[3].node->width = func_80013418(&screen->windows[3]) * 1.12f * D_800E08B0.width;
    screen->windows[3].node->height = func_80013460(&screen->windows[3]) * 1.07f * D_800E08B0.height;
    func_800C3C8C(func_80071748(root, 30), &screen->customers[0], screen->customerFrames[0], 1, &screen->customerBox, 1);
    func_800C3C8C(func_80071748(root, 31), &screen->customers[1], screen->customerFrames[1], 1, &screen->customerBox, 1);
    func_800C3C8C(func_80071748(root, 68), &screen->customers[2], screen->customerFrames[2], 1, &screen->customerBox, 1);
    func_800C3C8C(func_80071748(root, 70), &screen->customers[3], screen->customerFrames[3], 1, &screen->customerBox, 1);
    func_800C3C8C(func_80071748(root, 32), &screen->houses[0], screen->houseFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 33), &screen->houses[1], screen->houseFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 34), &screen->houses[2], screen->houseFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 35), &screen->houses[3], screen->houseFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 26), &screen->lawns[0], screen->lawnFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 27), &screen->lawns[1], screen->lawnFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 28), &screen->lawns[2], screen->lawnFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 29), &screen->lawns[3], screen->lawnFrames, 1, NULL, -1);
    for (i = 0; i < 22; i++)
    {
        func_800C3C8C(func_80071748(root, D_800C5AF0[i]), &screen->fences[i], screen->fenceFrames, 1, NULL, -1);
        screen->fences[i].node->width = func_80013418(&screen->fences[i]) * 1.12f * D_800E08B0.width;
    }
    for (i = 0; i < 20; i++)
    {
        func_800C3C8C(func_80071748(root, D_800C5AC8[i]), &screen->pizzas[i], screen->pizzaFrames, 1, &screen->pizzaBox, 1);
    }
    func_800C3C8C(func_80071748(root, 96), &screen->kid, screen->kidFrames, 1, NULL, -1);
    func_800C3C8C(func_80071748(root, 95), &screen->car, screen->carFrames, 1, NULL, -1);
    screen->timeText = func_80071748(root, 100);
    screen->goodLabel = func_80071748(root, 108);
    func_80071584(screen->goodLabel, 0);
    screen->goodText = func_80071748(root, 109);
    func_80071584(screen->goodText, 0);
    screen->badLabel = func_80071748(root, 107);
    func_80071584(screen->badLabel, 0);
    screen->badText = func_80071748(root, 110);
    func_80071584(screen->badText, 0);
    screen->totalText = func_80071748(root, 113);
    func_80071584(screen->totalText, 0);
    screen->nameText = func_80071748(root, 111);
    func_80071584(screen->nameText, 0);
    func_800C3C8C(func_80071748(root, 105), &screen->goodPizza, NULL, 0, NULL, -1);
    func_800C3C8C(func_80071748(root, 106), &screen->badPizza, NULL, 0, NULL, -1);
    func_800C3C8C(func_80071748(root, 112), &screen->face, screen->faceFrames, 0, NULL, -1);
    switch (screen->character)
    {
    case 1:
        screen->face.node->width = func_80074170(182);
        screen->face.node->height = func_80074194(182);
        break;
    case 2:
        screen->face.node->width = func_80074170(188);
        screen->face.node->height = func_80074194(188);
        break;
    case 3:
        screen->face.node->width = func_80074170(183);
        screen->face.node->height = func_80074194(183);
        break;
    case 4:
        screen->face.node->width = func_80074170(186);
        screen->face.node->height = func_80074194(186);
        break;
    }
    screen->board = func_80071748(root, 102);
    func_80071584(screen->board, 0);
    func_80071584(func_80071748(root, 104), 0);
    screen->messageText = func_80071748(root, 103);
    func_800C1A00(screen);
    for (i = 0; i < 4; i++)
    {
        func_800134BC(&screen->customers[i], 0);
    }
    screen->updates = 0;
    screen->updates = 0; /* twice: the order of the stack depends on it */
    return 0;
}

void func_800C559C(u8 player, u32 button)
{
    PizzaScreen *screen = D_800C5C30;

    if (player == screen->player)
    {
        switch (button)
        {
        case 9:
            screen->throwing = 1;
            screen->countPeriod = 25.0f;
            break;
        case 8:
            screen->throwing = 0;
            screen->countPeriod = 125.0f;
            break;
        case 4:
            screen->braking = 1;
            break;
        case 6:
            screen->speeding = 1;
            break;
        case 5:
            screen->braking = 0;
            break;
        case 7:
            screen->speeding = 0;
            break;
        }
    }
}

/* Update the screen */
s32 func_800C5630(Event *event, s32 type, s32 time)
{
    PizzaScreen *screen = D_800C5C30;
    f32 ticks = time;

    if (!screen->ready)
    {
        func_800C40F8(screen);
        func_800C3330(screen, ticks);
        screen->updates++;
        if (screen->updates == 4)
        {
            screen->ready = 1;
            screen->engine = func_8001B838(screen->engineSound, 1);
            func_8001B8C0(screen->engine, 0.6f);
        }
        return 0;
    }
    screen->streetStep = ticks * STREET_SPEED;
    screen->trafficStep = ticks * (STREET_SPEED * 2.0f);
    func_800C3FE0(screen, ticks);
    func_800C21F0(screen, ticks);
    func_800C1DC0(screen, ticks);
    func_800C3F5C(screen);
    func_800C4270(screen, ticks);
    func_800C29A0(screen, ticks);
    if (!screen->finished)
    {
        func_800C1CAC(screen, ticks);
        if (!screen->starting)
        {
            func_800C3E04(screen, ticks);
            func_800C41D8(screen);
        }
        func_800C2498(screen);
        func_800C3EB4(screen);
        func_800C3A10(screen, ticks);
    }
    else
    {
        func_800C2F4C(screen, ticks);
    }
    func_800C40F8(screen);
    func_800C3330(screen, ticks);
    return 0;
}

/* Destroy the screen */
s32 func_800C57C4(void)
{
    func_800C167C(D_800C5C30);
    func_80059B40(D_800C5C30);
    D_800C5C30 = NULL;
    func_8001BB20();
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C5808(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C5B1C[i].func != NULL; i++)
    {
        if (D_800C5B1C[i].type == type &&
            (D_800C5B1C[i].id == event->id || D_800C5B1C[i].id == ANY_ID))
        {
            return D_800C5B1C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C58A4(s32 which)
{
    if (which == 1)
    {
        return func_800C5808;
    }
    return NULL;
}
