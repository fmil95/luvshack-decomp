#include "slus_009.97/pcx.h"

/* Read a picture of 256 colors from a PCX file: its pixels and its palette */
void func_80015174(char *name, u8 *pixels, u8 *colors, s16 width, s16 height)
{
    void *file = func_8005BEEC(name, "rb");
    u32 x;
    u32 y;
    u32 i;
    s32 position;
    s32 size;
    u8 *data;

    func_8005BFDC(file, 0, 2);
    size = func_8005C004(file);
    func_8005BFDC(file, 0, 0);
    data = func_80059CE0(size, "", 0);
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
