#include "slus_009.97/maths.h"

/* Adding 2 to the power of 52 leaves no room for the fraction */
inline f64 func_80057E00(f64 value, s32 depth)
{
    f64 whole;

    if (value != value || value >= 4503599627370496.0)
    {
        return value;
    }
    if (value < 0.0)
    {
        return -func_80052464(-value, depth + 1);
    }
    whole = value + 4503599627370496.0 - 4503599627370496.0;
    return value < whole ? whole - 1.0 : whole;
}

inline void func_80056450(void)
{
}

inline f32 func_80056458(f32 value)
{
    return value * value;
}

inline f32 func_80056478(f32 value)
{
    if (value <= 0.0f)
    {
        return 0.0f;
    }
    return SquareRoot12(value * 4096.0f) * (1.0f / 4096.0f);
}

inline f32 func_800564E4(f32 value)
{
    if (value == 0.0f)
    {
        value = 0.001f;
    }
    return 1.0f / func_80056478(value);
}

inline f32 func_80056578(f32 value, f32 limit)
{
    value = func_8005269C(value, limit);
    if (value < 0.0f)
    {
        value += limit;
    }
    return value;
}

inline f64 func_80056608(f64 value)
{
    return func_80057E00(value, 0);
}

inline f64 func_8005673C(f64 value)
{
    return func_80052464(value, 0);
}

inline f64 func_8005675C(f64 value, f64 *whole)
{
    *whole = func_80057E00(value, 0);
    return value - *whole;
}

inline f32 func_800568B8(f32 value)
{
    if (value >= 0.0f)
    {
        return value;
    }
    return -value;
}

inline s32 func_800568F0(s32 value)
{
    if (value >= 0)
    {
        return value;
    }
    return -value;
}

inline f64 func_8005690C(f64 value)
{
    return func_80051B10(value) * 0.43429448190325182765;
}

inline f64 func_80056948(f64 value, s32 *exponent)
{
    Double parts;

    if (value != 0.0)
    {
        parts.value = value;
        *exponent = ((parts.words[1] >> 20) & 0x7FF) - 0x3FE;
        parts.words[1] = (parts.words[1] & 0x800FFFFF) | 0x3FE00000;
        return parts.value;
    }
    *exponent = 0;
    return 0.0;
}

inline f32 func_800569F4(f32 angle)
{
    return SINE(angle + PI / 2);
}

inline f32 func_80056A64(f32 angle)
{
    f32 cosine = SINE(angle + PI / 2);

    return SINE(angle) / cosine;
}

inline f32 func_80056B40(f32 value)
{
    return PI / 2 - func_800531A0(value);
}

inline f32 func_80056B70(f32 angle)
{
    if (angle > 8 * PI || angle < -8 * PI)
    {
        angle = func_8005269C(angle, (f64)(2 * PI));
    }
    while (angle > 2 * PI)
    {
        angle -= 2 * PI;
    }
    while (angle < 0.0f)
    {
        angle += 2 * PI;
    }
    return angle;
}

inline f32 func_80056C4C(f32 a, f32 b)
{
    return func_80053350(a - b);
}

inline void func_80056C74(Vector *v)
{
    v->x = v->y = v->z = 0.0f;
}

inline void func_80056C88(Vector *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

inline void func_80056C98(Vector *v, f32 *x, f32 *y, f32 *z)
{
    *x = v->x;
    *y = v->y;
    *z = v->z;
}

inline void func_80056CBC(Vector *to, Vector *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

inline void func_80056CE0(Vector *to, Vector *a, Vector *b)
{
    to->x = a->x + b->x;
    to->y = a->y + b->y;
    to->z = a->z + b->z;
}

inline void func_80056D54(Vector *to, Vector *a, Vector *b)
{
    to->x = a->x - b->x;
    to->y = a->y - b->y;
    to->z = a->z - b->z;
}

inline void func_80056DC8(Vector *to, Vector *v, f32 scale)
{
    to->x = v->x * scale;
    to->y = v->y * scale;
    to->z = v->z * scale;
}

inline void func_80056E30(Vector *to, Vector *v)
{
    to->x = -v->x;
    to->y = -v->y;
    to->z = -v->z;
}

inline f32 func_80056E8C(Vector *a, Vector *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

inline void func_80056F08(Vector *to, Vector *a, Vector *b)
{
    Vector result;
    char pad[STACK_PAD(result)];

    result.x = a->y * b->z - a->z * b->y;
    result.y = a->z * b->x - a->x * b->z;
    result.z = a->x * b->y - a->y * b->x;
    func_80056CBC(to, &result);
}

inline f32 func_80056FEC(Vector *v)
{
    return func_80056478(v->x * v->x + v->y * v->y + v->z * v->z);
}

inline void func_800570A0(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = v->x;
    result.y = cosine * v->y - sine * v->z;
    result.z = cosine * v->z + sine * v->y;
    func_80056CBC(to, &result);
}

inline void func_80057160(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = cosine * v->x + sine * v->z;
    result.y = v->y;
    result.z = cosine * v->z - sine * v->x;
    func_80056CBC(to, &result);
}

inline void func_80057224(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = cosine * v->x - sine * v->y;
    result.y = cosine * v->y + sine * v->x;
    result.z = v->z;
    func_80056CBC(to, &result);
}

inline void func_800572E8(Vector *v, f32 *pitch, f32 *yaw)
{
    f32 length = func_80056478(v->x * v->x + v->z * v->z);

    *yaw = func_80053C24(v->x, v->z);
    *pitch = -func_80053C24(v->y, length);
}

inline void func_800573D0(Vector *v, f32 *pitch, f32 *yaw)
{
    f32 length = func_80056478(v->x * v->x + v->z * v->z);

    *yaw = func_80053C24(v->x, v->z);
    *pitch = -func_80053C24(v->y, length);
    *pitch = -*pitch;
    *yaw = -*yaw;
}

inline void func_800574D4(Matrix *to, Matrix *from)
{
    *to = *from;
}

inline void func_8005750C(Matrix *to, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k,
    f32 l, f32 m, f32 n, f32 o, f32 p)
{
    to->m[1][0] = a;
    to->m[2][0] = b;
    to->m[3][0] = c;
    to->m[4][0] = d;
    to->m[1][1] = e;
    to->m[2][1] = f;
    to->m[3][1] = g;
    to->m[4][1] = h;
    to->m[1][2] = i;
    to->m[2][2] = j;
    to->m[3][2] = k;
    to->m[4][2] = l;
    to->m[1][3] = m;
    to->m[2][3] = n;
    to->m[3][3] = o;
    to->m[4][3] = p;
}

inline void func_800575A4(Matrix *m)
{
    func_8005B888(m, 0, sizeof(Matrix));
}

inline void func_800575C8(Matrix *m)
{
    func_8005B888(m, 0, sizeof(Matrix));
    m->m[0][0] = 1.0f;
    m->m[1][1] = 1.0f;
    m->m[2][2] = 1.0f;
    m->m[3][3] = 1.0f;
}

inline void func_80057608(Matrix *m)
{
    s32 i;
    s32 j;
    f32 value;

    for (i = 0; i < 3; i++)
    {
        for (j = i + 1; j < 4; j++)
        {
            value = m->m[j][i];
            m->m[j][i] = m->m[i][j];
            m->m[i][j] = value;
        }
    }
}

inline void func_8005767C(Matrix *m, Vector *scale)
{
    m->m[0][0] = scale->x;
    m->m[1][1] = scale->y;
    m->m[2][2] = scale->z;
}

inline void func_800576A0(Matrix *m, f32 scale)
{
    m->m[0][0] = scale;
    m->m[1][1] = scale;
    m->m[2][2] = scale;
}

inline void func_800576B0(Matrix *m, f32 scale)
{
    m->m[0][0] *= scale;
    m->m[1][0] *= scale;
    m->m[2][0] *= scale;
    m->m[0][1] *= scale;
    m->m[1][1] *= scale;
    m->m[2][1] *= scale;
    m->m[0][2] *= scale;
    m->m[1][2] *= scale;
    m->m[2][2] *= scale;
    m->m[3][0] *= scale;
    m->m[3][1] *= scale;
    m->m[3][2] *= scale;
}

inline void func_80057798(Matrix *m)
{
    s32 i;
    s32 j;

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 3; j++)
        {
            m->m[j][i] = 0.0f;
        }
    }
    m->m[0][0] = 1.0f;
    m->m[1][1] = 1.0f;
    m->m[2][2] = 1.0f;
}

inline void func_800577E8(Matrix *m, Vector *angles)
{
    Matrix turn;

    func_800548F8(&turn, angles);
    func_800550CC(m, &turn, m);
}

inline void func_80057820(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle == 0.0f)
    {
        return;
    }
    func_80053680(angle, &sine, &cosine);
    func_800575C8(&turn);
    turn.m[1][1] = cosine;
    turn.m[2][1] = -sine;
    turn.m[1][2] = sine;
    turn.m[2][2] = cosine;
    func_800550CC(m, &turn, m);
}

inline void func_800578C8(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle == 0.0f)
    {
        return;
    }
    func_80053680(angle, &sine, &cosine);
    func_800575C8(&turn);
    turn.m[0][0] = cosine;
    turn.m[2][0] = sine;
    turn.m[0][2] = -sine;
    turn.m[2][2] = cosine;
    func_800550CC(m, &turn, m);
}

inline void func_80057970(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle == 0.0f)
    {
        return;
    }
    func_80053680(angle, &sine, &cosine);
    func_800575C8(&turn);
    turn.m[0][0] = cosine;
    turn.m[1][0] = -sine;
    turn.m[0][1] = sine;
    turn.m[1][1] = cosine;
    func_800550CC(m, &turn, m);
}

inline void func_80057A18(Matrix *m)
{
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
}

inline void func_80057A2C(Matrix *m, Vector *v)
{
    m->m[3][0] = v->x;
    m->m[3][1] = v->y;
    m->m[3][2] = v->z;
}

inline void func_80057A50(Matrix *m, Vector *v)
{
    v->x = m->m[3][0];
    v->y = m->m[3][1];
    v->z = m->m[3][2];
}

inline void func_80057A74(Matrix *m, Vector *v)
{
    m->m[3][0] += v->x;
    m->m[3][1] += v->y;
    m->m[3][2] += v->z;
}

inline void func_80057ADC(Matrix *m, Vector *x, Vector *y, Vector *z)
{
    m->m[0][0] = x->x;
    m->m[1][0] = x->y;
    m->m[2][0] = x->z;
    m->m[0][1] = y->x;
    m->m[1][1] = y->y;
    m->m[2][1] = y->z;
    m->m[0][2] = z->x;
    m->m[1][2] = z->y;
    m->m[2][2] = z->z;
}

inline void func_80057B48(Matrix *m, Vector *x, Vector *y, Vector *z)
{
    x->x = m->m[0][0];
    x->y = m->m[1][0];
    x->z = m->m[2][0];
    y->x = m->m[0][1];
    y->y = m->m[1][1];
    y->z = m->m[2][1];
    z->x = m->m[0][2];
    z->y = m->m[1][2];
    z->z = m->m[2][2];
}

inline void func_80057BB4(Matrix *m, Vector *x, Vector *y, Vector *z)
{
    m->m[0][0] = x->x;
    m->m[0][1] = x->y;
    m->m[0][2] = x->z;
    m->m[1][0] = y->x;
    m->m[1][1] = y->y;
    m->m[1][2] = y->z;
    m->m[2][0] = z->x;
    m->m[2][1] = z->y;
    m->m[2][2] = z->z;
}

inline void func_80057C20(Matrix *m, Vector *x, Vector *y, Vector *z)
{
    x->x = m->m[0][0];
    x->y = m->m[0][1];
    x->z = m->m[0][2];
    y->x = m->m[1][0];
    y->y = m->m[1][1];
    y->z = m->m[1][2];
    z->x = m->m[2][0];
    z->y = m->m[2][1];
    z->z = m->m[2][2];
}

inline void func_80057C8C(Matrix *m, Matrix *by)
{
    func_800550CC(m, by, m);
}

inline void func_80057CAC(Matrix *m, Matrix *by)
{
    func_800550CC(m, m, by);
}

inline void func_80057CD0(Matrix *m, Vector *scale, Vector *turn, Vector *position)
{
    func_800548F8(m, turn);
    m->m[0][0] *= scale->x;
    m->m[0][1] *= scale->x;
    m->m[0][2] *= scale->x;
    m->m[1][0] *= scale->y;
    m->m[1][1] *= scale->y;
    m->m[1][2] *= scale->y;
    m->m[2][0] *= scale->z;
    m->m[2][1] *= scale->z;
    m->m[2][2] *= scale->z;
    m->m[3][0] += position->x;
    m->m[3][1] += position->y;
    m->m[3][2] += position->z;
}

/* value * 2 to the power of the second */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_8005190C);
#else
f64 func_8005190C(f64 value, s32 power)
{
    DoubleBits *bits = (DoubleBits *)&value;
    u32 exponent = bits->exponent;
    u32 sign;

    if (exponent != 0)
    {
        if (exponent < 0x7FF)
        {
            exponent += power;
            if (exponent != 0)
            {
                if (exponent < 0x7FF)
                {
                    bits->exponent = exponent;
                    return value;
                }
                if (power >= 0)
                {
                    sign = bits->sign;
                    value = DBL_MAX;
                    bits->sign = sign;
                    return value;
                }
                if (exponent < -53)
                {
                    sign = bits->sign;
                    value = 0.0;
                    bits->sign = sign;
                    return value;
                }
            }
            bits->exponent = 1;
            return value * func_8005190C(1.0, exponent - 1);
        }
        if (bits->high == 0 && bits->low == 0)
        {
            if (power >= 0)
            {
                sign = bits->sign;
                value = DBL_MAX;
                bits->sign = sign;
                return value;
            }
            bits->sign = bits->sign;
        }
        return value;
    }
    if (bits->high == 0 && bits->low == 0)
    {
        return value;
    }
    return func_8005190C(value * func_8005190C(1.0, 53), power - 53);
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80051B10);
#else
f64 func_80051B10(f64 value)
{
    s32 exponent;
    f64 top;
    f64 bottom;
    f64 z;
    f64 w;
    f64 count;

    if (value <= 0.0)
    {
        return -DBL_MAX;
    }
    value = func_80056948(value, &exponent);
    if (value > 0.7071067811865476)
    {
        top = value - 0.5 - 0.5;
        bottom = value * 0.5 + 0.5;
    }
    else
    {
        exponent--;
        top = value - 0.5;
        bottom = top * 0.5 + 0.5;
    }
    z = top / bottom;
    w = z * z;
    top = ((w * -0.7895611288749126 + 16.383943563021536) * w - 64.12494342374558);
    bottom = ((w - 35.66797773903465) * w + 312.03222091924533) * w - 769.4993210849487;
    z = z + z * (w * top / bottom);
    count = exponent;
    return count * -0.00021219444005469057 + z + count * 0.693359375;
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80051EB8);
#else
f64 func_80051EB8(f64 value)
{
    f64 count;
    f64 z;
    f64 top;
    f64 bottom;
    s32 power;

    if (value > -2.7105050000000002e-20 && value < 2.7105050000000002e-20)
    {
        return 1.0;
    }
    z = value * 1.4426950408889634;
    power = z;
    if (power < 0)
    {
        power--;
    }
    if (z - power >= 0.5)
    {
        power++;
    }
    count = power;
    value = value - count * 0.693359375 + count * 0.00021219444005469057;
    z = value * value;
    top = (z * 1.6520330026827912e-5 + 0.006943600015117929) * z + 0.25;
    bottom = (z * 0.0004958628849054413 + 0.05555386669690012) * z + 0.5;
    top *= value;
    return func_8005190C(top / (bottom - top) + 0.5, power + 1);
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800521AC);
#else
f64 func_800521AC(f64 value, f64 power)
{
    s32 whole;
    f64 rest;

    if (power == 0.0)
    {
        return 1.0;
    }
    if (value == 0.0)
    {
        if (power < 0.0)
        {
            return DBL_MAX;
        }
        return 0.0;
    }
    if (value < 0.0)
    {
        whole = power;
        if (whole == power)
        {
            rest = func_80051B10(-value) * power;
            if (whole & 1)
            {
                return -func_80051EB8(rest);
            }
            return func_80051EB8(rest);
        }
        whole = 1.0 / power;
        rest = power - whole * power;
        if (rest > -2.7105050000000002e-20 && rest < 2.7105050000000002e-20 && (whole & 1))
        {
            return -func_80051EB8(func_80051B10(-value) * power);
        }
        return -DBL_MAX;
    }
    return func_80051EB8(func_80051B10(value) * power);
}
#endif

f64 func_80052464(f64 value, s32 depth)
{
    f64 whole;

    if (value != value || value >= 4503599627370496.0)
    {
        return value;
    }
    if (value < 0.0)
    {
        return -func_80057E00(-value, depth + 1);
    }
    whole = value + 4503599627370496.0 - 4503599627370496.0;
    return value > whole ? whole + 1.0 : whole;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_8005269C);
#else
f64 func_8005269C(f64 value, f64 limit)
{
    f64 count = value / limit;

    if (count < 0.0)
    {
        return value - func_80052464(count, 0) * limit;
    }
    return value - func_80057E00(count, 0) * limit;
}
#endif

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80052898);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80052ACC);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80052D28);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80052F58);

f32 func_800531A0(f32 value)
{
    s32 negative;
    f32 result;

    if (value > 1.0f)
    {
        value = 1.0f;
    }
    if (value < -1.0f)
    {
        value = -1.0f;
    }
    negative = 0;
    if (value < 0.0f)
    {
        negative = 1;
        value = -value;
    }
    result = ((((value * -0.011680528f + 0.03089188f) * value - 0.050174303f) * value + 0.08897899f) * value -
              0.2145988f) * value + 1.5707963f;
    result = PI / 2 - func_80056478(1.0f - value) * result;
    return negative ? -result : result;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80053350);
#else
f32 func_80053350(f32 angle)
{
    angle += PI;
    return func_80056B70(angle) - PI;
}
#endif

f32 func_80053458(f32 angle)
{
    s32 sign = 1;
    f32 z;
    f32 result;

    func_80056B70(angle);
    while (angle < -PI / 2)
    {
        angle += 2 * PI;
    }
    while (angle > 4.712389f)
    {
        angle -= 2 * PI;
    }
    if (angle > PI / 2)
    {
        angle -= PI;
        sign = -1;
    }
    z = angle * angle;
    result = ((((z * 2.7557319e-6f - 0.0001984127f) * z + 0.008333334f) * z - 0.16666667f) * z + 1.0f) * angle;
    if (sign < 0)
    {
        result = -result;
    }
    return result;
}

void func_80053680(f32 angle, f32 *sine, f32 *cosine)
{
    s32 steps = angle * 57.295776f * 4096.0f / 360.0f;
    s32 part = steps % 4096;

    *sine = rsin(part) * (1.0f / 4096.0f);
    *cosine = rcos(part) * (1.0f / 4096.0f);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80053748);
#else
f64 func_80053748(f64 value)
{
    f64 size = value < 0.0 ? -value : value;
    f64 result;
    f64 z;
    f64 top;
    f64 bottom;

    if (size > 25.3)
    {
        result = 1.0;
    }
    else if (size > 0.5493061443340549)
    {
        result = 0.5 - 1.0 / (func_80051EB8(size + size) + 1.0);
        result = result + result;
    }
    else if (size < 2.3e-10)
    {
        result = size;
    }
    else
    {
        z = size * size;
        top = ((z * -0.9643749277722548 - 99.22592967223608) * z - 1613.4119023996227) * z;
        bottom = ((z + 112.74474380534949) * z + 2233.7720718962314) * z + 4840.235707198869;
        result = size + size * top / bottom;
    }
    return value < 0.0 ? -result : result;
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80053A7C);
#else
f32 func_80053A7C(f32 value)
{
    f32 size = value < 0.0f ? -value : value;
    f32 t;
    f32 z;

    t = (size - 1.0f) / (size + 1.0f);
    z = t * t;
    size = (((((((z * -0.004054058f + 0.02186123f) * z - 0.055909887f) * z + 0.09642004f) * z - 0.13908534f) * z +
               0.19946536f) * z - 0.33329856f) * z + 0.99999934f) * t + PI / 4;
    return value < 0.0f ? -size : size;
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80053C24);
#else
f32 func_80053C24(f32 y, f32 x)
{
    s32 quarter;
    f32 slope;

    if (x > -0.000001 && x < 0.000001)
    {
        x = 0.0f;
    }
    if (y > -0.000001 && y < 0.000001)
    {
        y = 0.0f;
    }
    if (x == 0.0 && y == 0.0)
    {
        return 0.0f;
    }
    if (x == 0.0)
    {
        return y >= 0.0 ? PI / 2 : -PI / 2;
    }
    if (y == 0.0)
    {
        return x >= 0.0 ? 0.0f : PI;
    }
    quarter = x < 0.0f;
    if (y < 0.0f)
    {
        quarter |= 2;
    }
    slope = y / x;
    if ((quarter == 0 || quarter == 3 ? slope : -slope) < 0.000001)
    {
        return D_800BE058[quarter];
    }
    return func_80053A7C(slope) + D_800BE058[quarter];
}
#endif

f32 func_80053EF0(Vector *a, Vector *b)
{
    return func_80056478((a->x - b->x) * (a->x - b->x) + (a->y - b->y) * (a->y - b->y) +
                         (a->z - b->z) * (a->z - b->z));
}

void func_8005402C(Vector *v)
{
    f32 scale = func_800564E4(v->x * v->x + v->y * v->y + v->z * v->z);

    v->x *= scale;
    v->y *= scale;
    v->z *= scale;
}

f32 func_8005413C(Vector *a, Vector *b)
{
    f32 cosine;
    f32 lengths = func_80056FEC(a) * func_80056FEC(b);

    if (lengths == 0.0f)
    {
        return 0.0f;
    }
    cosine = func_80056E8C(a, b) / lengths;
    if (cosine > 1.0f)
    {
        cosine = 1.0f;
    }
    else if (cosine < -1.0f)
    {
        cosine = -1.0f;
    }
    return func_80056B40(cosine);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_8005435C);
#else
void func_8005435C(Vector *to, Vector *from, s32 count, f32 x, f32 scaleX, f32 y, f32 scaleY)
{
    f32 depth;
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (from->z >= 0.01f)
        {
            to->x = x + scaleX * (from->x / from->z);
            to->y = y + scaleY * (from->y / from->z);
            to->z = from->z;
        }
        else
        {
            depth = from->z;
            if (depth > -0.01f)
            {
                depth = 0.01f;
            }
            if (depth < 0.0f)
            {
                depth = -depth;
            }
            to->x = x + scaleX * (from->x / depth);
            to->y = y + scaleY * (from->y / depth);
            to->z = depth;
        }
        to++;
        from++;
    }
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800544F8);
#else
void func_800544F8(Vector *to, Vector *a, Vector *b, f32 x, f32 y, f32 z, f32 distance)
{
    Vector line;
    char pad[STACK_PAD(line)];
    f32 height;
    f32 part;

    func_80056D54(&line, b, a);
    height = -(x * a->x + y * a->y + z * a->z + distance);
    part = x * line.x + y * line.y + z * line.z;
    if (part < 0.001 && part > -0.001)
    {
        part = 0.5f;
    }
    else
    {
        part = height / part;
    }
    to->x = a->x + part * line.x;
    to->y = a->y + part * line.y;
    to->z = a->z + part * line.z;
}
#endif

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800546F8);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800548F8);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80054C54);

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80054E04);
#else
void func_80054E04(Matrix *m, Vector *angles)
{
    f32 x = m->m[2][1];
    f32 y;
    f32 z;
    f32 cosine;

    if (x > 1.0f)
    {
        x = 1.0f;
    }
    if (x < -1.0f)
    {
        x = -1.0f;
    }
    x = func_800531A0(-x);
    cosine = func_800569F4(x);
    if (cosine > 0.0001f || cosine < 0.0001f)
    {
        y = func_80053C24(m->m[2][0], m->m[2][2]);
        z = func_80053C24(m->m[0][1], m->m[1][1]);
    }
    else
    {
        y = 0.0f;
        z = func_80053C24(m->m[0][2], m->m[0][0]);
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}
#endif

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80054F64);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800550CC);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80055358);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80055474);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80055674);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_8005586C);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80055DAC);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80056258);

void func_800563D8(void)
{
    s32 i;

    for (i = 0; i < 4096; i++)
    {
        D_80106FC0[i] = func_80053458(i * 0.0015339808f) * 32000.0f;
    }
}
