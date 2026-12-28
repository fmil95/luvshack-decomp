#include "slus_009.97/texture.h"

void func_8006E200(Texture *texture)
{
    func_8005B888(texture, 0, sizeof(Texture));
    texture->flags |= 1;
}

void func_8006E238(Texture *texture)
{
    if (texture->flags & 2)
    {
        func_8006F518(texture->x, texture->y, texture->width, texture->height, texture->unkE);
        func_8006F298(texture->unk20);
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
        func_8006F518(texture->x, texture->y, texture->width, texture->height, texture->unkE);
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
    return texture->unk12;
}

void func_8006E398(void)
{
}

s32 func_8006E3A0(s32 unused, Unused values)
{
    return 0;
}
