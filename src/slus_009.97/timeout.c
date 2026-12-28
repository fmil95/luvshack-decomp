#include "slus_009.97/timeout.h"

void func_80041C38(Node *root)
{
    D_80105090 = &D_80105080;
    D_80105080.time = 5000.0f;
    D_80105080.unk4 = 0;
    D_80105080.waiting = 1;
    D_80105080.updates = 0;
}

void func_80041C68(void)
{
    if (D_80105090 != NULL)
    {
        D_80105090->unk4 = 0;
    }
    D_80105090 = NULL;
}

void func_80041C88(f32 elapsed)
{
    if (D_80105090->waiting && D_80105090->updates >= 2)
    {
        D_80105090->waiting = 0;
    }
    D_80105090->updates++;
    D_80105090->time -= elapsed;
    if (D_80105090->time <= 0.0f)
    {
        func_80046080(1);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
}

void func_80041D28(void)
{
    D_80105090->unk4 = 1;
}

EventFunc func_80041D3C(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_80041E6C;
    }
    return func;
}

void func_80041D58(u8 player, u32 button)
{
    if (button == 9 || button == 11)
    {
        func_80041D28();
    }
}

s32 func_80041D8C(Node *root)
{
    func_80042044();
    func_80043DE4(func_80041D58);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80041C38(root);
    return 0;
}

s32 func_80041E04(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4(elapsed);
    func_80041C88(time);
    return 0;
}

s32 func_80041E4C(void)
{
    func_80041C68();
    return 0;
}

s32 func_80041E6C(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BBC08[i].func != NULL; i++)
    {
        if (D_800BBC08[i].type == type && (D_800BBC08[i].id == event->id || D_800BBC08[i].id == ANY_ID))
        {
            return D_800BBC08[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
