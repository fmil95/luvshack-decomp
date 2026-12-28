#ifndef IMAGE_H
#define IMAGE_H

#include "engine.h"

#include "slus_009.97/node.h"
#include "slus_009.97/texture.h"

typedef struct
{
    /* 0x00 */ s32 unk0[5];
} Palette; /* size 0x14 */

typedef struct
{
    /* 0x0 */ u16 palette;
    /* 0x4 */ s32 unk4;
} Page; /* size 0x8 */

typedef struct
{
    /* 0x00 */ char pad0[0xA];
    /* 0x0A */ s16 width;
    /* 0x0C */ s16 height;
    /* 0x0E */ char padE[0xE];
} ImageSize; /* size 0x1C */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 size;
    /* 0x8 */ void *data;
} Sheet; /* size 0xC */

/* What a screen loads: pictures, fonts and sheets of nodes */
typedef struct
{
    /* 0x000 */ char pad0[0x258];
    /* 0x258 */ s32 unk258;
    /* 0x25C */ s16 imageCount;
    /* 0x260 */ ImageSize *imageSizes;
    /* 0x264 */ s32 *unk264;
    /* 0x268 */ s32 unk268;
    /* 0x26C */ Texture *images;
    /* 0x270 */ s16 fontCount;
    /* 0x274 */ s32 unk274[2];
    /* 0x27C */ s16 unk27C;
    /* 0x280 */ Page *unk280;
    /* 0x284 */ s32 unk284;
    /* 0x288 */ s32 unk288;
    /* 0x28C */ s32 *unk28C;
    /* 0x290 */ s16 sheetCount;
    /* 0x294 */ Sheet *sheets;
    /* 0x298 */ Sheet *loaded; /* copies of the sheets in use */
    /* 0x29C */ s32 unk29C;
    /* 0x2A0 */ s16 *useCounts;
    /* 0x2A4 */ s32 unk2A4;
} Graphics; /* size 0x2A8 */

typedef struct
{
    /* 0x0 */ char *start;
    /* 0x4 */ char *position;
} Reader;

/* Where the focus goes from a button in each direction */
typedef struct
{
    /* 0x0 */ Node *left;
    /* 0x4 */ Node *right;
    /* 0x8 */ Node *up;
    /* 0xC */ Node *down;
} Links;

#define LINKS(node) ((Links *)&(node)->image)

/* Bytes that grow as they are written */
typedef struct
{
    /* 0x0 */ char *data;
    /* 0x4 */ u32 size;
    /* 0x8 */ u32 position; /* of the next read */
    /* 0xC */ u32 length;
} Buffer;

typedef struct
{
    /* 0x00 */ Node *root;
    /* 0x04 */ s32 id;
    /* 0x08 */ Node *focus;
    /* 0x0C */ Buffer state; /* what it leaves for the next time */
} Screen; /* size 0x1C */

typedef void (*DrawFunc)(Node *, Draw);

typedef struct
{
    /* 0x00 */ s32 layer;
    /* 0x04 */ NodeFunc handler;
    /* 0x08 */ NodeFunc ownHandler; /* used instead if set */
    /* 0x0C */ DrawFunc func;
    /* 0x10 */ s32 unk10;
} Drawer; /* size 0x14 */

typedef struct
{
    /* 0x000 */ s32 (*handler)(s32, s32, s32, s32); /* gets every event first */
    /* 0x004 */ s32 current;
    /* 0x008 */ s32 first;
    /* 0x00C */ Screen *screens;
    /* 0x010 */ EventFunc (*events)(s32); /* event handlers of a screen */
    /* 0x014 */ s32 unk14;
    /* 0x018 */ s32 screenCount;
    /* 0x01C */ Drawer drawers[64];
    /* 0x51C */ s32 unk51C;
    /* 0x520 */ s32 stop; /* 1 if an event has been dealt with */
    /* 0x524 */ u32 time;
    /* 0x528 */ s32 unk528;
    /* 0x52C */ s32 flags;
    /* 0x530 */ s32 unk530;
    /* 0x534 */ s32 x;
    /* 0x538 */ s32 y;
} Screens;

void func_800723B8(void);
void func_800772B4(s32);

extern char D_8007F850;
extern Page *D_800C03C8;
extern void *D_800C03CC;
extern Palette *D_800C03D0;
extern s32 D_800C03D4;
extern Graphics D_80111468;
extern Screens *D_80111718;

void func_80073EC0(s32);
void func_80074104(void);
void func_8007410C(void);
s16 func_80074114(void);
s16 func_80074124(void);
s16 func_80074134(void);
s32 func_80074144(void);
s32 func_800741B8(s32);
s32 func_800741D4(void);
void func_80074210(void);
s32 func_80074280(void);
u8 func_80074288(u8, s32);
u8 func_800742BC(u8, s32);
s16 func_800742F0(s32);
s16 func_80074314(s32);
s16 func_80074338(s32);
s16 func_8007435C(s32);
s32 func_80074380(void);
s32 func_80074388(void);
void func_80074390(void);
s32 func_800743FC(s32);
s16 func_80074464(void);
void func_80074474(void);
s32 func_800744C4(s32);
void func_800744EC(s32);
void func_800745A4(void);
void func_800745D8(void);
void func_800745E4(void);
s32 func_800745EC(void);
void func_800745F4(Reader *, s32);
s32 func_80074608(void *, s32, s32, Reader *);
void func_8007466C(Button *, s32, s32);
void func_80074794(void);
void func_8007479C(s32);

#endif
