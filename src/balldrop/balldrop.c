#include "balldrop/balldrop.h"

/* Nodes of the lights */
u16 D_800C6978[5] = { 2, 3, 4, 5, 6 };

EventHandler D_800C6984[] =
{
    { 0xE07, 0, (EventFunc)func_800C5EF0 },
    { 0xE03, 0, (EventFunc)func_800C6504 },
    { 0xE08, 0, (EventFunc)func_800C6544 },
    { 0x7, 0, (EventFunc)func_80042A30 },
    { 0x8, 0, (EventFunc)func_80042A30 },
    { 0x5, 0, (EventFunc)func_80042CD8 },
    { 0x6, 0, (EventFunc)func_80042CD8 },
    { 0xC, 0, (EventFunc)func_800437F8 },
    { 0xE, 0, (EventFunc)func_800431F0 },
    { 0x9, 0, (EventFunc)func_800430C4 },
    { 0xB, 0, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

s16 D_800C6C58; /* updates to skip at the start */

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

s32 func_800C5EF0(Node *root)
{
    BallDropScreen *screen;
    u16 i;
    Node *node;

    D_800C6C10 = Alloc(sizeof(BallDropScreen));
    func_8005B888(D_800C6C10, 0, sizeof(BallDropScreen));
    screen = D_800C6C10;
    func_80042044();
    func_80043DE4(func_800C621C);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C1190(screen);
    i = func_80045E4C() > 4 ? 4 : func_80045E4C();
    node = func_80071748(root, 23);
    if (i >= 4)
    {
        func_800C2008(screen, node, 3);
    }
    else
    {
        func_80071584(node, 0);
    }
    node = func_80071748(root, 21);
    if (i >= 3)
    {
        func_800C2008(screen, node, 2);
    }
    else
    {
        func_80071584(node, 0);
    }
    node = func_80071748(root, 22);
    if (i >= 2)
    {
        func_800C2008(screen, node, 1);
    }
    else
    {
        func_80071584(node, 0);
    }
    func_800C2008(screen, func_80071748(root, 20), 0);
    node = func_80071748(root, 24);
    node->layer = 10000;
    func_800C0B8C(screen, node);
    func_800C0D48(screen, root);
    node = func_80071748(root, 19);
    func_800118B4(&screen->floor, NULL, &screen->floorBox, 1);
    func_80013044(&screen->floor, node);
    for (i = 0; i < 5; i++)
    {
        node = func_80071748(root, D_800C6978[i]);
        func_800118B4(&screen->lights[i], screen->lightFrames, NULL, 0);
        func_80013044(&screen->lights[i], node);
        func_8001317C(&screen->lights[i]);
        func_80012FA4(&screen->lights[i], 1, 1);
        func_800134BC(&screen->lights[i], 1);
        func_800134A8(&screen->lights[i], 1);
        func_80012FD4(&screen->lights[i], 0, 0.0f);
    }
    func_800C0664(screen);
    func_800C1B90(screen, root);
    func_800C18CC(screen);
    screen->noiseVolume = 0.65f;
    screen->noise = func_8001B838(screen->noiseSound, 1);
    func_8001B8C0(screen->noise, screen->noiseVolume);
    D_800C6C58 = 2;
    return 0;
}

void func_800C621C(u8 player, u32 button)
{
    BallDropScreen *screen = D_800C6C10;
    s16 places[4]; /* of each player among those in the game */
    char pad[STACK_PAD(places)];
    s16 i;
    s16 count = 0;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            places[i] = count;
            count++;
        }
        else
        {
            places[i] = 255;
        }
    }
    if (places[player] < screen->playerCount)
    {
        switch (button)
        {
        case 4:
            screen->players[places[player]].left = -1.0f;
            screen->players[places[player]].right = 0.0f;
            break;
        case 6:
            screen->players[places[player]].right = 1.0f;
            screen->players[places[player]].left = 0.0f;
            break;
        case 0:
            screen->players[places[player]].up = -1.0f;
            screen->players[places[player]].down = 0.0f;
            break;
        case 2:
            screen->players[places[player]].down = 1.0f;
            screen->players[places[player]].up = 0.0f;
            break;
        case 9:
            screen->players[places[player]].throwing = 1;
            break;
        case 5:
            screen->players[places[player]].left = 0.0f;
            break;
        case 7:
            screen->players[places[player]].right = 0.0f;
            break;
        case 1:
            screen->players[places[player]].up = 0.0f;
            break;
        case 3:
            screen->players[places[player]].down = 0.0f;
            break;
        case 8:
            break;
        }
    }
}

s32 func_800C6504(void)
{
    func_800C04B4(D_800C6C10);
    func_80059B40(D_800C6C10);
    D_800C6C10 = NULL;
    return 0;
}

s32 func_800C6544(Event *event, s32 type, s32 time)
{
    f32 ticks = time;
    BallDropScreen *screen = D_800C6C10;

    func_8001019C(screen->kennyFrames, 10);
    func_8001019C(screen->kyleFrames, 10);
    func_8001019C(screen->stanFrames, 10);
    func_8001019C(screen->ericFrames, 10);
    func_8001019C(screen->ballFrames, 4);
    func_8001019C(screen->framesA, 32);
    func_8001019C(screen->framesD, 4);
    func_8001019C(screen->framesB, 8);
    func_8001019C(screen->framesC, 1);
    func_8001019C(screen->framesE, 1);
    func_8001019C(screen->lightFrames, 1);
    if (D_800C6C58 > 0)
    {
        D_800C6C58--;
        return 0;
    }
    func_800C0FA0(screen, ticks);
    func_800420E4(ticks);
    func_800C5A28(screen, ticks);
    func_800C52FC(screen);
    func_800C23A4(screen, ticks);
    func_800C2E2C(screen, ticks);
    func_800C3B9C(screen, ticks);
    func_800C4BCC(screen);
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C6680(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C6984[i].func != NULL; i++)
    {
        if (D_800C6984[i].type == type &&
            (D_800C6984[i].id == event->id || D_800C6984[i].id == ANY_ID))
        {
            return D_800C6984[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C671C(s32 which)
{
    switch (which)
    {
    case 0:
        return func_800C6680;
    }
    return NULL;
}
