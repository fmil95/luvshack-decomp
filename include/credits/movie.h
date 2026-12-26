#ifndef CREDITS_MOVIE_H
#define CREDITS_MOVIE_H

#include "engine.h"

#define LINE_COUNT 20
#define LINE_LENGTH 35

typedef struct
{
    /* 0x00 */ s32 done;
    /* 0x04 */ ShapeSet shapes;
    /* 0x10 */ Movie *movie;
    /* 0x14 */ char pad14[4];
    /* 0x18 */ s16 state;
    /* 0x1A */ s16 line; /* next line of the current text */
    /* 0x1C */ s16 height;
    /* 0x1E */ char pad1E[2];
    /* 0x20 */ TextNode *lines[LINE_COUNT];
} CreditsScreen; /* size 0x70 */

extern Shape D_800C14D4[578];
extern s16 D_800C41FC[];
extern s32 D_800C4230[];
extern Shape D_800C429C[455];
extern s16 D_800C6628[];
extern s32 D_800C665C[];
extern Shape D_800C66A4[414];
extern s16 D_800C86FC[];
extern s32 D_800C8730[];
extern Shape D_800C876C[373];
extern s16 D_800CA490[];
extern s32 D_800CA4C4[];
extern Shape D_800CA4F4[578];
extern s16 D_800CD21C[];
extern s32 D_800CD250[];
extern Shape D_800CD2C0[619];
extern s16 D_800D031C[];
extern s32 D_800D0350[];
extern Shape D_800D03C8[455];
extern s16 D_800D2754[];
extern s32 D_800D2788[];
extern char D_800D27D0[];
extern char D_800D27E4[8][LINE_LENGTH];
extern char D_800D28FC[9][LINE_LENGTH];
extern char D_800D2A38[5][LINE_LENGTH];
extern char D_800D2AE8[42][LINE_LENGTH];
extern char D_800D30A8[18][LINE_LENGTH];
extern char D_800D3320[10][LINE_LENGTH];
extern char D_800D3480[99][LINE_LENGTH];
extern CreditsScreen D_800D42C8;
extern CreditsScreen *D_800D4338;

void func_800C06B8(Node *);
void func_800C0A10(void);
void func_800C0C28(f32);
s32 func_800C0DDC(void);
void func_800C0EC4(char *);
void func_800C0FCC(void);
void func_800C1140(void);
void func_800C1184(void);
void func_800C1198(f32);
void func_800C1240(void);
s32 func_800C12AC(void);
f32 func_800C1300(void);
void func_800C13A8(u16, s32);
s32 func_800C13C8(u16);
void func_800C1418(u16, char *, s16, s32);

#endif
