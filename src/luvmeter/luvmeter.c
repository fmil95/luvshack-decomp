#include "luvmeter/luvmeter.h"

EventHandler D_800C2A1C[] =
{
    { 0xE07, 1, (EventFunc)func_800C0908 },
    { 0xE08, 1, (EventFunc)func_800C04B4 },
    { 0xE03, 1, (EventFunc)func_800C09C8 },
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

s16 D_800C2EDC; /* updates to skip */
LuvMeterScreen *D_800C2EE0;

static inline void *Alloc(s32 size)
{
    return func_80059CE0(size, "", 0);
}

s32 func_800C04B4(Node *root, s32 arg1, s32 ticks)
{
    LuvMeterScreen *screen = D_800C2EE0;
    s32 complete;
    s32 correct;
    s16 i;

    if (D_800C2EDC != 0)
    {
        D_800C2EDC--;
        if (D_800C2EDC > 0)
        {
            return 0;
        }
        D_800C2EDC = 0;
    }
    screen->elapsed = ticks;
    func_800C2048(screen);
    func_800420E4(screen->elapsed);

    /* Check the cheat code */
    screen->codeTime += screen->elapsed;
    if (screen->codeIndex == 0)
    {
        screen->codeTime = 0.0f;
    }
    if (screen->codeTime >= 3000.0f)
    {
        screen->codeTime = 0.0f;
        screen->codeIndex = 0;
    }
    else
    {
        s32 right = screen->pressed[3];
        s32 left = screen->pressed[2];
        s32 up = screen->pressed[0];
        s32 down = screen->pressed[1];

        complete = 0;
        correct = 0;
        screen->codeTime = 0.0f;
        if (right != 0 && left == 0 && up == 0 && down == 0)
        {
            if (D_800C2E78[screen->codeIndex] == 3)
            {
                correct = 1;
            }
            else
            {
                screen->codeIndex = 0;
            }
        }
        if (right == 0 && left != 0 && up == 0 && down == 0)
        {
            if (D_800C2E78[screen->codeIndex] == 2)
            {
                correct = 1;
            }
            else
            {
                screen->codeIndex = 0;
            }
        }
        if (right == 0 && left == 0 && up != 0 && down == 0)
        {
            if (D_800C2E78[screen->codeIndex] == 0)
            {
                correct = 1;
            }
            else
            {
                screen->codeIndex = 0;
            }
        }
        if (right == 0 && left == 0 && up == 0 && down != 0)
        {
            if (D_800C2E78[screen->codeIndex] == 1)
            {
                correct = 1;
            }
            else
            {
                screen->codeIndex = 0;
            }
        }
        for (i = 0; i < 4; i++)
        {
            screen->pressed[i] = 0;
        }
        if (correct)
        {
            complete = func_800C2948(screen);
        }
        if (complete)
        {
            func_800460F0(1);
            switch ((s16)(func_8005B230() % 3))
            {
            case 0:
            default:
                func_80045A74(1);
                break;
            case 1:
                func_80045A74(2);
                break;
            case 2:
                func_80045A74(3);
                break;
            }
            screen->done = 1;
        }
    }

    if (screen->done == 1)
    {
        if (func_800460FC() != 0)
        {
            func_80046080(12);
        }
        else
        {
            func_80046080(20);
        }
        func_80045B8C(-1);
        func_8001B9B4();
        func_8001B814();
        func_80042008();
        func_80076FB4();
    }
    return 0;
}

void func_800C07D8(u8 player, u32 button)
{
    LuvMeterScreen *screen = D_800C2EE0;

    if (func_80045EBC(player) != 0)
    {
        switch (button)
        {
        case 0:
            screen->up = 1;
            if (screen->released[2] != 0)
            {
                screen->pressed[2] = 1;
                screen->released[2] = 0;
            }
            break;
        case 1:
            screen->released[2] = 1;
            break;
        case 2:
            screen->down = 1;
            if (screen->released[3] != 0)
            {
                screen->pressed[3] = 1;
                screen->released[3] = 0;
            }
            break;
        case 3:
            screen->released[3] = 1;
            break;
        case 4:
            if (screen->released[0] != 0)
            {
                screen->pressed[0] = 1;
                screen->released[0] = 0;
            }
            break;
        case 5:
            screen->released[0] = 1;
            break;
        case 6:
            if (screen->released[1] != 0)
            {
                screen->pressed[1] = 1;
                screen->released[1] = 0;
            }
            break;
        case 7:
            screen->released[1] = 1;
            break;
        case 9:
            screen->pressed9 = 1;
            break;
        case 8:
            screen->pressed8 = 1;
            break;
        case 11:
            screen->pressed11 = 1;
            break;
        case 10:
            screen->pressed10 = 1;
            break;
        }
    }
}

s32 func_800C0908(Node *root)
{
    LuvMeterScreen *screen;

    D_800C2EE0 = Alloc(sizeof(LuvMeterScreen));
    func_8005B888(D_800C2EE0, 0, sizeof(LuvMeterScreen));
    screen = D_800C2EE0;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C07D8);
    func_800C0AC0(screen, root);
    D_800C2EDC = 5;
    return 0;
}

s32 func_800C09C8(void)
{
    func_800C297C(D_800C2EE0);
    func_80059B40(D_800C2EE0);
    D_800C2EE0 = NULL;
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C0A08(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C2A1C[i].func != NULL; i++)
    {
        if (D_800C2A1C[i].type == type &&
            (D_800C2A1C[i].id == event->id || D_800C2A1C[i].id == ANY_ID))
        {
            return D_800C2A1C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C0AA4(s32 which)
{
    if (which == 1)
    {
        return func_800C0A08;
    }
    return NULL;
}
