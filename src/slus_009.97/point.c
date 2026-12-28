#include "slus_009.97/point.h"
#include "slus_009.97/maths.h"

void func_80016EC4(Point *point, f32 x, f32 y)
{
    point->x = x;
    point->y = y;
}

void func_80016ED0(Point *a, Point *b)
{
    a->x += b->x;
    a->y += b->y;
}

void func_80016F24(Point *a, Point *b)
{
    a->x -= b->x;
    a->y -= b->y;
}

void func_80016F78(Point *a, Point *b)
{
    a->x *= b->x;
    a->y *= b->y;
}

void func_80016FCC(Point *a, Point *b)
{
    a->x /= b->x;
    a->y /= b->y;
}

void func_80017020(Point *point, f32 angle)
{
    point->x = func_800569F4(angle);
    point->y = Sine(angle);
}

f32 func_800170A4(Point *a, Point *b)
{
    return a->x * b->x + a->y * b->y;
}

f32 func_800170FC(Point *point)
{
    return point->x * point->x + point->y * point->y;
}

f32 func_80017144(Point *point)
{
    return func_80056478(point->x * point->x + point->y * point->y);
}
