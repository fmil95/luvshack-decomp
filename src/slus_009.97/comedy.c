#include "slus_009.97/comedy.h"

s16 D_80104FD0;
Comedy *D_80104FD4;
s16 D_80104FD8;
Comedy D_80104FE0;

EventHandler D_800BB5A0[] =
{
    { 0xE07, 1, (EventFunc)func_8003F41C },
    { 0xE08, 1, (EventFunc)func_8003F494 },
    { 0xE03, 1, (EventFunc)func_8003F4D8 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

Shape D_800BB630[] =
{
#include "slus_009.97/D_800BB630.inc"
};

Cue D_800BB9F0[] =
{
    { 0, 1, 1627, "\n" },
    { 0, 0, 0 },
};

s16 D_800BBA20[] = { 3, 6, 9, 12, 15, 18, 21, 24, 27, 30, 33, 36, 39, 42, 45, 48 };
s32 D_800BBA40[] = { 0, 3, 16, 14, 15, 17 };

EventFunc func_8003F3CC(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_8003F4F8;
    }
    return func;
}

void func_8003F3E8(u8 player, u32 button)
{
    if (button == 9 || button == 11)
    {
        func_8003F7EC();
    }
}

s32 func_8003F41C(Node *root)
{
    func_80042044();
    func_80043DE4(func_8003F3E8);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_8003F594(root);
    return 0;
}

s32 func_8003F494(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4(time);
    func_8003F670(time);
    return 0;
}

s32 func_8003F4D8(void)
{
    func_8003F7B4();
    return 0;
}

s32 func_8003F4F8(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BB5A0[i].func != NULL; i++)
    {
        if (D_800BB5A0[i].type == type && (D_800BB5A0[i].id == event->id || D_800BB5A0[i].id == ANY_ID))
        {
            return D_800BB5A0[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

void func_8003F594(Node *root)
{
    D_80104FD4 = &D_80104FE0;
    D_80104FD4->unk8 = 0;
    func_80018474(&D_80104FD4->shapes);
    func_800185EC(&D_80104FD4->shapes, 6, D_800BBA40);
    D_80104FD4->movie = func_800186D0(root, 2, &D_80104FD4->shapes);
    func_80018778(D_80104FD4->movie, D_800BB630, 0.1f, D_800BBA20, 15, 0, 0);
    func_80018810(D_80104FD4->movie, D_800BB9F0);
    D_80104FD0 = 5;
    D_80104FD8 = 3;
    D_80104FD4->phase = 0;
}

void func_8003F670(f32 elapsed)
{
    MovieState *state;

    if (D_80104FD0)
    {
        D_80104FD0--;
        if (D_80104FD0 > 0)
        {
            return;
        }
        D_80104FD0 = 0;
    }
    state = D_80104FD4->movie->state;
#ifdef PLATFORM_PC
    if (pc_logo_skipped())
    {
        D_80104FD4->phase = 2;
        D_80104FD4->time = 0.0f;
    }
#endif
    if (D_80104FD4->phase == 0)
    {
        if (func_80018754(D_80104FD4->movie))
        {
            D_80104FD8--;
        }
        if (D_80104FD8 <= 0)
        {
            D_80104FD4->time = 1500.0f;
            D_80104FD4->phase = 1;
        }
    }
    else
    {
        D_80104FD4->time -= elapsed;
        if (D_80104FD4->time <= 0.0f)
        {
            if (D_80104FD4->phase == 1)
            {
                D_80104FD4->phase = 2;
                state->frame = 0;
                state->flags = 1;
                state->cues->frame = 1;
                D_80104FD4->time = 400.0f;
            }
            else
            {
                func_80046080(4);
                func_80045B8C(-1);
                func_80042008();
                func_80076FB4();
                D_800E056C = 0;
            }
        }
    }
}

void func_8003F7B4(void)
{
    func_800185A8(&D_80104FD4->shapes);
    D_80104FD4->unk8 = 0;
    D_80104FD4 = NULL;
}

void func_8003F7EC(void)
{
    D_80104FD4->unk8 = 1;
}
