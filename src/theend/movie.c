#include "theend/movie.h"

/* For each movie: shapes, last shape of each frame, images */
Shape D_800C0D08[24] =
{
#include "theend/D_800C0D08.inc"
};
s16 D_800C0EE8[] =
{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
    12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
    24, 24,
};
s32 D_800C0F1C[] = { 3 };

Shape D_800C0F20[65] =
{
#include "theend/D_800C0F20.inc"
};
s16 D_800C1434[] =
{
    0, 0, 2, 5, 8, 11, 14, 17, 20, 23, 26, 29,
    32, 35, 38, 41, 44, 47, 50, 53, 56, 59, 62, 64,
    65, 65,
};
s32 D_800C1468[] = { 15, 13, 14 };

Shape D_800C1474[30] =
{
#include "theend/D_800C1474.inc"
};
s16 D_800C16CC[] =
{
    0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
    11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22,
    23, 24, 25, 26, 27, 28, 29, 30, 30,
};
s32 D_800C1710[] = { 1 };

Shape D_800C1714[78] =
{
#include "theend/D_800C1714.inc"
};
s16 D_800C1D2C[] =
{
    0, 0, 6, 12, 18, 24, 30, 31, 32, 33, 34, 35,
    36, 37, 38, 39, 40, 41, 42, 43, 44, 45, 46, 47,
    48, 54, 60, 66, 72, 78, 78,
};
s32 D_800C1D6C[] = { 7, 8, 6, 9, 4, 5, 0 };

Shape D_800C1D88[24] =
{
#include "theend/D_800C1D88.inc"
};
s16 D_800C1F68[] =
{
    1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12,
    13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23, 24,
    24,
};
s32 D_800C1F9C[] = { 10 };

Shape D_800C1FA0[23] =
{
#include "theend/D_800C1FA0.inc"
};
s16 D_800C216C[] =
{
    0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
    11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22,
    23, 23,
};
s32 D_800C21A0[] = { 12 };

Shape D_800C21A4[23] =
{
#include "theend/D_800C21A4.inc"
};
s16 D_800C2370[] =
{
    0, 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
    11, 12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22,
    23, 23,
};
s32 D_800C23A4[] = { 2 };

Shape D_800C23A8[25] =
{
#include "theend/D_800C23A8.inc"
};
s16 D_800C259C[] =
{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
    12, 13, 14, 15, 16, 17, 18, 19, 20, 21, 22, 23,
    24, 25,
};
s32 D_800C25D0[] = { 11 };

s16 D_800C25D4 = 2; /* frames to wait before the first sound */

EndScreen D_800C25F8;
EndScreen *D_800C2624;

void func_800C0654(Node *root)
{
    D_800C2624 = &D_800C25F8;
    D_800C2624->done = 0;
    D_800C2624->state = 0;
    func_80018474(&D_800C2624->shapes);
    D_800C2624->current = func_8005B230() % 8;
    D_800C2624->played = 1 << D_800C2624->current;
    func_800185EC(&D_800C2624->shapes, 1, D_800C0F1C);
    func_800185EC(&D_800C2624->shapes, 3, D_800C1468);
    func_800185EC(&D_800C2624->shapes, 1, D_800C1710);
    func_800185EC(&D_800C2624->shapes, 7, D_800C1D6C);
    func_800185EC(&D_800C2624->shapes, 1, D_800C1F9C);
    func_800185EC(&D_800C2624->shapes, 1, D_800C21A0);
    func_800185EC(&D_800C2624->shapes, 1, D_800C23A4);
    func_800185EC(&D_800C2624->shapes, 1, D_800C25D0);
    D_800C2624->movie = func_800186D0(root, 2, &D_800C2624->shapes);
    D_800C2624->sound1 = func_8001B7D4(0x77D);
    D_800C2624->sound0 = func_8001B7D4(0x78B);
    D_800C2624->sound2 = func_8001B7D4(0x78C);
    D_800C2624->currentSound = -1;
    func_800C07F0();
}

/* Play the current movie. */
void func_800C07F0(void)
{
    switch (D_800C2624->current)
    {
    case 0:
        func_80018778(D_800C2624->movie, D_800C0D08, 0.066667f, D_800C0EE8, 25, 1, 0);
        break;
    case 1:
        func_80018778(D_800C2624->movie, D_800C0F20, 0.1f, D_800C1434, 25, 1, 0);
        break;
    case 2:
        func_80018778(D_800C2624->movie, D_800C1474, 0.1f, D_800C16CC, 32, 1, 0);
        break;
    case 3:
        func_80018778(D_800C2624->movie, D_800C1714, 0.1f, D_800C1D2C, 30, 1, 0);
        break;
    case 4:
        func_80018778(D_800C2624->movie, D_800C1D88, 0.1f, D_800C1F68, 24, 1, 0);
        break;
    case 5:
        func_80018778(D_800C2624->movie, D_800C1FA0, 0.1f, D_800C216C, 25, 1, 0);
        break;
    case 6:
        func_80018778(D_800C2624->movie, D_800C21A4, 0.1f, D_800C2370, 25, 1, 0);
        break;
    default:
        func_80018778(D_800C2624->movie, D_800C23A8, 0.1f, D_800C259C, 25, 1, 0);
        break;
    }
}

void func_800C0A38(f32 elapsed)
{
    MovieState *movie = D_800C2624->movie->state;

    if (func_8001BA20(D_800C2624->currentSound) == 0)
    {
        switch (D_800C2624->state)
        {
        case 0:
            if (D_800C25D4 != 0)
            {
                D_800C25D4--;
            }
            else
            {
                func_8001B838(D_800C2624->sound0, 0);
                D_800C2624->currentSound = D_800C2624->sound0;
                D_800C2624->state = 1;
                D_800C25D4 = 2;
            }
            break;
        case 1:
            func_8001B838(D_800C2624->sound1, 0);
            D_800C2624->currentSound = D_800C2624->sound1;
            D_800C2624->state++;
            break;
        case 2:
            func_8001B838(D_800C2624->sound2, 0);
            D_800C2624->currentSound = D_800C2624->sound2;
            D_800C2624->state++;
            break;
        default:
            D_800C2624->state = 4;
            break;
        }
    }
    if (movie->flags & 1)
    {
        if (D_800C2624->state == 4)
        {
            func_80046080(18);
            func_80045B8C(-1);
            func_80042008();
            func_80076FB4();
            D_80105188 = 1;
        }
        else
        {
            do
            {
                D_800C2624->current = func_8005B230() % 8;
            } while ((D_800C2624->played >> D_800C2624->current) & 1);
            D_800C2624->played |= 1 << D_800C2624->current;
            func_800C07F0();
        }
    }
}

void func_800C0C20(void)
{
    func_800185A8(&D_800C2624->shapes);
    D_800C2624->done = 0;
    D_800C2624 = NULL;
    func_8001B9B4();
    func_8001B814();
}

void func_800C0C64(void)
{
    D_800C2624->done = 1;
}
