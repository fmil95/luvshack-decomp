#ifndef MATHS_H
#define MATHS_H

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

typedef struct
{
    /* 0x0 */ u32 low;
    /* 0x4 */ u32 high : 20;
    /* 0x4 */ u32 exponent : 11;
    /* 0x4 */ u32 sign : 1;
} DoubleBits;

#define DBL_MAX 1.7976931348623157e308

extern f32 D_800BE058[]; /* angle to add for each quarter */

s32 SquareRoot12(s32);
s32 rsin(s32);
s32 rcos(s32);

f64 func_8005190C(f64, s32);             /* value * 2 to the power of the second */
f64 func_80051B10(f64);                  /* natural logarithm */
f64 func_80051EB8(f64);                  /* exponential */
f64 func_800521AC(f64, f64);             /* power */
f64 func_80052464(f64, s32);             /* round up */
f64 func_8005269C(f64, f64);             /* remainder */
void func_80052898(Vector *);
void func_80052ACC(Vector *);
void func_80052D28(Vector *);
void func_80052F58(Vector *);
f32 func_800531A0(f32);                  /* arc sine */
f32 func_80053350(f32);                  /* angle between -pi and pi */
f32 func_80053458(f32);                  /* sine, calculated */
void func_80053680(f32, f32 *, f32 *);   /* sine and cosine */
f64 func_80053748(f64);                  /* hyperbolic tangent */
f32 func_80053A7C(f32);                  /* arc tangent */
f32 func_80053C24(f32, f32);             /* angle of a point: y, x */
f32 func_80053EF0(Vector *, Vector *);   /* distance */
void func_8005402C(Vector *);            /* make the length 1 */
f32 func_8005413C(Vector *, Vector *);   /* angle between two vectors */
void func_8005435C(Vector *, Vector *, s32, f32, f32, f32, f32); /* project points on the screen */
void func_800544F8(Vector *, Vector *, Vector *, f32, f32, f32, f32); /* where a line crosses a plane */
s32 func_800546F8(Vector *, s32 *, Vector *, s32, f32, f32, f32, f32);
void func_800548F8(Matrix *, Vector *);  /* turn by three angles */
void func_80054C54(Matrix *, Vector *);
void func_80054E04(Matrix *, Vector *);  /* angles of a matrix */
void func_80054F64(Matrix *, Vector *);
void func_800550CC(Matrix *, Matrix *, Matrix *); /* multiply */
void func_80055358(Matrix *, Vector *);
void func_80055474(Matrix *);
void func_80055674(Matrix *, Vector *, f32);
s32 func_8005586C(Matrix *, Matrix *);
s32 func_80055DAC(Matrix *, Matrix *);
void func_80056258(Matrix *, Vector *, Vector *, s32);
void func_800563D8(void);                /* fill the table of sines */
void func_80056450(void);
f32 func_80056458(f32);                  /* square */
f32 func_80056478(f32);                  /* square root */
f32 func_800564E4(f32);                  /* 1 / square root */
f32 func_80056578(f32, f32);             /* remainder, never negative */
f64 func_80056608(f64);                  /* round down */
f64 func_8005673C(f64);                  /* round up */
f64 func_8005675C(f64, f64 *);           /* fraction and whole part */
f32 func_800568B8(f32);                  /* absolute value */
s32 func_800568F0(s32);                  /* absolute value */
f64 func_8005690C(f64);                  /* logarithm of base 10 */
f64 func_80056948(f64, s32 *);           /* fraction and exponent */
f32 func_800569F4(f32);                  /* cosine */
f32 func_80056A64(f32);                  /* tangent */
f32 func_80056B40(f32);                  /* arc cosine */
f32 func_80056B70(f32);                  /* angle between 0 and 2 pi */
f32 func_80056C4C(f32, f32);             /* difference of two angles */
void func_80056C74(Vector *);
void func_80056C88(Vector *, f32, f32, f32);
void func_80056C98(Vector *, f32 *, f32 *, f32 *);
void func_80056CBC(Vector *, Vector *);
void func_80056CE0(Vector *, Vector *, Vector *);
void func_80056D54(Vector *, Vector *, Vector *);
void func_80056DC8(Vector *, Vector *, f32);
void func_80056E30(Vector *, Vector *);
f32 func_80056E8C(Vector *, Vector *);   /* dot product */
void func_80056F08(Vector *, Vector *, Vector *); /* cross product */
f32 func_80056FEC(Vector *);             /* length */
void func_800570A0(Vector *, Vector *, f32);
void func_80057160(Vector *, Vector *, f32);
void func_80057224(Vector *, Vector *, f32);
void func_800572E8(Vector *, f32 *, f32 *);
void func_800573D0(Vector *, f32 *, f32 *);
void func_800574D4(Matrix *, Matrix *);
void func_8005750C(Matrix *, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void func_800575A4(Matrix *);
void func_800575C8(Matrix *);
void func_80057608(Matrix *);            /* transpose */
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
f64 func_80057E00(f64, s32);             /* round down */

#endif
