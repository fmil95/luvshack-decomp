#ifndef TEXT_H
#define TEXT_H

#include "engine.h"

/* The arguments after the last one that has a name */
#define ARGS(last) ((void *)(&(last) + 1))

void *func_8005A2B4(void *, void *, s32);
void func_80063F54(void);
void *func_800640B4(char *, char *);
s32 func_800646AC(void *, void *, s32);
s32 func_80064788(void *, s32, s32);
void func_800647FC(void *);
s32 func_80064808(void *, void *, s32);
s32 func_80064810(void *);
s32 func_8006481C(void *);
f32 func_8006D60C(void);

extern char D_8007EF2C; /* carriage return */
extern s32 D_800BE9FC; /* state of the random numbers */
extern s32 D_800BEA00;
extern s32 D_800BEA04;
extern s32 D_800BEA08; /* length of the last text */
extern void (*D_800BEA0C)(char *); /* prints a text */
extern void (*D_800BEA10)(char *, s32, s32); /* prints a text at some place */
extern void *(*D_800BEA14)(char *, char *); /* opens a file */
extern void (*D_800BEA18)(void *); /* closes a file */
extern s32 (*D_800BEA1C)(void *, void *, s32); /* reads from a file */
extern s32 (*D_800BEA20)(void *, void *, s32); /* writes to a file */
extern s32 (*D_800BEA24)(void *, s32, s32); /* moves in a file */
extern s32 (*D_800BEA28)(void *); /* place in a file */
extern s32 (*D_800BEA2C)(void *); /* at the end of a file? */
extern char D_80109210[];

void func_8005B224(s32);
char *func_8005B460(char *, char *);
char *func_8005B4A4(char *, char *, s32);
s32 func_8005B4F4(char *, char *);
s32 func_8005B528(char *, char *, s32);
s32 func_8005B578(u8 *, u8 *);
char *func_8005B5D8(char *, s32);
char *func_8005B630(char *);
char *func_8005B688(char *);
char *func_8005B6E0(char *, char *);
s32 func_8005B788(s32);
s32 func_8005B7A4(s32);
s32 func_8005B7C0(u8 *);
void *func_8005B924(void *, s32, s32);
s32 func_8005B970(u8 *, u8 *, s32);
u32 func_8005BA18(u8 *, s32, u32);
void func_8005BAC4(char *, char *, char *, char *, char *);
char *func_8005BBCC(char *, ...);
s32 func_8005BC20(char *, ...);
s32 func_8005BC90(s32, s32, char *, ...);
s32 func_8005BD44(void *, char *, ...);
void func_8005BE58(void);
void func_8005BEE4(void);
void *func_8005BEEC(char *, char *);
void func_8005BF14(void *);
s32 func_8005BF3C(void *, s32, s32, void *);
s32 func_8005BFCC(void *, s32, s32, void *);
s32 func_8005BFD4(void);
s32 func_8005BFDC(void *, s32, s32);
s32 func_8005C004(void *);
s32 func_8005C02C(void *);
s32 func_8005C054(void *);
s32 func_8005C0CC(u8, void *);
char *func_8005C0E0(char *, void *);
void func_8005C124(void *(*)(char *, char *), void (*)(void *), s32 (*)(void *, void *, s32),
                   s32 (*)(void *, void *, s32), s32 (*)(void *, s32, s32), s32 (*)(void *), s32 (*)(void *));
void func_8005C16C(void (*)(char *), void (*)(char *, s32, s32));

#endif
