#ifndef ITEMS_H
#define ITEMS_H

#include "engine.h"

/* Start of every item: address of the next one */
typedef struct
{
    u32 next : 24;
    u32 length : 8;
} Link; /* size 0x4 */

#ifdef PLATFORM_PC
#define ADDRESS(item) PC_LINK(item) /* where it is from the start of the program: an address has more than 24 bits */
#else
#define ADDRESS(item) (u32)(item)
#endif

#define ADD(list, item)          \
    (item)->next = (list)->next; \
    (list)->next = ADDRESS(item)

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

/* Item that draws a part of a picture */
typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ u8 red;
    /* 0x05 */ u8 green;
    /* 0x06 */ u8 blue;
    /* 0x07 */ u8 code;
    /* 0x08 */ s16 x0;
    /* 0x0A */ s16 y0;
    /* 0x0C */ u8 u0;
    /* 0x0D */ u8 v0;
    /* 0x0E */ u16 palette;
    /* 0x10 */ s16 x1;
    /* 0x12 */ s16 y1;
    /* 0x14 */ u8 u1;
    /* 0x15 */ u8 v1;
    /* 0x16 */ u16 page;
    /* 0x18 */ s16 x2;
    /* 0x1A */ s16 y2;
    /* 0x1C */ u8 u2;
    /* 0x1D */ u8 v2;
    /* 0x1E */ u16 pad1E;
    /* 0x20 */ s16 x3;
    /* 0x22 */ s16 y3;
    /* 0x24 */ u8 u3;
    /* 0x25 */ u8 v3;
    /* 0x26 */ u16 pad26;
} PictureItem; /* size 0x28 */

/* Corner of an item with colors */
typedef struct
{
    /* 0x0 */ u8 red;
    /* 0x1 */ u8 green;
    /* 0x2 */ u8 blue;
    /* 0x3 */ u8 code;
    /* 0x4 */ s16 x;
    /* 0x6 */ s16 y;
} ShadeCorner; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ ShadeCorner corners[4];
} ShadeItem; /* size 0x24 */

typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ ShadeCorner corners[3];
} ShadeTriangleItem; /* size 0x1C */

typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ ShadeCorner corners[2];
} ShadeLineItem; /* size 0x14 */

typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ u8 red;
    /* 0x05 */ u8 green;
    /* 0x06 */ u8 blue;
    /* 0x07 */ u8 code;
    /* 0x08 */ s16 x0;
    /* 0x0A */ s16 y0;
    /* 0x0C */ s16 x1;
    /* 0x0E */ s16 y1;
} LineItem; /* size 0x10 */

typedef struct
{
    /* 0x00 */ Link link;
    /* 0x04 */ u8 red;
    /* 0x05 */ u8 green;
    /* 0x06 */ u8 blue;
    /* 0x07 */ u8 code;
    /* 0x08 */ s16 x0;
    /* 0x0A */ s16 y0;
    /* 0x0C */ u8 u0;
    /* 0x0D */ u8 v0;
    /* 0x0E */ u16 palette;
    /* 0x10 */ s16 x1;
    /* 0x12 */ s16 y1;
    /* 0x14 */ u8 u1;
    /* 0x15 */ u8 v1;
    /* 0x16 */ u16 page;
    /* 0x18 */ s16 x2;
    /* 0x1A */ s16 y2;
    /* 0x1C */ u8 u2;
    /* 0x1D */ u8 v2;
    /* 0x1E */ u16 pad1E;
} PictureTriangleItem; /* size 0x20 */

/* Mixes an item with what is behind it */
#define SET_BLEND(item, on) \
    ((on) ? ((item)->code |= 2) : ((item)->code &= ~2))

extern u32 *D_8010970C; /* last item of the list */

#endif
