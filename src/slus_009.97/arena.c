#include "slus_009.97/arena.h"

s32 D_8010DD30;
s32 D_8010DD34;
s32 D_8010DD38;
u8 *D_8010DD40[16];
s32 D_8010DD80;
u8 *D_8010DD84;
u8 *D_8010DD88;

s32 D_800BF610 = 0;
u8 *D_800BF614[2] = { 0 };
Gauge D_800BF61C = { 0.0f, 100000000.0f, -100000000.0f };
Gauge D_800BF628 = { 0.0f, 100000000.0f, -100000000.0f };
Gauge D_800BF634 = { 0.0f, 100000000.0f, -100000000.0f };

static inline void AtLeast(f32 *value, f32 low)
{
    if (*value < low)
    {
        *value = low;
    }
}

static inline void AtMost(f32 *value, f32 high)
{
    if (*value > high)
    {
        *value = high;
    }
}

static inline void Set(Gauge *gauge, f32 value)
{
    s32 higher;
    f32 now;

    gauge->value = value;
    AtLeast(&gauge->value, -100000000.0f);
    AtMost(&gauge->value, 100000000.0f);
    if (gauge->value < gauge->lowest)
    {
        gauge->lowest = gauge->value;
    }
    higher = gauge->value > gauge->highest;
    now = gauge->value;
    if (higher)
    {
        gauge->highest = now;
    }
}

static inline void Clear(Gauge *gauge)
{
    gauge->value = 0.0f;
    Set(gauge, gauge->value);
}

static inline void Reset(Gauge *gauge)
{
    gauge->lowest = gauge->value;
    gauge->highest = gauge->value;
}

void func_8005F990(void)
{
    D_8010DD80 = 0;
    D_8010DD88 = D_800BF614[D_8010DD30];
    D_8010DD84 = D_8010DD88 + D_8010DD34;
    D_8010DD40[0] = D_8010DD88;
    Set(&D_800BF61C, D_8010DD34);
    Clear(&D_800BF628);
    Clear(&D_800BF634);
}

void *func_8005FBAC(s32 size)
{
    u8 *memory;

    memory = D_8010DD88;
    size = ALIGN(size);
    D_8010DD88 = memory + size;
    Set(&D_800BF628, D_800BF628.value + size);
    Set(&D_800BF61C, D_800BF61C.value + -size);
    return memory;
}

void func_8005FD44(void)
{
    s32 size = D_8010DD40[D_8010DD80] - D_8010DD88;

    D_8010DD88 = D_8010DD40[D_8010DD80--];
    Set(&D_800BF628, D_800BF628.value + -size);
    Set(&D_800BF61C, D_800BF61C.value + size);
}

void *func_8005FEEC(s32 size)
{
    size = ALIGN(size);
    D_8010DD84 -= size;
    Set(&D_800BF634, D_800BF634.value + size);
    Set(&D_800BF61C, D_800BF61C.value + -size);
    return D_8010DD84;
}

void func_80060088(s32 size)
{
    size = ALIGN(size);
    D_800BF614[0] = func_80059CE0(size, "", 0);
    D_800BF614[1] = func_80059CE0(size, "", 0);
    D_8010DD34 = size;
    D_8010DD38 = size;
    D_8010DD30 = 0;
    func_8005F990();
    D_800BF610 = 1;
}

void func_80060118(void)
{
    if (D_800BF610)
    {
        func_80059B40(D_800BF614[0]);
        func_80059B40(D_800BF614[1]);
        D_800BF614[0] = NULL;
        D_800BF614[1] = NULL;
        D_800BF610 = 0;
    }
}

void func_80060178(void)
{
    if (D_8010DD38 != D_8010DD34)
    {
        func_8005E80C();
        func_8005E80C();
        func_80059B40(D_800BF614[0]);
        func_80059B40(D_800BF614[1]);
        D_800BF614[0] = func_80059CE0(D_8010DD38, "", 0);
        D_800BF614[1] = func_80059CE0(D_8010DD38, "", 0);
        D_8010DD34 = D_8010DD38;
    }
    D_8010DD30 = 1 - D_8010DD30;
    func_8005F990();
}

void func_80060238(s32 size)
{
    size = ALIGN(size);
    D_8010DD38 = size;
}

void func_80060250(void)
{
    D_8010DD40[++D_8010DD80] = D_8010DD88;
}

void func_80060280(void)
{
    Reset(&D_800BF61C);
    Reset(&D_800BF628);
    Reset(&D_800BF634);
}
