#ifndef CAMERA_H
#define CAMERA_H

#include "engine.h"

#include "slus_009.97/arena.h"
#include "slus_009.97/maths.h"

#define PI 3.14159265f

#define SPACE_WORLD 0
#define SPACE_CAMERA 1

#define AXIS_X 0
#define AXIS_Y 1
#define AXIS_Z 2

/* Numbers of the corners */
typedef struct
{
    /* 0x0 */ s32 a;
    /* 0x4 */ s32 b;
    /* 0x8 */ s32 c;
    /* 0xC */ s32 d;
} Side; /* size 0x10 */

/* Parts to calculate again */
#define CAMERA_PROJECTION 0x1
#define CAMERA_ZOOM 0x2
#define CAMERA_VIEW 0x4
#define CAMERA_WORLD 0x8
#define CAMERA_PLANES 0x20
#define CAMERA_CORNERS 0x40
#define CAMERA_MOVED (CAMERA_VIEW | CAMERA_WORLD | CAMERA_PLANES | CAMERA_CORNERS)

typedef struct
{
    /* 0x000 */ s32 unk0;
    /* 0x004 */ Vector position;
    /* 0x010 */ s32 count; /* turns left until the rotation is cleaned of errors */
    /* 0x014 */ Matrix rotation;
    /* 0x054 */ Matrix view; /* from the world to the camera */
    /* 0x094 */ Matrix world; /* from the camera to the world */
    /* 0x0D4 */ s32 left;
    /* 0x0D8 */ s32 top;
    /* 0x0DC */ s32 right;
    /* 0x0E0 */ s32 bottom;
    /* 0x0E4 */ f32 aspect;
    /* 0x0E8 */ f32 fieldOfView;
    /* 0x0EC */ f32 nearest;
    /* 0x0F0 */ f32 farthest;
    /* 0x0F4 */ f32 centerX;
    /* 0x0F8 */ f32 scaleX;
    /* 0x0FC */ f32 centerY;
    /* 0x100 */ f32 scaleY;
    /* 0x104 */ f32 zoomX;
    /* 0x108 */ f32 zoomY;
    /* 0x10C */ Vector corners[4]; /* directions of the corners of the screen */
    /* 0x13C */ s16 cornerSpace;
    /* 0x140 */ Vector planes[4]; /* sides of the visible space */
    /* 0x170 */ f32 distances[4];
    /* 0x180 */ s16 planeSpace;
    /* 0x182 */ u16 flags;
} Camera; /* size 0x184 */

#define COPY(to, from)    \
    (to)->x = (from)->x;  \
    (to)->y = (from)->y;  \
    (to)->z = (from)->z
#define SET(v, a, b, c)   \
    (v)->x = (a);         \
    (v)->y = (b);         \
    (v)->z = (c)
#define DOT(a, b) ((a)->x * (b)->x + (a)->y * (b)->y + (a)->z * (b)->z)

void *memset(void *, s32, u32);

extern Vector D_8007F194; /* { 0, 0, 1 } */
extern Side D_800BF644[]; /* sides of a box */

void func_800614E4(Camera *);
void func_800616D0(Camera *, s32, Vector *, s32, Vector *);
void func_80061930(Camera *, f32 *, f32 *, f32 *, f32 *);
void func_80061B34(Camera *, s32, Vector *, f32 *, Vector *, f32 *, Vector *, f32 *, Vector *, f32 *);
void func_80062054(Camera *, s32, Vector *, Vector *, Vector *, Vector *);
s32 func_800623D4(Camera *, s32, Vector *);
s32 func_8006258C(Camera *, s32, Vector *, f32);
s32 func_80062890(Camera *, Vector *);
s32 func_80062D74(Camera *, Vector *, Vector *);
void func_80062EDC(Camera *, Vector *, f32, f32, f32);
inline void func_800630CC(Camera *);
inline void func_800631B4(Camera *);
inline void func_800631D8(Camera *, Camera *);
inline void func_80063214(Camera *, s32, s32, s32, s32);
inline void func_80063238(Camera *, s32, s32);
inline void func_800632A8(Camera *, f32);
inline void func_80063320(Camera *, f32, f32);
inline void func_80063388(Camera *, f32 *);
inline void func_80063394(Camera *, f32 *);
inline void func_80063438(Camera *, f32 *, f32 *);
inline void func_80063450(Camera *, s32 *, s32 *, s32 *, s32 *);
inline void func_80063480(Camera *, s32, Vector *);
inline void func_800634C0(Camera *, s32, Vector *);
inline void func_80063544(Camera *, Vector *);
inline void func_80063568(Camera *, s32, f32, f32, f32);
inline void func_800635FC(Camera *, s32, s32, f32);
inline void func_80063718(Camera *, s32, s32, f32);
inline void func_80063860(Camera *, Matrix *);
inline void func_800639A8(Camera *, Matrix *);
inline void func_80063A94(Camera *, f32 *, f32 *);
inline void func_80063B80(Camera *, s32, Vector *, Vector *);
inline void func_80063C0C(Camera *, s32, Vector *);
inline void func_80063CA4(Camera *, f32 *, f32 *);
inline f32 func_80063D74(Camera *, Vector *, f32);
inline f32 func_80063E48(Camera *, Vector *, f32, f32);

#endif
