#ifndef CONSOLE_H
#define CONSOLE_H

#include "engine.h"

#include "slus_009.97/maths.h"

#define LINES 8

void *func_8005A2B4(void *, void *, s32);
char *func_8005C0E0(char *, void *);
void func_8005C16C(void (*)(u8 *), void (*)(u8 *, s32, s32));
void *func_8005E6F0(void);
void func_80063B80(void *, s32, Vector *, Vector *);

extern char D_8007F190[];
extern s32 D_800BF640; /* times started */
extern u8 *D_8010DD90[]; /* text of each picture */
extern u8 *D_8010DD98[]; /* the same for big letters */
extern u8 *D_8010DDA0; /* the last lines printed */
extern s32 D_8010DDA4; /* column, -1 to start another line */
extern u8 *D_8010DDA8; /* line in use */
extern s32 D_8010DDAC; /* columns */
extern s32 D_8010DDB0; /* lines */
extern s32 D_8010DDB4; /* size of a letter */
extern s32 D_8010DDB8;
extern s32 D_8010DDBC; /* corner */
extern s32 D_8010DDC0;
extern s32 D_8010DDC4; /* picture written */
extern s32 D_8010DDC8; /* picture shown */
extern s32 D_8010DDCC; /* big letters */
extern void (*D_8010DDD0)(s32, s32, u8 *, s32); /* draws a word */

void func_800602C0(s32, s32, s32, s32, s32, s32, void (*)(s32, s32, u8 *, s32));
void func_80060614(void);
void func_800606F4(void);
void func_800609D0(u8 *);
void func_80060CA8(u8 *, s32, s32);
void func_80060E2C(s32, s32, char *, ...);
void func_80060F3C(Vector *, char *, ...);
void func_800610E4(void);
void func_8006116C(void);
void func_8006117C(void);
void func_80061188(s32 *, s32 *);
void func_800611DC(s32 *, s32 *);
void func_80061238(Vector *, s32 *, s32 *);
void func_800613A8(s32, s32, s32 *, s32 *);
void func_80061478(s32, s32, s32 *, s32 *);

#endif
