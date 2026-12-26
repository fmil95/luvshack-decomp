#include "charsel/charsel.h"

EventHandler D_800C443C[] = {
    { 0xE07, 3, (EventFunc)func_800C3EA4 },
    { 0xE03, 3, (EventFunc)func_800C3FC8 },
    { 0xE08, 3, (EventFunc)func_800C3FE8 },
    { 0x7, 3, (EventFunc)func_80042A30 },
    { 0x8, 3, (EventFunc)func_80042A30 },
    { 0x5, 3, (EventFunc)func_80042CD8 },
    { 0x6, 3, (EventFunc)func_80042CD8 },
    { 0xC, 3, (EventFunc)func_800437F8 },
    { 0xE, 3, (EventFunc)func_800431F0 },
    { 0x9, 3, (EventFunc)func_800430C4 },
    { 0xB, 3, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

void func_800C3840(u8 player, u32 button)
{
    s16 choice;
    s16 i;
    s32 available;

    if (D_800C4AE8 == 1 && func_80045EBC(player))
    {
        switch (button)
        {
        case 4:
            if (D_800C78D8[player] == 0)
            {
                D_800C78C0[player]--;
                if (D_800C78C0[player] < 0)
                {
                    D_800C78C0[player] = 0;
                }
                else
                {
                    func_8001B838(D_800C4BB4, 0);
                    if (!func_800C3580(1 + D_800C78C8[player] * 2 + D_800C78C0[player]) &&
                        !func_800C32E0(D_800C78C8[player] * 2 + D_800C78C0[player]))
                    {
                        func_8001B838(D_800C7150[D_800C78C8[player] * 2 + D_800C78C0[player]][func_8005B230() % 4], 0);
                        func_800C3490(D_800C78C8[player] * 2 + D_800C78C0[player]);
                    }
                }
            }
            break;
        case 6:
            if (D_800C78D8[player] == 0)
            {
                D_800C78C0[player]++;
                if (D_800C78C0[player] > 1)
                {
                    D_800C78C0[player] = 1;
                }
                else
                {
                    func_8001B838(D_800C4BB4, 0);
                    if (!func_800C3580(1 + D_800C78C8[player] * 2 + D_800C78C0[player]) &&
                        !func_800C32E0(D_800C78C8[player] * 2 + D_800C78C0[player]))
                    {
                        func_8001B838(D_800C7150[D_800C78C8[player] * 2 + D_800C78C0[player]][func_8005B230() % 4], 0);
                        func_800C3490(D_800C78C8[player] * 2 + D_800C78C0[player]);
                    }
                }
            }
            break;
        case 0:
            if (D_800C78D8[player] == 0)
            {
                D_800C78C8[player]--;
                if (D_800C78C8[player] < 0)
                {
                    D_800C78C8[player] = 0;
                }
                else
                {
                    func_8001B838(D_800C4BB4, 0);
                    if (!func_800C3580(1 + D_800C78C8[player] * 2 + D_800C78C0[player]) &&
                        !func_800C32E0(D_800C78C8[player] * 2 + D_800C78C0[player]))
                    {
                        func_8001B838(D_800C7150[D_800C78C8[player] * 2 + D_800C78C0[player]][func_8005B230() % 4], 0);
                        func_800C3490(D_800C78C8[player] * 2 + D_800C78C0[player]);
                    }
                }
            }
            break;
        case 2:
            if (D_800C78D8[player] == 0)
            {
                D_800C78C8[player]++;
                if (D_800C78C8[player] > 1)
                {
                    D_800C78C8[player] = 1;
                }
                else
                {
                    func_8001B838(D_800C4BB4, 0);
                    if (!func_800C3580(1 + D_800C78C8[player] * 2 + D_800C78C0[player]) &&
                        !func_800C32E0(D_800C78C8[player] * 2 + D_800C78C0[player]))
                    {
                        func_8001B838(D_800C7150[D_800C78C8[player] * 2 + D_800C78C0[player]][func_8005B230() % 4], 0);
                        func_800C3490(D_800C78C8[player] * 2 + D_800C78C0[player]);
                    }
                }
            }
            break;
        case 9:
            if (D_800C78D8[player] == 0)
            {
                available = 1;
                choice = D_800C78C8[player] * 2 + D_800C78C0[player] + 1;
                for (i = 0; i < 4; i++)
                {
                    if (D_800C78D8[i] == choice)
                    {
                        available = 0;
                        break;
                    }
                }
                if (available)
                {
                    D_800C78D8[player] = choice;
                    func_800C2CFC(player, choice - 1);
                    if (!func_800C32E0(D_800C78D8[player] - 1))
                    {
                        func_8001B838(D_800C7170[(s16)(D_800C78D8[player] - 1)][func_8005B230() % 8], 0);
                        func_800C34E0(D_800C78C8[player] * 2 + D_800C78C0[player]);
                    }
                }
            }
            break;
        case 11:
            if (D_800C78D8[player] != 0)
            {
                func_800C2FAC(player, D_800C78D8[player] - 1);
                if (!func_800C32E0(D_800C78D8[player] - 1))
                {
                    func_8001B838(D_800C6318[(s16)(D_800C78D8[player] - 1)][func_8005B230() % 10], 0);
                    func_800C3490(D_800C78C8[player] * 2 + D_800C78C0[player]);
                }
                D_800C78D8[player] = 0;
            }
            break;
        }
    }
}

s32 func_800C3EA4(Node *root)
{
    s16 i;
    s16 character;

    func_80042044();
    func_80043DE4(func_800C3840);
    func_800C04B4(root);
    for (i = 0; i < 4; i++)
    {
        character = func_80045E08(i);
        switch (character)
        {
        case 1:
            D_800C78C0[i] = 0;
            D_800C78C8[i] = 0;
            break;
        case 2:
            D_800C78C0[i] = 1;
            D_800C78C8[i] = 0;
            break;
        case 3:
            D_800C78C0[i] = 0;
            D_800C78C8[i] = 1;
            break;
        case 4:
            D_800C78C0[i] = 1;
            D_800C78C8[i] = 1;
            break;
        }
        D_800C78D8[i] = 0;
    }
    return 0;
}

s32 func_800C3FC8(void)
{
    func_800C340C();
    return 0;
}

s32 func_800C3FE8(Node *root, s32 arg1, s32 ticks)
{
    func_800420E4(ticks);
    func_800C1F60(root, ticks);
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C4034(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C443C[i].func != NULL; i++)
    {
        if (D_800C443C[i].type == type &&
            (D_800C443C[i].id == event->id || D_800C443C[i].id == ANY_ID))
        {
            return D_800C443C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C40D0(s32 which)
{
    if (which == 3)
    {
        return func_800C4034;
    }
    return NULL;
}
