#include "slus_009.97/pause.h"

Texture D_800E0860;
Texture D_800E0888;

void func_80014E24(void)
{
    Area area[4];
    u32 phase;
    s32 odd;
    s16 x;
    s16 y;

    func_8005E75C();
    func_8005E704(&area->left, &area->top, &area->right, &area->bottom);
    func_80066F68(0x53533);
#ifdef PLATFORM_PC
    func_80068200(-pc_side, 0.0f, 10.0f, area->right + pc_side * 2, area->bottom, 0xFF000020, 0xFF000020, 0xFF000020, 0xFF000020);
#else
    func_80068200(0.0f, 0.0f, 10.0f, area->right, area->bottom, 0xFF000020, 0xFF000020, 0xFF000020, 0xFF000020);
#endif
    phase = func_8005E000() * 2.0;
    func_80066F68(0x53333);
    odd = phase & 1;
    if (odd == 1)
    {
        func_800684E8(&D_800E0860);
    }
    else
    {
        func_800684E8(&D_800E0888);
    }
    x = area->right >> 1;
    y = area->bottom >> 1;
    func_80067E08(x - 64, y - 24, 10.0f, 128.0f, 48.0f, -1);
    func_8005E76C();
}

inline void func_80015124(void)
{
    func_80014F70("data\\paused01.pcx", 128, 48, &D_800E0860);
    func_80014F70("data\\paused02.pcx", 128, 48, &D_800E0888);
}

void func_80014F70(char *name, s16 width, s16 height, Texture *texture)
{
    Bitmap bitmap;
    char pad[STACK_PAD(bitmap)];
    u8 *pixels = func_80059CE0(width * height, "", 0);
    u8 *colors = func_80059CE0(256 * 3, "", 0);
    u16 *palette = func_80059CE0(256 * 3, "", 0);
    u16 i;
    u16 red;
    u16 green;
    u16 blue;
    u16 opaque;
    u16 high;
    u16 middle;

    func_80015174(name, pixels, colors, width, height);
    for (i = 0; i < 256; i++)
    {
        opaque = 0x8000;
        red = colors[i * 3] >> 3;
        green = colors[i * 3 + 1] >> 3;
        blue = colors[i * 3 + 2] >> 3;
        if (green == 31 && red == 0 && blue == 0)
        {
            opaque = 0;
        }
        high = blue << 10;
        middle = green << 5;
        palette[i] = high | (middle | (opaque | red));
    }
    func_8006E200(texture);
    func_800510B4(&bitmap);
    func_80051298(&bitmap, 0x26, width, height, width, height, 1, width * height, pixels, 1, 0x300, palette, 256);
    func_8006DCDC(texture, &bitmap);
    func_80059B40(pixels);
    func_80059B40(colors);
    func_80059B40(palette);
}
