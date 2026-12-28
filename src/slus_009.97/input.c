#include "slus_009.97/input.h"

Input *D_80111A40;

KeyEvent D_800C03E0[] =
{
    { 363, 0 },
    { 366, 1 },
    { 367, 2 },
    { 368, 3 },
    { 369, 4 },
    { 370, 5 },
    { 371, 6 },
    { 372, 7 },
    { 373, 8 },
    { 374, 9 },
    { 375, 10 },
    { 376, 11 },
    { 377, 12 },
    { 378, 13 },
    { 364, 14 },
    { 365, 15 },
    { -1, -1 },
};

/* Button that a key stands for, or -1 */
static inline s32 FindButton(s16 key)
{
    s32 i;

    for (i = 0; D_80111A40->keys[i].key > 0; i++)
    {
        if (D_80111A40->keys[i].key == key)
        {
            return D_80111A40->keys[i].event;
        }
    }
    return -1;
}

static inline s32 IsDown(s16 port, s16 button)
{
    s32 byte = button / 8;
    s32 bit = 1 << (button - byte * 8);

    return D_80111A40->down[port][byte] & bit;
}

static inline void SetDown(s16 port, s16 button, u16 down)
{
    s32 byte = button / 8;
    s32 bit = 1 << (button - byte * 8);

    if (down == 1)
    {
        D_80111A40->down[port][byte] |= bit;
    }
    else
    {
        D_80111A40->down[port][byte] &= ~(bit);
    }
}

inline void func_80078030(void)
{
    D_80111A40 = func_80059CE0(sizeof(Input), "", 0);
    func_8005B888(D_80111A40, 0, sizeof(Input));
    D_80111A40->keys = D_800C03E0;
}

/* Turn a button into events; those of the directions come only once */
void func_80077864(Press *press)
{
    s32 screen = func_800771FC();
    s32 from = press->device << 16 | press->port;
    s32 down = press->value == 1;
    s32 button = FindButton(press->key);

    if (button == -1)
    {
        return;
    }
    switch (button)
    {
        case 2:
            if (down && !IsDown(press->port, button))
            {
                func_80075E34(func_800771FC(), 5, from, 1, 10000);
            }
            else
            {
                func_80075E34(func_800771FC(), 5, from, 0, 0);
            }
            break;
        case 4:
            if (down && !IsDown(press->port, button))
            {
                func_80075E34(func_800771FC(), 6, from, 1, -10000);
            }
            else
            {
                func_80075E34(func_800771FC(), 6, from, 0, 0);
            }
            break;
        case 5:
            if (down && !IsDown(press->port, button))
            {
                func_80075E34(func_800771FC(), 7, from, 1, -10000);
            }
            else
            {
                func_80075E34(func_800771FC(), 7, from, 0, 0);
            }
            break;
        case 3:
            if (down && !IsDown(press->port, button))
            {
                func_80075E34(func_800771FC(), 8, from, 1, 10000);
            }
            else
            {
                func_80075E34(func_800771FC(), 8, from, 0, 0);
            }
            break;
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
        case 12:
        case 13:
            break;
    }
    if (down == 1)
    {
        if (!IsDown(press->port, button))
        {
            func_80075E34(screen, 10, from, button, 0);
        }
        func_80075E34(screen, 9, from, button, 0);
    }
    else
    {
        func_80075E34(screen, 11, from, button, 0);
    }
    SetDown(press->port, button, down);
}

/* Turn a stick into events, when it moves and when it goes past the dead zone */
void func_80077CB4(Press *press)
{
    s16 port = press->port;
    s32 from = press->device << 16 | (u16)port;
    s16 kind = press->kind;
    s32 zone = func_800774DC();
    s32 valueY = 0;
    s32 valueX = 0;
    s32 hasY = kind == 3 || kind == 4;
    s32 hasZ = kind == 4;
    s16 number = press->key - 0x17B;
    Stick *stick = &D_80111A40->sticks[port][number];
    s32 typeY;
    s32 typeX;
    s32 overY;
    s32 overX;

    stick->oldX = stick->x;
    if (hasY)
    {
        stick->oldY = stick->y;
    }
    if (hasZ)
    {
        stick->oldZ = stick->z;
    }
    stick->x = func_8006936C(port, press->key);
    if (hasY)
    {
        stick->y = func_800693BC(port, press->key);
    }
    if (hasZ)
    {
        stick->z = func_8006940C(port, press->key);
    }
    typeY = 0;
    typeX = 0;
    overY = 0;
    overX = 0;
    if (stick->y > stick->oldY)
    {
        if (stick->oldY < zone && stick->y > zone)
        {
            overY = 1;
        }
        typeY = 5;
        valueY = stick->y;
    }
    else if (stick->y < stick->oldY)
    {
        if (stick->oldY > -zone && stick->y < -zone)
        {
            overY = 1;
        }
        typeY = 6;
        valueY = stick->y;
    }
    if (stick->x > stick->oldX)
    {
        if (stick->oldX < zone && stick->x > zone)
        {
            overX = 1;
        }
        typeX = 8;
        valueX = stick->x;
    }
    else if (stick->x < stick->oldX)
    {
        if (stick->oldX > -zone && stick->x < -zone)
        {
            overX = 1;
        }
        typeX = 7;
        valueX = stick->x;
    }
    if (typeY)
    {
        func_80075E34(func_800771FC(), typeY, from, overY, valueY);
    }
    if (typeX)
    {
        func_80075E34(func_800771FC(), typeX, from, overX, valueX);
    }
    stick->oldX = stick->x;
    stick->oldY = stick->y;
}

void func_80077F1C(Press *press)
{
    s32 from;

    if (D_80111A40->filter != NULL && D_80111A40->filter() == 1)
    {
        return;
    }
    switch (press->kind)
    {
        case 0:
            from = press->device << 16 | press->port;
            func_80075E34(func_800771FC(), 17, from, press->value, press->key);
            break;
        case 1:
            if ((s16)press->device == 5)
            {
                press->device = 3;
                func_80077864(press);
            }
            break;
        case 2:
        case 3:
        case 4:
            if ((s16)press->device == 5)
            {
                press->device = 3;
                func_80077CB4(press);
            }
            break;
    }
}

void func_80078020(s32 (*filter)(void))
{
    D_80111A40->filter = filter;
}

inline void func_80078088(void)
{
    func_80059B40(D_80111A40);
    D_80111A40 = NULL;
}

inline s32 func_800780B8(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    return 0;
}
