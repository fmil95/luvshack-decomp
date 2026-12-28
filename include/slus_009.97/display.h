#ifndef DISPLAY_H
#define DISPLAY_H

#include "engine.h"

#include "slus_009.97/arena.h"
#include "slus_009.97/camera.h"
#include "slus_009.97/maths.h"

/* One of the two pictures; its two parts belong to the drawing library */
typedef struct
{
    /* 0x00 */ u8 draw[0x18];
    /* 0x18 */ u8 clear; /* fill with a color before drawing */
    /* 0x19 */ u8 red;
    /* 0x1A */ u8 green;
    /* 0x1B */ u8 blue;
    /* 0x1C */ u8 unk1C[0x40];
    /* 0x5C */ u8 show[0x14];
} FrameBuffer; /* size 0x70 */

typedef struct
{
    /* 0x0 */ s16 x;
    /* 0x2 */ s16 y;
    /* 0x4 */ s16 width;
    /* 0x6 */ s16 height;
} ScreenArea; /* size 0x8 */

/* Matrix with whole numbers for the geometry chip */
typedef struct
{
    /* 0x00 */ s16 m[3][3];
    /* 0x14 */ s32 move[3];
} GteMatrix; /* size 0x20 */

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 ResetCallback(void);
s32 StopCallback(void);
s32 VSyncCallback(void (*)(void));
void *SetDefDrawEnv(void *, s32, s32, s32, s32);
void *SetDefDispEnv(void *, s32, s32, s32, s32);
void *PutDrawEnv(void *);
void *PutDispEnv(void *);
s32 ClearImage(void *, u8, u8, u8);
u32 *ClearOTagR(u32 *, s32);
void DrawOTag(u32 *);
void SetDispMask(s32);
void InitGeom(void);
void SetGeomOffset(s32, s32);
void SetGeomScreen(s32);
s32 DrawSync(s32);
s32 VSync(s32);
u32 *FntFlush(s32);

f64 func_8005C180(void);
void func_80060178(void);
void func_800602C0(s32, s32, s32, s32, s32, s32, void (*)(s32, s32, u8 *, s32));
void func_80060614(void);
void func_800606F4(void);
void func_800610E4(void);
void func_800669D4(void);
void func_80066DA0(void);
void func_80068A30(void);
void func_80068C04(void);
void func_80068E38(void);
void func_80069498(void);
void func_8006CAB0(Matrix *, GteMatrix *);
void func_8006D370(s32, s32, u8 *, s32);
void func_8006D46C(void);
void func_8006FD8C(void);

extern ScreenArea D_8007F0CC; /* all the video memory */
extern f64 D_800BEA50; /* time of the last picture */
extern f64 D_800BEA58; /* time of the start */
extern FrameBuffer *D_800BEA60; /* the one shown */
extern s32 D_800BEA64;
extern void (*D_800BF608)(void);
extern f64 D_80109410[]; /* time of the last pictures */
extern s32 D_80109450;
extern u32 D_80109458; /* size of the screen */
extern u32 D_8010945C;
extern Camera D_80109468;
extern ScreenArea D_801095F0; /* part in use */
extern u32 *D_801095F8; /* list of things to draw */
extern s16 D_801095FC; /* scale */
extern s16 D_801095FE;
extern GteMatrix D_80109600;
extern u32 *D_80109620; /* list for the things in front */
extern FrameBuffer D_80109628[];
extern s32 D_80109708; /* size of the list */
extern u32 *D_8010970C;

f32 func_8005DE00(void);
void func_8005DED8(void);
void func_8005DF54(void);
s32 func_8005E03C(s32, s32, s32, s32);
void func_8005E264(void);
void func_8005E370(Camera *);
void func_8005E6A0(void);
Camera *func_8005E6F0(void);
void func_8005E6FC(s32, s32, s32, s32);
void func_8005E704(s32 *, s32 *, s32 *, s32 *);
void func_8005E74C(void);
void func_8005E754(void);
void func_8005E75C(void);
void func_8005E76C(void);
s32 func_8005E778(void);
void func_8005E7D4(void);
void func_8005E80C(void);
void func_8005E82C(void);
void func_8005E84C(s32);
void func_8005E854(void);
void func_8005E85C(void);
void func_8005E864(void);

#endif
