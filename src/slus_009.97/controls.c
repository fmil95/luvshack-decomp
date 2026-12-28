#include "slus_009.97/controls.h"

PressFunc D_801050A0;
s32 D_801050A8[PLAYERS];
s32 D_801050B8[6]; /* unused; the layout leaves room for it */
Controls D_801050D0[PLAYERS];
s32 D_80105160[PORTS];

s32 D_800BBE78 = 0;

static inline s32 IsConnected(u8 port)
{
    return D_80105160[port];
}

static inline u8 GetControls(u8 player)
{
    return D_801050A8[player];
}

static inline void ResetControls(void)
{
    D_801050A8[0] = 0;
    D_801050A8[1] = 1;
    D_801050A8[2] = 2;
    D_801050A8[3] = 3;
}

/* Second player with the controls of a port */
static inline u8 FindSecond(s32 port)
{
    u8 found = 0;
    u8 i;

    for (i = 0; i < PLAYERS; i++)
    {
        if (port == D_801050D0[D_801050A8[i]].port)
        {
            if (found)
            {
                return i;
            }
            found = 1;
        }
    }
    return NOBODY;
}

/* Takes note of a button that changed, and leaves the function if the screens must not know */
#define CHANGE(player, on, off)                            \
    mask ^= (off);                                         \
    D_801050D0[player].state |= (on);                      \
    D_801050D0[player].state &= mask;                      \
    if (D_800BBE78)                                        \
    {                                                      \
        return 0;                                          \
    }

void func_800425E0(void)
{
    u8 i;

    for (i = 0; i < PLAYERS; i++)
    {
        D_801050D0[i].port = 0x30000 + i;
        D_801050D0[i].a = 12;
        D_801050D0[i].b = 13;
        D_801050D0[i].c = 1;
    }
    ResetControls();
}

/* Player of a port, once it is known how many controllers there are */
u8 func_80042670(u32 port)
{
    s16 i;

    port &= 0xF;
    if (port == 0)
    {
        for (i = 6; i < 10; i++)
        {
            if (IsConnected(i))
            {
                return NOBODY;
            }
        }
        return 0;
    }
    if (port == 1)
    {
        for (i = 2; i < 6; i++)
        {
            if (IsConnected(i))
            {
                return NOBODY;
            }
        }
        return port;
    }
    if (port < 6)
    {
        goto low;
    }
    for (i = 2; i < 6; i++)
    {
        if (IsConnected(i))
        {
            return NOBODY;
        }
    }
    port -= 6;
last:
    if (port < PLAYERS)
    {
        return port;
    }
    return NOBODY;
low:
    if (port >= 2)
    {
        port -= 2;
        goto last;
    }
    return NOBODY;
}

/* Tells the screens the state of every button */
void func_80042784(void)
{
    u8 i;

    for (i = 0; i < PLAYERS; i++)
    {
        if (D_801050D0[i].state & HELD_UP)
        {
            D_801050A0(i, PRESS_UP, 1);
        }
        if (D_801050D0[i].state & HELD_DOWN)
        {
            D_801050A0(i, PRESS_DOWN, 1);
        }
        if (D_801050D0[i].state & HELD_LEFT)
        {
            D_801050A0(i, PRESS_LEFT, 1);
        }
        if (D_801050D0[i].state & HELD_RIGHT)
        {
            D_801050A0(i, PRESS_RIGHT, 1);
        }
        if (D_801050D0[i].state & FREE_UP)
        {
            D_801050A0(i, RELEASE_UP, 1);
        }
        if (D_801050D0[i].state & FREE_DOWN)
        {
            D_801050A0(i, RELEASE_DOWN, 1);
        }
        if (D_801050D0[i].state & FREE_LEFT)
        {
            D_801050A0(i, RELEASE_LEFT, 1);
        }
        if (D_801050D0[i].state & FREE_RIGHT)
        {
            D_801050A0(i, RELEASE_RIGHT, 1);
        }
        if (D_801050D0[i].state & HELD_A)
        {
            D_801050A0(i, PRESS_A, 1);
        }
        if (D_801050D0[i].state & HELD_B)
        {
            D_801050A0(i, PRESS_B, 1);
        }
        if (D_801050D0[i].state & HELD_C)
        {
            D_801050A0(i, PRESS_C, 1);
        }
        if (D_801050D0[i].state & FREE_A)
        {
            D_801050A0(i, RELEASE_A, 1);
        }
        if (D_801050D0[i].state & FREE_B)
        {
            D_801050A0(i, RELEASE_B, 1);
        }
        if (D_801050D0[i].state & FREE_C)
        {
            D_801050A0(i, RELEASE_C, 1);
        }
    }
    D_800BBE78 = 0;
}

s32 func_80042A30(Event *event, s32 type, s32 port, s32 moved, s32 value)
{
    u16 mask = 0xFFFF;
    u8 player;

    if (port == 0x10000)
    {
        return 0;
    }
    player = func_80042670(port);
    if (player >= PLAYERS)
    {
        return 0;
    }
    if (moved)
    {
        if (value < -func_800774DC())
        {
            CHANGE(player, HELD_LEFT | FREE_RIGHT, HELD_RIGHT | FREE_LEFT);
            D_801050A0(player, PRESS_LEFT, func_800568F0(value));
            D_801050A0(player, RELEASE_RIGHT, 0);
        }
        else if (value > func_800774DC())
        {
            CHANGE(player, HELD_RIGHT | FREE_LEFT, HELD_LEFT | FREE_RIGHT);
            D_801050A0(player, PRESS_RIGHT, func_800568F0(value));
            D_801050A0(player, RELEASE_LEFT, 0);
        }
        else
        {
            CHANGE(player, FREE_LEFT | FREE_RIGHT, HELD_LEFT | HELD_RIGHT);
            D_801050A0(player, RELEASE_LEFT, 0);
            D_801050A0(player, RELEASE_RIGHT, 0);
        }
    }
    else if (func_800568F0(value) < func_800774DC())
    {
        if (type == 7)
        {
            CHANGE(player, FREE_LEFT, HELD_LEFT);
            D_801050A0(player, RELEASE_LEFT, 0);
        }
        if (type == 8)
        {
            CHANGE(player, FREE_RIGHT, HELD_RIGHT);
            D_801050A0(player, RELEASE_RIGHT, 0);
        }
    }
    return 0;
}

/* Up and down take each other for the opposite when they are let go */
s32 func_80042CD8(Event *event, s32 type, s32 port, s32 moved, s32 value)
{
    u16 mask = 0xFFFF;
    u8 player;

    if (port == 0x10000)
    {
        return 0;
    }
    player = func_80042670(port);
    if (player >= PLAYERS)
    {
        return 0;
    }
    if (moved)
    {
        if (value < func_800774DC())
        {
            CHANGE(player, HELD_DOWN | FREE_UP, HELD_UP | FREE_DOWN);
            D_801050A0(player, PRESS_DOWN, func_800568F0(value));
        }
        else if (value > func_800774DC())
        {
            CHANGE(player, HELD_UP | FREE_DOWN, HELD_DOWN | FREE_UP);
            D_801050A0(player, PRESS_UP, func_800568F0(value));
        }
        else
        {
            CHANGE(player, FREE_DOWN | FREE_UP, HELD_DOWN | HELD_UP);
            D_801050A0(player, RELEASE_UP, 0);
            D_801050A0(player, RELEASE_DOWN, 0);
        }
    }
    else if (func_800568F0(value) < func_800774DC())
    {
        if (type == 5)
        {
            CHANGE(player, FREE_DOWN, HELD_UP);
            D_801050A0(player, RELEASE_UP, 0);
        }
        if (type == 6)
        {
            CHANGE(player, FREE_UP, HELD_DOWN);
            D_801050A0(player, RELEASE_DOWN, 0);
        }
    }
    return 0;
}

s32 func_80042F60(Event *event, s32 type, s32 port, s32 button, s32 unused)
{
    u16 mask = 0xFFFF;
    u8 player = func_80042670(port);

    if (player >= PLAYERS)
    {
        return 0;
    }
    if (button == 1 && func_80046010(player))
    {
        func_800461DC(player, !func_800462F0());
    }
    if (button == D_801050D0[player].a)
    {
        CHANGE(player, FREE_A, HELD_A);
        D_801050A0(player, RELEASE_A, 0);
    }
    else if (button == D_801050D0[player].b)
    {
        CHANGE(player, FREE_B, HELD_B);
        D_801050A0(player, RELEASE_B, 0);
    }
    else if (button == D_801050D0[player].c)
    {
        CHANGE(player, FREE_C, HELD_C);
        D_801050A0(player, RELEASE_C, 0);
    }
    return 0;
}

s32 func_800430C4(Event *event, s32 type, s32 port, s32 button, s32 unused)
{
    u16 mask = 0xFFFF;
    u8 player = func_80042670(port);

    if (player >= PLAYERS)
    {
        return 0;
    }
    if (button == D_801050D0[player].a)
    {
        CHANGE(player, HELD_A, FREE_A);
        D_801050A0(player, PRESS_A, 0);
    }
    else if (button == D_801050D0[player].b)
    {
        CHANGE(player, HELD_B, FREE_B);
        D_801050A0(player, PRESS_B, 0);
    }
    else if (button == D_801050D0[player].c)
    {
        CHANGE(player, HELD_C, FREE_C);
        D_801050A0(player, PRESS_C, 0);
    }
    return 0;
}

s32 func_800431F0(Event *event, s32 type, s32 port, s32 key, s32 unused)
{
    u16 mask = 0xFFFF;
    u8 player = func_80042670(port);
    u8 controls = GetControls(player);
    u8 second = FindSecond(port);
    u8 secondControls = GetControls(second);

    if (key == 1)
    {
        func_800461DC(player, !func_800462F0());
    }
    if (player < PLAYERS)
    {
        if (key == D_801050D0[controls].left)
        {
            CHANGE(player, FREE_LEFT, HELD_LEFT);
            D_801050A0(player, RELEASE_LEFT, 1);
        }
        else if (key == D_801050D0[controls].right)
        {
            CHANGE(player, FREE_RIGHT, HELD_RIGHT);
            D_801050A0(player, RELEASE_RIGHT, 1);
        }
        else if (key == D_801050D0[controls].up)
        {
            CHANGE(player, FREE_UP, HELD_UP);
            D_801050A0(player, RELEASE_UP, 1);
        }
        else if (key == D_801050D0[controls].down)
        {
            CHANGE(player, FREE_DOWN, HELD_DOWN);
            D_801050A0(player, RELEASE_DOWN, 1);
        }
        else if (key == D_801050D0[controls].a)
        {
            CHANGE(player, FREE_A, HELD_A);
            D_801050A0(player, RELEASE_A, 0);
        }
        else if (key == D_801050D0[controls].b)
        {
            CHANGE(player, FREE_B, HELD_B);
            D_801050A0(player, RELEASE_B, 0);
        }
        else if (key == D_801050D0[controls].c)
        {
            CHANGE(player, FREE_C, HELD_C);
            D_801050A0(player, RELEASE_C, 0);
        }
    }
    if (second < PLAYERS)
    {
        if (key == D_801050D0[secondControls].left)
        {
            CHANGE(player, FREE_LEFT, HELD_LEFT);
            D_801050A0(second, RELEASE_LEFT, 1);
        }
        else if (key == D_801050D0[secondControls].right)
        {
            CHANGE(player, FREE_RIGHT, HELD_RIGHT);
            D_801050A0(second, RELEASE_RIGHT, 1);
        }
        else if (key == D_801050D0[secondControls].up)
        {
            CHANGE(player, FREE_UP, HELD_UP);
            D_801050A0(second, RELEASE_UP, 1);
        }
        else if (key == D_801050D0[secondControls].down)
        {
            CHANGE(player, FREE_DOWN, HELD_DOWN);
            D_801050A0(second, RELEASE_DOWN, 1);
        }
        else if (key == D_801050D0[secondControls].a)
        {
            CHANGE(player, FREE_A, HELD_A);
            D_801050A0(second, RELEASE_A, 0);
        }
        else if (key == D_801050D0[secondControls].b)
        {
            CHANGE(player, FREE_B, HELD_B);
            D_801050A0(second, RELEASE_B, 0);
        }
        else if (key == D_801050D0[secondControls].c)
        {
            CHANGE(player, FREE_C, HELD_C);
            D_801050A0(second, RELEASE_C, 0);
        }
    }
    return 0;
}

s32 func_800437F8(Event *event, s32 type, s32 port, s32 key, s32 unused)
{
    u16 mask = 0xFFFF;
    u8 player = func_80042670(port);
    u8 controls = GetControls(player);
    u8 second = FindSecond(port);
    u8 secondControls = GetControls(second);

    if ((player < PLAYERS) & (player != second))
    {
        if (key == D_801050D0[controls].left)
        {
            CHANGE(player, HELD_LEFT, FREE_LEFT);
            D_801050A0(player, PRESS_LEFT, 1);
        }
        else if (key == D_801050D0[controls].right)
        {
            CHANGE(player, HELD_RIGHT, FREE_RIGHT);
            D_801050A0(player, PRESS_RIGHT, 1);
        }
        else if (key == D_801050D0[controls].up)
        {
            CHANGE(player, HELD_UP, FREE_UP);
            D_801050A0(player, PRESS_UP, 1);
        }
        else if (key == D_801050D0[controls].down)
        {
            CHANGE(player, HELD_DOWN, FREE_DOWN);
            D_801050A0(player, PRESS_DOWN, 1);
        }
        else if (key == D_801050D0[controls].a)
        {
            CHANGE(player, HELD_A, FREE_A);
            D_801050A0(player, PRESS_A, 0);
        }
        else if (key == D_801050D0[controls].b)
        {
            CHANGE(player, HELD_B, FREE_B);
            D_801050A0(player, PRESS_B, 0);
        }
        else if (key == D_801050D0[controls].c)
        {
            CHANGE(player, HELD_C, FREE_C);
            D_801050A0(player, PRESS_C, 0);
        }
    }
    if (second < PLAYERS)
    {
        if (key == D_801050D0[secondControls].left)
        {
            CHANGE(player, HELD_LEFT, FREE_LEFT);
            D_801050A0(second, PRESS_LEFT, 1);
        }
        else if (key == D_801050D0[secondControls].right)
        {
            CHANGE(player, HELD_RIGHT, FREE_RIGHT);
            D_801050A0(second, PRESS_RIGHT, 1);
        }
        else if (key == D_801050D0[secondControls].up)
        {
            CHANGE(player, HELD_UP, FREE_UP);
            D_801050A0(second, PRESS_UP, 1);
        }
        else if (key == D_801050D0[secondControls].down)
        {
            CHANGE(player, HELD_DOWN, FREE_DOWN);
            D_801050A0(second, PRESS_DOWN, 1);
        }
        else if (key == D_801050D0[secondControls].a)
        {
            CHANGE(player, HELD_A, FREE_A);
            D_801050A0(second, PRESS_A, 0);
        }
        else if (key == D_801050D0[secondControls].b)
        {
            CHANGE(player, HELD_B, FREE_B);
            D_801050A0(second, PRESS_B, 0);
        }
        else if (key == D_801050D0[secondControls].c)
        {
            CHANGE(player, HELD_C, FREE_C);
            D_801050A0(second, PRESS_C, 0);
        }
    }
    return 0;
}

void func_80043DE4(InputFunc func)
{
    D_801050A0 = (PressFunc)func;
}

void func_80043DF0(u8 port, s32 connected)
{
    D_80105160[port] = connected;
}

u8 func_80043E0C(void)
{
    u8 count = 0;
    u8 i;

    for (i = 0; i < PORTS; i++)
    {
        if (D_80105160[i])
        {
            count++;
        }
    }
    return count > 4 ? 4 : count;
}

void func_80043E68(void)
{
    ResetControls();
}

s32 func_80043E90(s32 controls)
{
    if (D_801050D0[controls].port == 99999)
    {
        return NOBODY;
    }
    switch (D_801050D0[controls].a)
    {
        case 0x1020:
            return 0x30;
        case 0x56:
            return 0x56;
    }
    return 0;
}

void func_80043EF4(void)
{
    u8 i;

    D_800BBE78 = 1;
    for (i = 0; i < PLAYERS; i++)
    {
        D_801050D0[i].state = 0;
    }
}

s32 func_80043F3C(void)
{
    return 0;
}

void func_80043F44(void)
{
}

s32 func_80043F4C(u8 port)
{
    return IsConnected(port);
}

u8 func_80043F6C(u8 player)
{
    return GetControls(player);
}

u8 func_80043F8C(s32 port)
{
    u8 found = 0;
    u8 i;

    for (i = 0; i < PLAYERS; i++)
    {
        if (port == D_801050D0[D_801050A8[i]].port)
        {
            if (found)
            {
                return i;
            }
            found = 1;
        }
    }
    return NOBODY;
}
