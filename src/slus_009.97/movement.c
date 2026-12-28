#include "slus_009.97/movement.h"

GameMenu *D_80105000;

EventHandler D_800BBAE4[] =
{
    { 0xE07, 3, (EventFunc)func_800416D8 },
    { 0xE03, 3, (EventFunc)func_80041788 },
    { 0xE08, 3, (EventFunc)func_800417C8 },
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

void func_800413F0(GameMenu *menu)
{
    func_80011848(&menu->timer, 100.0f);
    menu->lit = 1;
    menu->blinks = 4;
}

void func_8004142C(GameMenu *menu)
{
    func_8001019C(menu->frames[0], 2);
    func_8001019C(menu->frames[1], 2);
    func_8001019C(menu->frames[2], 2);
    func_8001019C(menu->frames[3], 2);
    func_8001019C(menu->frames[4], 2);
}

void func_80041488(GameMenu *menu, s32 active)
{
    menu->active = active;
}

s32 func_80041490(GameMenu *menu)
{
    return menu->active;
}

void func_8004149C(GameMenu *menu, s16 direction)
{
    menu->direction = direction;
}

void func_800414A4(GameMenu *menu)
{
    menu->pressed = 1;
}

void func_800414B0(Actor *actor, Node *root, AnimFrame *frame, Anim *anim, s16 id, s16 x, s16 y)
{
    func_800118B4(actor, frame, NULL, -1);
    func_80013044(actor, func_80071748(root, id));
    if (x != -1)
    {
        func_80013528(actor, x, y);
    }
    func_800130D0(actor);
    if (actor != NULL)
    {
        func_80013220(actor, anim, 0);
    }
}

void func_80041568(Node *node, f32 *x, f32 *y)
{
    *x = node->x * D_800E08B0.scaleX;
    *y = node->y * D_800E08B0.scaleY;
}

void func_800415E4(Actor *actor, s32 shown)
{
    func_800134BC(actor, shown);
    func_80071584(actor->node, shown);
}

void func_80041620(void)
{
}

inline s32 func_800416D8(Node *root)
{
    D_80105000 = func_80059CE0(sizeof(GameMenu), "", 0);
    func_8005B888(D_80105000, 0, sizeof(GameMenu));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80040F40(root, root->width, root->height);
    func_80043DE4(func_80041628);
    return 0;
}

void func_80041628(u8 player, u32 button)
{
    GameMenu *it = D_80105000;

    if (func_80041490(it) && func_80045EBC(player))
    {
        switch (button)
        {
            case 0:
                func_8004149C(it, -1);
                break;
            case 2:
                func_8004149C(it, 1);
                break;
            case 8:
                func_800414A4(it);
                break;
            case 1:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 9:
            case 10:
            case 11:
                break;
        }
    }
}

inline s32 func_80041788(void)
{
    func_80041050(D_80105000);
    func_80059B40(D_80105000);
    D_80105000 = NULL;
    return 0;
}

inline s32 func_800417C8(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4((s16)time);
    func_80040680(D_80105000, time);
    return 0;
}

inline s32 func_80041818(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BBAE4[i].func != NULL; i++)
    {
        if (D_800BBAE4[i].type == type && (D_800BBAE4[i].id == event->id || D_800BBAE4[i].id == ANY_ID))
        {
            return D_800BBAE4[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

inline EventFunc func_800418B4(s32 which)
{
    if (which == 3)
    {
        return func_80041818;
    }
    return NULL;
}
