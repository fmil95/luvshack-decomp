#include "slus_009.97/vector.h"

/* Square root, with a fixed point function of the GTE library */
static inline f32 Root(f32 value)
{
    if (value <= 0.0f)
    {
        return 0.0f;
    }
    return SquareRoot12(value * 4096.0f) * (1.0f / 4096.0f);
}

/* Adding 2 to the power of 52 leaves no room for the fraction */
static inline f64 RoundDown(f64 value, s32 depth)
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
    if (value < whole)
    {
        return whole - 1.0;
    }
    return whole;
}

static inline void Copy(Vector *to, Vector *from)
{
    *to = *from;
}

static inline void Identity(Matrix *m)
{
    func_8005B888(m, 0, sizeof(Matrix));
    m->m[0][0] = 1.0f;
    m->m[1][1] = 1.0f;
    m->m[2][2] = 1.0f;
    m->m[3][3] = 1.0f;
}

void func_80056450(void)
{
}

f32 func_80056458(f32 value)
{
    return value * value;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_80056478);
#else
f32 func_80056478(f32 value)
{
    return Root(value);
}
#endif

f32 func_800564E4(f32 value)
{
    if (value == 0.0f)
    {
        value = 0.001f;
    }
    return 1.0f / Root(value);
}

f32 func_80056578(f32 value, f32 limit)
{
    value = func_8005269C(value, limit);
    if (value < 0.0f)
    {
        value += limit;
    }
    return value;
}

f64 func_80056608(f64 value)
{
    return RoundDown(value, 0);
}

f64 func_8005673C(f64 value)
{
    return func_80052464(value, 0);
}

f64 func_8005675C(f64 value, f64 *whole)
{
    *whole = RoundDown(value, 0);
    return value - *whole;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_800568B8);
#else
f32 func_800568B8(f32 value)
{
    if (value < 0.0f)
    {
        value = -value;
    }
    return value;
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_800568F0);
#else
s32 func_800568F0(s32 value)
{
    if (value < 0)
    {
        value = -value;
    }
    return value;
}
#endif

f64 func_8005690C(f64 value)
{
    return func_80051B10(value) * 0.43429448190325182765;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_80056948);
#else
f64 func_80056948(f64 value, s32 *exponent)
{
    Double parts;

    if (value == 0.0)
    {
        *exponent = 0;
        return 0.0;
    }
    parts.value = value;
    *exponent = ((parts.words[1] >> 20) & 0x7FF) - 0x3FE;
    parts.words[1] = (parts.words[1] & 0x800FFFFF) | 0x3FE00000;
    return parts.value;
}
#endif

f32 func_800569F4(f32 angle)
{
    return SINE(angle + PI / 2);
}

f32 func_80056A64(f32 angle)
{
    f32 cosine = SINE(angle + PI / 2);

    return SINE(angle) / cosine;
}

f32 func_80056B40(f32 value)
{
    return PI / 2 - func_800531A0(value);
}

f32 func_80056B70(f32 angle)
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

f32 func_80056C4C(f32 a, f32 b)
{
    return func_80053350(a - b);
}

void func_80056C74(Vector *v)
{
    v->x = v->y = v->z = 0.0f;
}

void func_80056C88(Vector *v, f32 x, f32 y, f32 z)
{
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_80056C98(Vector *v, f32 *x, f32 *y, f32 *z)
{
    *x = v->x;
    *y = v->y;
    *z = v->z;
}

void func_80056CBC(Vector *to, Vector *from)
{
    to->x = from->x;
    to->y = from->y;
    to->z = from->z;
}

void func_80056CE0(Vector *to, Vector *a, Vector *b)
{
    to->x = a->x + b->x;
    to->y = a->y + b->y;
    to->z = a->z + b->z;
}

void func_80056D54(Vector *to, Vector *a, Vector *b)
{
    to->x = a->x - b->x;
    to->y = a->y - b->y;
    to->z = a->z - b->z;
}

void func_80056DC8(Vector *to, Vector *v, f32 scale)
{
    to->x = v->x * scale;
    to->y = v->y * scale;
    to->z = v->z * scale;
}

void func_80056E30(Vector *to, Vector *v)
{
    to->x = -v->x;
    to->y = -v->y;
    to->z = -v->z;
}

f32 func_80056E8C(Vector *a, Vector *b)
{
    return a->x * b->x + a->y * b->y + a->z * b->z;
}

void func_80056F08(Vector *to, Vector *a, Vector *b)
{
    Vector result;
    char pad[STACK_PAD(result)];

    result.x = a->y * b->z - a->z * b->y;
    result.y = a->z * b->x - a->x * b->z;
    result.z = a->x * b->y - a->y * b->x;
    Copy(to, &result);
}

f32 func_80056FEC(Vector *v)
{
    return Root(v->x * v->x + v->y * v->y + v->z * v->z);
}

void func_800570A0(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = v->x;
    result.y = cosine * v->y - sine * v->z;
    result.z = cosine * v->z + sine * v->y;
    Copy(to, &result);
}

void func_80057160(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = cosine * v->x + sine * v->z;
    result.y = v->y;
    result.z = cosine * v->z - sine * v->x;
    Copy(to, &result);
}

void func_80057224(Vector *to, Vector *v, f32 angle)
{
    Vector result;
    char pad[STACK_PAD(result)];
    f32 sine;
    f32 cosine;

    func_80053680(angle, &sine, &cosine);
    result.x = cosine * v->x - sine * v->y;
    result.y = cosine * v->y + sine * v->x;
    result.z = v->z;
    Copy(to, &result);
}

void func_800572E8(Vector *v, f32 *pitch, f32 *yaw)
{
    f32 length = Root(v->x * v->x + v->z * v->z);

    *yaw = func_80053C24(v->x, v->z);
    *pitch = -func_80053C24(v->y, length);
}

void func_800573D0(Vector *v, f32 *pitch, f32 *yaw)
{
    f32 length = Root(v->x * v->x + v->z * v->z);

    *yaw = func_80053C24(v->x, v->z);
    *pitch = -func_80053C24(v->y, length);
    *pitch = -*pitch;
    *yaw = -*yaw;
}

void func_800574D4(Matrix *to, Matrix *from)
{
    *to = *from;
}

void func_8005750C(Matrix *to, f32 a, f32 b, f32 c, f32 d, f32 e, f32 f, f32 g, f32 h, f32 i, f32 j, f32 k,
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

void func_800575A4(Matrix *m)
{
    func_8005B888(m, 0, sizeof(Matrix));
}

void func_800575C8(Matrix *m)
{
    Identity(m);
}

void func_80057608(Matrix *m)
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

void func_8005767C(Matrix *m, Vector *scale)
{
    m->m[0][0] = scale->x;
    m->m[1][1] = scale->y;
    m->m[2][2] = scale->z;
}

void func_800576A0(Matrix *m, f32 scale)
{
    m->m[0][0] = scale;
    m->m[1][1] = scale;
    m->m[2][2] = scale;
}

void func_800576B0(Matrix *m, f32 scale)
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

void func_80057798(Matrix *m)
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

void func_800577E8(Matrix *m, Vector *angles)
{
    Matrix turn;

    func_800548F8(&turn, angles);
    func_800550CC(m, &turn, m);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_80057820);
#else
void func_80057820(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle != 0.0f)
    {
        func_80053680(angle, &sine, &cosine);
        Identity(&turn);
        turn.m[1][1] = cosine;
        turn.m[2][1] = -sine;
        turn.m[1][2] = sine;
        turn.m[2][2] = cosine;
        func_800550CC(m, &turn, m);
    }
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_800578C8);
#else
void func_800578C8(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle != 0.0f)
    {
        func_80053680(angle, &sine, &cosine);
        Identity(&turn);
        turn.m[2][2] = cosine;
        turn.m[0][2] = -sine;
        turn.m[2][0] = sine;
        turn.m[0][0] = cosine;
        func_800550CC(m, &turn, m);
    }
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_80057970);
#else
void func_80057970(Matrix *m, f32 angle)
{
    Matrix turn;
    f32 sine;
    f32 cosine;

    if (angle != 0.0f)
    {
        func_80053680(angle, &sine, &cosine);
        Identity(&turn);
        turn.m[0][0] = cosine;
        turn.m[1][0] = -sine;
        turn.m[0][1] = sine;
        turn.m[1][1] = cosine;
        func_800550CC(m, &turn, m);
    }
}
#endif

void func_80057A18(Matrix *m)
{
    m->m[3][0] = 0.0f;
    m->m[3][1] = 0.0f;
    m->m[3][2] = 0.0f;
}

void func_80057A2C(Matrix *m, Vector *v)
{
    m->m[3][0] = v->x;
    m->m[3][1] = v->y;
    m->m[3][2] = v->z;
}

void func_80057A50(Matrix *m, Vector *v)
{
    v->x = m->m[3][0];
    v->y = m->m[3][1];
    v->z = m->m[3][2];
}

void func_80057A74(Matrix *m, Vector *v)
{
    m->m[3][0] += v->x;
    m->m[3][1] += v->y;
    m->m[3][2] += v->z;
}

void func_80057ADC(Matrix *m, Vector *x, Vector *y, Vector *z)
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

void func_80057B48(Matrix *m, Vector *x, Vector *y, Vector *z)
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

void func_80057BB4(Matrix *m, Vector *x, Vector *y, Vector *z)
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

void func_80057C20(Matrix *m, Vector *x, Vector *y, Vector *z)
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

void func_80057C8C(Matrix *m, Matrix *by)
{
    func_800550CC(m, by, m);
}

void func_80057CAC(Matrix *m, Matrix *by)
{
    func_800550CC(m, m, by);
}

void func_80057CD0(Matrix *m, Vector *scale, Vector *turn, Vector *position)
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

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vector", func_80057E00);
#else
f64 func_80057E00(f64 value, s32 depth)
{
    return RoundDown(value, depth);
}
#endif
