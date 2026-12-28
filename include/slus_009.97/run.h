#ifndef RUN_H
#define RUN_H

#include "engine.h"

#include "slus_009.97/screens.h"
#include "slus_009.97/sound.h"
#include "slus_009.97/world.h"

#define FRAME_TIME (1000.0f / 60.0f) /* in milliseconds */

/* What the running screen needs */
typedef struct
{
    /* 0x0000 */ World world;
    /* 0x339C */ s32 unk339C;
    /* 0x33A0 */ f32 elapsed; /* time since the last update */
    /* 0x33A4 */ s32 done;
} Run; /* size 0x33A8 */

/* A screen uses the same layout in the three parts of the show */
#define LAYOUTS(name) \
    { \
        "data\\scred\\sonypsx\\" name "\\SONYPSX.EXP", "data\\scred\\sonypsx\\" name "\\SONYPSX.EXP", \
        "data\\scred\\sonypsx\\" name "\\SONYPSX.EXP" \
    }

typedef struct
{
    /* 0x00 */ s16 screen;
    /* 0x04 */ EventFunc (*events)(s32);
    /* 0x08 */ char *layouts[3]; /* one for each part of the show */
    /* 0x14 */ char *code; /* overlay file, if there is one */
} Overlay; /* size 0x18 */

void func_800142C8(s32);
void func_8001431C(void);
void func_800143A4(void);
void func_80014E24(void);
void func_80017194(Node *, Draw);
s32 func_80017600(Node *, s32, s32, s32, s32);
void func_8001769C(Node *, Draw);
s32 func_80017BA0(Node *, s32, s32, s32, s32);
s32 func_80018B80(Node *, s32, s32, s32, s32);
s32 func_80018C6C(s32, s32, s32, s32);
void func_8001B3E4(SoundSystem *);
s32 func_800445B8(void);
void *func_8005BEEC(char *, char *);       /* fopen */
void func_8005BF14(void *);                /* fclose */
s32 func_8005BF3C(void *, s32, s32, void *); /* fread */
s32 func_8005BFDC(void *, s32, s32);       /* fseek */
s32 func_8005C004(void *);                 /* ftell */
void func_8005E264(void);
void func_8005E80C(void);
void func_80072798(char *);
void func_800739E8(void);
void func_80076C44(void);

extern void *D_8004644C; /* where the overlays go */
extern Overlay D_800BBC98[20];
extern Run *D_80105098;

void func_80041F08(void);
void func_80041FC0(void);
s32 func_8004202C(void);
void func_80042150(void);
void func_800421D0(void);
s32 func_800421D8(void);
void func_80042530(void);
s32 func_80042570(void);
Overlay *func_80042578(u16);
Overlay *func_800425C0(u16);

/* Entry points of the overlays, which all load at the same place */
EventFunc func_800C04B4(s32);
EventFunc func_800C06C0(s32);
EventFunc func_800C0750(s32);
EventFunc func_800C0768(s32);
EventFunc func_800C0838(s32);
EventFunc func_800C08DC(s32);
EventFunc func_800C0AA4(s32);
EventFunc func_800C0B7C(s32);
EventFunc func_800C1010(s32);
EventFunc func_800C1C4C(s32);
EventFunc func_800C274C(s32);
EventFunc func_800C2CC4(s32);
EventFunc func_800C31A8(s32);
EventFunc func_800C40D0(s32);
EventFunc func_800C42B0(s32);
EventFunc func_800C4A7C(s32);
EventFunc func_800C4BD8(s32);
EventFunc func_800C58A4(s32);
EventFunc func_800C617C(s32);
EventFunc func_800C6498(s32);
EventFunc func_800C64AC(s32);
EventFunc func_800C75EC(s32);
EventFunc func_800C7B4C(s32);
EventFunc func_800C7FCC(s32);
EventFunc func_800C893C(s32);
EventFunc func_800C8A9C(s32);
EventFunc func_800C9B88(s32);
EventFunc func_800C9D40(s32);
EventFunc func_800CA124(s32);
EventFunc func_800CB988(s32);

#endif
