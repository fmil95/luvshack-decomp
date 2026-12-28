#include "slus_009.97/acclaim.h"

void func_8003F0FC(Node *root)
{
    D_80104FCC = &D_80104FC0;
    D_80104FC0.time = 5000.0f;
    D_80104FC0.unk4 = 0;
    func_800458DC();
    D_80104FB8 = 5;
}

void func_8003F140(void)
{
    D_80104FCC->unk4 = 0;
    D_80104FCC = NULL;
}

void func_8003F154(f32 elapsed)
{
    if (D_80104FB8)
    {
        D_80104FB8--;
        if (D_80104FB8 > 0)
        {
            return;
        }
        D_80104FB8 = 0;
    }
    D_80104FCC->time -= elapsed;
    if (D_80104FCC->time <= 0.0f)
    {
        func_80046080(3);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
}

void func_8003F1EC(void)
{
    D_80104FCC->unk4 = 1;
}

EventFunc func_8003F200(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_8003F330;
    }
    return func;
}

void func_8003F21C(u8 player, u32 button)
{
    if (button == 9 || button == 11)
    {
        func_8003F1EC();
    }
}

s32 func_8003F250(Node *root)
{
    func_80042044();
    func_80043DE4(func_8003F21C);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_8003F0FC(root);
    return 0;
}

s32 func_8003F2C8(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4((s16)time);
    func_8003F154(time);
    return 0;
}

s32 func_8003F310(void)
{
    func_8003F140();
    return 0;
}

s32 func_8003F330(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BB510[i].func != NULL; i++)
    {
        if (D_800BB510[i].type == type && (D_800BB510[i].id == event->id || D_800BB510[i].id == ANY_ID))
        {
            return D_800BB510[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
