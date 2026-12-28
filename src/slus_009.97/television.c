#include "slus_009.97/television.h"

Television D_80104F80;
Television *D_80104FB4;

Shape D_800BB2A4[] =
{
#include "slus_009.97/D_800BB2A4.inc"
};

s16 D_800BB4D4[] = { 7, 14, 21, 28 };
s32 D_800BB4DC[] = { 102, 3, 57, 9, 26, 16, 6, 4, 58, 8, 17, 5, 27 };

void func_8003E9B4(Node *root)
{
    D_80104FB4 = &D_80104F80;
    D_80104FB4->unk15 = 0;
    D_80104FB4->unk16 = 1;
    D_80104FB4->unk17 = 0;
    D_80104FB4->unk18 = 1;
    D_80104FB4->unk19 = 0;
    D_80104FB4->unk1A = 0;
    D_80104FB4->unk1B = -1;
    func_800185EC(&D_800E0630->shapes, 13, D_800BB4DC);
    D_80104FB4->sounds[0] = func_8001B7D4(0x65D);
    D_80104FB4->sounds[1] = func_8001B7D4(0x65E);
    D_80104FB4->sounds[2] = func_8001B7D4(0x65F);
    switch (func_8005B230() % 5)
    {
        case 0:
            D_80104FB4->sounds[3] = func_8001B7D4(0x53D);
            break;
        case 1:
            D_80104FB4->sounds[3] = func_8001B7D4(0x53E);
            break;
        case 2:
            D_80104FB4->sounds[3] = func_8001B7D4(0x53F);
            break;
        case 3:
            D_80104FB4->sounds[3] = func_8001B7D4(0x540);
            break;
        case 4:
            D_80104FB4->sounds[3] = func_8001B7D4(0x541);
            break;
        default:
            D_80104FB4->sounds[3] = func_8001B7D4(0x542);
            break;
    }
    D_80104FB4->text = func_80071748(root, 4);
    func_80071584(D_80104FB4->text, 0);
    func_8005BD0C(D_80104FB4->text->text, "Press Start");
    D_80104FB4->blink = 0.0f;
    D_80104FB4->shown = 0;
}

void func_8003EB3C(void)
{
    func_8001B9B4();
    func_8001BB20();
    D_80104FB4->time = 25600.0f;
    D_800E0630->done = 0;
    D_80104FB4->phase = 0;
    D_80104FB4->unk14 = 0;
    D_80104FB4->volume = 1.0f;
    D_80104FB4->starting = 1;
    func_80018778(D_800E0630->movie, D_800BB2A4, 0.2f, D_800BB4D4, 3, 0, 0);
    D_800E0630->state = 3;
    func_80071584(D_80104FB4->text, 1);
    D_80104FB4->blink = 400.0f;
    D_80104FB4->shown = 1;
}

void func_8003EC0C(f32 elapsed)
{
    if (D_80104FB4->starting)
    {
        D_80104FB4->music = func_8001B838(D_80104FB4->sounds[2], 1);
        func_8003F048(0.0f);
        D_80104FB4->starting = 0;
    }
    D_80104FB4->time -= elapsed;
    D_80104FB4->blink -= elapsed;
    if (D_80104FB4->blink <= 0.0f && D_80104FB4->phase == 0)
    {
        D_80104FB4->blink = 400.0f;
        if (D_80104FB4->shown)
        {
            D_80104FB4->shown = 0;
            func_80071584(D_80104FB4->text, 0);
        }
        else
        {
            D_80104FB4->shown = 1;
            func_80071584(D_80104FB4->text, 1);
        }
    }
    if (D_800E0630->done && D_80104FB4->phase == 0)
    {
        func_8001B838(D_80104FB4->sounds[0], 0);
        D_80104FB4->phase = 1;
        D_80104FB4->time = 4000.0f;
        D_800E0630->done = 0;
        func_80071584(D_80104FB4->text, 0);
    }
    if (D_80104FB4->phase != 0)
    {
        func_8003F048(elapsed);
        if (D_80104FB4->phase == 2)
        {
            if (!func_8001BA20(D_80104FB4->voice))
            {
                func_80046080(5);
                func_80045B8C(-1);
                func_80042008();
                func_80076FB4();
            }
            else if (D_800E0630->done)
            {
                D_80104FB4->phase = 3;
                func_8001BA64(D_80104FB4->voice);
                func_8001B838(D_80104FB4->sounds[3], 0);
                D_80104FB4->voice = D_80104FB4->sounds[3];
            }
        }
        else if (D_80104FB4->phase == 1 && D_80104FB4->time <= 3000.0f)
        {
            D_80104FB4->phase = 2;
            func_8001B838(D_80104FB4->sounds[1], 0);
            D_80104FB4->voice = D_80104FB4->sounds[1];
        }
        else if (D_80104FB4->phase == 3 && !func_8001BA20(D_80104FB4->voice))
        {
            func_80046080(5);
            func_80045B8C(-1);
            func_80042008();
            func_80076FB4();
        }
    }
    if (D_80104FB4->time <= 2400.0f)
    {
        func_8003F048(elapsed);
    }
    if (D_80104FB4->time <= 0.0f && D_80104FB4->phase == 0)
    {
        D_800E0630->unk26++;
        func_80071584(D_80104FB4->text, 0);
        if (D_800E0630->unk26 >= 2)
        {
            func_8001BB20();
            func_8001B9B4();
            func_80046080(18);
            func_80045B8C(-1);
            func_80042008();
            func_80076FB4();
            D_80105188 = 0;
            D_800E056C = 1;
            func_80071584(D_80104FB4->text, 0);
            D_80104FB4->blink = 0.0f;
            D_80104FB4->shown = 0;
        }
        else
        {
            func_80071584(D_80104FB4->text, 0);
            D_80104FB4->blink = 0.0f;
            D_80104FB4->shown = 0;
            D_800E0630->state = 4;
            func_800C0710();
            func_8001BB20();
            func_8001B9B4();
        }
    }
}

void func_8003F014(void)
{
    D_80104FB4 = NULL;
    func_8001BB20();
    func_8001B9B4();
    func_8001B814();
}

/* The music fades out */
void func_8003F048(f32 elapsed)
{
    if (D_80104FB4->volume > 0.0f)
    {
        D_80104FB4->volume -= elapsed * 0.0002f;
    }
    if (D_80104FB4->volume < 0.0f)
    {
        D_80104FB4->volume = 0.0f;
    }
    func_8001B8C0(D_80104FB4->music, D_80104FB4->volume);
}
