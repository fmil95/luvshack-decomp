#ifndef CONTROLS_H
#define CONTROLS_H

#include "engine.h"

#include "slus_009.97/game.h"

#define PLAYERS 4
#define PORTS 10
#define NOBODY 0xFF

/* Bits of the buttons of a player: held down, and let go */
#define HELD_UP 0x1
#define HELD_DOWN 0x2
#define HELD_LEFT 0x4
#define HELD_RIGHT 0x8
#define HELD_A 0x10
#define HELD_B 0x20
#define HELD_C 0x40
#define FREE_UP 0x80
#define FREE_DOWN 0x100
#define FREE_LEFT 0x200
#define FREE_RIGHT 0x400
#define FREE_A 0x800
#define FREE_B 0x1000
#define FREE_C 0x2000

/* What the screens are told */
#define PRESS_UP 0
#define RELEASE_UP 1
#define PRESS_DOWN 2
#define RELEASE_DOWN 3
#define PRESS_LEFT 4
#define RELEASE_LEFT 5
#define PRESS_RIGHT 6
#define RELEASE_RIGHT 7
#define RELEASE_A 8
#define PRESS_A 9
#define RELEASE_B 10
#define PRESS_B 11
#define PRESS_C 12
#define RELEASE_C 13

/* Buttons of a controller */
typedef struct
{
    /* 0x00 */ s32 port;
    /* 0x04 */ s32 a;
    /* 0x08 */ s32 b;
    /* 0x0C */ s32 c;
    /* 0x10 */ s32 up;
    /* 0x14 */ s32 down;
    /* 0x18 */ s32 left;
    /* 0x1C */ s32 right;
    /* 0x20 */ u16 state;
} Controls; /* size 0x24 */

typedef void (*PressFunc)(u8 player, u32 button, s32 amount);

s32 func_800568F0(s32); /* absolute value */
s32 func_800774DC(void);

extern s32 D_800BBE78; /* the screens are not told */
extern PressFunc D_801050A0;
extern s32 D_801050A8[PLAYERS]; /* controls that each player uses */
extern s32 D_801050B8[6]; /* unused */
extern Controls D_801050D0[PLAYERS];
extern s32 D_80105160[PORTS]; /* ports with a controller */

void func_800425E0(void);
u8 func_80042670(u32);
void func_80042784(void);
void func_80043DF0(u8, s32);
void func_80043EF4(void);
s32 func_80043F3C(void);
void func_80043F44(void);
s32 func_80043F4C(u8);
u8 func_80043F6C(u8);
u8 func_80043F8C(s32);

#endif
