#ifndef SLUS_PRESS_H
#define SLUS_PRESS_H

#include "common.h"

/* Something that happened on a controller */
typedef struct
{
    /* 0x00 */ u16 device;
    /* 0x02 */ u16 port;
    /* 0x04 */ s16 kind; /* 0: a character, 1: a button, 2 to 4: a stick */
    /* 0x06 */ s16 key;
    /* 0x08 */ s32 unk8;
    /* 0x0C */ s16 value;
    /* 0x0E */ s16 x;
    /* 0x10 */ s16 y;
    /* 0x12 */ s16 unk12;
} Press; /* size 0x14 */

#endif
