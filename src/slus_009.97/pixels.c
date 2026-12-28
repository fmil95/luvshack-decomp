#include "slus_009.97/pixels.h"

s32 D_80106EB8;
void *D_80106EBC;
u32 D_80106EC0;
s32 D_80106EC4;
void *D_80106EC8;
u32 D_80106ECC;
s32 D_80106ED0;
u32 D_80106ED4;
s32 D_80106ED8;
u32 D_80106EDC;
u32 D_80106EE0;
u32 D_80106EE4;
u32 D_80106EE8;
u32 D_80106EEC;
u32 D_80106EF0;
u32 D_80106EF4;
u32 D_80106EF8;
u32 D_80106EFC;
s32 D_80106F00;
s32 D_80106F04;
s32 D_80106F08;
s32 D_80106F0C;
s32 D_80106F10;
s32 D_80106F14;
s32 D_80106F18;
s32 D_80106F1C;
void (*D_80106F20)(void);
void (*D_80106F24)(void);
void (*D_80106F28)(void);
void (*D_80106F2C)(void);
s32 D_80106F30[2]; /* unused; the layout leaves room for it */
PixelFormat D_80106F38;
s32 D_80106F6C; /* unused; the layout leaves room for it */
s32 D_80106F70[2]; /* unused; the layout leaves room for it */
PixelFormat D_80106F78;
u8 *D_80106FAC;
u8 *D_80106FB0;
Bitmap *D_80106FB4;
Bitmap *D_80106FB8;
s32 D_80106FBC; /* unused; the layout leaves room for it */

PixelFormat D_800BD7D0[] =
{
    { 0, 0, 0, 0, 0, 0, 0, 0, 0, -8, -8, -8, -8 },
    { 1, 0, 16, 16, 16, 0xF800, 2016, 31, 0, 8, 3, -3, -8 },
    { 2, 0, 16, 16, 16, 3840, 240, 15, 0xF000, 4, 0, -4, 8 },
    { 3, 0, 16, 16, 16, 0xF000, 3840, 240, 15, 8, 4, 0, -4 },
    { 4, 0, 16, 16, 16, 31744, 992, 31, 0x8000, 7, 2, -3, 8 },
    { 5, 0, 16, 16, 16, 0xF800, 1984, 62, 1, 8, 3, -2, -7 },
    { 6, 0, 16, 16, 15, 31744, 992, 31, 0, 7, 2, -3, 7 },
    { 7, 0, 16, 16, 15, 0xF800, 1984, 62, 0, 8, 3, -2, -8 },
    { 8, 0, 24, 24, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, -8 },
    { 9, 0, 24, 24, 24, 0xF800, 2016, 31, 0xFF0000, 8, 3, -3, 16 },
    { 10, 0, 32, 32, 24, 0xFF000000, 0xFF0000, 0xFF00, 0, 24, 16, 8, -8 },
    { 11, 0, 32, 32, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, 16 },
    { 12, 0, 32, 32, 32, 0xFF0000, 0xFF00, 255, 0xFF000000, 16, 8, 0, 24 },
    { 13, 0, 32, 32, 32, 0xFF000000, 0xFF0000, 0xFF00, 255, 24, 16, 8, 0 },
    { 14, 1, 4, 16, 16, 0xF800, 2016, 31, 0, 8, 3, -3, -8 },
    { 15, 1, 4, 24, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, -8 },
    { 16, 1, 4, 32, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, 16 },
    { 17, 1, 4, 32, 24, 0xFF000000, 0xFF0000, 0xFF00, 0, 24, 16, 8, -8 },
    { 18, 1, 4, 32, 32, 0xFF0000, 0xFF00, 255, 0xFF000000, 16, 8, 0, 24 },
    { 19, 1, 4, 32, 32, 0xFF000000, 0xFF0000, 0xFF00, 255, 24, 16, 8, 0 },
    { 20, 1, 4, 16, 16, 0xF800, 1984, 62, 1, 8, 3, -2, -7 },
    { 21, 1, 4, 16, 16, 31744, 992, 31, 0x8000, 7, 2, -3, 8 },
    { 22, 1, 4, 16, 15, 0xF800, 1984, 62, 0, 8, 3, -2, -8 },
    { 23, 1, 4, 16, 15, 31744, 992, 31, 0, 7, 2, -3, 7 },
    { 24, 1, 8, 16, 16, 0xF800, 2016, 31, 0, 8, 3, -3, -8 },
    { 25, 1, 8, 24, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, -8 },
    { 26, 1, 8, 32, 24, 0xFF0000, 0xFF00, 255, 0, 16, 8, 0, 16 },
    { 27, 1, 8, 32, 24, 0xFF000000, 0xFF0000, 0xFF00, 0, 24, 16, 8, -8 },
    { 28, 1, 8, 32, 32, 0xFF0000, 0xFF00, 255, 0xFF000000, 16, 8, 0, 24 },
    { 29, 1, 8, 32, 32, 0xFF000000, 0xFF0000, 0xFF00, 255, 24, 16, 8, 0 },
    { 30, 1, 8, 16, 16, 0xF800, 1984, 62, 1, 8, 3, -2, -7 },
    { 31, 1, 8, 16, 16, 31744, 992, 31, 0x8000, 7, 2, -3, 8 },
    { 32, 1, 8, 16, 15, 0xF800, 1984, 62, 0, 8, 3, -2, -8 },
    { 33, 1, 8, 16, 15, 31744, 992, 31, 0, 7, 2, -3, 7 },
    { 34, 1, 4, 4, 4, 15, 0, 0, 0, -4, -8, -8, -8 },
    { 35, 1, 8, 8, 8, 255, 0, 0, 0, 0, -8, -8, -8 },
    { 36, 1, 4, 16, 16, 31, 992, 31744, 0x8000, -3, 2, 7, 8 },
    { 37, 1, 4, 16, 15, 31, 992, 31744, 0, -3, 2, 7, 7 },
    { 38, 1, 8, 16, 16, 31, 992, 31744, 0x8000, -3, 2, 7, 8 },
    { 39, 1, 8, 16, 15, 31, 992, 31744, 0, -3, 2, 7, 7 },
    { 40, 0, 16, 16, 16, 31, 992, 31744, 0x8000, -3, 2, 7, 8 },
    { 41, 0, 16, 16, 15, 31, 992, 31744, 0, -3, 2, 7, 7 },
};

static inline void Release(Bitmap *bitmap)
{
    if (bitmap->flags & OWNS_PIXELS)
    {
        func_80059B40(bitmap->pixels);
    }
    if ((bitmap->flags & OWNS_COLORS) && bitmap->colorCount > 0)
    {
        func_80059B40(bitmap->colors);
    }
    func_8005B888(bitmap, 0, sizeof(Bitmap));
}

/* From 8 bits of alpha, red, green and blue to a format. Bits without a use are 1 */
static inline u32 Pack(u32 color, PixelFormat *format)
{
    u32 red = (color >> 16) & 0xFF;
    u32 green = (color & 0xFF00) >> 8;
    u32 blue = color & 0xFF;
    u32 alpha = color >> 24;

    red = SHIFT_LEFT(red, format->redShift, format->redMask);
    green = SHIFT_LEFT(green, format->greenShift, format->greenMask);
    blue = SHIFT_LEFT(blue, format->blueShift, format->blueMask);
    alpha = SHIFT_LEFT(alpha, format->alphaShift, format->alphaMask);
    return red | green | blue | alpha | ~(format->redMask | format->greenMask | format->blueMask | format->alphaMask);
}

/* The other way */
static inline u32 Unpack(u32 color, PixelFormat *format)
{
    u32 red;
    u32 green;
    u32 blue;
    u32 alpha;

    red = SHIFT_RIGHT(color & format->redMask, format->redShift);
    green = SHIFT_RIGHT(color & format->greenMask, format->greenShift);
    blue = SHIFT_RIGHT(color & format->blueMask, format->blueShift);
    alpha = SHIFT_RIGHT(color & format->alphaMask, format->alphaShift);
    return (alpha << 24) | (red << 16) | (green << 8) | blue;
}

s32 func_800502F0(Bitmap *to, Bitmap *from)
{
    s32 size;

    Release(to);
    *to = *from;
    if (to->colorCount == 0)
    {
        to->colors = NULL;
    }
    to->flags = OWNS_PIXELS;
    if (to->colors != NULL)
    {
        to->flags = OWNS_PIXELS | OWNS_COLORS;
    }
    size = func_80051218(from);
    to->pixels = func_80059CE0(size, "", 0);
    if (to->pixels == NULL)
    {
        return 1;
    }
    func_8005B860(to->pixels, from->pixels, size);
    if (from->colorCount != 0)
    {
        size = func_8005120C(from);
        to->colors = func_80059CE0(size, "", 0);
        if (to->colors == NULL)
        {
            func_80059B40(to->pixels);
            func_8005B888(to, 0, sizeof(Bitmap));
            return 1;
        }
        func_8005B860(to->colors, from->colors, size);
    }
    return 0;
}

s32 func_800504B4(PixelFormat *format)
{
    s32 i;

    for (i = 0; i < 42; i++)
    {
        if (D_800BD7D0[i].indexed == format->indexed && D_800BD7D0[i].indexBits == format->indexBits &&
            D_800BD7D0[i].redMask == format->redMask && D_800BD7D0[i].greenMask == format->greenMask &&
            D_800BD7D0[i].blueMask == format->blueMask && D_800BD7D0[i].alphaMask == format->alphaMask)
        {
            return i;
        }
    }
    return 0;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/pixels", func_80050564);
#else
u32 func_80050564(u32 color, s32 format)
{
    return Pack(color, &D_800BD7D0[format]);
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/pixels", func_8005066C);
#else
void func_8005066C(Bitmap *to, Bitmap *from)
{
    D_80106F2C = NULL;
    D_80106F28 = NULL;
    D_80106F24 = NULL;
    D_80106F20 = NULL;
    D_80106FB0 = NULL;
    D_80106FAC = NULL;
    D_80106EC8 = NULL;
    D_80106EBC = NULL;
    D_80106ED8 = 0;
    D_80106ED0 = 0;
    D_80106EC4 = 0;
    D_80106EB8 = 0;
    D_80106FB8 = NULL;
    D_80106FB4 = NULL;
    if (to != NULL)
    {
        PixelFormat format;
        char pad[STACK_PAD(format)];

        D_80106FB8 = to;
        format = D_800BD7D0[to->format];
        D_80106F78 = format;
        if (format.indexed)
        {
            D_80106EC8 = to->colors;
        }
        else
        {
            D_80106EC8 = to->pixels;
        }
        if (format.indexed)
        {
            D_80106FB0 = to->pixels;
        }
        else
        {
            D_80106FB0 = NULL;
        }
        if (format.colorBits == 16)
        {
            D_80106F24 = func_800516D4;
        }
        else if (format.colorBits == 24)
        {
            D_80106F24 = func_80051724;
        }
        else if (format.colorBits == 32)
        {
            D_80106F24 = func_800516FC;
        }
        if (format.indexBits == 4)
        {
            D_80106F2C = func_800518A0;
        }
        else if (format.indexBits == 8)
        {
            D_80106F2C = func_8005187C;
        }
        D_80106EF0 = format.redMask;
        D_80106EF4 = format.greenMask;
        D_80106EF8 = format.blueMask;
        D_80106EFC = format.alphaMask;
        D_80106F10 = format.redShift;
        D_80106F14 = format.greenShift;
        D_80106F18 = format.blueShift;
        D_80106F1C = format.alphaShift;
    }
    if (from != NULL)
    {
        PixelFormat format;
        char pad[STACK_PAD(format)];

        D_80106FB4 = from;
        format = D_800BD7D0[from->format];
        D_80106F38 = format;
        if (format.indexed)
        {
            D_80106EBC = from->colors;
        }
        else
        {
            D_80106EBC = from->pixels;
        }
        if (format.indexed)
        {
            D_80106FAC = from->pixels;
        }
        else
        {
            D_80106FAC = NULL;
        }
        if (format.colorBits == 16)
        {
            D_80106F20 = func_80051640;
        }
        else if (format.colorBits == 24)
        {
            D_80106F20 = func_80051690;
        }
        else if (format.colorBits == 32)
        {
            D_80106F20 = func_80051668;
        }
        if (format.indexBits == 4)
        {
            D_80106F28 = func_800517C0;
        }
        else if (format.indexBits == 8)
        {
            D_80106F28 = func_80051790;
        }
        else if (format.indexBits == 16)
        {
            D_80106F28 = func_80051828;
        }
        else if (format.indexBits == 24)
        {
            D_80106F28 = func_80051844;
        }
        else if (format.indexBits == 32)
        {
            D_80106F28 = func_80051860;
        }
        D_80106EE0 = format.redMask;
        D_80106EE4 = format.greenMask;
        D_80106EE8 = format.blueMask;
        D_80106EEC = format.alphaMask;
        D_80106F00 = format.redShift;
        D_80106F04 = format.greenShift;
        D_80106F08 = format.blueShift;
        D_80106F0C = format.alphaShift;
    }
}
#endif

u32 func_80050AD8(s32 index)
{
    u32 red;
    u32 green;
    u32 blue;
    u32 alpha;

    D_80106EB8 = index;
    D_80106F20();
    red = SHIFT_RIGHT(D_80106EC0 & D_80106EE0, D_80106F00);
    green = SHIFT_RIGHT(D_80106EC0 & D_80106EE4, D_80106F04);
    blue = SHIFT_RIGHT(D_80106EC0 & D_80106EE8, D_80106F08);
    alpha = SHIFT_RIGHT(D_80106EC0 & D_80106EEC, D_80106F0C);
    if (D_80106EEC == 0)
    {
        alpha = 0xFF;
    }
    return (alpha << 24) | (red << 16) | (green << 8) | blue;
}

u32 func_80050C44(s32 x, s32 y)
{
    u32 red;
    u32 green;
    u32 blue;
    u32 alpha;

    D_80106ED0 = x + y * D_80106FB4->stride;
    D_80106F28();
    D_80106F20();
    red = SHIFT_RIGHT(D_80106EC0 & D_80106EE0, D_80106F00);
    green = SHIFT_RIGHT(D_80106EC0 & D_80106EE4, D_80106F04);
    blue = SHIFT_RIGHT(D_80106EC0 & D_80106EE8, D_80106F08);
    alpha = SHIFT_RIGHT(D_80106EC0 & D_80106EEC, D_80106F0C);
    if (D_80106EEC == 0)
    {
        alpha = 0xFF;
    }
    return (alpha << 24) | (red << 16) | (green << 8) | blue;
}

void func_80050DE0(s32 x, s32 y, u32 color)
{
    u32 red = (color >> 16) & 0xFF;
    u32 green = (color & 0xFF00) >> 8;
    u32 blue = color & 0xFF;
    u32 alpha = color >> 24;
    u32 unused;

    red = SHIFT_LEFT(red, D_80106F10, D_80106EF0);
    green = SHIFT_LEFT(green, D_80106F14, D_80106EF4);
    blue = SHIFT_LEFT(blue, D_80106F18, D_80106EF8);
    alpha = SHIFT_LEFT(alpha, D_80106F1C, D_80106EFC);
    unused = ~(D_80106EF0 | D_80106EF4 | D_80106EF8 | D_80106EFC);
    D_80106ECC = red | green | blue | alpha | unused;
    D_80106EC4 = x + y * D_80106FB8->stride;
    D_80106F24();
}

void func_80050F58(s32 index, u32 color)
{
    u32 red = (color >> 16) & 0xFF;
    u32 green = (color & 0xFF00) >> 8;
    u32 blue = color & 0xFF;
    u32 alpha = color >> 24;
    u32 unused;

    red = SHIFT_LEFT(red, D_80106F10, D_80106EF0);
    green = SHIFT_LEFT(green, D_80106F14, D_80106EF4);
    blue = SHIFT_LEFT(blue, D_80106F18, D_80106EF8);
    alpha = SHIFT_LEFT(alpha, D_80106F1C, D_80106EFC);
    unused = ~(D_80106EF0 | D_80106EF4 | D_80106EF8 | D_80106EFC);
    D_80106ECC = red | green | blue | alpha | unused;
    D_80106EC4 = index;
    D_80106F24();
}

void func_800510B4(Bitmap *bitmap)
{
    func_8005B888(bitmap, 0, sizeof(Bitmap));
}

void func_800510D8(Bitmap *bitmap)
{
    Release(bitmap);
}

s32 func_80051158(Bitmap *bitmap)
{
    if (bitmap->format)
    {
        return 0;
    }
    return 0;
}

u8 func_80051164(Bitmap *bitmap)
{
    return bitmap->format;
}

s32 func_80051170(Bitmap *bitmap)
{
    return D_800BD7D0[bitmap->format].indexBits;
}

s32 func_800511A0(Bitmap *bitmap)
{
    return D_800BD7D0[bitmap->format].colorBits;
}

s16 func_800511D0(Bitmap *bitmap)
{
    return bitmap->key;
}

s16 func_800511DC(Bitmap *bitmap)
{
    return bitmap->width;
}

s16 func_800511E8(Bitmap *bitmap)
{
    return bitmap->height;
}

s16 func_800511F4(Bitmap *bitmap)
{
    return bitmap->stride;
}

s16 func_80051200(Bitmap *bitmap)
{
    return bitmap->rows;
}

s32 func_8005120C(Bitmap *bitmap)
{
    return bitmap->colorCount;
}

s32 func_80051218(Bitmap *bitmap)
{
    return bitmap->size;
}

void * func_80051224(Bitmap *bitmap)
{
    return bitmap->pixels;
}

void * func_80051230(Bitmap *bitmap)
{
    return bitmap->colors;
}

s32 func_8005123C(Bitmap *bitmap)
{
    return bitmap->key > 0;
}

s32 func_80051248(Bitmap *bitmap)
{
    return D_800BD7D0[bitmap->format].alphaMask != 0;
}

s32 func_80051278(Bitmap *bitmap)
{
    return (bitmap->flags & OWNS_COLORS) != 0;
}

s32 func_8005128C(Bitmap *bitmap)
{
    return (bitmap->flags & OWNS_PIXELS) != 0;
}

void func_80051298(Bitmap *bitmap, s32 format, s32 width, s32 height, s32 stride, s32 rows, s32 ownsPixels, s32 size,
                   void *pixels, s32 ownsColors, s32 colorCount, void *colors, s32 key)
{
    bitmap->format = format;
    bitmap->width = width;
    bitmap->height = height;
    bitmap->flags = 0;
    bitmap->key = key;
    bitmap->stride = stride;
    bitmap->rows = rows;
    bitmap->pixels = pixels;
    bitmap->size = size;
    bitmap->colors = colors;
    bitmap->colorCount = colorCount;
    if (ownsPixels)
    {
        bitmap->flags |= OWNS_PIXELS;
    }
    if (ownsColors)
    {
        bitmap->flags |= OWNS_COLORS;
    }
}

void func_80051314(s32 format, PixelFormat *to)
{
    *to = D_800BD7D0[format];
}

s32 func_80051370(s32 x, s32 y)
{
    D_80106ED0 = x + y * D_80106FB4->stride;
    D_80106F28();
    return D_80106ED4;
}

void func_800513C0(s32 x, s32 y, s32 value)
{
    D_80106EDC = value;
    D_80106ED8 = x + y * D_80106FB8->stride;
    D_80106F2C();
}

u32 func_80051410(u32 color, s32 format)
{
    return Unpack(color, &D_800BD7D0[format]);
}

u32 func_8005151C(u32 color, s32 from, s32 to)
{
    return func_80050564(Unpack(color, &D_800BD7D0[from]), to);
}

void func_80051640(void)
{
    D_80106EC0 = ((u16 *)D_80106EBC)[D_80106EB8];
}

void func_80051668(void)
{
    D_80106EC0 = ((u32 *)D_80106EBC)[D_80106EB8];
}

void func_80051690(void)
{
    D_80106EC0 = (((u8 *)D_80106EBC)[D_80106EB8 * 3] << 16) | (((u8 *)D_80106EBC)[D_80106EB8 * 3 + 1] << 8) |
                 ((u8 *)D_80106EBC)[D_80106EB8 * 3 + 2];
}

void func_800516D4(void)
{
    ((u16 *)D_80106EC8)[D_80106EC4] = D_80106ECC;
}

void func_800516FC(void)
{
    ((u32 *)D_80106EC8)[D_80106EC4] = D_80106ECC;
}

void func_80051724(void)
{
    ((u8 *)D_80106EC8)[D_80106EC4 * 3] = D_80106ECC >> 16;
    ((u8 *)D_80106EC8)[D_80106EC4 * 3 + 1] = D_80106ECC >> 8;
    ((u8 *)D_80106EC8)[D_80106EC4 * 3 + 2] = D_80106ECC;
}

void func_80051790(void)
{
    D_80106EB8 = D_80106ED4 = D_80106FAC[D_80106ED0];
}

void func_800517C0(void)
{
    D_80106ED4 = (D_80106ED0 & 1) ? D_80106FAC[D_80106ED0 >> 1] & 0xF : D_80106FAC[D_80106ED0 >> 1] >> 4;
    D_80106EB8 = D_80106ED4;
}

void func_80051828(void)
{
    D_80106EB8 = D_80106ED4 = D_80106ED0;
}

void func_80051844(void)
{
    D_80106EB8 = D_80106ED4 = D_80106ED0;
}

void func_80051860(void)
{
    D_80106EB8 = D_80106ED4 = D_80106ED0;
}

void func_8005187C(void)
{
    D_80106FB0[D_80106ED8] = D_80106EDC;
}

void func_800518A0(void)
{
    if (D_80106ED8 & 1)
    {
        D_80106FB0[D_80106ED8 >> 1] = (D_80106FB0[D_80106ED8 >> 1] & 0xF0) | (D_80106EDC & 0xF);
    }
    else
    {
        D_80106FB0[D_80106ED8 >> 1] = (D_80106FB0[D_80106ED8 >> 1] & 0xF) | ((D_80106EDC & 0xF) << 4);
    }
}
