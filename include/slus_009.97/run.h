#ifndef RUN_H
#define RUN_H

#include "engine.h"

#include "slus_009.97/game.h"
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
void func_80017194(void);
void func_80017600(void);
void func_8001769C(void);
void func_80017BA0(void);
void func_80017C44(void);
void func_80018B80(void);
void func_80018C6C(void);
void func_8001B3E4(SoundSystem *);
void func_8001B64C(char *);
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
void func_80074104(void);
s32 func_80074144(void);
void func_80075B48(s32, EventFunc (*)(s32));
void func_80075E34(s32, s32, s32, s32, s32);
void func_80075FB4(s32, void (*)(void), void (*)(void), s32);
void func_80076C44(void);
void func_80076E40(void);
void func_80076F24(void (*)(void));
s32 func_800771FC(void);

extern void *D_8004644C; /* where the overlays go */
extern char D_8007DDAC;
extern Overlay D_800BBC98[20];
extern Run *D_80105098;
extern s32 D_8010518C;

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

#endif
