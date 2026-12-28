#include "slus_009.97/start.h"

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
