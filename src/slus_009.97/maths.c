#include "slus_009.97/maths.h"

s16 D_80106FC0[4096];

f32 D_800BE058[] = { 0.0f, 3.1415927f, 0.0f, -3.1415927f };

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
    *to = *from;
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
const f64 D_8007ECD8 = 1.7976931348623157e308;
const f64 D_8007ECE0 = -1.7976931348623157e308;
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

f64 func_80051EB8(f64 value)
{
    f64 count;
    f64 z;
    f64 rest;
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
    rest = value - count * 0.693359375 + count * 0.00021219444005469057;
    z = rest * rest;
    top = (z * 1.6520330026827912e-5 + 0.006943600015117929) * z + 0.25;
    bottom = (z * 0.0004958628849054413 + 0.05555386669690012) * z + 0.5;
    top *= rest;
    return func_8005190C(top / (bottom - top) + 0.5, power + 1);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_800521AC);
const f64 D_8007ECE8 = 1.7976931348623157e308;
const f64 D_8007ECF0 = -1.7976931348623157e308;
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

f64 func_8005269C(f64 value, f64 limit)
{
    f64 count = value / limit;

    return count < 0.0 ? value - func_80052464(count, 0) * limit : value - func_80057E00(count, 0) * limit;
}

/* Same turn, for another order of the axes */
void func_80052898(Vector *angles)
{
    f32 sineX;
    f32 cosineX;
    f32 sineY;
    f32 cosineY;
    f32 sineZ;
    f32 cosineZ;
    f32 sine;
    f32 cosine;
    f32 x;
    f32 y;
    f32 z;
    f32 xz;
    f32 sines;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    func_80053680(angles->x, &sineX, &cosineX);
    func_80053680(angles->y, &sineY, &cosineY);
    func_80053680(angles->z, &sineZ, &cosineZ);
    sine = cosineX * sineZ * sineY - sineX * cosineZ;
    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    x = func_800531A0(-sine);
    cosine = func_800569F4(x);
    if (cosine > 0.0001f || cosine < -0.0001f)
    {
        xz = cosineX * cosineZ;
        sines = sineX * sineZ;
        a = xz * sineY + sines;
        b = cosineX * cosineY;
        c = cosineY * sineZ;
        d = sines * sineY + xz;
        y = func_80053C24(a, b);
        z = func_80053C24(c, d);
    }
    else
    {
        y = 0.0f;
        z = func_80053C24(-sineY, cosineY * cosineZ);
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}

/* Same turn, for another order of the axes */
void func_80052ACC(Vector *angles)
{
    f32 sineX;
    f32 cosineX;
    f32 sineY;
    f32 cosineY;
    f32 sineZ;
    f32 cosineZ;
    f32 sine;
    f32 cosine;
    f32 x;
    f32 y;
    f32 z;
    f32 yz;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    func_80053680(angles->x, &sineX, &cosineX);
    func_80053680(angles->y, &sineY, &cosineY);
    func_80053680(angles->z, &sineZ, &cosineZ);
    sine = cosineY * sineZ;
    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    z = func_800531A0(sine);
    cosine = func_800569F4(z);
    if (cosine > 0.0001f || cosine < -0.0001f)
    {
        yz = sineY * sineZ;
        a = cosineX * yz - sineX * cosineZ;
        b = sineX * yz + cosineX * cosineZ;
        c = -sineY;
        d = cosineY * cosineZ;
        x = func_80053C24(-a, b);
        y = func_80053C24(-c, d);
    }
    else
    {
        x = func_80053C24(sineX * cosineY, -(sineX * sineY * cosineZ - cosineX * sineZ));
        y = 0.0f;
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}

/* Same turn, for another order of the axes */
void func_80052D28(Vector *angles)
{
    f32 sineX;
    f32 cosineX;
    f32 sineY;
    f32 cosineY;
    f32 sineZ;
    f32 cosineZ;
    f32 sine;
    f32 cosine;
    f32 x;
    f32 y;
    f32 z;
    f32 yz;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    func_80053680(angles->x, &sineX, &cosineX);
    func_80053680(angles->y, &sineY, &cosineY);
    func_80053680(angles->z, &sineZ, &cosineZ);
    sine = -sineY * cosineZ;
    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    y = func_800531A0(-sine);
    cosine = func_800569F4(y);
    if (cosine > 0.0001f || cosine < -0.0001f)
    {
        yz = sineY * sineZ;
        a = cosineX * yz + sineX * cosineY;
        b = -sineX * yz + cosineY * cosineX;
        c = cosineY * cosineZ;
        d = sineZ;
        x = func_80053C24(a, b);
        z = func_80053C24(d, c);
    }
    else
    {
        x = func_80053C24(-cosineZ * sineX, cosineZ * cosineX);
        z = 0.0f;
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}

/* Same turn, for another order of the axes */
void func_80052F58(Vector *angles)
{
    f32 sineX;
    f32 cosineX;
    f32 sineY;
    f32 cosineY;
    f32 sineZ;
    f32 cosineZ;
    f32 sine;
    f32 cosine;
    f32 x;
    f32 y;
    f32 z;
    f32 yz;
    f32 sines;
    f32 e;
    f32 g;
    f32 a;
    f32 b;
    f32 c;
    f32 d;

    func_80053680(angles->x, &sineX, &cosineX);
    func_80053680(angles->y, &sineY, &cosineY);
    func_80053680(angles->z, &sineZ, &cosineZ);
    sine = cosineY * sineX * sineZ - sineY * cosineZ;
    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    y = func_800531A0(-sine);
    cosine = func_800569F4(y);
    if (cosine > 0.0001f || cosine < -0.0001f)
    {
        yz = cosineY * cosineZ;
        sines = sineY * sineZ;
        a = sines + sineX * yz;
        b = cosineX * cosineY;
        c = cosineX * sineZ;
        d = yz + sines * sineX;
        x = func_80053C24(a, b);
        z = func_80053C24(c, d);
    }
    else
    {
        e = -sineX;
        g = cosineX * cosineZ;
        x = func_80053C24(-e, g);
        z = 0.0f;
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}

inline f32 func_800569F4(f32 angle)
{
    return SINE(angle + PI / 2);
}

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

f32 func_80053350(f32 angle)
{
    f32 result = angle + PI;

    result = func_80056B70(result);
    return result - PI;
}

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

f64 func_80053748(f64 value)
{
    f64 size;
    f64 result;
    f64 z;
    f64 top;
    f64 bottom;

    if (value < 0.0)
    {
        size = -value;
    }
    else
    {
        size = value;
    }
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
    if (value < 0.0)
    {
        result = -result;
    }
    return result;
}

f32 func_80053A7C(f32 value)
{
    f32 size = value < 0.0f ? -value : value;
    f32 t;
    f32 z;
    f32 result;

    t = (size - 1.0f) / (size + 1.0f);
    z = t * t;
    result = (((((((z * -0.004054058f + 0.02186123f) * z - 0.055909887f) * z + 0.09642004f) * z - 0.13908534f) * z +
               0.19946536f) * z - 0.33329856f) * z + 0.99999934f) * t + PI / 4;
    return value < 0.0f ? -result : result;
}

f32 func_80053C24(f32 y, f32 x)
{
    s32 quarter;
    f32 slope;
    f32 size;

    if (x > -1.0000000000000002e-6 && x < 1.0000000000000002e-6)
    {
        x = 0.0f;
    }
    if (y > -1.0000000000000002e-6 && y < 1.0000000000000002e-6)
    {
        y = 0.0f;
    }
    if (x == 0.0 && y == 0.0)
    {
        return 0.0f;
    }
    if (x == 0.0)
    {
        if (y >= 0.0)
        {
            return PI / 2;
        }
        return -PI / 2;
    }
    if (y == 0.0)
    {
        if (x >= 0.0)
        {
            return 0.0f;
        }
        return PI;
    }
    quarter = x < 0.0f;
    if (y < 0.0f)
    {
        quarter |= 2;
    }
    slope = y / x;
    if (quarter != 0 && quarter != 3)
    {
        size = -slope;
    }
    else
    {
        size = slope;
    }
    if (size < 1.0000000000000002e-6)
    {
        return D_800BE058[quarter];
    }
    return func_80053A7C(slope) + D_800BE058[quarter];
}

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

void func_8005435C(Vector *to, Vector *from, s32 count, f32 x, f32 scaleX, f32 y, f32 scaleY)
{
    f32 depth;
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (from[i].z >= 0.01f)
        {
            to[i].x = x + scaleX * (from[i].x / from[i].z);
            to[i].y = y + scaleY * (from[i].y / from[i].z);
            to[i].z = from[i].z;
        }
        else
        {
            depth = from[i].z;
            if (depth > -0.01f)
            {
                depth = 0.01f;
            }
            if (depth < 0.0f)
            {
                depth = -depth;
            }
            to[i].x = x + scaleX * (from[i].x / depth);
            to[i].y = y + scaleY * (from[i].y / depth);
            to[i].z = depth;
        }
    }
}

void func_800544F8(Vector *to, Vector *a, Vector *b, f32 x, f32 y, f32 z, f32 distance)
{
    Vector line;
    char pad[STACK_PAD(line)];
    f32 height;
    f32 part;

    line.x = b->x - a->x;
    line.y = b->y - a->y;
    line.z = b->z - a->z;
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

/* Cut a polygon with a plane. Returns whether it crossed the plane */
s32 func_800546F8(Vector *to, s32 *total, Vector *from, s32 count, f32 x, f32 y, f32 z, f32 distance)
{
    Vector *previous;
    s32 crossed = 0;
    s32 made = 0;
    s32 wasInside;
    s32 inside;
    s32 i;

    *total = 0;
    if (count == 0)
    {
        return 0;
    }
    previous = &from[count - 1];
    wasInside = previous->x * x + previous->y * y + previous->z * z + distance >= 0.0f;
    for (i = 0; i < count; i++)
    {
        inside = from[i].x * x + from[i].y * y + from[i].z * z + distance >= 0.0f;
        if (wasInside)
        {
            to[made].x = previous->x;
            to[made].y = previous->y;
            to[made].z = previous->z;
            made++;
        }
        if (wasInside != inside)
        {
            crossed = 1;
            func_800544F8(&to[made++], previous, &from[i], x, y, z, distance);
        }
        previous = &from[i];
        wasInside = inside;
    }
    *total = made;
    return crossed;
}

void func_800548F8(Matrix *m, Vector *angles)
{
    f32 sineY;
    f32 cosineY;
    f32 sineX;
    f32 cosineX;
    f32 sineZ;
    f32 cosineZ;
    f32 a;
    f32 b;
    f32 c;
    u16 axes;

    axes = (angles->x != 0.0f) << 2;
    if (angles->y != 0.0f)
    {
        axes |= 2;
    }
    if (angles->z != 0.0f)
    {
        axes |= 1;
    }
    switch (axes)
    {
        case 0:
            func_800575C8(m);
            break;
        case 2:
            func_800575C8(m);
            func_80053680(angles->y, &sineY, &cosineY);
            m->m[0][0] = cosineY;
            m->m[2][0] = sineY;
            m->m[0][2] = -sineY;
            m->m[2][2] = cosineY;
            break;
        case 4:
            func_800575C8(m);
            func_80053680(angles->x, &sineX, &cosineX);
            m->m[1][1] = cosineX;
            m->m[2][1] = -sineX;
            m->m[1][2] = sineX;
            m->m[2][2] = cosineX;
            break;
        case 1:
            func_800575C8(m);
            func_80053680(angles->z, &sineZ, &cosineZ);
            m->m[0][0] = cosineZ;
            m->m[1][0] = -sineZ;
            m->m[0][1] = sineZ;
            m->m[1][1] = cosineZ;
            break;
        default:
            func_80053680(angles->x, &sineX, &cosineX);
            func_80053680(angles->y, &sineY, &cosineY);
            func_80053680(angles->z, &sineZ, &cosineZ);
            a = sineX * sineY;
            b = cosineX * cosineZ;
            c = cosineX * sineZ;
            m->m[0][0] = cosineY * cosineZ;
            m->m[1][0] = a * cosineZ - c;
            m->m[2][0] = b * sineY + sineX * sineZ;
            m->m[0][1] = cosineY * sineZ;
            m->m[1][1] = a * sineZ + b;
            m->m[2][1] = c * sineY - sineX * cosineZ;
            m->m[0][2] = -sineY;
            m->m[1][2] = sineX * cosineY;
            m->m[2][2] = cosineX * cosineY;
            m->m[0][3] = m->m[1][3] = m->m[2][3] = m->m[3][0] = m->m[3][1] = m->m[3][2] = 0.0f;
            m->m[3][3] = 1.0f;
            break;
    }
}

void func_80054C54(Matrix *m, Vector *angles)
{
    f32 sineX;
    f32 cosineX;
    f32 sineY;
    f32 cosineY;
    f32 sineZ;
    f32 cosineZ;
    f32 a;
    f32 b;

    func_80053680(angles->x, &sineX, &cosineX);
    func_80053680(angles->y, &sineY, &cosineY);
    func_80053680(angles->z, &sineZ, &cosineZ);
    a = sineX * sineZ;
    b = sineX * cosineZ;
    m->m[0][0] = cosineY * cosineZ + sineY * a;
    m->m[1][0] = sineY * b - sineZ * cosineY;
    m->m[2][0] = cosineX * sineY;
    m->m[0][1] = cosineX * sineZ;
    m->m[1][1] = cosineX * cosineZ;
    m->m[2][1] = -sineX;
    m->m[0][2] = cosineY * a - sineY * cosineZ;
    m->m[1][2] = sineY * sineZ + b * cosineY;
    m->m[2][2] = cosineX * cosineY;
    m->m[0][3] = m->m[1][3] = m->m[2][3] = m->m[3][0] = m->m[3][1] = m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
}

void func_80054E04(Matrix *m, Vector *angles)
{
    f32 sine = m->m[2][1];
    f32 x;
    f32 y;
    f32 z;
    f32 cosine;

    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    x = func_800531A0(-sine);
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

void func_80054F64(Matrix *m, Vector *angles)
{
    f32 sine = m->m[0][2];
    f32 x;
    f32 y;
    f32 z;
    f32 cosine;

    if (sine > 1.0f)
    {
        sine = 1.0f;
    }
    if (sine < -1.0f)
    {
        sine = -1.0f;
    }
    y = func_800531A0(-sine);
    cosine = func_800569F4(y);
    if (cosine > 0.0f || cosine < 0.0f)
    {
        x = func_80053C24(m->m[1][2], m->m[2][2]);
        z = func_80053C24(m->m[0][1], m->m[0][0]);
    }
    else
    {
        x = func_80053C24(-m->m[2][1], m->m[1][1]);
        z = 0.0f;
    }
    angles->x = x;
    angles->y = y;
    angles->z = z;
}

void func_800550CC(Matrix *to, Matrix *a, Matrix *b)
{
    Matrix copy;
    f32 *row;
    f32 *out;
    s32 i;

    if (to == a)
    {
        copy = *a;
        if (a == b)
        {
            b = &copy;
        }
        a = &copy;
    }
    else if (to == b)
    {
        copy = *b;
        b = &copy;
    }
    out = to->m[0];
    row = b->m[0];
    for (i = 0; i < 4; i++)
    {
        out[0] = a->m[0][0] * row[0] + a->m[1][0] * row[1] + a->m[2][0] * row[2] + a->m[3][0] * row[3];
        out[1] = a->m[0][1] * row[0] + a->m[1][1] * row[1] + a->m[2][1] * row[2] + a->m[3][1] * row[3];
        out[2] = a->m[0][2] * row[0] + a->m[1][2] * row[1] + a->m[2][2] * row[2] + a->m[3][2] * row[3];
        out[3] = a->m[0][3] * row[0] + a->m[1][3] * row[1] + a->m[2][3] * row[2] + a->m[3][3] * row[3];
        out += 4;
        row += 4;
    }
}

void func_80055358(Matrix *m, Vector *scale)
{
    m->m[0][0] *= scale->x;
    m->m[1][0] *= scale->x;
    m->m[2][0] *= scale->x;
    m->m[0][1] *= scale->y;
    m->m[1][1] *= scale->y;
    m->m[2][1] *= scale->y;
    m->m[0][2] *= scale->z;
    m->m[1][2] *= scale->z;
    m->m[2][2] *= scale->z;
    m->m[3][0] *= scale->x;
    m->m[3][1] *= scale->y;
    m->m[3][2] *= scale->z;
}

/* Make the axes straight again, with a length of 1 */
void func_80055474(Matrix *m)
{
    Vector x;
    char pad1[STACK_PAD(x)];
    Vector y;
    char pad2[STACK_PAD(y)];
    Vector z;
    char pad3[STACK_PAD(z)];

    x.x = m->m[0][0];
    x.y = m->m[0][1];
    x.z = m->m[0][2];
    y.x = m->m[1][0];
    y.y = m->m[1][1];
    y.z = m->m[1][2];
    func_8005402C(&x);
    func_8005402C(&y);
    func_80056F08(&z, &x, &y);
    func_80056F08(&y, &z, &x);
    func_80057BB4(m, &x, &y, &z);
}

/* Turn around any axis */
void func_80055674(Matrix *m, Vector *axis, f32 angle)
{
    f32 sine;
    f32 cosine;
    f32 rest;
    f32 tx;
    f32 ty;
    f32 xx;
    f32 xy;
    f32 xz;
    f32 yy;
    f32 yz;
    f32 zz;
    f32 sx;
    f32 sy;
    f32 sz;

    func_80053680(angle, &sine, &cosine);
    rest = 1.0f - cosine;
    tx = rest * axis->x;
    ty = rest * axis->y;
    xx = tx * axis->x;
    xy = tx * axis->y;
    xz = tx * axis->z;
    yy = ty * axis->y;
    yz = ty * axis->z;
    zz = rest * axis->z * axis->z;
    sx = sine * axis->x;
    sy = sine * axis->y;
    sz = sine * axis->z;
    m->m[0][0] = xx + cosine;
    m->m[0][1] = xy + sz;
    m->m[0][2] = xz - sy;
    m->m[1][0] = xy - sz;
    m->m[1][1] = yy + cosine;
    m->m[1][2] = yz + sx;
    m->m[2][0] = xz + sy;
    m->m[2][1] = yz - sx;
    m->m[2][2] = zz + cosine;
    m->m[0][3] = m->m[1][3] = m->m[2][3] = m->m[3][0] = m->m[3][1] = m->m[3][2] = 0.0f;
    m->m[3][3] = 1.0f;
}

/* Inverse of a matrix without perspective. Returns 1 when there is none */
s32 func_8005586C(Matrix *to, Matrix *from)
{
    Matrix copy;
    f32 scale;

    if (from == to)
    {
        copy = *from;
        from = &copy;
    }
    scale = from->m[0][0] * (from->m[1][1] * from->m[2][2] - from->m[1][2] * from->m[2][1]) -
            from->m[0][1] * (from->m[1][0] * from->m[2][2] - from->m[1][2] * from->m[2][0]) +
            from->m[0][2] * (from->m[1][0] * from->m[2][1] - from->m[1][1] * from->m[2][0]);
    if (func_800568B8(scale) < 0.0001f)
    {
        return 1;
    }
    scale = 1.0f / scale;
    to->m[0][0] = scale * (from->m[1][1] * from->m[2][2] - from->m[1][2] * from->m[2][1]);
    to->m[0][1] = -scale * (from->m[0][1] * from->m[2][2] - from->m[0][2] * from->m[2][1]);
    to->m[0][2] = scale * (from->m[0][1] * from->m[1][2] - from->m[0][2] * from->m[1][1]);
    to->m[0][3] = 0.0f;
    to->m[1][0] = -scale * (from->m[1][0] * from->m[2][2] - from->m[1][2] * from->m[2][0]);
    to->m[1][1] = scale * (from->m[0][0] * from->m[2][2] - from->m[0][2] * from->m[2][0]);
    to->m[1][2] = -scale * (from->m[0][0] * from->m[1][2] - from->m[0][2] * from->m[1][0]);
    to->m[1][3] = 0.0f;
    to->m[2][0] = scale * (from->m[1][0] * from->m[2][1] - from->m[1][1] * from->m[2][0]);
    to->m[2][1] = -scale * (from->m[0][0] * from->m[2][1] - from->m[0][1] * from->m[2][0]);
    to->m[2][2] = scale * (from->m[0][0] * from->m[1][1] - from->m[0][1] * from->m[1][0]);
    to->m[2][3] = 0.0f;
    to->m[3][0] = -(from->m[3][0] * to->m[0][0] + from->m[3][1] * to->m[1][0] + from->m[3][2] * to->m[2][0]);
    to->m[3][1] = -(from->m[3][0] * to->m[0][1] + from->m[3][1] * to->m[1][1] + from->m[3][2] * to->m[2][1]);
    to->m[3][2] = -(from->m[3][0] * to->m[0][2] + from->m[3][1] * to->m[1][2] + from->m[3][2] * to->m[2][2]);
    to->m[3][3] = 1.0f;
    return 0;
}

/* Inverse of any matrix, by elimination. Returns 1 when there is none */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/maths", func_80055DAC);
#else
s32 func_80055DAC(Matrix *to, Matrix *from)
{
    f32 work[4][8];
    s32 rows[4];
    s32 i;
    s32 j;
    s32 step;
    s32 best;
    s32 row;
    f32 size;
    f32 factor;

    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            work[i][j] = from->m[i][j];
            work[i][j + 4] = 0.0f;
        }
        rows[i] = i;
        work[i][i + 4] = 1.0f;
    }
    for (step = 0; step < 4; step++)
    {
        best = step;
        size = func_800568B8(work[rows[step]][step]);
        for (i = step + 1; i < 4; i++)
        {
            if (size < func_800568B8(work[rows[i]][step]))
            {
                best = i;
                size = func_800568B8(work[rows[i]][step]);
            }
        }
        row = rows[best];
        rows[best] = rows[step];
        rows[step] = row;
        factor = work[row][step];
        if (factor == 0.0)
        {
            return 1;
        }
        work[row][step] = 1.0f;
        for (j = step + 1; j < 8; j++)
        {
            work[row][j] /= factor;
        }
        for (i = step + 1; i < 4; i++)
        {
            factor = -work[rows[i]][step];
            if (factor != 0.0)
            {
                work[rows[i]][step] = 0.0f;
                for (j = step + 1; j < 8; j++)
                {
                    work[rows[i]][j] += factor * work[row][j];
                }
            }
        }
    }
    for (step = 3; step > 0; step--)
    {
        for (i = step - 1; i >= 0; i--)
        {
            factor = work[rows[i]][step];
            for (j = step; j < 8; j++)
            {
                work[rows[i]][j] -= factor * work[rows[step]][j];
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            to->m[i][j] = work[rows[i]][j + 4];
        }
    }
    return 0;
}
#endif

/* Move points with a matrix */
void func_80056258(Matrix *m, Vector *to, Vector *from, s32 count)
{
    s32 i;
    f32 x;
    f32 y;
    f32 z;

    for (i = 0; i < count; i++)
    {
        x = from[i].x;
        y = from[i].y;
        z = from[i].z;
        to[i].x = m->m[0][0] * x + m->m[1][0] * y + m->m[2][0] * z + m->m[3][0];
        to[i].y = m->m[0][1] * x + m->m[1][1] * y + m->m[2][1] * z + m->m[3][1];
        to[i].z = m->m[0][2] * x + m->m[1][2] * y + m->m[2][2] * z + m->m[3][2];
    }
}

void func_800563D8(void)
{
    s32 i;

    for (i = 0; i < 4096; i++)
    {
        D_80106FC0[i] = func_80053458(i * 0.0015339808f) * 32000.0f;
    }
}
