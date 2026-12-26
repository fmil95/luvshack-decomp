#ifndef ENGINE_H
#define ENGINE_H

/* Types and functions of the main executable that overlays use. */

#include "common.h"

typedef struct
{
    /* 0x000 */ char pad0[0xC];
    /* 0x00C */ s16 id;
} Event;

typedef s32 (*EventFunc)(Event *, s32, s32, s32, s32);
typedef void (*InputFunc)(u8 player, u32 button);

typedef struct
{
    /* 0x0 */ s32 type;
    /* 0x4 */ s32 id;
    /* 0x8 */ EventFunc func;
} EventHandler;

/* On-screen element. Positions are relative to the parent. */
typedef struct Node
{
    /* 0x00 */ struct Node *parent;
    /* 0x04 */ char pad4[0xE];
    /* 0x12 */ u16 flags;
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ char pad1C[0x10];
    /* 0x2C */ s32 image;
    /* 0x30 */ char pad30[8];
    /* 0x38 */ char *text;
} Node;

/* Node that shows a string */
typedef struct
{
    /* 0x00 */ Node *parent;
    /* 0x04 */ char pad4[0xE];
    /* 0x12 */ u16 flags;
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ char pad1C[0x11];
    /* 0x2D */ u8 font;
    /* 0x2E */ char pad2E[0xA];
    /* 0x38 */ char *text;
} TextNode;

typedef struct
{
    /* 0x00 */ char pad0[0x1C];
} AnimFrame; /* size 0x1C */

typedef struct
{
    /* 0x00 */ s32 frameCount;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s16 *frames;
    /* 0x0C */ s32 unkC;
} Anim;

typedef struct
{
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ Node *node;
    /* 0x2C */ char pad2C[0x98];
} Actor; /* size 0xC4 */

typedef struct
{
    /* 0x00 */ char pad0[0xC];
} ShapeSet; /* size 0xC */

typedef struct
{
    /* 0x00 */ char pad0[0x40];
    /* 0x40 */ s32 flags; /* bit 0: finished */
} MovieState;

/* Plays a list of flat shapes, frame by frame. */
typedef struct
{
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ MovieState *state;
} Movie;

/* One colored or textured quad of a movie frame. */
typedef struct
{
    /* 0x00 */ s32 image;
    /* 0x04 */ s16 points[4][2];
} Shape; /* size 0x14 */

#define ANY_ID 30000 /* event handler that takes every id */

extern char D_800E08B0[];
extern u16 D_80105188;

void func_80010000(AnimFrame *, s32);
void func_8001019C(AnimFrame *, s32);
void func_800118B4(Actor *, AnimFrame *, s32, s32);
void func_80012FD4(Actor *, s32, f32);
void func_80013044(Actor *, Node *);
void func_800130D0(Actor *);
void func_80013220(Actor *, Anim *, s32);
void func_800134A8(Actor *, s32);
void func_800134BC(Actor *, s32);
void func_80013528(Actor *, s32, s32);
void func_80015B2C(void *, f32, f32);
void func_80018474(ShapeSet *);
void func_800185A8(ShapeSet *);
void func_800185EC(ShapeSet *, s32, s32 *); /* add images */
Movie *func_800186D0(Node *, s32, ShapeSet *);
void func_80018778(Movie *, Shape *, f32, s16 *, s32, s32, s32); /* play */
s32 func_8001B7D4(s32);
void func_8001B814(void);
s32 func_8001B838(s32, s32);
void func_8001B8C0(s32, f32);
void func_8001B9B4(void);
s32 func_8001BA20(s32);
s32 func_8001BAB4(s32);
void func_8001BAF4(s32);
void func_8001BB20(void);
void func_8003E9B4(Node *);
void func_8003EB3C(void);
void func_8003EC0C(f32);
void func_8003F014(void);
void func_80042008(void);
void func_80042044(void);
void func_800420E4(s32);
s32 func_80042A30(Event *, s32, s32, s32, s32);
s32 func_80042CD8(Event *, s32, s32, s32, s32);
s32 func_80042F60(Event *, s32, s32, s32, s32);
s32 func_800430C4(Event *, s32, s32, s32, s32);
s32 func_800431F0(Event *, s32, s32, s32, s32);
s32 func_800437F8(Event *, s32, s32, s32, s32);
void func_80043DE4(InputFunc);
void func_80045B8C(s32);
s32 func_80045B98(void);        /* minigame */
s32 func_80045D04(s32); /* player's score */
s32 func_80045E08(s32); /* player's character, 1 to 4 */
void func_80045E28(u16); /* players who are ready, one bit each */
u16 func_80045E34(void);
u16 func_80045E4C(void); /* number of players */
s32 func_80045EBC(s32); /* 1 if the player is in the game */
void func_80046080(s32);
void func_800460AC(s32);
void func_80059B40(void *);
void *func_80059CE0(s32, char *, s32);
s32 func_8005B230(void);                 /* rand */
u32 func_8005B3C0(char *);               /* strlen */
s32 func_8005BD0C(char *, char *, ...);  /* sprintf */
void func_8005E788(s32, u32);
void func_8005E7DC(s32 *, s32 *);        /* screen width, height */
void func_80071584(Node *, s32);         /* show or hide */
Node *func_80071748(Node *, u16);        /* child by number */
void func_80073FC0(s32);                 /* load a sheet */
s32 func_80074170(s32);                  /* image width */
s32 func_80074194(s32);                  /* image height */
Node *func_800744A0(s32);                /* sheet by number */
void func_80076FB4(void);

#endif
