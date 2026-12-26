#include "eatthis/eatthis.h"

/* Nodes of each kid */
u16 D_800C69BC[4] = { 3, 4, 5, 6 }; /* number of pies */
u16 D_800C69C4[4] = { 40, 41, 42, 43 }; /* text that asks for a push */
u16 D_800C69CC[4] = { 9, 10, 11, 12 }; /* plate */

EventHandler D_800C69D4[] =
{
    { 0xE07, 1, (EventFunc)func_800C5548 },
    { 0xE08, 1, (EventFunc)func_800C58EC },
    { 0xE03, 1, (EventFunc)func_800C6348 },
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

EatThisScreen *D_800C6C68;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

s32 func_800C5548(Node *root)
{
    EatThisScreen *screen;
    Node *node;
    Node *layerNode;
    u8 i;
    u8 slot;

    D_800C6C68 = Alloc(sizeof(EatThisScreen));
    func_8005B888(D_800C6C68, 0, sizeof(EatThisScreen));
    screen = D_800C6C68;
    func_80042044();
    screen->ready = 0;
    func_80043DE4(func_800C5E54);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C04B4(screen);
    func_800C0C7C(screen);
    for (i = 0; i < 4; i++)
    {
        Node *piesText;
        Node *pushText;

        piesText = func_80071748(root, D_800C69BC[i]);
        if (piesText != NULL)
        {
            func_800C4CC4(screen, piesText, i);
        }
        pushText = func_80071748(root, D_800C69C4[i]);
        if (pushText != NULL)
        {
            func_80071584(pushText, 0);
        }
    }
    node = func_80071748(root, 7);
    if (node != NULL)
    {
        func_800C4C24(screen, node);
        func_80071584(node, 1);
    }
    layerNode = func_80071748(root, 8);
    layerNode->layer = 10000;
    func_800C297C(screen, layerNode, screen->pieFrames, 100);
    for (i = 0; i < 4; i++)
    {
        layerNode = func_80071748(root, D_800C69CC[i]);
        func_800C2F78(screen, layerNode, i);
    }
    for (i = 0; i < 4; i++)
    {
        func_800C190C(screen, 0, i);
        if (screen->kids[i].character == 3)
        {
            func_800134BC(&screen->kids[i].mouth, 0);
        }
    }
    func_800C4E98(screen, func_80071748(root, 13), 1);
    func_800C4E98(screen, func_80071748(root, 15), 0);
    func_800118B4(&screen->cookLeft, screen->cookLeftFrames, NULL, -1);
    func_800118B4(&screen->cookRight, screen->cookRightFrames, NULL, -1);
    func_80013044(&screen->cookLeft, func_80071748(root, 14));
    func_800130D0(&screen->cookLeft);
    func_80013528(&screen->cookLeft, 2, 0);
    func_80013044(&screen->cookRight, func_80071748(root, 16));
    func_800130D0(&screen->cookRight);
    func_80013528(&screen->cookRight, 2, 0);
    func_800C2700(screen);
    func_800C5070(screen);
    func_800C5108(screen);
    slot = 0;
    for (i = 0; i < 4; i++)
    {
        if (screen->kids[i].active)
        {
            screen->kids[i].pie = slot;
            func_800C2B88(screen, i);
            slot++;
        }
    }
    screen->updates = 0;
    return 0;
}

s32 func_800C58EC(Event *event, s32 type, s32 time)
{
    f32 ticks = time;
    EatThisScreen *screen = D_800C6C68;
    u16 i;
    u16 j;

    if (screen->ready)
    {
        func_8005B230();
        if (screen->started)
        {
            func_800C4C2C(screen, 0);
        }
        else
        {
            func_800C4C2C(screen, 1);
            func_800C5154(screen, ticks);
        }
        func_800C4B08(screen, ticks);
        func_800C4148(screen);
        func_800C1CE4(screen, ticks);
        func_800420E4(ticks);
        func_800C509C(screen);
        func_800C50F4(screen, ticks);
        for (i = 0; i < 4; i++)
        {
            if (screen->kids[i].active)
            {
                if (screen->kids[i].character == 3)
                {
                    func_8001019C(screen->headFrames[i], 10);
                }
                else
                {
                    func_8001019C(screen->headFrames[i], 5);
                }
                func_8001019C(screen->handFrames[i], 4);
                func_8001019C(screen->mouthFrames[i], 6);
                func_8001019C(screen->eyeFrames[i], 3);
            }
        }
        func_8001019C(screen->plateFrames, 2);
        func_8001019C(screen->cookLeftFrames, 2);
        func_8001019C(screen->cookRightFrames, 2);
        func_8001019C(screen->pieFrames, 7);
        func_8001019C(screen->guestLeftFrames, 2);
        func_8001019C(screen->guestRightFrames, 2);
        func_800C2E60(screen, ticks);
        func_800C2554(screen, ticks);
        func_800C3218(screen);
        func_800C3350(screen, ticks);
        for (j = 0; j < 100; j++)
        {
            func_80012FD4(&screen->pies[j].actor, 0, ticks);
        }
        if (screen->time > 34000.0f)
        {
            screen->started = 0;
            if (screen->playing)
            {
                func_800760B4(2);
                func_80076FB4();
                func_800C4238(screen);
                func_8001B838(screen->endSound, 0);
                screen->playing = 0;
            }
            else
            {
                func_800C44D0(screen, ticks);
            }
            for (i = 0; i < 4; i++)
            {
                func_800C2638(screen, i, 0, 0.0f);
            }
        }
        func_800C4D2C(screen);
        func_800C4F78(screen, ticks);
        func_80012FD4(&screen->cookLeft, 1, ticks);
        func_80012FD4(&screen->cookRight, 1, ticks);
    }
    else
    {
        for (i = 0; i < 4; i++)
        {
            if (screen->kids[i].active)
            {
                if (screen->kids[i].character == 3)
                {
                    func_8001019C(screen->headFrames[i], 10);
                }
                else
                {
                    func_8001019C(screen->headFrames[i], 5);
                }
                func_8001019C(screen->handFrames[i], 4);
                func_8001019C(screen->mouthFrames[i], 6);
                func_8001019C(screen->eyeFrames[i], 3);
            }
        }
        func_8001019C(screen->plateFrames, 2);
        func_8001019C(screen->cookLeftFrames, 2);
        func_8001019C(screen->cookRightFrames, 2);
        func_8001019C(screen->pieFrames, 7);
        func_8001019C(screen->guestLeftFrames, 2);
        func_8001019C(screen->guestRightFrames, 2);
        for (j = 0; j < 100; j++)
        {
            func_80012FD4(&screen->pies[j].actor, 0, ticks);
        }
        func_80012FD4(&screen->cookLeft, 1, ticks);
        func_80012FD4(&screen->cookRight, 1, ticks);
        if (screen->updates == 5)
        {
            screen->ready = 1;
        }
        else
        {
            screen->updates++;
        }
    }
    return 0;
}

/* Left and right have to be pushed in turns */
void func_800C5E54(u8 player, u32 button)
{
    EatThisScreen *screen = D_800C6C68;

    if (func_80045EBC(player) && screen->kids[func_80045E08(player) - 1].active && screen->started)
    {
        switch (screen->kids[func_80045E08(player) - 1].lastButton)
        {
        case 0:
            switch (button)
            {
            case 8:
            case 9:
                screen->kids[func_80045E08(player) - 1].hand = 1;
                screen->kids[func_80045E08(player) - 1].lastButton = 2;
                screen->kids[func_80045E08(player) - 1].biting = 1;
                screen->kids[func_80045E08(player) - 1].leftReleased = 0;
                break;
            case 10:
            case 11:
                screen->kids[func_80045E08(player) - 1].hand = 2;
                screen->kids[func_80045E08(player) - 1].lastButton = 1;
                screen->kids[func_80045E08(player) - 1].biting = 1;
                screen->kids[func_80045E08(player) - 1].rightReleased = 0;
                break;
            }
        case 1:
            if (button == 9 && screen->kids[func_80045E08(player) - 1].rightReleased)
            {
                screen->kids[func_80045E08(player) - 1].hand = 1;
                screen->kids[func_80045E08(player) - 1].lastButton = 2;
                screen->kids[func_80045E08(player) - 1].biting = 1;
                screen->kids[func_80045E08(player) - 1].leftReleased = 0;
            }
            break;
        case 2:
            if (button == 11 && screen->kids[func_80045E08(player) - 1].leftReleased)
            {
                screen->kids[func_80045E08(player) - 1].hand = 2;
                screen->kids[func_80045E08(player) - 1].lastButton = 1;
                screen->kids[func_80045E08(player) - 1].biting = 1;
                screen->kids[func_80045E08(player) - 1].rightReleased = 0;
            }
            break;
        }
        if (button == 8)
        {
            screen->kids[func_80045E08(player) - 1].leftReleased = 1;
        }
        if (button == 10)
        {
            screen->kids[func_80045E08(player) - 1].rightReleased = 1;
        }
        if (button == 0 || button == 2 || button == 4 || button == 6)
        {
            screen->kids[func_80045E08(player) - 1].wantsPie = 1;
        }
    }
}

s32 func_800C6348(void)
{
    s16 i;
    s16 kid;
    EatThisScreen *screen = D_800C6C68;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            kid = func_80045E08(i);
            kid--;
            func_80045C5C(i, screen->points[kid]);
        }
    }
    func_800C1528(D_800C6C68);
    func_80059B40(D_800C6C68);
    D_800C6C68 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C6410(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C69D4[i].func != NULL; i++)
    {
        if (D_800C69D4[i].type == type &&
            (D_800C69D4[i].id == event->id || D_800C69D4[i].id == ANY_ID))
        {
            return D_800C69D4[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C64AC(s32 which)
{
    switch (which)
    {
    case 1:
        return func_800C6410;
    }
    return NULL;
}
