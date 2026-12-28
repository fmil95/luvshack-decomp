#include "slus_009.97/pause.h"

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
    func_80068200(0.0f, 0.0f, 10.0f, area->right, area->bottom, 0xFF000020, 0xFF000020, 0xFF000020, 0xFF000020);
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

void func_80014F70(char *name, s16 width, s16 height, Texture *texture)
{
    Bitmap bitmap;
    char pad[STACK_PAD(bitmap)];
    u8 *pixels = func_80059CE0(width * height, &D_80078DF8, 0);
    u8 *colors = func_80059CE0(256 * 3, &D_80078DF8, 0);
    u16 *palette = func_80059CE0(256 * 3, &D_80078DF8, 0);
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

void func_80015124(void)
{
    func_80014F70(D_80078DD0, 128, 48, &D_800E0860);
    func_80014F70(D_80078DE4, 128, 48, &D_800E0888);
}

void func_80015174(char *name, u8 *pixels, u8 *colors, s16 width, s16 height)
{
    void *file = func_8005BEEC(name, D_80078DFC);
    u32 x;
    u32 y;
    u32 i;
    s32 position;
    s32 size;
    u8 *data;

    func_8005BFDC(file, 0, 2);
    size = func_8005C004(file);
    func_8005BFDC(file, 0, 0);
    data = func_80059CE0(size, &D_80078E00, 0);
    func_8005BF3C(data, size, 1, file);
    func_8005BF14(file);
    position = 128;
    x = 0;
    y = 0;
    do
    {
        if (data[position] < 0xC0)
        {
            pixels[x + y * width] = data[position];
            x++;
            if (x >= width)
            {
                y++;
                x = 0;
            }
        }
        else
        {
            position++;
            for (i = 0; i < data[position - 1] - 0xC0; i++)
            {
                pixels[x + y * width] = data[position];
                x++;
                if (x >= width)
                {
                    y++;
                    x = 0;
                }
            }
        }
        position++;
    } while (y < height);
    func_8005B860(colors, &data[position + 1], 256 * 3);
    func_80059B40(data);
}
