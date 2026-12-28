#include "slus_009.97/path.h"
#include "slus_009.97/maths.h"

void func_80010214(Ramp *ramp, f32 from, f32 to)
{
    ramp->from = from;
    ramp->to = to;
    func_8001023C(ramp, 0.0f);
}

void func_8001023C(Ramp *ramp, f32 time)
{
    ramp->time = time;
}

f32 func_80010244(Ramp *ramp)
{
    return ramp->time;
}

s32 func_80010250(Ramp *ramp, f32 ticks)
{
    ramp->time += ticks;
    if (ramp->time < 0.0f)
    {
        ramp->time = 0.0f;
        return 1;
    }
    if (ramp->time > 1.0f)
    {
        ramp->time = 1.0f;
        return 1;
    }
    return 0;
}

f32 func_800102BC(Ramp *ramp)
{
    return ramp->from + (ramp->to - ramp->from) * ramp->time;
}

f32 func_8001030C(Ramp *ramp)
{
    f32 time = Sine(ramp->time * (PI / 2.0f));

    return ramp->from + (ramp->to - ramp->from) * time;
}

f32 func_800103C0(Ramp *ramp)
{
    f32 time = Sine(ramp->time * PI);

    return ramp->from + (ramp->to - ramp->from) * time;
}

f32 func_80010474(Ramp *ramp)
{
    f32 time = (func_800569F4((1.0f - ramp->time) * PI) + 1.0f) * 0.5f;

    return ramp->from + (ramp->to - ramp->from) * time;
}

Point func_80010508(Path *path)
{
    Point position;
    char pad[STACK_PAD(position)];
    f32 time = Sine(path->time * (PI / 2.0f));

    position.x = path->from.x + (path->to.x - path->from.x) * time;
    position.y = path->from.y + (path->to.y - path->from.y) * time;
    return position;
}

Point func_8001060C(Path *path)
{
    Point position;
    char pad[STACK_PAD(position)];
    f32 time = Sine(path->time * PI);

    position.x = path->from.x + (path->to.x - path->from.x) * time;
    position.y = path->from.y + (path->to.y - path->from.y) * time;
    return position;
}

void func_80010710(Path *path, Point from, Point to)
{
    path->from = from;
    path->to = to;
    func_80010750(path, 0.0f);
}

void func_80010750(Path *path, f32 time)
{
    path->time = time;
}

f32 func_80010758(Path *path)
{
    return path->time;
}

s32 func_80010764(Path *path, f32 ticks)
{
    path->time += ticks;
    if (path->time < 0.0f)
    {
        path->time = 0.0f;
        return 1;
    }
    if (path->time > 1.0f)
    {
        path->time = 1.0f;
        return 1;
    }
    return 0;
}

Point func_800107D0(Path *path)
{
    Point position;
    char pad[STACK_PAD(position)];

    if (path->time == 0.0f)
    {
        position = path->from;
    }
    else if (path->time == 1.0f)
    {
        position = path->to;
    }
    else
    {
        position.x = path->from.x + (path->to.x - path->from.x) * path->time;
        position.y = path->from.y + (path->to.y - path->from.y) * path->time;
    }
    return position;
}

Point func_800108CC(Path *path)
{
    Point position;
    char pad[STACK_PAD(position)];
    f32 time = (func_800569F4((1.0f - path->time) * PI) + 1.0f) * 0.5f;

    position.x = path->from.x + (path->to.x - path->from.x) * time;
    position.y = path->from.y + (path->to.y - path->from.y) * time;
    return position;
}

void func_800109B8(Swell *swell, f32 from, f32 peak, f32 to)
{
    swell->from = from;
    swell->peak = peak;
    swell->to = to;
    func_800109E4(swell, 0.0f);
}

void func_800109E4(Swell *swell, f32 time)
{
    swell->time = time;
}

f32 func_800109EC(Swell *swell)
{
    return swell->time;
}

s32 func_800109F8(Swell *swell, f32 ticks)
{
    swell->time += ticks;
    if (swell->time < 0.0f)
    {
        swell->time = 0.0f;
        return 1;
    }
    if (swell->time > 1.0f)
    {
        swell->time = 1.0f;
        return 1;
    }
    return 0;
}

f32 func_80010A64(Swell *swell)
{
    return func_80010BDC(swell, swell->time);
}

f32 func_80010A88(Swell *swell)
{
    return func_80010BDC(swell, 1.0f - func_800569F4(swell->time * (PI / 2.0f)));
}

f32 func_80010ADC(Swell *swell)
{
    return func_80010BDC(swell, Sine(swell->time * PI));
}

f32 func_80010B68(Swell *swell)
{
    return func_80010BDC(swell, (func_800569F4((1.0f - swell->time) * PI) + 1.0f) * 0.5f);
}

f32 func_80010BDC(Swell *swell, f32 time)
{
    if (time < 0.5f)
    {
        time *= 2.0f;
        return swell->from + (swell->peak - swell->from) * time;
    }
    time -= 0.5f;
    time *= 2.0f;
    return swell->peak + (swell->to - swell->peak) * time;
}

f32 func_80010C84(Point center, Point point)
{
    f32 angle = 0.0f;

    if (center.x != point.x && center.y != point.y)
    {
        f32 height = func_800568B8(point.y - center.y);
        Point offset;
        char pad[STACK_PAD(offset)];

        func_80016EC4(&offset, point.x, point.y);
        func_80016F24(&offset, &center);
        angle = func_800531A0(height * func_800564E4(offset.x * offset.x * 2.0f));
        if (center.x == point.x)
        {
            if (center.y < point.y)
            {
                angle = -PI / 2.0f;
            }
            else if (center.y > point.y)
            {
                angle = PI / 2.0f;
            }
        }
        else if (center.x < point.x)
        {
            angle = -PI;
        }
        else if (center.x > point.x)
        {
            angle = 0.0f;
        }
    }
    else
    {
        if (center.x == point.x)
        {
            if (center.y < point.y)
            {
                angle = -PI / 2.0f;
            }
            else if (center.y > point.y)
            {
                angle = PI / 2.0f;
            }
        }
        else if (center.x < point.x)
        {
            angle = 0.0f;
        }
        else if (center.x > point.x)
        {
            angle = -PI;
        }
    }
    return angle * 180.0f / PI;
}

void func_80010E88(Curve *curve, Point from, Point to, f32 height)
{
    curve->from = from;
    curve->to = to;
    curve->length = func_80056478(func_80056458(to.x - from.x) + func_80056458(to.y - from.y));
    curve->angle = func_800531A0((to.y - from.y) / curve->length);
    if (to.x < from.x)
    {
        curve->angle = PI * 2.0f - curve->angle;
    }
    if (to.x > from.x)
    {
        curve->radiusX = curve->length * 0.5f;
    }
    else
    {
        curve->radiusX = -(curve->length * 0.5f);
    }
    if (to.x > from.x)
    {
        curve->radiusY = height;
    }
    else
    {
        curve->radiusY = -height;
    }
    curve->time = 0.0f;
}

Point func_80010FF4(Curve *curve)
{
    Point position;
    char pad[STACK_PAD(position)];
    f32 angle = RADIANS((1.0f - (func_800569F4((1.0f - curve->time) * PI) + 1.0f) * 0.5f) * 180.0f);
    f32 x;
    f32 y;

    x = curve->radiusX * func_800569F4(angle);
    y = curve->radiusY * SINE(angle);
    x += curve->radiusX;
    position.x = x * func_800569F4(curve->angle) - y * SINE(curve->angle);
    position.y = x * SINE(curve->angle) + y * func_800569F4(curve->angle);
    position.x += curve->from.x;
    position.y += curve->from.y;
    return position;
}

void func_80011268(Arc *arc, Point center, f32 radiusX, f32 radiusY)
{
    arc->center = center;
    arc->radiusX = radiusX;
    arc->radiusY = radiusY;
    func_800112B0(arc, 0.0f);
}

void func_800112A4(Arc *arc, f32 from, f32 to)
{
    arc->from = from;
    arc->to = to;
}

void func_800112B0(Arc *arc, f32 angle)
{
    arc->angle = angle;
}

s32 func_800112B8(Arc *arc, f32 ticks)
{
    s32 done = 0;

    arc->angle += ticks;
    if (arc->from < arc->to)
    {
        if (arc->angle < arc->from)
        {
            arc->angle = arc->from;
            done = 1;
        }
        else if (arc->angle > arc->to)
        {
            arc->angle = arc->to;
            done = 1;
        }
    }
    else
    {
        if (arc->angle > arc->from)
        {
            arc->angle = arc->from;
            done = 1;
        }
        else if (arc->angle < arc->to)
        {
            arc->angle = arc->to;
            done = 1;
        }
    }
    return done;
}

Point func_80011388(Arc *arc)
{
    Point position;
    char pad[STACK_PAD(position)];
    f32 angle = RADIANS(arc->angle);

    position.x = arc->center.x + arc->radiusX * func_800569F4(angle);
    position.y = arc->center.y + arc->radiusY * -Sine(angle);
    return position;
}

s32 func_80011478(Curve *curve, f32 ticks)
{
    curve->time += ticks;
    if (curve->time < 0.0f)
    {
        curve->time = 0.0f;
        return 1;
    }
    if (curve->time > 1.0f)
    {
        curve->time = 1.0f;
        return 1;
    }
    return 0;
}

f32 func_800114E4(Arc *arc)
{
    return arc->angle;
}
