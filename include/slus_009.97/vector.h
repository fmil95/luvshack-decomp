#ifndef VECTOR_H
#define VECTOR_H

#include "engine.h"

#include "slus_009.97/trig.h"

typedef struct
{
    /* 0x0 */ f32 x;
    /* 0x4 */ f32 y;
    /* 0x8 */ f32 z;
} Vector; /* size 0xC */

/* The position is in the last row */
typedef struct
{
    f32 m[4][4];
} Matrix; /* size 0x40 */

typedef union
{
    f64 value;
    u32 words[2];
} Double;

f64 func_80051B10(f64);                  /* natural logarithm */
f64 func_80052464(f64, s32);             /* round up */
f64 func_8005269C(f64, f64);             /* remainder */
f32 func_80053350(f32);                  /* angle between 0 and 2 pi */
void func_800548F8(Matrix *, Vector *);
void func_800550CC(Matrix *, Matrix *, Matrix *); /* multiply */
s32 SquareRoot12(s32);

void func_80056450(void);
f32 func_80056578(f32, f32);
f64 func_8005673C(f64);
f64 func_8005675C(f64, f64 *);
f64 func_8005690C(f64);
f64 func_80056948(f64, s32 *);
f32 func_80056A64(f32);
f32 func_80056B40(f32);
f32 func_80056B70(f32);
f32 func_80056C4C(f32, f32);
void func_80056C74(Vector *);
void func_80056C88(Vector *, f32, f32, f32);
void func_80056C98(Vector *, f32 *, f32 *, f32 *);
void func_80056CBC(Vector *, Vector *);
void func_80056CE0(Vector *, Vector *, Vector *);
void func_80056D54(Vector *, Vector *, Vector *);
void func_80056DC8(Vector *, Vector *, f32);
void func_80056E30(Vector *, Vector *);
f32 func_80056E8C(Vector *, Vector *);
void func_80056F08(Vector *, Vector *, Vector *);
f32 func_80056FEC(Vector *);
void func_800570A0(Vector *, Vector *, f32);
void func_80057160(Vector *, Vector *, f32);
void func_80057224(Vector *, Vector *, f32);
void func_800572E8(Vector *, f32 *, f32 *);
void func_800573D0(Vector *, f32 *, f32 *);
void func_800574D4(Matrix *, Matrix *);
void func_8005750C(Matrix *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_800575A4(Matrix *);
void func_800575C8(Matrix *);
void func_80057608(Matrix *);
void func_8005767C(Matrix *, Vector *);
void func_800576A0(Matrix *, f32);
void func_800576B0(Matrix *, f32);
void func_80057798(Matrix *);
void func_800577E8(Matrix *, Vector *);
void func_80057820(Matrix *, f32);
void func_800578C8(Matrix *, f32);
void func_80057970(Matrix *, f32);
void func_80057A18(Matrix *);
void func_80057A2C(Matrix *, Vector *);
void func_80057A50(Matrix *, Vector *);
void func_80057A74(Matrix *, Vector *);
void func_80057ADC(Matrix *, Vector *, Vector *, Vector *);
void func_80057B48(Matrix *, Vector *, Vector *, Vector *);
void func_80057BB4(Matrix *, Vector *, Vector *, Vector *);
void func_80057C20(Matrix *, Vector *, Vector *, Vector *);
void func_80057C8C(Matrix *, Matrix *);
void func_80057CAC(Matrix *, Matrix *);
void func_80057CD0(Matrix *, Vector *, Vector *, Vector *);
f64 func_80057E00(f64, s32);

#endif
