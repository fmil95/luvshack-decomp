#ifndef SLUS_009_97_FORMAT_H
#define SLUS_009_97_FORMAT_H

#include "engine.h"
#include "slus_009.97/text.h"

/* Options of a conversion */
#define LONG_DOUBLE 0x1
#define LONG 0x2
#define QUAD 0x4
#define SHORT 0x8
#define ALTERNATE 0x10
#define HEX_PREFIX 0x20
#define LEFT 0x40
#define ZERO_PAD 0x80

/* Takes the next argument */
#define NEXT(arguments, type) (((type *)((arguments) = (char *)(arguments) + sizeof(type)))[-1])

#define PAD_SIZE 16

extern char D_800BEA30[PAD_SIZE]; /* spaces */
extern char D_800BEA40[PAD_SIZE]; /* zeros */

f64 func_8005675C(f64, f64 *);

s32 func_8005C1A8(char *, f64, u8, s32, s32);

#endif
