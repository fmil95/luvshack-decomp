#ifndef ASSERT_H
#define ASSERT_H

#include "engine.h"

#include "slus_009.97/press.h"

s32 func_80068A38(Press *);
s32 func_80069414(s16, s16);

extern char D_8007F430[]; /* "\r\n%s(%d)\r\n" */
extern char D_8007F43C[]; /* "<file unknown>" */
/* Messages with file, line and expression */
extern char D_8007F44C[];
extern char D_8007F47C[];
extern char D_8007F4B8[];
extern char D_8007F4EC[];
extern char D_8007F52C[];
extern char D_8007F55C[];
extern char D_8007F58C[];
extern s32 D_800BF60C; /* the program can go on */
extern s32 D_800BFA7C; /* number of ignored lines */
extern s32 D_800BFA80; /* a message is on the screen */
extern char *D_8010E738[]; /* files of the ignored lines */
extern s32 D_8010E758[];

void func_800669D4(s32, char *, s32, char *, char *);
void func_80066DA0(s32, char *, s32);
void func_80066E30(s32);

#endif
