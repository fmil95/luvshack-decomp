#include "gokarts/race.h"

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

s16 D_800C9C04[] = { 0 };
s16 D_800C9C08[] = { 1 };
s16 D_800C9C0C[] = { 2 };
s16 D_800C9C10[] =
{
    0, 1, 1, 1, 0, 0, 0, 1, 2, 2, 1, 1,
};
s16 D_800C9C28[] =
{
    3, 4, 5, 6, 7, 8, 9, 10, 3, 4, 5, 6,
    7, 8, 9, 10,
};
s16 D_800C9C48[] =
{
    11, 12, 13, 14, 15, 16, 17, 18, 11, 12, 13, 14,
    15, 16, 17, 18,
};
s16 D_800C9C68[] = { 5, 6, 7, 8 };
s16 D_800C9C70[] = { 3, 4 };

Anim D_800C9C74 = { 1, 0.0f, D_800C9C04, NULL };
Anim D_800C9C84 = { 1, 0.0f, D_800C9C08, NULL };
Anim D_800C9C94 = { 1, 0.0f, D_800C9C0C, NULL };
Anim D_800C9CA4 = { 1, 100.0f, D_800C9C08, &D_800C9C74 };
Anim D_800C9CB4 = { 1, 100.0f, D_800C9C0C, &D_800C9C74 };
Anim D_800C9CC4 = { 12, 100.0f, D_800C9C10, NULL };
Anim D_800C9CD4 = { 16, 100.0f, D_800C9C28, &D_800C9C74 };
Anim D_800C9CE4 = { 16, 100.0f, D_800C9C48, &D_800C9C74 };
Anim D_800C9CF4 = { 4, 100.0f, D_800C9C68, NULL };
Anim D_800C9D04 = { 2, 250.0f, D_800C9C70, NULL };

f32 D_800C9D14 = 0.0f;
s16 D_800C9D18 = 0;
s16 D_800C9D1A = 0;

f32 D_800C9F24;
f32 D_800C9F28;

/* Take a kid for the computer. Returns 0 if somebody has it */
inline s32 func_800C7608(KartScreen *screen, s16 id)
{
    s16 i;
    s32 isNew = 1;

    for (i = 0; i < screen->playerCount; i++)
    {
        if (screen->unk2D6E[i] == id)
        {
            isNew = 0;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->unk2D76[i] == id)
        {
            isNew = 0;
        }
    }
    if (isNew)
    {
        screen->unk2D76[screen->unk2D7E] = id;
        screen->unk2D7E++;
    }
    return isNew;
}

/* Choose another steering speed for a kart that already looks the right way. Returns 1 if it does */
inline s32 func_800C7E10(KartScreen *screen, s16 i, f32 value)
{
    if (value < 0.015707964f)
    {
        screen->turnSpeed[i] = func_8005B230() % 7 + 6.0f;
        if (screen->unk138[i] == 0)
        {
            screen->left[i] = 0;
            screen->right[i] = 0;
        }
        return 1;
    }
    return 0;
}

/* Zone that a kart touches, from 1 on. 0 if none */
inline s16 func_800C7D4C(KartScreen *screen, s16 kart)
{
    s16 i;

    for (i = 0; i < screen->unk168; i++)
    {
        if (func_80011C5C(&screen->karts[kart], &screen->unk17C[i], 0) != 0)
        {
            return i + 1;
        }
    }
    return 0;
}

/* Does a move cross the box of a wall? */
inline s32 func_800C7F30(void *unused, Point *a, Point *b, f32 cx, f32 cy, f32 dx, f32 dy)
{
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 left2;
    f32 right2;
    f32 top2;
    f32 bottom2;

    if (a->x < b->x)
    {
        left = a->x;
        right = b->x;
    }
    else
    {
        right = a->x;
        left = b->x;
    }
    if (a->y < b->y)
    {
        top = a->y;
        bottom = b->y;
    }
    else
    {
        bottom = a->y;
        top = b->y;
    }
    if (cx < dx)
    {
        left2 = cx;
        right2 = dx;
    }
    else
    {
        right2 = cx;
        left2 = dx;
    }
    if (cy < dy)
    {
        top2 = cy;
        bottom2 = dy;
    }
    else
    {
        bottom2 = cy;
        top2 = dy;
    }
    left2 -= 0.015f;
    right2 += 0.015f;
    top2 -= 0.015f;
    bottom2 += 0.015f;
    if (right2 < left)
    {
        return 0;
    }
    if (left2 > right)
    {
        return 0;
    }
    if (bottom2 < top)
    {
        return 0;
    }
    if (top2 > bottom)
    {
        return 0;
    }
    return 1;
}

/* Turn a vector */
inline void func_800C7C88(Point *out, Point *in, f32 angle)
{
    Point turned;
    char pad[STACK_PAD(turned)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    turned.x = cosine * in->x - sine * in->y;
    turned.y = cosine * in->y + sine * in->x;
    func_800C7D34(out, &turned);
}

/* Make a vector one unit long */
inline void func_800C7B08(Point *point)
{
    func_800C7B70(point, point, func_800564E4(point->x * point->x + point->y * point->y));
}

/* Dot product */
inline f32 func_800C7AB0(Point *a, Point *b)
{
    return a->x * b->x + a->y * b->y;
}

/* Multiply a vector by a number */
inline void func_800C7B70(Point *out, Point *in, f32 scale)
{
    out->x = in->x * scale;
    out->y = in->y * scale;
}

/* Add two vectors */
inline void func_800C7BC8(Point *out, Point *a, Point *b)
{
    out->x = a->x + b->x;
    out->y = a->y + b->y;
}

/* Subtract two vectors */
inline void func_800C7C28(Point *out, Point *a, Point *b)
{
    out->x = a->x - b->x;
    out->y = a->y - b->y;
}

/* Set the starting values */
void func_800C078C(KartScreen *screen)
{
    s16 i;

    screen->lapCount = 2;
    screen->unkC0 = 0;
    screen->over = 0;
    screen->started = 0;
    screen->unk134 = 1;
    screen->unk180 = 1;
    screen->seconds = -5536;
    screen->unk2764 = 5000.0f;
    screen->timeLeft = 60000.0f;
    screen->playerCount = func_80045E4C();
    screen->unk2D6E[0] = func_80045E08(func_80045F64(0));
    if (screen->playerCount == 2)
    {
        screen->unk2D6E[1] = func_80045E08(func_80045F64(1));
    }
    else if (screen->playerCount == 3)
    {
        screen->unk2D6E[1] = func_80045E08(func_80045F64(1));
        screen->unk2D6E[2] = func_80045E08(func_80045F64(2));
    }
    else if (screen->playerCount == 4)
    {
        screen->unk2D6E[1] = func_80045E08(func_80045F64(1));
        screen->unk2D6E[2] = func_80045E08(func_80045F64(2));
        screen->unk2D6E[3] = func_80045E08(func_80045F64(3));
    }
    D_800C9F24 = D_800E08B0.width;
    D_800C9F28 = D_800E08B0.height;
    if (screen->track == 1)
    {
        for (i = 0; i < 4; i++)
        {
            screen->inner1[i].x1 = screen->innerNodes1[i]->x / D_800E08B0.width;
            screen->inner1[i].y1 = screen->innerNodes1[i]->y / D_800E08B0.height;
            screen->inner1[i].x2 = screen->innerNodes1[(i + 1) % 4]->x / D_800E08B0.width;
            screen->inner1[i].y2 = screen->innerNodes1[(i + 1) % 4]->y / D_800E08B0.height;
            screen->inner1[i].angle = func_80053C24(screen->inner1[i].y2 - screen->inner1[i].y1,
                                                    screen->inner1[i].x2 - screen->inner1[i].x1);
            if (screen->inner1[i].angle < 0.0f)
            {
                screen->inner1[i].angle += 6.2831855f;
            }
        }
        for (i = 0; i < 20; i++)
        {
            screen->walls1[i].x1 = screen->wallNodes1[i]->x / D_800E08B0.width;
            screen->walls1[i].y1 = screen->wallNodes1[i]->y / D_800E08B0.height;
            screen->walls1[i].x2 = screen->wallNodes1[(i + 1) % 20]->x / D_800E08B0.width;
            screen->walls1[i].y2 = screen->wallNodes1[(i + 1) % 20]->y / D_800E08B0.height;
            screen->walls1[i].angle = func_80053C24(screen->walls1[i].y2 - screen->walls1[i].y1,
                                                    screen->walls1[i].x2 - screen->walls1[i].x1);
            if (screen->walls1[i].angle < 0.0f)
            {
                screen->walls1[i].angle += 6.2831855f;
            }
        }
    }
    else if (screen->track == 2)
    {
        for (i = 0; i < 10; i++)
        {
            screen->inner2[i].x1 = screen->innerNodes2[i]->x / D_800E08B0.width;
            screen->inner2[i].y1 = screen->innerNodes2[i]->y / D_800E08B0.height;
            screen->inner2[i].x2 = screen->innerNodes2[(i + 1) % 10]->x / D_800E08B0.width;
            screen->inner2[i].y2 = screen->innerNodes2[(i + 1) % 10]->y / D_800E08B0.height;
            screen->inner2[i].angle = func_80053C24(screen->inner2[i].y2 - screen->inner2[i].y1,
                                                    screen->inner2[i].x2 - screen->inner2[i].x1);
            if (screen->inner2[i].angle < 0.0f)
            {
                screen->inner2[i].angle += 6.2831855f;
            }
        }
        for (i = 0; i < 21; i++)
        {
            screen->walls2[i].x1 = screen->wallNodes2[i]->x / D_800E08B0.width;
            screen->walls2[i].y1 = screen->wallNodes2[i]->y / D_800E08B0.height;
            screen->walls2[i].x2 = screen->wallNodes2[(i + 1) % 21]->x / D_800E08B0.width;
            screen->walls2[i].y2 = screen->wallNodes2[(i + 1) % 21]->y / D_800E08B0.height;
            screen->walls2[i].angle = func_80053C24(screen->walls2[i].y2 - screen->walls2[i].y1,
                                                    screen->walls2[i].x2 - screen->walls2[i].x1);
            if (screen->walls2[i].angle < 0.0f)
            {
                screen->walls2[i].angle += 6.2831855f;
            }
        }
    }
    else if (screen->track == 3)
    {
        for (i = 0; i < 16; i++)
        {
            screen->inner3[i].x1 = screen->innerNodes3[i]->x / D_800E08B0.width;
            screen->inner3[i].y1 = screen->innerNodes3[i]->y / D_800E08B0.height;
            screen->inner3[i].x2 = screen->innerNodes3[(i + 1) % 16]->x / D_800E08B0.width;
            screen->inner3[i].y2 = screen->innerNodes3[(i + 1) % 16]->y / D_800E08B0.height;
            screen->inner3[i].angle = func_80053C24(screen->inner3[i].y2 - screen->inner3[i].y1,
                                                    screen->inner3[i].x2 - screen->inner3[i].x1);
            if (screen->inner3[i].angle < 0.0f)
            {
                screen->inner3[i].angle += 6.2831855f;
            }
        }
        for (i = 0; i < 24; i++)
        {
            screen->walls3[i].x1 = screen->wallNodes3[i]->x / D_800E08B0.width;
            screen->walls3[i].y1 = screen->wallNodes3[i]->y / D_800E08B0.height;
            screen->walls3[i].x2 = screen->wallNodes3[(i + 1) % 24]->x / D_800E08B0.width;
            screen->walls3[i].y2 = screen->wallNodes3[(i + 1) % 24]->y / D_800E08B0.height;
            screen->walls3[i].angle = func_80053C24(screen->walls3[i].y2 - screen->walls3[i].y1,
                                                    screen->walls3[i].x2 - screen->walls3[i].x1);
            if (screen->walls3[i].angle < 0.0f)
            {
                screen->walls3[i].angle += 6.2831855f;
            }
        }
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        switch (screen->unk2D6E[i])
        {
        case 1:
            func_80010098(&screen->kartFrames[i][0], 90, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 89, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 88, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 94, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 86, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 95, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 85, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 84, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 72, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "ERIC");
            screen->faces[i]->image = 46;
            break;
        case 2:
            func_80010098(&screen->kartFrames[i][0], 92, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 93, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 75, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 76, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 77, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 78, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 79, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 80, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 81, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "STAN");
            screen->faces[i]->image = 54;
            break;
        case 3:
            func_80010098(&screen->kartFrames[i][0], 62, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 69, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 60, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 70, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 66, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 67, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 68, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 74, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 82, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "KYLE");
            screen->faces[i]->image = 49;
            break;
        case 4:
            func_80010098(&screen->kartFrames[i][0], 71, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 91, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 87, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 73, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 83, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 63, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 65, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 64, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 61, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "KENNY");
            screen->faces[i]->image = 51;
            break;
        }
    }
    func_80010098(&screen->unk2B58[0], 19, 1, 1);
    func_80010098(&screen->unk2B58[1], 17, 1, 1);
    func_80010098(&screen->unk2B58[2], 18, 1, 1);
    func_80010098(&screen->unk2B58[3], 35, 1, 1);
    func_80010098(&screen->unk2B58[4], 21, 1, 1);
    func_80010098(&screen->unk2B58[5], 29, 1, 1);
    func_80010098(&screen->unk2B58[6], 34, 1, 1);
    func_80010098(&screen->unk2B58[7], 33, 1, 1);
    func_80010098(&screen->unk2B58[8], 26, 1, 1);
    func_80010098(&screen->unk2B58[9], 24, 1, 1);
    func_80010098(&screen->unk2B58[10], 23, 1, 1);
    func_80010098(&screen->unk2B58[11], 25, 1, 1);
    func_80010098(&screen->unk2B58[12], 20, 1, 1);
    func_80010098(&screen->unk2B58[13], 27, 1, 1);
    func_80010098(&screen->unk2B58[14], 28, 1, 1);
    func_80010098(&screen->unk2B58[15], 22, 1, 1);
    func_80010098(&screen->unk2B58[16], 30, 1, 1);
    func_80010098(&screen->unk2B58[17], 31, 1, 1);
    func_80010098(&screen->unk2B58[18], 32, 1, 1);
    if (screen->track == 1)
    {
        screen->unk168 = 5;
    }
    else if (screen->track == 2)
    {
        screen->unk168 = 9;
    }
    else
    {
        screen->unk168 = 13;
    }
    for (i = 0; i < 4; i++)
    {
        screen->unk2D94[i] = 0;
        screen->points[i] = 0;
        screen->unk2D9C[i] = 0;
        screen->unkD8[i] = 0;
        screen->unkC8[i] = 0;
        screen->turnSpeed[i] = 12.0f;
        screen->unkB78[i] = 0.0f;
        screen->unkB88[i] = 0.0f;
        screen->unk2DAC[i] = 0;
        screen->gas[i] = 0;
        screen->brake[i] = 0;
        screen->idle[i] = 1;
        screen->left[i] = 0;
        screen->right[i] = 0;
        if (screen->track == 3)
        {
            screen->unkAD8[i] = 1.5707964f;
        }
        else
        {
            screen->unkAD8[i] = 0.0f;
        }
        screen->angles[i] = screen->unkAD8[i];
        screen->unkB28[i] = 0.0f;
        screen->speeds[i] = 0.0f;
        screen->unkB08[i] = 4.712389f;
        screen->unk50[i] = 0;
        screen->unk60[i] = 0;
        screen->unkB38[i] = 0.0f;
        screen->unkB68[i] = 100.0f;
        screen->unk2D76[i] = -1;
        screen->unk2D82[i] = 1;
        screen->laps[i] = 0;
        screen->unk70[i] = 0;
        screen->unkAF8[i] = 0.0f;
        screen->unk88[i] = 0;
        screen->unk98[i] = 0;
        screen->unkA8[i] = 0;
        screen->unk148[i] = -1;
        screen->unk158[i] = screen->unk168;
        screen->unk124[i] = 0;
        screen->unk100[i] = 0;
        screen->unk110[i] = 0;
        screen->unkBC0[i] = 1000.0f;
        screen->unkBB0[i] = 1000.0f;
        screen->unk138[i] = 0;
    }
    screen->unkB9C = 0.0f;
    screen->unkB98 = 0.0f;
    screen->unkBA4 = 10000.0f;
    screen->unkB8 = 0;
    screen->unkBC = 0;
    screen->unkEC = 0;
    screen->unkF0 = 0;
    screen->unkF4 = 0;
    screen->unkF8 = 0;
    screen->unk2D7E = 0;
    screen->unkE8 = 0;
    screen->unkFC = 0;
    screen->zoneAngles1[0] = 0.0f;
    screen->zoneAngles1[1] = 1.5707964f;
    screen->zoneAngles1[2] = 3.1415927f;
    screen->zoneAngles1[3] = 4.712389f;
    screen->zoneAngles1[4] = 6.2831855f;
    screen->zoneAngles2[0] = 0.0f;
    screen->zoneAngles2[1] = 1.5707964f;
    screen->zoneAngles2[2] = 3.1415927f;
    screen->zoneAngles2[3] = 4.712389f;
    screen->zoneAngles2[4] = 3.1415927f;
    screen->zoneAngles2[5] = 1.5707964f;
    screen->zoneAngles2[6] = 3.1415927f;
    screen->zoneAngles2[7] = 4.712389f;
    screen->zoneAngles2[8] = 6.2831855f;
    screen->zoneAngles3[0] = 1.5707964f;
    screen->zoneAngles3[1] = 3.1415927f;
    screen->zoneAngles3[2] = 4.712389f;
    screen->zoneAngles3[3] = 3.1415927f;
    screen->zoneAngles3[4] = 1.5707964f;
    screen->zoneAngles3[5] = 3.1415927f;
    screen->zoneAngles3[6] = 4.712389f;
    screen->zoneAngles3[7] = 6.2831855f;
    screen->zoneAngles3[8] = 1.5707964f;
    screen->zoneAngles3[9] = 0.0f;
    screen->zoneAngles3[10] = 4.712389f;
    screen->zoneAngles3[11] = 6.2831855f;
    screen->zoneAngles3[12] = 1.5707964f;
    switch (screen->track)
    {
    case 1:
        func_80074154(2, 3);
        func_80074154(7, 3);
        func_80074154(10, 3);
        func_80074154(9, 3);
        func_80074154(6, 3);
        func_80074154(36, 3);
        func_80074154(37, 3);
        func_80074154(42, 3);
        func_80074154(43, 3);
        func_80074154(44, 3);
        func_80074154(45, 3);
        break;
    case 2:
        func_80074154(0, 3);
        func_80074154(8, 3);
        func_80074154(10, 3);
        func_80074154(11, 3);
        func_80074154(6, 3);
        func_80074154(12, 3);
        func_80074154(13, 3);
        func_80074154(36, 3);
        func_80074154(37, 3);
        func_80074154(44, 3);
        func_80074154(45, 3);
        break;
    case 3:
        func_80074154(1, 3);
        func_80074154(3, 3);
        func_80074154(4, 3);
        func_80074154(11, 3);
        func_80074154(5, 3);
        func_80074154(14, 3);
        func_80074154(15, 3);
        func_80074154(12, 3);
        func_80074154(13, 3);
        func_80074154(16, 3);
        func_80074154(44, 3);
        func_80074154(45, 3);
        break;
    }
    screen->unk3000 = 0;
    screen->countdown = 5;
    screen->unk120 = 0;
    screen->unk3036 = func_8001B838(screen->unk3008, 0);
    if (screen->unk3036 != -1)
    {
        func_8001B8C0(screen->unk3036, 0.65f);
    }
    screen->unk3044 = -1;
}

/* Count down the effects on each kart */
void func_800C25BC(KartScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->unkC8[i] != 0)
        {
            if (screen->unkB78[i] > 0.0f)
            {
                screen->unkB78[i] -= ticks;
            }
            else
            {
                screen->unkC8[i] = 0;
            }
        }
        else if (screen->unkD8[i] != 0)
        {
            if (screen->unkB88[i] > 0.0f)
            {
                screen->unkB88[i] -= ticks;
            }
            else
            {
                screen->unkD8[i] = 0;
            }
        }
        if (screen->unk100[i] != 0)
        {
            if (screen->unkBC0[i] > 0.0f)
            {
                screen->unkBC0[i] -= ticks;
            }
            else
            {
                screen->unk100[i] = 0;
            }
        }
        else if (screen->unk124[i] != 0)
        {
            if (screen->unkBB0[i] > 0.0f)
            {
                screen->unkBB0[i] -= ticks;
            }
            else
            {
                screen->unk124[i] = 0;
            }
        }
    }
}

/* See which karts touch the things on the track */
void func_800C2728(KartScreen *screen)
{
    s16 i;

    if (screen->over == 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (func_80011C5C(&screen->karts[i], &screen->unk2518, 0) != 0)
            {
                if (screen->unkC8[i] == 0)
                {
                    if (func_8001BA20(screen->unk3006) == 0)
                    {
                        screen->unk3038 = func_8001B838(screen->unk3006, 0);
                    }
                    if (screen->unk3038 != -1)
                    {
                        func_8001B8C0(screen->unk3038, 0.75f);
                    }
                }
                screen->unkC8[i] = 1;
                screen->unkB78[i] = 500.0f;
            }
            if (screen->unkE8 != 0)
            {
                if (func_80011C5C(&screen->karts[i], &screen->unk25DC, 0) != 0)
                {
                    screen->unk2DAC[i]++;
                    if (func_8001BA20(screen->unk3012) == 0)
                    {
                        func_8001B838(screen->unk3012, 0);
                    }
                    screen->unkE8 = 0;
                    screen->unkB98 = 9500.0f;
                }
            }
            if (screen->unkFC != 0)
            {
                if (func_80011C5C(&screen->karts[i], &screen->unk26A0, 0) != 0)
                {
                    if (func_8001BA20(screen->unk3016) == 0)
                    {
                        func_8001B838(screen->unk3016, 0);
                    }
                    screen->unkD8[i] = 1;
                    screen->unkB88[i] = 1000.0f;
                    screen->unkB9C = 3500.0f;
                }
            }
        }
    }
}

/* Bounce the karts that touch each other off
 *
 * Not matching: one temporary register differs.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
void func_800C292C(KartScreen *screen, f32 ticks)
{
    s16 i;
    s16 k;
    s16 other;
    f32 x;
    f32 y;
    f32 angle;

    for (i = 0; i < 4; i++)
    {
        screen->unkAF8[i] = 0.0f;
    }
    for (i = 0; i < 4; i++)
    {
        for (k = i; k < i + 4; k++)
        {
            other = k % 4;
            if (i != other)
            {
                if (func_80011C5C(&screen->karts[i], &screen->karts[other], 0) != 0)
                {
                    if (func_8001BA20(screen->unk3010) == 0)
                    {
                        func_8001B838(screen->unk3010, 0);
                    }
                    x = screen->karts[i].position.x;
                    y = screen->karts[i].position.y;
                    screen->karts[i].position.x = screen->xs[i];
                    screen->karts[i].position.y = screen->ys[i];
                    if (func_80011C5C(&screen->karts[i], &screen->karts[other], 0) != 0)
                    {
                        screen->karts[i].position.x = x;
                        screen->karts[i].position.y = y;
                        angle = func_80053C24(screen->karts[other].position.y - screen->karts[i].position.y,
                                        screen->karts[other].position.x - screen->karts[i].position.x);
                        screen->karts[i].position.x -= func_800569F4(angle) * 0.005f;
                        screen->karts[i].position.y -= SINE(angle) * 0.005f;
                        screen->xs[i] -= func_800569F4(angle) * 0.007f;
                        screen->ys[i] -= SINE(angle) * 0.007f;
                        screen->unkAD8[i] = angle - 3.1415927f;
                        if (screen->unkAD8[i] < 0.0f)
                        {
                            screen->unkAD8[i] += 6.2831855f;
                        }
                        screen->speeds[i] -= 5e-05f;
                        if (screen->speeds[i] < 0.0f)
                        {
                            screen->speeds[i] = 0.0f;
                        }
                        screen->karts[other].position.x += func_800569F4(angle) * 0.005f;
                        screen->karts[other].position.y += SINE(angle) * 0.005f;
                        screen->xs[other] += func_800569F4(angle) * 0.007f;
                        screen->ys[other] += SINE(angle) * 0.007f;
                        screen->unkAD8[other] = angle;
                        screen->speeds[other] += 5e-05f;
                        if (screen->speeds[other] > 0.00025f)
                        {
                            screen->speeds[other] = 0.00025f;
                        }
                    }
                    else
                    {
                        screen->karts[i].position.x = x;
                        screen->karts[i].position.y = y;
                        angle = func_80053C24(screen->karts[other].position.y - screen->karts[i].position.y,
                                        screen->karts[other].position.x - screen->karts[i].position.x);
                        screen->karts[i].position.x += func_800569F4(angle) * 0.005f;
                        screen->karts[i].position.y += SINE(angle) * 0.005f;
                        screen->xs[i] += func_800569F4(angle) * 0.007f;
                        screen->ys[i] += SINE(angle) * 0.007f;
                        screen->unkAD8[i] = angle;
                        screen->speeds[i] += 5e-05f;
                        if (screen->speeds[i] > 0.00025f)
                        {
                            screen->speeds[i] = 0.00025f;
                        }
                        screen->karts[other].position.x -= func_800569F4(angle) * 0.005f;
                        screen->karts[other].position.y -= SINE(angle) * 0.005f;
                        screen->xs[other] -= func_800569F4(angle) * 0.007f;
                        screen->ys[other] -= SINE(angle) * 0.007f;
                        screen->unkAD8[other] = angle - 3.1415927f;
                        if (screen->unkAD8[other] < 0.0f)
                        {
                            screen->unkAD8[other] += 6.2831855f;
                        }
                        screen->speeds[other] -= 5e-05f;
                        if (screen->speeds[other] < 0.0f)
                        {
                            screen->speeds[other] = 0.0f;
                        }
                    }
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/gokarts/nonmatchings/race", func_800C292C);
#endif

/* Find the zone of each kart and count its laps
 *
 * Not matching: the address of a table is loaded in another place.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
void func_800C322C(KartScreen *screen)
{
    s16 i;
    s16 zone;

    for (i = 0; i < 4; i++)
    {
        zone = func_800C7D4C(screen, i);
        if (zone != 0)
        {
            if (screen->unk158[i] == 1)
            {
                if (zone == screen->unk168)
                {
                    screen->unk148[i]--;
                }
            }
            else if (screen->unk158[i] == screen->unk168)
            {
                if (zone == 1)
                {
                    screen->unk148[i]++;
                }
            }
            if (screen->unk148[i] < -1)
            {
                screen->unk148[i] = -1;
            }
            screen->unk158[i] = zone;
            if (zone < screen->unk2D82[i])
            {
                if (screen->unk2D82[i] < zone + 3 || (screen->unk2D82[i] >= 7 && zone < 2))
                {
                    screen->unk2D82[i] = zone;
                }
            }
            else if (zone > screen->unk2D82[i])
            {
                if (zone - 3 < screen->unk2D82[i] || (screen->unk2D82[i] >= 7 && zone < 2))
                {
                    screen->unk2D82[i] = zone;
                }
            }
        }
    }
}
#else
INCLUDE_ASM("asm/gokarts/nonmatchings/race", func_800C322C);
#endif

/* Give the kids nobody chose to the karts of the computer */
void func_800C3400(KartScreen *screen)
{
    s16 i;

    if (screen->playerCount >= 4)
    {
        return;
    }
    for (i = screen->playerCount; i < 4; i++)
    {
        if (func_800C7608(screen, 1) != 0)
        {
            func_80010098(&screen->kartFrames[i][0], 90, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 89, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 88, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 94, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 86, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 95, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 85, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 84, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 72, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "ERIC");
            screen->faces[i]->image = 46;
        }
        else if (func_800C7608(screen, 2) != 0)
        {
            func_80010098(&screen->kartFrames[i][0], 92, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 93, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 75, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 76, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 77, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 78, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 79, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 80, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 81, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "STAN");
            screen->faces[i]->image = 54;
        }
        else if (func_800C7608(screen, 3) != 0)
        {
            func_80010098(&screen->kartFrames[i][0], 62, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 69, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 60, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 70, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 66, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 67, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 68, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 74, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 82, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "KYLE");
            screen->faces[i]->image = 49;
        }
        else if (func_800C7608(screen, 4) != 0)
        {
            func_80010098(&screen->kartFrames[i][0], 71, 1, 1);
            func_80010098(&screen->kartFrames[i][1], 91, 1, 1);
            func_80010098(&screen->kartFrames[i][2], 87, 1, 1);
            func_80010098(&screen->kartFrames[i][3], 73, 1, 1);
            func_80010098(&screen->kartFrames[i][4], 83, 1, 1);
            func_80010098(&screen->kartFrames[i][5], 63, 1, 1);
            func_80010098(&screen->kartFrames[i][6], 65, 1, 1);
            func_80010098(&screen->kartFrames[i][7], 64, 1, 1);
            func_80010098(&screen->kartFrames[i][8], 61, 1, 1);
            func_8005BD0C(screen->unk3048[i]->text, "KENNY");
            screen->faces[i]->image = 51;
        }
    }
}

/* Free all the pictures */
void func_800C3B08(KartScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->kartFrames[i][0]);
        func_8001015C(&screen->kartFrames[i][1]);
        func_8001015C(&screen->kartFrames[i][2]);
        func_8001015C(&screen->kartFrames[i][3]);
        func_8001015C(&screen->kartFrames[i][4]);
        func_8001015C(&screen->kartFrames[i][5]);
        func_8001015C(&screen->kartFrames[i][6]);
        func_8001015C(&screen->kartFrames[i][7]);
        func_8001015C(&screen->kartFrames[i][8]);
    }
    func_8001015C(&screen->unk2B58[0]);
    func_8001015C(&screen->unk2B58[1]);
    func_8001015C(&screen->unk2B58[2]);
    func_8001015C(&screen->unk2B58[3]);
    func_8001015C(&screen->unk2B58[4]);
    func_8001015C(&screen->unk2B58[5]);
    func_8001015C(&screen->unk2B58[6]);
    func_8001015C(&screen->unk2B58[7]);
    func_8001015C(&screen->unk2B58[8]);
    func_8001015C(&screen->unk2B58[9]);
    func_8001015C(&screen->unk2B58[10]);
    func_8001015C(&screen->unk2B58[11]);
    func_8001015C(&screen->unk2B58[12]);
    func_8001015C(&screen->unk2B58[13]);
    func_8001015C(&screen->unk2B58[14]);
    func_8001015C(&screen->unk2B58[15]);
    func_8001015C(&screen->unk2B58[16]);
    func_8001015C(&screen->unk2B58[17]);
    func_8001015C(&screen->unk2B58[18]);
}

/* Steer the karts of the computer */
void func_800C3CC4(KartScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->track == 1)
    {
        for (i = screen->playerCount; i < 4; i++)
        {
            screen->gas[i] = 1;
            if (func_800C7E10(screen, i,
                              func_800568B8(screen->angles[i] - screen->zoneAngles1[screen->unk2D82[i] - 1])) == 0)
            {
                if (screen->angles[i] > screen->zoneAngles1[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] - 3.1415927f < screen->zoneAngles1[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                    else
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                }
                else if (screen->angles[i] < screen->zoneAngles1[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] + 3.1415927f > screen->zoneAngles1[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                    else
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                }
            }
        }
    }
    else if (screen->track == 2)
    {
        for (i = screen->playerCount; i < 4; i++)
        {
            screen->gas[i] = 1;
            if (func_800C7E10(screen, i,
                              func_800568B8(screen->angles[i] - screen->zoneAngles2[screen->unk2D82[i] - 1])) == 0)
            {
                if (screen->angles[i] > screen->zoneAngles2[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] - 3.1415927f < screen->zoneAngles2[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                    else
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                }
                else if (screen->angles[i] < screen->zoneAngles2[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] + 3.1415927f > screen->zoneAngles2[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                    else
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                }
            }
        }
    }
    else if (screen->track == 3)
    {
        for (i = screen->playerCount; i < 4; i++)
        {
            screen->gas[i] = 1;
            if (func_800C7E10(screen, i,
                              func_800568B8(screen->angles[i] - screen->zoneAngles3[screen->unk2D82[i] - 1])) == 0)
            {
                if (screen->angles[i] > screen->zoneAngles3[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] - 3.1415927f < screen->zoneAngles3[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                    else
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                }
                else if (screen->angles[i] < screen->zoneAngles3[screen->unk2D82[i] - 1])
                {
                    if (screen->angles[i] + 3.1415927f > screen->zoneAngles3[screen->unk2D82[i] - 1])
                    {
                        screen->left[i] = 0;
                        screen->right[i] = 1;
                    }
                    else
                    {
                        screen->left[i] = 1;
                        screen->right[i] = 0;
                    }
                }
            }
        }
    }
}

/* Turn the karts, with the sound of the tyres */
void func_800C4328(KartScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_800568B8(screen->unkAD8[i] - screen->angles[i]) > 0.18849556f && screen->gas[i] != 0)
        {
            if (screen->speeds[i] >= 0.00023f)
            {
                if (screen->unk110[i] == 0)
                {
                    if (func_8001BA20(screen->unk3018[i]) == 0)
                    {
                        screen->unk303A[i] = func_8001B838(screen->unk3018[i], 0);
                        if (screen->unk303A[i] != -1)
                        {
                            func_8001B8C0(screen->unk303A[i], 0.75f);
                        }
                    }
                }
                screen->unk110[i] = 1;
            }
            else if (func_8001BA20(screen->unk303A[i]) == 0)
            {
                screen->unk110[i] = 0;
            }
        }
        else if (func_8001BA20(screen->unk303A[i]) == 0)
        {
            screen->unk110[i] = 0;
        }
        if (screen->left[i] != 0)
        {
            if (screen->unk88[i] == 0 && screen->unk98[i] == 0 && screen->unkA8 == 0)
            {
                func_80013220(&screen->karts[i], &D_800C9CA4, 1);
            }
            if (screen->unkC8[i] == 0)
            {
                screen->angles[i] -= screen->turnSpeed[i] * ticks * 0.00025f;
            }
            else
            {
                screen->angles[i] -= ticks * 2.5f * screen->speeds[i];
            }
        }
        else if (screen->right[i] != 0)
        {
            if (screen->unk88[i] == 0 && screen->unk98[i] == 0 && screen->unkA8 == 0)
            {
                func_80013220(&screen->karts[i], &D_800C9CB4, 1);
            }
            if (screen->unkC8[i] == 0)
            {
                screen->angles[i] += screen->turnSpeed[i] * ticks * 0.00025f;
            }
            else
            {
                screen->angles[i] += ticks * 2.5f * screen->speeds[i];
            }
        }
        while (screen->angles[i] < 0.0f)
        {
            screen->angles[i] += 6.2831855f;
        }
        while (screen->angles[i] > 6.2831855f)
        {
            screen->angles[i] -= 6.2831855f;
        }
    }
}

/* Update the engine of each kart and its sounds */
void func_800C46C4(KartScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->gas[i] != 0)
        {
            if (screen->idle[i] == 1)
            {
                if (func_8001BA20(screen->unk3026[i]) == 0)
                {
                    screen->unk3026[i] = func_8001B838(screen->unk300A, 0);
                }
                screen->idle[i] = 0;
            }
            screen->unkB28[i] += ticks * 1e-06f;
            if (screen->unkB28[i] > 0.00025f)
            {
                screen->unkB28[i] = 0.00025f;
            }
        }
        else
        {
            if (screen->idle[i] == 0)
            {
                func_8001B8FC(screen->unk3026[i]);
                if (func_8001BA20(screen->unk302E[i]) == 0)
                {
                    screen->unk302E[i] = func_8001B838(screen->unk300C, 0);
                }
            }
            screen->idle[i] = 1;
            screen->unkB28[i] -= ticks * 2.5e-07f;
            if (screen->unkB28[i] < 0.0f)
            {
                screen->unkB28[i] = 0.0f;
            }
        }
        if (screen->over == 0)
        {
            if (screen->unk3026[i] != -1)
            {
                func_8001B8C0(screen->unk3026[i], 0.8f);
            }
            if (screen->unk302E[i] != -1)
            {
                func_8001B8C0(screen->unk302E[i], 0.8f);
            }
        }
        else
        {
            func_8001B8FC(screen->unk3026[i]);
            func_8001B8FC(screen->unk302E[i]);
        }
    }
}

/* Angle between the way a kart looks and the way it moves */
f32 func_800C4910(KartScreen *screen, s16 i)
{
    f32 difference = 0.0f;

    if (screen->angles[i] > screen->unkAD8[i])
    {
        if (screen->angles[i] - 3.1415927f < screen->unkAD8[i])
        {
            difference = func_800568B8(screen->unkAD8[i] - screen->angles[i]);
        }
        else
        {
            difference = 6.2831855f - func_800568B8(screen->unkAD8[i] - screen->angles[i]);
        }
    }
    else if (screen->angles[i] < screen->unkAD8[i])
    {
        if (screen->angles[i] + 3.1415927f > screen->unkAD8[i])
        {
            difference = func_800568B8(screen->unkAD8[i] - screen->angles[i]);
        }
        else
        {
            difference = 6.2831855f - func_800568B8(screen->unkAD8[i] - screen->angles[i]);
        }
    }
    return difference;
}

/* Shortest way to turn a kart: 1 or -1, 0 if it is straight */
s32 func_800C4A3C(KartScreen *screen, s16 i)
{
    s32 direction;

    if (screen->angles[i] > screen->unkAD8[i])
    {
        if (screen->angles[i] - 3.1415927f < screen->unkAD8[i])
        {
            direction = 1;
        }
        else
        {
            direction = -1;
        }
    }
    else if (screen->angles[i] < screen->unkAD8[i])
    {
        if (screen->angles[i] + 3.1415927f > screen->unkAD8[i])
        {
            direction = -1;
        }
        else
        {
            direction = 1;
        }
    }
    else
    {
        direction = 0;
    }
    return direction;
}

/* Pull the way each kart moves toward the way it looks */
void func_800C4B10(KartScreen *screen)
{
    s16 i;
    f32 limit = 0.9599311f;

    for (i = 0; i < 4; i++)
    {
        f32 difference = func_800C4910(screen, i);

        if (difference <= 1.5707964f)
        {
            f32 angle = difference / 0.017453292f * 90.0f;
            f32 part = (screen->speeds[i] - 0.00025f) / 0.00025f;

            limit += (1.5707964f - limit) * part;
            if (angle * (limit - 0.34906585f) + 0.34906585f > difference)
            {
            }
            if (difference > 0.015707964f)
            {
                s32 direction = func_800C4A3C(screen, i);

                if (screen->unkAD8[i] > screen->angles[i])
                {
                    screen->unkAD8[i] += direction * (difference * 0.5f);
                }
                else
                {
                    screen->unkAD8[i] += direction * (difference * 0.5f);
                }
            }
            else
            {
                screen->unkAD8[i] = screen->angles[i];
            }
        }
        else if (screen->speeds[i] <= 0.0f)
        {
            screen->unkAD8[i] = screen->angles[i];
        }
        else
        {
            screen->speeds[i] -= 2e-05f;
        }
        while (screen->unkAD8[i] < 0.0f)
        {
            screen->unkAD8[i] += 6.2831855f;
        }
        while (screen->unkAD8[i] > 6.2831855f)
        {
            screen->unkAD8[i] -= 6.2831855f;
        }
    }
}

/* Move the karts
 *
 * Not matching: three stack slots are swapped.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
void func_800C4DE8(KartScreen *screen, f32 ticks)
{
    s16 i;
    s32 k;
    f32 steps;
    f32 rest;

    for (i = 0; i < 4; i++)
    {
        screen->karts[i].position.x = screen->xs[i];
        screen->karts[i].position.y = screen->ys[i];
        if (screen->gas[i] != 0)
        {
            screen->speeds[i] += ticks * 1e-07f;
        }
        else
        {
            screen->speeds[i] -= ticks * 5e-08f;
        }
        if (screen->brake[i] != 0)
        {
            screen->speeds[i] -= ticks * 5e-07f;
        }
        if (screen->speeds[i] > 0.00025f)
        {
            screen->speeds[i] = 0.00025f;
        }
        else if (screen->speeds[i] < 0.0f)
        {
            screen->speeds[i] = 0.0f;
        }
        if (screen->unkD8[i] != 0)
        {
            screen->speeds[i] = 0.000375f;
        }
        steps = ticks / 50.0f;
        rest = steps - (s32)steps;
        if (steps < 1.0f)
        {
            steps = 1.0f;
        }
        else if (rest >= 0.8f)
        {
            steps += 1.0f - rest;
        }
        for (k = 0; k < (s32)steps; k++)
        {
            screen->xs[i] += func_800569F4(screen->unkAD8[i]) * screen->speeds[i] * (ticks / steps);
            screen->ys[i] += SINE(screen->unkAD8[i]) * screen->speeds[i] * (ticks / steps);
            func_800C6440(screen, i, ticks / steps);
        }
        func_80013950(&screen->karts[i], screen->angles[i] + screen->unkB08[i]);
        if (screen->karts[i].position.x < 0.0f)
        {
            screen->karts[i].position.x = 0.0f;
        }
        else if (screen->karts[i].position.x > 1.0f)
        {
            screen->karts[i].position.x = 1.0f;
        }
        if (screen->karts[i].position.y < 0.0f)
        {
            screen->karts[i].position.y = 0.0f;
        }
        else if (screen->karts[i].position.y > 1.0f)
        {
            screen->karts[i].position.y = 1.0f;
        }
    }
}
#else
INCLUDE_ASM("asm/gokarts/nonmatchings/race", func_800C4DE8);
#endif

/* Update everything that moves before and during the race */
void func_800C5294(KartScreen *screen, f32 ticks)
{
    if (screen->unk134 != 0)
    {
        if (screen->unk180 == 10)
        {
            screen->unk134 = 0;
        }
        else
        {
            screen->unk180++;
            return;
        }
    }
    screen->unk2764 -= ticks;
    if (screen->started == 0)
    {
        func_800C59C8(screen, ticks);
    }
    func_8001019C(screen->unk2B58, 19);
    func_8001019C(screen->kartFrames[0], 9);
    func_8001019C(screen->kartFrames[1], 9);
    func_8001019C(screen->kartFrames[2], 9);
    func_8001019C(screen->kartFrames[3], 9);
    func_80012FD4(&screen->unkEE4, 0, ticks);
    func_80012FD4(&screen->karts[0], 0, ticks);
    func_80012FD4(&screen->karts[1], 0, ticks);
    func_80012FD4(&screen->karts[2], 0, ticks);
    func_80012FD4(&screen->karts[3], 0, ticks);
    func_80012FD4(&screen->unk25DC, 1, ticks);
    func_80012FD4(&screen->unk2518, 1, ticks);
    func_80012FD4(&screen->unk26A0, 1, ticks);
    func_80012FD4(&screen->unk30BC[0], 1, ticks);
    func_80012FD4(&screen->unk30BC[1], 1, ticks);
    func_80012FD4(&screen->unk30BC[2], 1, ticks);
    func_80012FD4(&screen->unk30BC[3], 1, ticks);
    if (func_8005B310(0.0f, 100.0f) <= 0.2f)
    {
        if (screen->unk3036 == -1)
        {
            func_8001B838(screen->unk3008, 0);
        }
        if (screen->unk3036 != -1)
        {
            func_8001B8C0(screen->unk3036, 0.65f);
        }
    }
    if (screen->unk3044 == -1)
    {
        screen->unk3044 = func_8001B838(screen->unk300E, 1);
        if (screen->unk3044 != -1)
        {
            func_8001B8C0(screen->unk3044, 0.75f);
        }
    }
}

/* See who finished first, second and third */
void func_800C54B0(KartScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->laps[i] > screen->lapCount && screen->unkC0 == 0 && screen->unk88[i] == 0 &&
            screen->unk98[i] == 0 && screen->unkA8[i] == 0)
        {
            screen->unk88[i] = 1;
            screen->unkC0 = 1;
            func_80013220(&screen->karts[i], &D_800C9CF4, 1);
            if (screen->timeLeft > 10500.0f)
            {
                screen->timeLeft = 10500.0f;
            }
            func_80013220(&screen->unkEE4, &D_800C9CE4, 1);
        }
        else if (screen->unkC0 != 0 && screen->laps[i] > screen->lapCount && screen->unk88[i] == 0 &&
                 screen->unk98[i] == 0 && screen->unkA8[i] == 0)
        {
            if (screen->unkB8 == 0)
            {
                func_80013220(&screen->karts[i], &D_800C9CF4, 1);
                screen->unk98[i] = 1;
                screen->unkB8 = 1;
            }
            else if (screen->unkBC == 0)
            {
                func_80013220(&screen->karts[i], &D_800C9CF4, 1);
                screen->unkA8[i] = 1;
                screen->unkBC = 1;
            }
        }
    }
}

/* Stop the race when everybody has finished or the time is up */
void func_800C56C8(KartScreen *screen)
{
    s16 i;

    if ((screen->laps[0] > screen->lapCount && screen->laps[1] > screen->lapCount &&
         screen->laps[2] > screen->lapCount && screen->laps[3] > screen->lapCount) || screen->timeLeft <= 0.0f)
    {
        if (screen->over == 0)
        {
            for (i = 0; i < 4; i++)
            {
                if (screen->unk88[i] == 0 && screen->unk98[i] == 0 && screen->unkA8[i] == 0)
                {
                    func_80013220(&screen->karts[i], &D_800C9D04, 1);
                }
            }
        }
        screen->over = 1;
        for (i = 0; i < 4; i++)
        {
            screen->gas[i] = 0;
            screen->brake[i] = 0;
            screen->left[i] = 0;
            screen->right[i] = 0;
            screen->speeds[i] = 0.0f;
        }
    }
}

/* Put the signs of the places over the karts */
void func_800C5884(KartScreen *screen)
{
    s16 i;

    if (screen->unkC0 != 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (screen->unk88[i] != 0)
            {
                func_80071584(screen->unk2FF8, 1);
                screen->unk2FF8->x = screen->karts[i].position.x * D_800C9F24;
                screen->unk2FF8->y = screen->karts[i].position.y * D_800C9F28;
            }
            else if (screen->unk98[i] != 0)
            {
                func_80071584(screen->unk2FF0, 1);
                screen->unk2FF0->x = screen->karts[i].position.x * D_800C9F24;
                screen->unk2FF0->y = screen->karts[i].position.y * D_800C9F28;
            }
            else if (screen->unkA8[i] != 0)
            {
                func_80071584(screen->unk2FF4, 1);
                screen->unk2FF4->x = screen->karts[i].position.x * D_800C9F24;
                screen->unk2FF4->y = screen->karts[i].position.y * D_800C9F28;
            }
        }
    }
}

/* Count down to the start */
void func_800C59C8(KartScreen *screen, f32 unused)
{
    s16 i;

    if (screen->countdown > 0)
    {
        func_80071584(screen->unk2FEC, 1);
        func_8005BD0C(screen->unk2FEC->text, "%d", (s32)(screen->unk2764 * 0.001f));
    }
    else if (screen->unk2764 < 1000.0f)
    {
        func_8005BD0C(screen->unk2FEC->text, "GO!");
        func_80013220(&screen->unkEE4, &D_800C9CD4, 1);
        screen->started = 1;
        for (i = 0; i < 4; i++)
        {
            if (screen->unkB28[i] > 0.0002f)
            {
                screen->unk100[i] = 1;
                if (func_8001BA20(screen->unk3016) == 0)
                {
                    func_8001B838(screen->unk3016, 0);
                }
            }
            else if (screen->unkB28[i] > 0.00015f)
            {
                screen->unk124[i] = 1;
            }
        }
    }
    if (screen->countdown >= screen->unk2764 * 0.001f && screen->started == 0)
    {
        screen->countdown--;
    }
    if (screen->unk120 == 0 && screen->countdown == 2)
    {
        screen->unk120 = 1;
        func_8001B838(screen->unk3004, 0);
    }
}

/* Change the face of a player: happy or not */
void func_800C5BB8(KartScreen *screen, s16 i, s32 on)
{
    if (screen->faces[i]->image == 46 || screen->faces[i]->image == 47)
    {
        if (on != 0)
        {
            screen->faces[i]->image = 46;
            screen->faces[i]->width = func_80074170(46);
            screen->faces[i]->height = func_80074194(46);
        }
        else
        {
            screen->faces[i]->image = 47;
            screen->faces[i]->width = func_80074170(47);
            screen->faces[i]->height = func_80074194(47);
        }
    }
    else if (screen->faces[i]->image == 53 || screen->faces[i]->image == 54)
    {
        if (on != 0)
        {
            screen->faces[i]->image = 54;
            screen->faces[i]->width = func_80074170(54);
            screen->faces[i]->height = func_80074194(54);
        }
        else
        {
            screen->faces[i]->image = 53;
            screen->faces[i]->width = func_80074170(53);
            screen->faces[i]->height = func_80074194(53);
        }
    }
    else if (screen->faces[i]->image == 48 || screen->faces[i]->image == 49)
    {
        if (on != 0)
        {
            screen->faces[i]->image = 49;
            screen->faces[i]->width = func_80074170(49);
            screen->faces[i]->height = func_80074194(49);
        }
        else
        {
            screen->faces[i]->image = 48;
            screen->faces[i]->width = func_80074170(48);
            screen->faces[i]->height = func_80074194(48);
        }
    }
    else if (screen->faces[i]->image == 51 || screen->faces[i]->image == 52)
    {
        if (on != 0)
        {
            screen->faces[i]->image = 51;
            screen->faces[i]->width = func_80074170(51);
            screen->faces[i]->height = func_80074194(51);
        }
        else
        {
            screen->faces[i]->image = 52;
            screen->faces[i]->width = func_80074170(52);
            screen->faces[i]->height = func_80074194(52);
        }
    }
}

/* Show the results */
void func_800C5D28(KartScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->over != 0)
    {
        func_80071584(screen->unk30B8, 1);
        for (i = 0; i < 4; i++)
        {
            func_80071584(screen->unk3068[i], 1);
            func_80071584(screen->unk3088[i], 1);
            func_80071584(screen->unk3048[i], 1);
            func_80071584(screen->unk3058[i], 1);
            func_80071584(screen->unk3078[i], 1);
            func_80071584(screen->faces[i], 1);
            func_800134BC(&screen->unk30BC[i], 1);
            if (screen->unk88[i] != 0)
            {
                func_80071584(screen->unk30A8[i], 1);
                screen->unk30A8[i]->image = 40;
                func_800C5BB8(screen, i, 1);
            }
            else if (screen->unk98[i] != 0)
            {
                func_80071584(screen->unk30A8[i], 1);
                screen->unk30A8[i]->image = 38;
                func_800C5BB8(screen, i, 1);
            }
            else if (screen->unkA8[i] != 0)
            {
                func_80071584(screen->unk30A8[i], 1);
                screen->unk30A8[i]->image = 41;
                func_800C5BB8(screen, i, 1);
            }
            else
            {
                func_80071584(screen->unk30A8[i], 1);
                screen->unk30A8[i]->image = 39;
                func_800C5BB8(screen, i, 0);
            }
        }
        if (screen->unkBA0 <= 0.0f)
        {
            screen->unkBA0 = 500.0f;
            for (i = 0; i < 4; i++)
            {
                screen->unk2D9C[i] = screen->unk2DAC[i] * 100;
                screen->points[i] = screen->unk2D94[i] + screen->unk2D9C[i];
                screen->unkF8 = 1;
                if (screen->unk88[i] != 0 && screen->unkEC == 0)
                {
                    screen->unkEC = 1;
                    screen->points[i] += 1500;
                    screen->unk2D94[i] = 1500;
                }
                else if (screen->unk98[i] != 0 && screen->unkF0 == 0)
                {
                    screen->unkF0 = 1;
                    screen->points[i] += 1000;
                    screen->unk2D94[i] = 1000;
                }
                else if (screen->unkA8[i] != 0 && screen->unkF4 == 0)
                {
                    screen->unkF4 = 1;
                    screen->points[i] += 500;
                    screen->unk2D94[i] = 500;
                }
                func_8005BD0C(screen->unk3068[i]->text, "x %d", screen->unk2DAC[i]);
                func_8005BD0C(screen->unk3088[i]->text, "%d", screen->unk2D94[i]);
                func_8005BD0C(screen->unk3058[i]->text, "%d", screen->points[i]);
                func_8005BD0C(screen->unk3078[i]->text, "%d", screen->unk2D9C[i]);
            }
        }
        else
        {
            screen->unkBA0 -= ticks;
        }
    }
}

/* Show the walls one by one, to test them */
void func_800C6128(KartScreen *screen, f32 ticks)
{
    if (D_800C9D14 <= 0.0f)
    {
        screen->karts[0].position.x = screen->walls1[D_800C9D18].x1;
        screen->karts[0].position.y = screen->walls1[D_800C9D18].y1;
        screen->karts[1].position.x = screen->walls1[D_800C9D18].x2;
        screen->karts[1].position.y = screen->walls1[D_800C9D18].y2;
        D_800C9D1A = D_800C9D18;
        D_800C9D18++;
        if (D_800C9D18 >= 20)
        {
            D_800C9D18 = 0;
        }
        D_800C9D14 = 2000.0f;
    }
    else
    {
        D_800C9D14 -= ticks;
    }
    if (screen->walls1[D_800C9D1A].angle < 0.0f)
    {
        func_8005BC90(0, 10, "Current Angle = %f", screen->walls1[D_800C9D1A].angle * 57.295776f + 360.0f);
    }
    else
    {
        func_8005BC90(0, 10, "Current Angle = %f", screen->walls1[D_800C9D1A].angle * 57.295776f);
    }
}

/* Give the points and leave when the results are over */
void func_800C62D4(KartScreen *screen, f32 ticks)
{
    f32 volume;

    if (screen->unkF8 != 0)
    {
        if (screen->unkBA4 <= 0.0f)
        {
            func_80045C5C(func_80045F64(0), screen->points[0]);
            if (screen->playerCount >= 2)
            {
                func_80045C5C(func_80045F64(1), screen->points[1]);
            }
            if (screen->playerCount >= 3)
            {
                func_80045C5C(func_80045F64(2), screen->points[2]);
            }
            if (screen->playerCount >= 4)
            {
                func_80045C5C(func_80045F64(3), screen->points[3]);
            }
            func_80042008();
            func_8001BB20();
            return;
        }
        screen->unkBA4 -= ticks;
        if (screen->unkBA4 >= 0.0f)
        {
            volume = screen->unkBA4 / 10000.0f;
            if (volume > 0.75f)
            {
                volume = 0.75f;
            }
            func_8001B8C0(screen->unk3042, volume);
            func_8001B8C0(screen->unk3044, volume);
        }
    }
}

/* Check a kart against all the walls */
void func_800C6440(KartScreen *screen, s16 kart, f32 ticks)
{
    s16 i;
    s16 hit = 0;

    if (screen->track == 1)
    {
        for (i = 0; i < 20; i++)
        {
            f32 x1 = screen->walls1[i].x1;
            f32 x2 = screen->walls1[i].x2;
            f32 y1 = screen->walls1[i].y1;
            f32 y2 = screen->walls1[i].y2;

            if (func_800C6A00(screen, kart, 0, x1, y1, x2, y2) != 0)
            {
                func_800C4DE8(screen, ticks);
                hit = 1;
                break;
            }
        }
        if (!hit)
        {
            for (i = 0; i < 4; i++)
            {
                f32 x1 = screen->inner1[i].x1;
                f32 x2 = screen->inner1[i].x2;
                f32 y1 = screen->inner1[i].y1;
                f32 y2 = screen->inner1[i].y2;

                if (func_800C6A00(screen, kart, 1, x1, y1, x2, y2) != 0)
                {
                    func_800C4DE8(screen, ticks);
                    break;
                }
            }
        }
    }
    else if (screen->track == 2)
    {
        for (i = 0; i < 21; i++)
        {
            f32 x1 = screen->walls2[i].x1;
            f32 x2 = screen->walls2[i].x2;
            f32 y1 = screen->walls2[i].y1;
            f32 y2 = screen->walls2[i].y2;

            if (func_800C6A00(screen, kart, 0, x1, y1, x2, y2) != 0)
            {
                func_800C4DE8(screen, ticks);
                hit = 1;
                break;
            }
        }
        if (!hit)
        {
            for (i = 0; i < 10; i++)
            {
                f32 x1 = screen->inner2[i].x1;
                f32 x2 = screen->inner2[i].x2;
                f32 y1 = screen->inner2[i].y1;
                f32 y2 = screen->inner2[i].y2;

                if (func_800C6A00(screen, kart, 1, x1, y1, x2, y2) != 0)
                {
                    func_800C4DE8(screen, ticks);
                    break;
                }
            }
        }
    }
    else if (screen->track == 3)
    {
        for (i = 0; i < 24; i++)
        {
            f32 x1 = screen->walls3[i].x1;
            f32 x2 = screen->walls3[i].x2;
            f32 y1 = screen->walls3[i].y1;
            f32 y2 = screen->walls3[i].y2;

            if (func_800C6A00(screen, kart, 0, x1, y1, x2, y2) != 0)
            {
                func_800C4DE8(screen, ticks);
                hit = 1;
                break;
            }
        }
        if (!hit)
        {
            for (i = 0; i < 16; i++)
            {
                f32 x1 = screen->inner3[i].x1;
                f32 x2 = screen->inner3[i].x2;
                f32 y1 = screen->inner3[i].y1;
                f32 y2 = screen->inner3[i].y2;

                if (func_800C6A00(screen, kart, 1, x1, y1, x2, y2) != 0)
                {
                    func_800C4DE8(screen, ticks);
                    break;
                }
            }
        }
    }
}

/* Closest point of a wall, if the kart is at its inner side. Returns 0 if not */
s32 func_800C67C0(f32 x, f32 y, f32 x1, f32 y1, f32 x2, f32 y2, f32 normalX, f32 normalY, f32 *hitX, f32 *hitY)
{
    Point way;
    char pad[STACK_PAD(way)];
    Point start;
    char pad2[STACK_PAD(start)];
    f32 dx = x - x1;
    f32 dy = y - y1;
    f32 along;

    if (func_800568B8(dx * dx + dy * dy) < 1e-05f)
    {
        dx = x - x2;
        dy = y - y2;
        way.x = x1 - x2;
        way.y = y1 - y2;
        start.x = x2;
        start.y = y2;
    }
    else
    {
        way.x = x2 - x1;
        way.y = y2 - y1;
        start.x = x1;
        start.y = y1;
    }
    if (dx * normalX + dy * normalY < 0.0f)
    {
        return 0;
    }
    func_800C7B08(&way);
    along = dx * way.x + dy * way.y;
    *hitX = start.x + way.x * along;
    *hitY = start.y + way.y * along;
    return 1;
}

/* Make a kart slide along a wall. Returns 1 if they touch
 *
 * Not matching: one address is computed again in the original.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800C6A00(KartScreen *screen, s16 i, s32 side, f32 x1, f32 y1, f32 x2, f32 y2)
{
    Point wall;
    char pad1[STACK_PAD(wall)];
    Point turned;
    char pad2[STACK_PAD(turned)];
    Point normal;
    char pad3[STACK_PAD(normal)];
    Point way;
    char pad4[STACK_PAD(way)];
    Point push;
    char pad5[STACK_PAD(push)];
    Point slide;
    char pad6[STACK_PAD(slide)];
    Point bounce;
    char pad7[STACK_PAD(bounce)];
    Point target;
    char pad8[STACK_PAD(target)];
    Point place;
    char pad9[STACK_PAD(place)];
    Point hit;
    char padA[STACK_PAD(hit)];
    Point next;
    char padB[STACK_PAD(next)];
    Point now;
    char padC[STACK_PAD(now)];
    f32 hitX;
    f32 hitY;
    f32 along;
    f32 angle;
    s32 touched;

    now.x = screen->karts[i].position.x;
    now.y = screen->karts[i].position.y;
    next.x = screen->xs[i];
    next.y = screen->ys[i];
    if (func_800C7F30(screen, &now, &next, x1, y1, x2, y2) == 0)
    {
        screen->unk138[i] = 0;
        return 0;
    }
    screen->unk138[i] = 1;
    wall.x = x2 - x1;
    wall.y = y2 - y1;
    func_800C7C88(&turned, &wall, 1.5707964f);
    normal = turned;
    func_800C7B08(&normal);
    if (side == 0)
    {
        normal.x = -normal.x;
        normal.y = -normal.y;
    }
    touched = 0;
    if (func_800C67C0(now.x, now.y, x1, y1, x2, y2, normal.x, normal.y, &hitX, &hitY) != 0 ||
        func_800C67C0(next.x, next.y, x1, y1, x2, y2, normal.x, normal.y, &hitX, &hitY) != 0)
    {
        if (func_8001BA20(screen->unk3014) == 0)
        {
            func_8001B838(screen->unk3014, 0);
        }
        angle = screen->unkAD8[i];
        way.x = func_800569F4(angle);
        way.y = SINE(angle);
        along = -func_800C7AB0(&normal, &way);
        func_800C7B70(&push, &normal, along);
        func_800C7BC8(&slide, &way, &push);
        func_800C7BC8(&bounce, &slide, &push);
        screen->unkAD8[i] = func_80053C24(bounce.y, bounce.x);
        while (screen->unkAD8[i] < 0.0f)
        {
            screen->unkAD8[i] += 6.2831855f;
        }
        while (screen->unkAD8[i] > 6.2831855f)
        {
            screen->unkAD8[i] -= 6.2831855f;
        }
        hit.x = hitX;
        hit.y = hitY;
        target.x = hit.x - normal.x * 0.001f;
        target.y = hit.y - normal.y * 0.001f;
        screen->karts[i].position.x = target.x;
        screen->karts[i].position.y = target.y;
        screen->xs[i] = target.x;
        screen->ys[i] = target.y;
        now.x = place.x = target.x;
        now.y = place.y = target.y;
        next.x = place.x;
        next.y = place.y;
        screen->speeds[i] *= 0.6f;
        if (screen->speeds[i] < 0.0f)
        {
            screen->speeds[i] = 0.0f;
        }
        touched = 1;
    }
    return touched;
}
#else
INCLUDE_ASM("asm/gokarts/nonmatchings/race", func_800C6A00);
#endif

/* Set the first animation of the karts */
void func_800C7080(KartScreen *screen)
{
    func_80013220(&screen->unkEE4, &D_800C9C74, 1);
    func_80013220(&screen->karts[0], &D_800C9C74, 1);
    func_80013220(&screen->karts[1], &D_800C9C74, 1);
    func_80013220(&screen->karts[2], &D_800C9C74, 1);
    func_80013220(&screen->karts[3], &D_800C9C74, 1);
}

/* Prepare an actor */
void func_800C7100(KartScreen *screen, Node *node, Actor *actor, AnimFrame *frames, s32 visible, Box *box)
{
    func_800118B4(actor, frames, box, box != NULL ? 1 : -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, visible);
}

/* Point where two lines cross. Returns 0 if they do not */
s32 func_800C717C(f32 x0, f32 y0, f32 x1, f32 y1, f32 x2, f32 y2, f32 x3, f32 y3, f32 *x, f32 *y)
{
    f32 a1;
    f32 b1;
    f32 c1;
    f32 a2;
    f32 b2;
    f32 c2;
    f32 det;
    f32 m1;
    f32 m2;

    if (x1 - x0 != 0.0f)
    {
        m1 = (y1 - y0) / (x1 - x0);
    }
    else
    {
        m1 = 1e+10f;
    }
    if (x3 - x2 != 0.0f)
    {
        m2 = (y3 - y2) / (x3 - x2);
    }
    else
    {
        m2 = 1e+10f;
    }
    a1 = m1;
    a2 = m2;
    b1 = -1.0f;
    b2 = -1.0f;
    c1 = y0 - m1 * x0;
    c2 = y2 - m2 * x2;
    det = a1 * b2 - a2 * b1;
    if (det != 0.0f)
    {
        f32 scale = 1.0f / det;

        *x = (b1 * c2 - b2 * c1) * scale;
        *y = (a2 * c1 - a1 * c2) * scale;
        return 1;
    }
    return 0;
}

/* Point where two rays cross. Returns 0 if they do not
 *
 * Not matching: other saved registers for the parameters.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800C73A4(f32 ax, f32 ay, f32 adx, f32 ady, f32 bx, f32 by, f32 bdx, f32 bdy, f32 *x, f32 *y)
{
    s32 found = 0;
    f32 det = adx * bdy - ady * bdx;

    if (func_800568B8(det) >= 1e-13f)
    {
        f32 t = ((bx - ax) * bdy - (by - ay) * bdx) / det;

        *x = ax + t * adx;
        *y = ay + t * ady;
        found = 1;
    }
    return found;
}
#else
INCLUDE_ASM("asm/gokarts/nonmatchings/race", func_800C73A4);
#endif

/* Is a point in a box? */
s32 func_800C7500(f32 ax, f32 ay, f32 bx, f32 by, f32 x, f32 y)
{
    s32 inside = 0;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    if (ax < bx)
    {
        left = ax;
        right = bx;
    }
    else
    {
        left = bx;
        right = ax;
    }
    if (ay < by)
    {
        top = ay;
        bottom = by;
    }
    else
    {
        top = by;
        bottom = ay;
    }
    if (x <= right && x >= left && y <= bottom && y >= top)
    {
        inside = 1;
    }
    return inside;
}

/* Count a lap for the karts at the finish line */
inline void func_800C76C4(KartScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->unk148[i] == 1)
        {
            if (func_80011C5C(&screen->karts[i], &screen->unk2454, 0) != 0)
            {
                screen->unk148[i] = 0;
                screen->laps[i]++;
                screen->unk2D82[i] = 1;
            }
        }
    }
}

/* Update the time left */
inline void func_800C7788(KartScreen *screen, f32 ticks)
{
    if (screen->over == 0)
    {
        if (screen->timeLeft > 0.0f)
        {
            screen->timeLeft -= ticks;
            func_8005BD0C(screen->timeNode->text, "%d", (s32)(screen->timeLeft * 0.001f));
        }
        func_800C79B8(screen);
    }
}

/* Animate the flagman now and then */
inline void func_800C7828(KartScreen *screen)
{
    switch (func_8005B230() % 40)
    {
    case 7:
        func_80013220(&screen->unkEE4, &D_800C9C74, 1);
        break;
    case 17:
        func_80013220(&screen->unkEE4, &D_800C9C84, 1);
        break;
    case 27:
        func_80013220(&screen->unkEE4, &D_800C9C94, 1);
        break;
    }
}

/* Show the things on the track again */
inline void func_800C78E8(KartScreen *screen, f32 ticks)
{
    if (screen->unkE8 == 0)
    {
        screen->unkB98 -= ticks;
        func_800134BC(&screen->unk25DC, 0);
    }
    if (screen->unkB98 <= 0.0f)
    {
        screen->unkE8 = 1;
        func_800134BC(&screen->unk25DC, 1);
    }
    if (screen->unkFC == 0)
    {
        func_800134BC(&screen->unk26A0, 1);
        screen->unkFC = 1;
    }
}

/* Play the sound of a crash */
inline void func_800C7978(KartScreen *screen)
{
    if (func_8001BA20(screen->unk3014) == 0)
    {
        func_8001B838(screen->unk3014, 0);
    }
}

/* Tick in the last seconds */
inline void func_800C79B8(KartScreen *screen)
{
    s16 seconds = screen->timeLeft * 0.001f;

    if (screen->seconds != seconds)
    {
        screen->seconds = seconds;
        if ((f32)seconds > 4.0f)
        {
            s32 voice = func_8001B838(screen->unk3020, 0);

            if (voice != -1)
            {
                func_8001B8C0(voice, 0.65f);
            }
        }
        else if ((f32)seconds > 0.0f)
        {
            func_8001B838(screen->unk3022, 0);
        }
        else if (screen->unk3000 == 0)
        {
            screen->unk3000 = 1;
            func_8001B838(screen->unk3024, 0);
        }
    }
}

/* Copy a vector */
inline void func_800C7D34(Point *out, Point *in)
{
    *out = *in;
}

/* Change the face of a player */
inline void func_800C7ED0(KartScreen *screen, s16 i, s32 image)
{
    screen->faces[i]->image = image;
    screen->faces[i]->width = func_80074170(image);
    screen->faces[i]->height = func_80074194(image);
}
