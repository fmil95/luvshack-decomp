#include "slus_009.97/movement.h"

void func_800413F0(Player *player)
{
    func_80011848(&player->timer, 100.0f);
    player->unk3F0 = 1;
    player->unk3F4 = 4;
}

void func_8004142C(Player *player)
{
    func_8001019C(&player->frames[0], 2);
    func_8001019C(&player->frames[1], 2);
    func_8001019C(&player->frames[2], 2);
    func_8001019C(&player->frames[3], 2);
    func_8001019C(&player->frames[4], 2);
}

void func_80041488(Player *player, s32 active)
{
    player->active = active;
}

s32 func_80041490(Player *player)
{
    return player->active;
}

void func_8004149C(Player *player, s16 direction)
{
    player->direction = direction;
}

void func_800414A4(Player *player)
{
    player->pressed = 1;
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

void func_80041628(u8 player, u32 button)
{
    Player *it = D_80105000;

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

s32 func_800416D8(Node *root)
{
    D_80105000 = func_80059CE0(sizeof(Player), &D_8007DD64, 0);
    func_8005B888(D_80105000, 0, sizeof(Player));
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80040F40(root, root->width, root->height);
    func_80043DE4(func_80041628);
    return 0;
}

s32 func_80041788(void)
{
    func_80041050(D_80105000);
    func_80059B40(D_80105000);
    D_80105000 = NULL;
    return 0;
}

s32 func_800417C8(Node *root, s32 type, s32 elapsed)
{
    f32 time = elapsed;

    func_800420E4((s16)time);
    func_80040680(D_80105000, time);
    return 0;
}

s32 func_80041818(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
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

EventFunc func_800418B4(s32 which)
{
    if (which == 3)
    {
        return func_80041818;
    }
    return NULL;
}
