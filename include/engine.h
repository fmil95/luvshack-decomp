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
    /* 0x04 */ struct Node *next;
    /* 0x08 */ struct Node *child;
    /* 0x0C */ s16 id;
    /* 0x0E */ u16 layer;
    /* 0x10 */ u8 brightness;
    /* 0x11 */ char pad11;
    /* 0x12 */ u16 flags;
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ s16 shiftX;
    /* 0x1E */ s16 shiftY;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ void *owner;
    /* 0x2C */ s32 image;
    /* 0x30 */ char pad30[4];
    /* 0x34 */ s32 unk34;
    /* 0x38 */ char *text;
} Node;

/* Node that shows a string */
typedef struct
{
    /* 0x00 */ Node *parent;
    /* 0x04 */ char pad4[0xC];
    /* 0x10 */ u8 brightness;
    /* 0x11 */ char pad11;
    /* 0x12 */ u16 flags;
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ char pad1C[0x10];
    /* 0x2C */ u8 dimmed;
    /* 0x2D */ u8 font;
    /* 0x2E */ u8 dimmed2; /* the same while it is selected */
    /* 0x2F */ u8 font2;
    /* 0x30 */ u8 dimmed3; /* the same while it is pressed */
    /* 0x31 */ u8 font3;
    /* 0x32 */ u16 align;
    /* 0x34 */ s32 string; /* number of the text when there is no pointer */
    /* 0x38 */ char *text;
} TextNode;

typedef struct
{
    /* 0x0 */ f32 x;
    /* 0x4 */ f32 y;
} Point; /* size 0x8 */

typedef struct
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ s16 image;
    /* 0x08 */ f32 width;
    /* 0x0C */ f32 height;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ s32 unk14;
    /* 0x18 */ s32 unk18;
} AnimFrame; /* size 0x1C */

typedef struct Anim
{
    /* 0x00 */ s16 frameCount;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s16 *frames;
    /* 0x0C */ struct Anim *next;
} Anim;

/* Color with its brightness on top */
typedef union
{
    u32 word;
    struct
    {
        u8 blue;
        u8 green;
        u8 red;
        u8 brightness;
    } part;
} Color;

/* Corner of an actor that is drawn as a polygon */
typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 z;
    /* 0x6 */ s16 u; /* place in the picture, up to 0x7FFF */
    /* 0x8 */ s16 v;
    /* 0xC */ Color color;
} Corner; /* size 0x10 */

typedef struct
{
    /* 0x00 */ f32 ticks; /* time since the last update */
    /* 0x04 */ AnimFrame *frames;
    /* 0x08 */ AnimFrame *image;
    /* 0x0C */ Anim *anim;
    /* 0x10 */ Anim *nextAnim;
    /* 0x14 */ s16 frame;
    /* 0x16 */ u16 imageIndex;
    /* 0x18 */ f32 frameTime; /* time left for the frame */
    /* 0x1C */ s16 layer;
    /* 0x20 */ s32 unk20;
    /* 0x24 */ s32 unk24;
    /* 0x28 */ Node *node;
    /* 0x2C */ f32 width;
    /* 0x30 */ f32 height;
    /* 0x34 */ Point *scroll;
    /* 0x38 */ Point position;
    /* 0x40 */ f32 scaleX;
    /* 0x44 */ f32 scaleY;
    /* 0x48 */ f32 speedLeft;
    /* 0x4C */ f32 speedRight;
    /* 0x50 */ f32 speedUp;
    /* 0x54 */ f32 speedDown;
    /* 0x58 */ s16 alignX; /* side that the position is on */
    /* 0x5A */ s16 alignY;
    /* 0x5C */ Corner corners[4];
    /* 0x9C */ s32 rotated;
    /* 0xA0 */ f32 angle;
    /* 0xA4 */ f32 pivotX;
    /* 0xA8 */ f32 pivotY;
    /* 0xAC */ struct Box *wrap;
    /* 0xB0 */ s32 solid;
    /* 0xB4 */ s32 visible;
    /* 0xB8 */ s32 unkB8; /* touched */
    /* 0xBC */ struct Box *boxes;
    /* 0xC0 */ s16 boxCount;
    /* 0xC2 */ s16 box;
} Actor; /* size 0xC4 */

/* Value that goes from one number to another as time goes from 0 to 1 */
typedef struct
{
    /* 0x0 */ f32 time;
    /* 0x4 */ f32 from;
    /* 0x8 */ f32 to;
} Ramp; /* size 0xC */

/* Solid object of the engine that goes with an actor */
typedef struct Body
{
    /* 0x00 */ s32 unk0;
    /* 0x04 */ Actor *actor;
    /* 0x08 */ f32 unk8;
    /* 0x0C */ Point position;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ f32 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 widenSpeed;
    /* 0x2C */ Ramp scaleX;
    /* 0x38 */ Ramp scaleY;
    /* 0x44 */ f32 unk44;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ f32 unk4C;
    /* 0x50 */ f32 growSpeed;
    /* 0x54 */ s32 unk54;
    /* 0x58 */ f32 angle;
    /* 0x5C */ f32 spin; /* change of the angle */
    /* 0x60 */ f32 unk60;
    /* 0x64 */ f32 unk64;
    /* 0x68 */ f32 life; /* time left */
    /* 0x6C */ s32 unk6C; /* 1 if it stays when its time is over */
    /* 0x70 */ s32 unk70;
    /* 0x74 */ struct Body *next;
    /* 0x78 */ struct Body *previous;
    /* 0x7C */ s32 unk7C;
} Body; /* size 0x80 */

/* All the bodies */
typedef struct
{
    /* 0x0000 */ Body bodies[100];
    /* 0x3200 */ Body *sorted[100]; /* those in use, by unk1C of their actor */
    /* 0x3390 */ s16 sortedCount;
    /* 0x3394 */ Body *spare;
    /* 0x3398 */ Body *used;
} World;

/* List of images that a movie needs */
typedef struct ShapeSet
{
    /* 0x0 */ s32 image; /* once loaded */
    /* 0x4 */ s32 id;
    /* 0x8 */ struct ShapeSet *next;
} ShapeSet; /* size 0xC */

/* Images of the two mouths of a movie at some moment; 0 at the end of a list */
typedef struct
{
    /* 0x0 */ s32 first;
    /* 0x4 */ s32 second;
} Mouth; /* size 0x8 */

/* One colored or textured quad of a movie frame. */
typedef struct
{
    /* 0x00 */ s32 image;
    /* 0x04 */ s16 points[4][2];
} Shape; /* size 0x14 */

/* Something that happens at some point of a movie; type 0 ends a list */
typedef struct
{
    /* 0x00 */ s32 frame;
    /* 0x04 */ s32 type; /* 1 for a sound */
    /* 0x08 */ s32 id;
    /* 0x0C */ char padC[0xC];
} Cue; /* size 0x18 */

typedef struct
{
    /* 0x0 */ s16 sound; /* once loaded */
    /* 0x4 */ s32 id;
} CueSound; /* size 0x8 */

typedef struct
{
    /* 0x00 */ ShapeSet *shapes;
    /* 0x04 */ Shape *frames;
    /* 0x08 */ s16 *ends; /* last shape of each frame, plus 1 */
    /* 0x0C */ char padC[4];
    /* 0x10 */ s32 firstMouth; /* images of the shapes that are mouths */
    /* 0x14 */ s32 secondMouth;
    /* 0x18 */ Mouth *mouths;
    /* 0x1C */ u32 mouthCount;
    /* 0x20 */ f64 mouthTime;
    /* 0x28 */ s32 mouthRepeats;
    /* 0x30 */ f64 mouthStart;
    /* 0x38 */ Cue *cues;
    /* 0x3C */ CueSound *sounds;
    /* 0x40 */ s32 flags; /* 1: finished, 2: running, 4: it went back to the start */
    /* 0x44 */ s32 moved; /* shown at the place of its node */
    /* 0x48 */ u16 frame;
    /* 0x4A */ u16 frameCount;
    /* 0x4C */ f32 frameTime;
    /* 0x50 */ f64 start;
    /* 0x58 */ f64 time;
    /* 0x60 */ u16 once; /* stops at the end */
} MovieState; /* size 0x68 */

/* Plays a list of flat shapes, frame by frame. */
typedef struct
{
    /* 0x00 */ char pad0[0xE];
    /* 0x0E */ u16 layer;
    /* 0x10 */ char pad10[4];
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ char pad1C[0xC];
    /* 0x28 */ MovieState *state;
} Movie;

/* Straight path, travelled as time goes from 0 to 1 */
typedef struct
{
    /* 0x00 */ f32 time;
    /* 0x04 */ Point from;
    /* 0x0C */ Point to;
} Path; /* size 0x14 */

/* Curved path, travelled as time goes from 0 to 1 */
typedef struct
{
    /* 0x00 */ Point from;
    /* 0x08 */ Point to;
    /* 0x10 */ f32 angle;
    /* 0x14 */ f32 length;
    /* 0x18 */ f32 time;
    /* 0x1C */ f32 radiusX;
    /* 0x20 */ f32 radiusY;
} Curve; /* size 0x24 */

/* Part of an ellipse; the angles are in degrees */
typedef struct
{
    /* 0x00 */ f32 angle;
    /* 0x04 */ f32 from;
    /* 0x08 */ f32 to;
    /* 0x0C */ Point center;
    /* 0x14 */ f32 radiusX;
    /* 0x18 */ f32 radiusY;
} Arc; /* size 0x1C */

/* Value that grows and settles as time goes from 0 to 1 */
typedef struct
{
    /* 0x0 */ f32 from;
    /* 0x4 */ f32 peak;
    /* 0x8 */ f32 to;
    /* 0xC */ f32 time;
} Swell; /* size 0x10 */

/* Edges of a box, relative to some point */
typedef struct Box
{
    /* 0x0 */ f32 left;
    /* 0x4 */ f32 right;
    /* 0x8 */ f32 top;
    /* 0xC */ f32 bottom;
} Box; /* size 0x10 */

/* Counts up to a period, over and over */
typedef struct
{
    /* 0x0 */ f32 time;
    /* 0x4 */ f32 period;
} Timer; /* size 0x8 */

typedef struct
{
    /* 0x00 */ f32 width;
    /* 0x04 */ f32 height;
    /* 0x08 */ f32 scaleX; /* 1 / width */
    /* 0x0C */ f32 scaleY; /* 1 / height */
} View;

/* The original compiler put every local array and struct on a 64-byte boundary, which GCC 2.95.2
 * does not. `char pad[STACK_PAD(x)];` after x fills the gap. */
#ifdef PLATFORM_PC
#define STACK_PAD(x) 1 /* an array cannot be empty there */
#else
#define STACK_PAD(x) (-sizeof(x) & 56)
#endif

/* What waits just past the edge of the screen waits further away where the screen is wider:
 * `1.0f WIDE_MARGIN(+)`. Nothing on the PS1. */
#ifdef PLATFORM_PC
#define WIDE_MARGIN(sign) sign pc_margin()
#else
#define WIDE_MARGIN(sign)
#endif

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) < (b) ? (b) : (a))

#define ANY_ID 30000 /* event handler that takes every id */

extern View D_800E08B0;
extern u16 D_80105188;
extern s16 D_8010518A;
extern s32 D_8010518C;
extern s16 D_80106FC0[]; /* sine: 4096 steps, 32000 for 1.0 */

void func_80010000(AnimFrame *, s16);
void func_80010098(AnimFrame *, s16, s32, s32);
void func_8001015C(AnimFrame *);         /* release */
void func_8001019C(AnimFrame *, s16);
void func_80010214(Ramp *, f32, f32);     /* set the ends */
void func_8001023C(Ramp *, f32);          /* set the time */
s32 func_80010250(Ramp *, f32);          /* advance; 1 at either end */
f32 func_800102BC(Ramp *);               /* current value */
f32 func_8001030C(Ramp *);               /* current value, slower at the ends */
f32 func_800103C0(Ramp *);               /* current value, there and back */
f32 func_80010474(Ramp *);               /* current value, slower at the ends */
Point func_80010508(Path *);     /* current position, slower at the end */
void func_80010710(Path *, Point, Point); /* set the ends */
s32 func_80010764(Path *, f32);          /* advance; 1 at either end */
Point func_800107D0(Path *);     /* current position */
Point func_800108CC(Path *);     /* current position, slower at the ends */
void func_800109B8(Swell *, f32, f32, f32); /* set */
void func_800109E4(Swell *, f32);        /* set the time */
f32 func_800109EC(Swell *);              /* time */
f32 func_80010A64(Swell *);              /* current value */
s32 func_800109F8(Swell *, f32);         /* advance; 1 at either end */
f32 func_80010A88(Swell *);              /* current value */
void func_80010E88(Curve *, Point, Point, f32);
Point func_80010FF4(Curve *);    /* current position */
s32 func_80011478(Curve *, f32);         /* advance; 1 at either end */
f32 func_80010C84(Point, Point);        /* angle of the second point around the first, in degrees */
void func_80011268(Arc *, Point, f32, f32); /* set the center and the size */
void func_800112A4(Arc *, f32, f32);    /* set the ends */
void func_800112B0(Arc *, f32);         /* set the angle */
s32 func_800112B8(Arc *, f32);          /* advance; 1 at either end */
Point func_80011388(Arc *);     /* current position */
void func_800114F0(Box *, Node *, Node *); /* box of the second node, as seen from the first */
s32 func_800116D0(Box *, Box *);         /* 1 if they touch */
void func_80011624(Box *, f32, f32, f32, f32); /* set */
f32 func_800117C4(Box *);               /* width */
f32 func_800117F8(Box *);               /* height */
void func_80011B48(Actor *, f32 *, f32 *); /* top left corner */
s32 func_80011C5C(Actor *, Actor *, s32); /* 1 if they touch */
s32 func_80013C60(Actor *, Actor *, s16); /* 1 if it touches any of the others */
void func_8001182C(Point *);              /* set to zero */
void func_80011848(Timer *, f32);        /* set the period */
s32 func_80011858(Timer *, f32);         /* advance; 1 when the period ends */
void func_800118B4(Actor *, AnimFrame *, Box *, s16);
s32 func_80012270(Actor *, Actor *, f32, f32); /* 1 if they would touch after moving */
void func_80012FA4(Actor *, s32, s32);
void func_80012FCC(Actor *, s32);
s32 func_80012FD4(Actor *, s32, f32);    /* advance the animation */
void func_80013044(Actor *, Node *);
Node *func_800130C4(Actor *);            /* its node */
void func_800130D0(Actor *);
void func_8001317C(Actor *);
void func_80013220(Actor *, Anim *, s32);
void func_80013254(Actor *);             /* stop the animation */
void func_8001326C(Actor *, Anim *);     /* animation to play next */
Anim *func_80013288(Actor *);            /* current animation */
s16 func_80013294(Actor *);              /* current image number */
void func_800132A0(Actor *, s16);        /* show an image of the animation */
AnimFrame *func_800132F0(Actor *);       /* current image */
void func_80013350(Actor *, s16);        /* layer */
s16 func_80013358(Actor *);              /* layer */
void func_80013364(Actor *, f32, f32);   /* move */
void func_80013370(Actor *, Point);      /* move */
void func_8001338C(Actor *, f32);        /* move to x */
void func_80013394(Actor *, f32);        /* move to y */
f32 func_8001339C(Actor *);              /* x */
f32 func_800133A8(Actor *);              /* y */
void func_800133B4(Actor *, Point *);    /* position */
void func_800133CC(Actor *, f32 *, f32 *); /* position */
void func_800133E4(Actor *, f32, f32);   /* scale */
void func_800133F0(Actor *, f32);        /* horizontal scale */
void func_800133F8(Actor *, f32);        /* vertical scale */
f32 func_80013400(Actor *);
f32 func_80013418(Actor *);              /* width */
f32 func_80013460(Actor *);              /* height */
void func_800134A8(Actor *, s32);
s32 func_800134B0(Actor *);
void func_800134BC(Actor *, s32);
s32 func_80013508(Actor *);              /* 1 if it has boxes */
s32 func_800134FC(Actor *);              /* 1 if visible */
void func_80013514(Actor *, s16);        /* box of the actor to use */
void func_80013528(Actor *, s32, s32);
f32 func_8001379C(Actor *);              /* left side of its box */
f32 func_800137D8(Actor *);              /* top of its box */
f32 func_80013814(Actor *);              /* width of its box */
f32 func_80013854(Actor *);              /* height of its box */
Actor *func_800136E4(Actor *, Actor **, s16); /* the first of a list that touches it */
s32 func_80013534(Actor *, f32, f32);    /* 1 if its box holds a point */
s32 func_80013630(Actor *, Actor *, s16); /* mark those of some actors that touch it */
s32 func_800136D8(Actor *);              /* 1 if marked; clears the mark */
s16 func_80013894(Actor *);              /* current frame */
void func_800138A0(Actor *, Actor *, Box *); /* move next to another actor */
void func_80013914(Actor *, Box *);      /* where it wraps around */
void func_8001391C(Actor *, Point *);    /* scroll that it follows */
void func_80013924(Actor *, s32);
void func_80013950(Actor *, f32);        /* angle */
void func_80013964(Actor *, f32, f32);
f32 func_80013958(Actor *);              /* angle */
s32 func_80013A14(Actor *);              /* advance the animation; 1 when it ends */
void func_80013B40(Actor *, f32 *, f32 *); /* subtract the scroll from a position */
Actor *func_80013BB0(Actor *, Actor *, s16); /* first of some actors that touches another */
s32 func_80014804(Body *);
void func_80014810(Body *, s32);
void func_80014818(Body *, f32, f32);    /* move, with its actor */
void func_80014850(Body *, f32, f32);    /* move, with its actor */
void func_80014880(Body *, f32);         /* move to x, with its actor */
void func_800148B0(Body *, f32);         /* move to y, with its actor */
void func_800148E0(Body *, f32, f32);    /* move, with its actor, forgetting where it was */
f32 func_80014918(Body *);               /* x */
f32 func_80014924(Body *);               /* y */
void func_80014930(Body *, f32 *, f32 *); /* position */
void func_80014960(Body *, s32);
s32 func_8001498C(Body *);
void func_80014998(Body *, f32);
void func_800149AC(Body *, f32);
void func_800149C0(Body *, f32);
f32 func_800149C8(Body *);
void func_800149D4(Body *, f32);
f32 func_800149DC(Body *);
void func_800149E8(Body *, f32);
void func_800149FC(Body *, f32);
void func_80014A10(Body *, f32);
void func_80014A24(Body *, s32);
void func_80014B20(Body *, f32);         /* horizontal scale of its actor */
void func_80014B50(Body *, f32);         /* vertical scale of its actor */
f32 func_80014B80(Body *);               /* horizontal scale */
f32 func_80014BBC(Body *);               /* vertical scale */
void func_80014BF8(Body *, f32);
void func_80014C00(Body *, f32);
void func_80014C20(Body *, s32);
s32 func_80014C28(Body *);
f32 func_80014C34(Body *);               /* vertical speed */
void func_80014C80(Body *, f32, f32);
void func_80014D28(Body *);
void func_80014D34(Body *, f32);         /* angle */
void func_80014D48(Body *, f32);
f32 func_80014D3C(Body *);               /* angle */
void func_80014D5C(Body *, f32, f32);
void func_80015404(World *, f32);
Body *func_80015554(World *, Actor *);   /* new body for an actor */
Body *func_800155BC(World *, Actor *, s32); /* body that touches an actor */
Body *func_800156EC(World *, Actor *);   /* body of an actor */
void func_8001572C(World *);             /* release the bodies */
void func_80015770(World *, Body *);     /* release a body */
void func_80015B2C(View *, f32, f32);
void func_80016EC4(Point *, f32, f32);   /* set */
void func_80016ED0(Point *, Point *);    /* add */
void func_80016F24(Point *, Point *);    /* subtract */
f32 func_800170A4(Point *, Point *);    /* dot product */
f32 func_80017144(Point *);             /* length */
void func_80018474(ShapeSet *);
void func_800185A8(ShapeSet *);
void func_800185EC(ShapeSet *, u16, s32 *); /* add images */
Movie *func_800186D0(Node *, s32, ShapeSet *);
void func_80018778(Movie *, Shape *, f32, s16 *, u16, s32, s32); /* play */
s32 func_80018754(Movie *);              /* 1 if it has ended since the last call */
void func_80018954(Movie *, Mouth *, s32, s32, s32); /* move the mouth */
void func_80018A80(ShapeSet *, Mouth *); /* add images */
s32 func_8001B7D4(s32);
void func_8001B814(void);
s32 func_8001B838(s16, s32);
void func_8001B8C0(s32, f32);
void func_8001B8FC(s16);
s32 func_8001B970(s16);
void func_8001B9B4(void);
s32 func_8001BA20(s16);
void func_8001BA64(s32);                 /* stop a sound */
s32 func_8001BAB4(s16);
s32 func_8001BAF4(s32);
void func_8001BB20(void);
void func_8003E9B4(Node *);
void func_8003EB3C(void);
void func_8003EC0C(f32);
void func_8003F014(void);
f32 func_80041FF0(void);                 /* time since the last update */
void func_80042008(void);
void func_8004201C(s32);
void func_80042044(void);
void func_800420BC(void);
void func_800420E4(s32);
World *func_800421C0(void);
s32 func_80042A30(Event *, s32, s32, s32, s32);
s32 func_80042CD8(Event *, s32, s32, s32, s32);
s32 func_80042F60(Event *, s32, s32, s32, s32);
s32 func_800430C4(Event *, s32, s32, s32, s32);
s32 func_800431F0(Event *, s32, s32, s32, s32);
s32 func_800437F8(Event *, s32, s32, s32, s32);
void func_80043DE4(InputFunc);
u8 func_80043E0C(void);                  /* number of controllers, 4 at most */
void func_80043E68(void);
s32 func_80043E90(s32);                  /* controller type */
void func_80045A74(s32);
u16 func_80045A80(void);                 /* difficulty, 1 to 3 */
u8 *func_80045018(s16);                 /* entry of a topic: flags first */
s32 func_80045110(u8 *);                 /* flag 8 of a topic */
char *func_80045258(s16);                /* title of a topic */
char *func_800453C4(s16);
char *func_80045408(s16);                /* text of a question */
char *func_80045474(s16, s16);           /* text of an answer */
s32 func_800454C4(s16);                  /* right answer: 1 for left, 0 for right */
s32 func_80045A9C(void);                 /* topic of the questions */
void func_80045B54(s16);
void func_80045B70(s16);
void func_80045B8C(s32);
s32 func_80045B98(void);        /* minigame */
void func_80045BA8(u16);                 /* set the number of rounds */
u16 func_80045BB4(void);
u16 func_80045BD0(void);
void func_80045C34(s16, s32);            /* add to the points won */
void func_80045C5C(s16, s32);            /* set the points won */
void func_80045D24(s16, s32); /* add to the lives */
s32 func_80045C78(s16);                  /* points won in the last minigame */
void func_80045C98(s16, s32);            /* add to the score */
void func_80045CE8(s16, s32);            /* set the score */
s32 func_80045D04(s16); /* player's score */
void func_80045D4C(s16, s32);
s32 func_80045D68(s16); /* lives */
void func_80045DEC(s32, s32);            /* set the player's character */
u16 func_80045E08(s16); /* player's character, 1 to 4 */
void func_80045E28(u16); /* players who are ready, one bit each */
u16 func_80045E34(void);
u16 func_80045E4C(void); /* number of players */
void func_80045EA0(s16, s32);            /* put a player in or out of the game */
s16 func_80045F64(s16);                  /* nth player in the game */
void func_80045FCC(void);
s32 func_80045EBC(s32); /* 1 if the player is in the game */
s32 func_80046010(s16);                  /* 1 if the player takes part */
void func_80046080(s32);
void func_800460AC(s32);
void func_800460B8(u8);
void func_800460D4(s32);                 /* set the bet */
void func_800460F0(s32);
s32 func_800460FC(void);
s32 func_80046188(void);                 /* player whose turn it is */
s32 func_80046198(void);
s32 func_800462F0(void);                 /* 1 when paused? */
void func_80046338(s32);                 /* set the leader */
void func_80059B40(void *);
f64 func_8005C180(void);                /* time */
void func_80059CBC(void);
void *func_80059CE0(s32, char *, s32);
s32 func_8005B230(void);                 /* rand */
s32 func_8005B27C(s32, s32);             /* random number in a range */
f32 func_8005B310(f32, f32);             /* random number in a range */
char *func_8005B3E0(char *, char *);     /* strcpy */
void *func_8005B860(void *, void *, s32); /* memmove */
void *func_8005B888(void *, s32, s32);    /* memset */
u32 func_8005B3C0(char *);               /* strlen */
char *func_8005B400(char *, char *, s32); /* strncpy */
s32 func_8005BD0C(char *, char *, ...);  /* sprintf */
s32 func_8005CE28(char *, char *, void *); /* vsprintf */
f64 func_8005E000(void);
void func_8005E788(s32, u32);
void func_8005E7DC(s32 *, s32 *);        /* screen width, height */
void func_80071DB0(Node *, s32);         /* set the image */
void func_80071584(Node *, s32);         /* show or hide */
void func_800715E4(Node *, s32);         /* blinking or not */
s32 func_80071D40(s32, char *, s32); /* width of a text */
void func_80071614(Node *, s32);         /* dark or not */
Node *func_80071748(Node *, u16);        /* child by number */
void func_80073FC0(s32);                 /* load a sheet */
void func_8007405C(s32);                 /* release a sheet */
s32 func_80074154(s32, s32);
s32 func_80074170(s32);                  /* image width */
s32 func_80074194(s32);                  /* image height */
void func_800741DC(s32);                 /* release an image */
Node *func_800744A0(s32);                /* sheet by number */
void func_800760B4(s32);
void func_80076FB4(void);

#endif
