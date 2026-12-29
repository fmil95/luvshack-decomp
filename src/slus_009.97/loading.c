#include "slus_009.97/loading.h"

#include "slus_009.97/display.h"

Corner D_800E0648[SLICES + 1];
Texture D_800E0798;
f32 D_800E07C0;
s16 D_800E07C8[SLICES * 3];
Bitmap D_800E0840;

s32 D_8007F9F0 = 0;

void func_80013D0C(void)
{
    u8 *pixels = func_80059CE0(64 * 64, "", 0);
    u8 *palette = func_80059CE0(256 * 3, "", 0);
    u16 *colors = func_80059CE0(256 * 3, "", 0);
    u32 color;
    u16 entry;
    s16 i;

    func_80015174("data\\loadsmal.pcx", pixels, palette, 64, 64);
    for (entry = 0; entry < 256; entry++)
    {
        s32 red = palette[entry * 3] >> 3;
        s32 green = palette[entry * 3 + 1] >> 3;
        s32 blue = palette[entry * 3 + 2] >> 3;
        s32 solid = 0x8000;
        s32 value;
        s32 mid;

        if (green == 31 && red == 0)
        {
            solid = (blue != 0) << 15;
        }
        value = blue << 10;
        mid = green << 5;
        colors[entry] = value | (mid | (solid | red));
    }
    func_8006E200(&D_800E0798);
    func_800510B4(&D_800E0840);
    func_80051298(&D_800E0840, 38, 64, 64, 64, 64, 1, 64 * 64, pixels, 1, 256 * 3, colors, 256);
    func_8006DCDC(&D_800E0798, &D_800E0840);
    func_80059B40(pixels);
    func_80059B40(palette);
    func_80059B40(colors);
    for (i = 0; i < SLICES; i++)
    {
        f32 x;
        f32 u;

        color = (i / 2) & 1 ? 0xFF7F7F7F : 0xFF7F0000;
        x = func_800569F4(i / 19.0f * 6.28f) * 32.0f + 268.0f;
        u = func_800569F4(i / 19.0f * 6.28f) * 0.5f + 0.5f;
        func_80068550(&D_800E0648[i], x, SINE(i / 19.0f * 6.28f) * 32.0f + 188.0f, 0.0f, u,
                      SINE(i / 19.0f * 6.28f) * 0.5f + 0.5f, color);
        D_800E07C8[i * 3] = i;
        D_800E07C8[i * 3 + 1] = i + 1;
        D_800E07C8[i * 3 + 2] = SLICES;
        if (D_800E07C8[i * 3 + 1] >= SLICES)
        {
            D_800E07C8[i * 3 + 1] = 0;
        }
    }
    func_80068550(&D_800E0648[SLICES], 268.0f, 188.0f, 0.0f, 0.5f, 0.5f, color);
    D_8007F9F0 = 1;
}

void func_80014160(void)
{
    Area area;
    char areaPad[STACK_PAD(area)];
    char unused[64];
    s16 last[3];
    char pad[STACK_PAD(last)];
    s16 done;
    s16 i;

#ifdef PLATFORM_PC
    if (pc_hide_loading)
    {
        return;
    }
#endif
    if (D_8007F9F0 && func_80046328())
    {
        func_8005E75C();
        func_8005E704(&area.left, &area.top, &area.right, &area.bottom);
        func_80066F68(0x53333);
        func_800684E8(&D_800E0798);
        if (D_800E07C0 > 1.0f)
        {
            D_800E07C0 = 1.0f;
        }
        done = D_800E07C0 * SLICES;
        last[2] = SLICES;
        for (i = 0; i < done; i++)
        {
            D_800E0648[i].color.word = 0xFF7F7F7F;
        }
        for (i = done; i < SLICES; i++)
        {
            D_800E0648[i].color.word = 0xFF404040;
        }
        func_8006790C(D_800E0648, SLICES + 1, (s16 (*)[3])D_800E07C8, SLICES);
        func_8005E76C();
    }
}

void func_800142C8(s32 percent)
{
    if (func_80046328())
    {
        D_800E07C0 = percent / 100.0f;
        func_80014160();
        func_8005E264();
    }
}

void func_8001431C(void)
{
    s16 x;
    s16 y;
    ScreenArea area;
    char pad[STACK_PAD(area)];

    area = *(ScreenArea *)D_800BEA60->draw;
    if (D_800BEA60 == &D_80109628[0])
    {
        x = ((ScreenArea *)D_80109628[1].draw)->x;
        y = ((ScreenArea *)D_80109628[1].draw)->y;
    }
    else
    {
        x = ((ScreenArea *)D_80109628[0].draw)->x;
        y = ((ScreenArea *)D_80109628[0].draw)->y;
    }
    MoveImage(&area, x, y);
    DrawSync(0);
    D_80109628[0].clear = 0;
    D_80109628[1].clear = 0;
}

void func_800143A4(void)
{
    D_80109628[0].clear = 1;
    D_80109628[1].clear = 1;
}
