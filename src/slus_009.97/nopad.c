#include "slus_009.97/nopad.h"

EventFunc func_800418D0(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800419FC;
    }
    return func;
}

void func_800418EC(u8 player, u32 button)
{
    if (button == 9 || button == 11)
    {
        func_80041C24();
    }
}

s32 func_80041920(Node *root)
{
    func_80042044();
    func_80043DE4(func_800418EC);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80041A98(root);
    return 0;
}

s32 func_80041998(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4(time);
    func_80041B34(time);
    return 0;
}

s32 func_800419DC(void)
{
    func_80041B20();
    return 0;
}

s32 func_800419FC(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BBB74[i].func != NULL; i++)
    {
        if (D_800BBB74[i].type == type && (D_800BBB74[i].id == event->id || D_800BBB74[i].id == ANY_ID))
        {
            return D_800BBB74[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

void func_80041A98(Node *root)
{
    D_8010507C = &D_80105008;
    D_8010507C->unk4 = 0;
    D_8010507C->text = func_80071748(root, 3);
    D_8010507C->box = func_80071748(root, 2);
    func_8005BD0C(D_80105018, "NO CONTROLLER");
    D_8010507C->text->text = D_80105018;
}

void func_80041B20(void)
{
    D_8010507C->unk4 = 0;
    D_8010507C = NULL;
}

void func_80041B34(f32 elapsed)
{
    if (D_800BBC04 < 5)
    {
        func_80071584(D_8010507C->text, 0);
        func_80071584(D_8010507C->box, 0);
        D_800BBC04++;
    }
    else
    {
        func_80071584(D_8010507C->text, 1);
        func_80071584(D_8010507C->box, 1);
    }
    D_8010507C->time -= elapsed;
    if (func_80043E0C())
    {
        func_80046080(1);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
}

void func_80041C24(void)
{
    D_8010507C->unk4 = 1;
}
