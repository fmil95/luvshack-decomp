#include "slus_009.97/start.h"
#include "slus_009.97/movement.h"

u16 D_80105188;
s16 D_8010518A;
s32 D_8010518C;
s16 D_80105190;
s16 D_80105198[32];

Minigame D_800BBE7C[26] =
{
    { 0, 1, 4, 0, func_800C1010, LAYOUTS("BEEFCAKE"), "OVERLAY\\BEEFCAKE.OVL" },
    { 1, 15, 5, 0, func_800C7B4C, LAYOUTS("STAMPEDE"), "OVERLAY\\STAMPEDE.OVL" },
    { 2, 1, 6, 0, func_800C7FCC, LAYOUTS("BADKITTY"), "OVERLAY\\CARTKONG.OVL" },
    { 3, 3, 7, 0, func_800CB988, LAYOUTS("ASSES"), "OVERLAY\\ASTEROID.OVL" },
    { 6, 1, 8, 0, func_800C4BD8, LAYOUTS("CHICKLOV"), "OVERLAY\\CHICKLOV.OVL" },
    { 7, 15, 9, 0, func_800C64AC, LAYOUTS("EATTHIS"), "OVERLAY\\EATTHIS.OVL" },
    { 8, 10, 12, 0, func_800C6498, LAYOUTS("TUGOWAR"), "OVERLAY\\TUGOWAR.OVL" },
    { 9, 15, 13, 0, func_800C8A9C, LAYOUTS("PARACHUT"), "OVERLAY\\PARACHUT.OVL" },
    { 10, 1, 14, 0, func_800C4A7C, LAYOUTS("SODA"), "OVERLAY\\SODA.OVL" },
    { 11, 15, 15, 0, func_800C9D40, LAYOUTS("AVALANCH"), "OVERLAY\\AVALANCH.OVL" },
    { 12, 15, 16, 0, func_800C893C, LAYOUTS("SNOWFORT"), "OVERLAY\\SNOWFORT.OVL" },
    { 13, 15, 17, 0, func_800C75EC, LAYOUTS("BEES"), "OVERLAY\\BEES.OVL" },
    { 14, 1, 18, 0, func_800CA124, LAYOUTS("SPANK"), "OVERLAY\\SPANK.OVL" },
    { 15, 1, 19, 0, func_800C42B0, LAYOUTS("RODEO"), "OVERLAY\\RODEO.OVL" },
    { 16, 15, 20, 0, func_800C9B88, LAYOUTS("GKART"), "OVERLAY\\GOKARTS.OVL" },
    { 17, 1, 24, 0, func_800C58A4, LAYOUTS("PIZZA"), "OVERLAY\\PIZZA.OVL" },
    { 18, 1, 21, 0, func_800C31A8, LAYOUTS("WHACK"), "OVERLAY\\WHACK.OVL" },
    { 19, 15, 11, 0, func_800C0B7C, LAYOUTS("FROGTOSS"), "OVERLAY\\FROGTOSS.OVL" },
    { 20, 1, 10, 0, func_800C04B4, LAYOUTS("SCUZZLE"), "OVERLAY\\SCUZZLE.OVL" },
    { 21, 15, 22, 0, func_800C06C0, LAYOUTS("ROUNDUP"), "OVERLAY\\ROUNDUP.OVL" },
    { 25, 15, -1, 0, func_800C617C, LAYOUTS("WHEEL"), "OVERLAY\\WHEEL.OVL" },
    { 22, 15, -1, 0, func_800C0768, LAYOUTS("NUMPLYRS"), NULL },
    { 27, 15, -1, 0, func_800418B4, LAYOUTS("MGMOD"), NULL },
    { 28, 15, -1, 0, func_800C274C, LAYOUTS("MGOUT"), "OVERLAY\\MGOUT.OVL" },
    { 23, 15, -1, 0, func_800C0750, LAYOUTS("DOUBLE"), "OVERLAY\\DOUBLE.OVL" },
    { 24, 15, -1, 0, func_800C04B4, LAYOUTS("ANALPROB"), "OVERLAY\\ANAL.OVL" },
};

s32 func_8004449C(void)
{
    return 26;
}

Minigame *func_800444A4(u16 id)
{
    s16 i;

    for (i = 0; i < 26; i++)
    {
        if (D_800BBE7C[i].id == id)
        {
            return &D_800BBE7C[i];
        }
    }
    return NULL;
}

Minigame *func_800444EC(u16 index)
{
    return &D_800BBE7C[index];
}

Minigame *func_80044504(s16 number)
{
    return &D_800BBE7C[D_80105198[number]];
}

s32 func_80044530(void)
{
    return D_8010518A;
}

s32 func_80044540(void)
{
    return D_80105190;
}

void func_80044550(void)
{
    s32 i;

    for (i = 0; i < 26; i++)
    {
        D_800BBE7C[i].played = 0;
    }
}

void func_80044578(s16 index)
{
    D_800BBE7C[index].played = 1;
}

s32 func_80044598(s16 index)
{
    return D_800BBE7C[index].played;
}

s32 func_800445B8(void)
{
    Press press;
    char pad[STACK_PAD(press)];

    while (func_80068A38(&press))
    {
        func_80077F1C(&press);
        if (press.key == 0x169)
        {
            func_80043DF0((u8)press.port, 1);
        }
        if (press.key == 0x168)
        {
            func_80043DF0((u8)press.port, 0);
        }
    }
    func_80069484();
    return 1;
}

s32 func_80044644(void)
{
    func_8005B224(func_8005E000() * 1000.0);
    D_8010518C = 0;
    func_80045720();
    func_80041F08();
    func_800447AC();
    func_8004604C(1);
    func_8005E03C(320, 240, 0, 0x8000);
    func_8005E788(0, 0xFF000000);
    func_8005E264();
    func_8005E788(0, 0xFF000000);
    func_8005E264();
    func_800425E0();
    func_80043E0C();
    func_8001B78C(0);
    func_80045B8C(-1);
    func_800460AC(0);
    func_80042530();
    do
    {
        func_800421D8();
        if (func_8004609C() && func_80045B98() != -1)
        {
            func_80044178();
            func_800460AC(0);
        }
    } while (D_8010518C == 0);
    func_8005E6A0();
    return 0;
}

void func_8004478C(void)
{
    func_8001B9B4();
    func_8001BB20();
    while (1)
    {
    }
}
