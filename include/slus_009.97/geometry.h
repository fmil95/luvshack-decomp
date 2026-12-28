#ifndef GEOMETRY_H
#define GEOMETRY_H

#include "engine.h"

#include "slus_009.97/display.h"
#include "slus_009.97/press.h"

#define BUTTON_HOLD 0x16E
#define BUTTON_UP 0x16F
#define BUTTON_RIGHT 0x170
#define BUTTON_DOWN 0x171
#define BUTTON_LEFT 0x172

/* Item that chooses the page of the textures */
typedef struct
{
    /* 0x0 */ u8 next[3];
    /* 0x3 */ u8 length;
    /* 0x4 */ u32 code;
} PageItem; /* size 0x8 */

/* Item that draws a square of 8 x 8 */
typedef struct
{
    /* 0x0 */ u8 next[3];
    /* 0x3 */ u8 length;
    /* 0x4 */ u8 red;
    /* 0x5 */ u8 green;
    /* 0x6 */ u8 blue;
    /* 0x7 */ u8 code;
    /* 0x8 */ s16 x;
    /* 0xA */ s16 y;
    /* 0xC */ u8 u;
    /* 0xD */ u8 v;
    /* 0xE */ u16 palette;
} LetterItem; /* size 0x10 */

/* Start of every item: address of the next one */
typedef struct
{
    u32 next : 24;
    u32 length : 8;
} Link; /* size 0x4 */

#define ADD(list, item)          \
    (item)->next = (list)->next; \
    (list)->next = (u32)(item)

typedef struct
{
    s32 words[8];
} Words;

#define COPY_WORD(to, from, i) ((Words *)(to))->words[i] = ((Words *)(from))->words[i]
#define COPY_MATRIX(to, from) \
    COPY_WORD(to, from, 0);   \
    COPY_WORD(to, from, 1);   \
    COPY_WORD(to, from, 2);   \
    COPY_WORD(to, from, 3);   \
    COPY_WORD(to, from, 4);   \
    COPY_WORD(to, from, 5);   \
    COPY_WORD(to, from, 6);   \
    COPY_WORD(to, from, 7)

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 SetVideoMode(s32);
s32 ResetGraph(s32);
s32 SetGraphDebug(s32);
u16 GetTPage(s32, s32, s32, s32);
u16 GetClut(s32, s32);
void DrawPrim(void *);
s32 *ApplyMatrixLV(GteMatrix *, s32 *, s32 *);
GteMatrix *MulMatrix(GteMatrix *, GteMatrix *);

void func_800563D8(void);
void func_800586E0(void);
void func_800587B0(u32, u32);
s32 func_8005BC20(char *, ...);
void func_8005BE58(void);
s32 func_80044644(s32, s32);
s32 func_80068A38(Press *);
s32 func_80069414(s16, s16);
s32 func_8006E924(s32 *, s32 *, s32, s32, s32, s32);
void func_8006ED94(s32, s32);
s32 func_8006EF60(s32 *, s32 *, s32 *, u16 *, s32, s32);
void func_8006F650(s32, s32, s32, s32, s32, void *);
void func_8006F6C4(s32, u16 *, s32);

extern char D_8007F5EC[]; /* "Heap Initialized: %d kbytes\n" */
extern char D_8007F60C[];
extern s32 D_800BFB78; /* part of the video memory shown */
extern s32 D_800BFB7C;
extern u32 D_800BFB80; /* end of the memory */
extern u16 D_800BFB84[]; /* colors of the letters */
extern s32 D_800BFB88; /* letters loaded */
extern u8 D_800BFB8C[]; /* letters, two bits for each pixel */
extern u32 D_800E0640[]; /* start of the variables */
extern s16 D_801095FC;
extern s16 D_801095FE;
extern s32 D_80110898;
extern u16 D_8011089C;
extern u16 D_8011089E;
extern s32 D_801108A0;
extern u8 D_80111A57[]; /* end of the variables */

void func_8006C9E0(GteMatrix *);
void func_8006CAB0(Matrix *, GteMatrix *);
void func_8006CBE4(void);
void func_8006CDC8(GteMatrix *);
void func_8006CE2C(GteMatrix *);
void *func_8006CEE8(u16);
void func_8006CF08(Link *, s32);
void func_8006CF78(Link *);
s32 func_8006CFC0(s32);
void func_8006D00C(void);
void func_8006D154(void);
void func_8006D370(s32, s32, u8 *, s32);

#endif
