#include "slus_009.97/texture.h"

#include "slus_009.97/display.h"

Texture *D_800C038C = NULL;
s32 D_800C0390 = 0;
s32 D_800C0394 = 0;

static inline s32 Mode(s32 bits)
{
    switch (bits)
    {
        case 4:
            return 0;
        case 8:
            return 1;
        case 16:
            return 2;
        default:
            return 0;
    }
}

/* Makes black transparent */
static inline void HideBlack(u16 *colors, s32 count)
{
    s32 i;

    for (i = 0; i < count; i++)
    {
        if (!(colors[i] & 0x8000))
        {
            colors[i] = 0;
        }
    }
}

s32 func_8006DCDC(Texture *texture, Bitmap *bitmap)
{
    s32 x;
    s32 y;
    s32 palette;

    texture->x = 0;
    texture->y = 0;
    texture->width = func_800511DC(bitmap);
    texture->height = func_800511E8(bitmap);
    texture->mode = Mode(func_80051170(bitmap));
    texture->format = func_80051164(bitmap);
    texture->colors = func_800511D0(bitmap);
    switch (texture->format)
    {
        case 36:
        case 38:
            HideBlack(func_80051230(bitmap), texture->colors);
            break;
        case 40:
            HideBlack(func_80051224(bitmap), texture->colors);
            break;
        case 37:
        case 39:
        case 41:
            break;
    }
    func_8006E924(&x, &y, texture->width, texture->height, texture->mode, 1);
    texture->x = x;
    texture->y = y;
    texture->u = x % 64 << (2 - texture->mode);
    texture->v = y % 256;
    texture->page = TPAGE(texture->mode, 0, x, y);
    texture->flags |= 2;
    func_8006F650(texture->x, texture->y, texture->width, texture->height, texture->mode, func_80051224(bitmap));
    if (!func_8006EF60(&palette, &x, &y, func_80051230(bitmap), texture->colors, 1))
    {
        func_8006EF60(&palette, &x, &y, func_80051230(bitmap), texture->colors, 0);
    }
    func_8006F6C4(palette, func_80051230(bitmap), texture->colors);
    texture->clut = CLUT(x, y);
    texture->palette = palette;
    D_800C038C = texture;
    return 0;
}

void func_8006E01C(void)
{
    Press press;
    char pad[STACK_PAD(press)];
    s32 width;
    s32 height;

    func_8005E7DC(&width, &height);
    while (func_80069414(1, BUTTON_HOLD))
    {
        if (func_80069414(1, BUTTON_UP))
        {
            D_800C0394 -= 5;
        }
        if (func_80069414(1, BUTTON_DOWN))
        {
            D_800C0394 += 5;
        }
        if (func_80069414(1, BUTTON_LEFT))
        {
            D_800C0390 -= 5;
        }
        if (func_80069414(1, BUTTON_RIGHT))
        {
            D_800C0390 += 5;
        }
        if (D_800C0390 < 0)
        {
            D_800C0390 = 0;
        }
        if (D_800C0390 > 1024 - width)
        {
            D_800C0390 = 1024 - width;
        }
        if (D_800C0394 < 0)
        {
            D_800C0394 = 0;
        }
        if (D_800C0394 > 512 - height)
        {
            D_800C0394 = 512 - height;
        }
        SetDefDispEnv(D_80109628[0].show, D_800C0390, D_800C0394, width, height);
        SetDefDispEnv(D_80109628[1].show, D_800C0390, D_800C0394, width, height);
        DrawSync(0);
        VSync(0);
        PutDispEnv(D_800BEA60->show);
        func_80068A38(&press);
    }
    SetDefDispEnv(D_80109628[0].show, 0, height, width, height);
    SetDefDispEnv(D_80109628[1].show, 0, 0, width, height);
}

void func_8006E200(Texture *texture)
{
    func_8005B888(texture, 0, sizeof(Texture));
    texture->flags |= 1;
}

void func_8006E238(Texture *texture)
{
    if (texture->flags & 2)
    {
        func_8006F518(texture->x, texture->y, texture->width, texture->height, texture->mode);
        func_8006F298(texture->palette);
    }
    func_8005B888(texture, 0, sizeof(Texture));
    texture->flags |= 1;
}

s32 func_8006E2B0(Texture *texture)
{
    return D_800C038C == texture;
}

s32 func_8006E2C8(Texture *texture)
{
    if (D_800C038C == texture)
    {
        return 0;
    }
    if (texture->flags & 2)
    {
        D_800C038C = texture;
        return 0;
    }
    return 1;
}

void func_8006E304(Texture *texture)
{
    if (texture->flags & 2)
    {
        func_8006F518(texture->x, texture->y, texture->width, texture->height, texture->mode);
        texture->flags &= ~2;
    }
}

void func_8006E36C(void)
{
}

u16 func_8006E374(Texture *texture)
{
    return texture->width;
}

u16 func_8006E380(Texture *texture)
{
    return texture->height;
}

u16 func_8006E38C(Texture *texture)
{
    return texture->format;
}

void func_8006E398(s32 arg0, s32 arg1)
{
}

s32 func_8006E3A0(s32 level, char *format, ...)
{
    return 0;
}
