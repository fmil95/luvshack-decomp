#include "slus_009.97/game.h"

s32 D_80105200[4];
u16 D_80105210;
u16 D_80105212;
u16 D_80105214;
u16 D_80105216;
u16 D_80105218;
s32 D_8010521C;
s16 D_80105220;
s16 D_80105222;
u16 D_80105224;
u16 D_80105226;
s32 D_80105228[4];
u16 D_80105238;
u16 D_8010523A;
s32 D_80105240[4];
u16 D_80105250;
u8 D_80105252;
s32 D_80105254;
u16 D_80105258[4];
u16 D_80105260;
s32 D_80105264;
s32 D_80105268[4];
s32 D_80105278;
s32 D_8010527C;
s32 D_80105280;
s32 D_80105288[4];
u16 D_80105298;
s32 D_801052A0[4];
s32 D_801052B0[4];
u16 D_801052C0;
s16 D_801052C2;
s32 D_801052C4;
s32 D_801052C8[4];
u16 D_801052D8;
u16 D_801052DA;
s32 D_801052DC;
u16 D_801052E0;
s32 D_801052E4;
s32 D_801052E8[2]; /* unused; the layout leaves room for it */
s32 D_801052F0[4];

u16 D_800BC1BC = 0;
u16 D_800BC1BE = 0;
u16 D_800BC1C0 = 0;
s32 D_800BC1C4 = 0;
s32 D_800BC1C8 = 0;
s32 D_800BC1CC = 0;
s32 D_800BC1D0 = -1;
s32 D_800BC1D4 = 0;
s32 D_800BC1D8 = 0;
s32 D_800BC1DC = 0;
s16 D_800BC1E0 = 0;
s16 D_800BC1E2 = 0;

void func_80045A74(s32 value)
{
    D_80105212 = value;
}

u16 func_80045A80(void)
{
    return D_80105212;
}

void func_80045A90(u16 value)
{
    D_80105216 = value;
}

s32 func_80045A9C(void)
{
    return D_80105216;
}

void func_80045AAC(u16 value)
{
    D_801052C0 = value;
}

u16 func_80045AB8(void)
{
    return D_801052C0;
}

void func_80045AC8(s16 value)
{
    D_801052C2 = value;
}

s16 func_80045AD4(void)
{
    return D_801052C2;
}

void func_80045AE4(u16 value)
{
    D_80105210 = value;
}

u16 func_80045AF0(void)
{
    return D_80105210;
}

void func_80045B00(u16 value)
{
    D_80105298 = value;
}

u16 func_80045B0C(void)
{
    return D_80105298;
}

void func_80045B1C(u16 value)
{
    D_80105224 = value;
}

u16 func_80045B28(void)
{
    return D_80105224;
}

void func_80045B38(u16 value)
{
    D_8010523A = value;
}

u16 func_80045B44(void)
{
    return D_8010523A;
}

void func_80045B54(s16 value)
{
    D_80105260 = value;
}

u16 func_80045B60(void)
{
    return D_80105260;
}

void func_80045B70(s16 value)
{
    D_801052D8 = value;
}

u16 func_80045B7C(void)
{
    return D_801052D8;
}

void func_80045B8C(s32 value)
{
    D_80105222 = value;
}

s32 func_80045B98(void)
{
    return D_80105222;
}

void func_80045BA8(u16 value)
{
    D_800BC1BC = value;
}

u16 func_80045BB4(void)
{
    return D_800BC1BC;
}

void func_80045BC4(u16 value)
{
    D_800BC1BE = value;
}

u16 func_80045BD0(void)
{
    return D_800BC1BE;
}

void func_80045BE0(u16 value)
{
    D_800BC1C0 = value;
}

u16 func_80045BEC(void)
{
    return D_800BC1C0;
}

void func_80045BFC(u16 value)
{
    D_801052DA = value;
}

u16 func_80045C08(void)
{
    return D_801052DA;
}

void func_80045C18(u16 value)
{
    D_80105214 = value;
}

u16 func_80045C24(void)
{
    return D_80105214;
}

void func_80045C34(s16 player, s32 value)
{
    D_80105288[player] += value;
}

void func_80045C5C(s16 player, s32 value)
{
    D_80105288[player] = value;
}

s32 func_80045C78(s16 player)
{
    return D_80105288[player];
}

void func_80045C98(s16 player, s32 value)
{
    D_801052C8[player] += value;
}

void func_80045CC0(s16 player, s32 value)
{
    D_801052C8[player] -= value;
}

void func_80045CE8(s16 player, s32 value)
{
    D_801052C8[player] = value;
}

s32 func_80045D04(s16 player)
{
    s16 index = player;

    return D_801052C8[index];
}

void func_80045D24(s16 player, s32 value)
{
    D_80105200[player] += value;
}

void func_80045D4C(s16 player, s32 value)
{
    D_80105200[player] = value;
}

s32 func_80045D68(s16 player)
{
    return D_80105200[player];
}

void func_80045D88(s16 player, s32 value)
{
    D_801052F0[player] += value;
}

void func_80045DB0(s16 player, s32 value)
{
    D_801052F0[player] = value;
}

s32 func_80045DCC(s16 player)
{
    return D_801052F0[player];
}

void func_80045DEC(s32 player, s32 value)
{
    s16 index = player;

    D_80105258[index] = value;
}

u16 func_80045E08(s16 player)
{
    return D_80105258[player];
}

void func_80045E28(u16 value)
{
    D_80105226 = value;
}

u16 func_80045E34(void)
{
    return D_80105226;
}

void func_80045E44(void)
{
}

u16 func_80045E4C(void)
{
    s32 i;

    D_801052E0 = 0;
    for (i = 0; i < 4; i++)
    {
        if (D_801052A0[i])
        {
            D_801052E0++;
        }
    }
    return D_801052E0;
}

void func_80045EA0(s16 player, s32 value)
{
    D_801052A0[player] = value;
}

s32 func_80045EBC(s32 player)
{
    s16 index = player;

    return D_801052A0[index];
}

void func_80045EDC(void)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        D_80105228[i] = D_801052A0[i];
    }
}

void func_80045F20(void)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        D_801052A0[i] = D_80105228[i];
    }
}

s16 func_80045F64(s16 number)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_801052A0[i])
        {
            number--;
        }
        if (number < 0)
        {
            break;
        }
    }
    return i;
}

void func_80045FCC(void)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        D_80105268[i] = D_801052A0[i];
    }
}

s32 func_80046010(s16 player)
{
    return D_80105268[player];
}

void func_80046030(u16 value)
{
    D_80105238 = value;
}

u16 func_8004603C(void)
{
    return D_80105238;
}

void func_8004604C(u16 value)
{
    D_80105218 = value;
}

u16 func_80046058(void)
{
    return D_80105218;
}

u16 func_80046068(void)
{
    return D_80105218 - 1;
}

void func_80046080(s32 value)
{
    D_80105250 = value;
}

u16 func_8004608C(void)
{
    return D_80105250;
}

s32 func_8004609C(void)
{
    return D_8010521C;
}

void func_800460AC(s32 value)
{
    D_8010521C = value;
}

void func_800460B8(u8 value)
{
    D_80105252 = value;
}

u8 func_800460C4(void)
{
    return D_80105252;
}

void func_800460D4(s32 value)
{
    D_80105220 = value;
}

s16 func_800460E0(void)
{
    return D_80105220;
}

void func_800460F0(s32 value)
{
    D_800BC1C4 = value;
}

s32 func_800460FC(void)
{
    return D_800BC1C4;
}

void func_8004610C(s32 value)
{
    D_800BC1C8 = value;
}

s32 func_80046118(void)
{
    return D_800BC1C8;
}

void func_80046128(s32 value)
{
    D_800BC1CC = value;
}

s32 func_80046134(void)
{
    return D_800BC1CC;
}

void func_80046144(s32 value)
{
    D_800BC1D0 = value;
}

s32 func_80046150(void)
{
    return D_800BC1D0;
}

void func_80046160(s32 value)
{
    D_8010527C = value;
}

s32 func_8004616C(void)
{
    return D_8010527C;
}

void func_8004617C(s32 value)
{
    D_80105264 = value;
}

s32 func_80046188(void)
{
    return D_80105264;
}

s32 func_80046198(void)
{
    return D_80105278;
}

void func_800461A8(s32 value)
{
    D_80105278 = value;
}

s32 func_800461B4(void)
{
    return D_801052DC;
}

void func_800461C4(s32 value)
{
    D_801052DC = value;
}

void func_800461D0(s32 value)
{
    D_800BC1D8 = value;
}

void func_800461DC(s16 player, s32 pause)
{
    if (D_800BC1D8)
    {
        if (pause)
        {
            D_800BC1D4 = 1;
            D_800BC1E0 = player;
        }
        else
        {
            if (D_800BC1E0 == -1)
            {
                D_800BC1D4 = 0;
            }
            else if (player != D_800BC1E0)
            {
                return;
            }
            D_800BC1D4 = 0;
        }
        if (D_800BC1D4)
        {
            func_80043EF4();
            func_8001B9D8();
        }
        else
        {
            func_80042784();
            func_8001B9FC();
        }
    }
    else
    {
        D_800BC1D4 = 0;
    }
    if (!D_800BC1D4)
    {
        func_80077854()->time = func_8005E000() * 1000.0;
    }
}

s32 func_800462F0(void)
{
    return D_800BC1D4;
}

s16 func_80046300(void)
{
    return D_800BC1E0;
}

void func_80046310(s16 value)
{
    D_800BC1E0 = value;
}

void func_8004631C(s32 value)
{
    D_800BC1DC = value;
}

s32 func_80046328(void)
{
    return D_800BC1DC;
}

void func_80046338(s32 value)
{
    D_80105254 = value;
}

s32 func_80046344(void)
{
    return D_80105254;
}

void func_80046354(s32 player, s32 value)
{
    D_801052B0[player] = value;
}

s32 func_8004636C(s32 player)
{
    return D_801052B0[player];
}

void func_80046388(s32 value)
{
    D_80105280 = value;
}

s32 func_80046394(void)
{
    return D_80105280;
}

void func_800463A4(s16 value, s32 second)
{
    if (second)
    {
        D_800BC1E2 = value + 1000;
    }
    else
    {
        D_800BC1E2 = value;
    }
}

s32 func_800463CC(s16 *value)
{
    if (D_800BC1E2 > 1000)
    {
        *value = D_800BC1E2 - 1000;
        return 1;
    }
    *value = D_800BC1E2;
    return 0;
}

void func_800463FC(s32 player, s32 value)
{
    D_80105240[player] = value;
}

s32 func_80046414(s32 player)
{
    return D_80105240[player];
}

void func_80046430(s32 value)
{
    D_801052E4 = value;
}

s32 func_8004643C(void)
{
    return D_801052E4;
}
