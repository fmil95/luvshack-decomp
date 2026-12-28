#ifndef INPUT_H
#define INPUT_H

#include "slus_009.97/press.h"
#include "engine.h"

#include "slus_009.97/events.h"

/* Key of a controller and the event that it causes */
typedef struct
{
    /* 0x0 */ s16 key;
    /* 0x4 */ s32 event;
} KeyEvent; /* size 0x8 */

/* Where a stick is and where it was */
typedef struct
{
    /* 0x0 */ s16 oldX;
    /* 0x2 */ s16 oldY;
    /* 0x4 */ s16 oldZ;
    /* 0x6 */ s16 x;
    /* 0x8 */ s16 y;
    /* 0xA */ s16 z;
} Stick; /* size 0xC */

typedef struct
{
    /* 0x000 */ s32 (*filter)(void); /* returns 1 to drop an event */
    /* 0x004 */ s32 unk4[3];
    /* 0x010 */ KeyEvent *keys;
    /* 0x014 */ char pad14[0x64];
    /* 0x078 */ Stick sticks[16][16]; /* of each controller */
    /* 0xC78 */ char padC78[0x104];
    /* 0xD7C */ s8 down[16][4]; /* buttons that are held, a bit each */
} Input; /* size 0xDBC */

void func_80077864(Press *);
void func_80077CB4(Press *);

extern char D_8007F99C;
extern KeyEvent D_800C03E0[];
extern Input *D_80111A40;

void func_80077F1C(Press *);
void func_80078020(s32 (*)(void));
void func_80078030(void);
void func_80078088(void);
s32 func_800780B8(Node *, s32, s32, s32, s32);

#endif
