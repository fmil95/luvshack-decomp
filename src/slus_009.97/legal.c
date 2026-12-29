#include "slus_009.97/legal.h"

Legal D_80104F60;
Legal *D_80104F78;

EventHandler D_800BB214[] =
{
    { 0xE07, 1, (EventFunc)func_8003E838 },
    { 0xE08, 1, (EventFunc)func_8003E8B0 },
    { 0xE03, 1, (EventFunc)func_8003E8F8 },
    { 0x7, 3, (EventFunc)func_80042A30 },
    { 0x8, 3, (EventFunc)func_80042A30 },
    { 0x5, 3, (EventFunc)func_80042CD8 },
    { 0x6, 3, (EventFunc)func_80042CD8 },
    { 0xC, 3, (EventFunc)func_800437F8 },
    { 0xE, 3, (EventFunc)func_800431F0 },
    { 0x9, 3, (EventFunc)func_800430C4 },
    { 0xB, 3, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

void func_8003E644(f32 elapsed)
{
    if (D_80104F78->waiting && D_80104F78->updates >= 2)
    {
        D_80104F78->sheet = 4;
        func_800760B4(4);
        D_80104F78->root = func_800744A0(D_80104F78->sheet);
        func_80076FB4();
        D_80104F78->text = func_80071748(D_80104F78->root, 6);
        func_8005BD0C(D_80104F78->text->text, "   ");
        D_80104F78->waiting = 0;
    }
    D_80104F78->updates++;
    D_80104F78->time -= elapsed;
#ifdef PLATFORM_PC
    if (pc_logo_skipped())
    {
        D_80104F78->time = 0.0f;
    }
#endif
    if (D_80104F78->time <= 0.0f)
    {
        func_80046080(2);
        func_80045B8C(-1);
        func_80042008();
        func_80076FB4();
    }
}

void func_8003E750(Node *root)
{
    D_80104F78 = &D_80104F60;
    D_80104F60.time = 5000.0f;
    D_80104F60.unk4 = 0;
    D_80104F60.waiting = 1;
    D_80104F60.updates = 0;
    D_80104F60.sheet = -1;
    D_80104F60.root = NULL;
    func_80071584(root, 0);
}

void func_8003E7A8(void)
{
    if (D_80104F78 != NULL)
    {
        D_80104F78->unk4 = 0;
        D_80104F78->root = NULL;
        D_80104F78->text = NULL;
        D_80104F78->sheet = -1;
    }
    D_80104F78 = NULL;
}

void func_8003E7D4(void)
{
    D_80104F78->unk4 = 1;
}

EventFunc func_8003E7E8(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_8003E918;
    }
    return func;
}

void func_8003E804(u8 player, u32 button)
{
    if (button == 9 || button == 11)
    {
        func_8003E7D4();
    }
}

s32 func_8003E838(Node *root)
{
    func_80042044();
    func_80043DE4(func_8003E804);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_8003E750(root);
    return 0;
}

s32 func_8003E8B0(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4(elapsed);
    func_8003E644(time);
    return 0;
}

s32 func_8003E8F8(void)
{
    func_8003E7A8();
    return 0;
}

s32 func_8003E918(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BB214[i].func != NULL; i++)
    {
        if (D_800BB214[i].type == type && (D_800BB214[i].id == event->id || D_800BB214[i].id == ANY_ID))
        {
            return D_800BB214[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
