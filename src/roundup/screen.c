#include "roundup/screen.h"
#include "slus_009.97/maths.h"

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

s16 D_800D2D9C[] = { 0, 1, 2, 1, 0, 1, 0, 1, 2, 1 };

Anim D_800D2DB0 = { 10, 360.0f, D_800D2D9C, NULL };

s16 D_800D2DC0[] =
{
    3, 3, 4, 4, 5, 5, 6, 6, 6, 6, 6, 7,
    8, 8, 5, 5, 4, 4, 3, 3,
};

Anim D_800D2DE8 = { 20, 30.0f, D_800D2DC0, NULL };

s16 D_800D2DF8[] = { 3, 4 };

Anim D_800D2DFC = { 2, 200.0f, D_800D2DF8, NULL };

s16 D_800D2E0C[] = { 0, 1, 2 };

Anim D_800D2E14 = { 3, 100.0f, D_800D2E0C, NULL };

s16 D_800D2E24[] = { 3, 4 };

Anim D_800D2E28 = { 2, 200.0f, D_800D2E24, NULL };

s16 D_800D2E38[] = { 5 };

Anim D_800D2E3C = { 1, 1000.0f, D_800D2E38, NULL };

s16 D_800D2E4C[] = { 6, 7 };

Anim D_800D2E50 = { 2, 60.0f, D_800D2E4C, NULL };

s16 D_800D2E60[] = { 12, 13, 12, 13, 12, 13, 12, 13 };

Anim D_800D2E70 = { 8, 60.0f, D_800D2E60, NULL };

s16 D_800D2E80[] = { 14, 15, 16, 17, 18 };

Anim D_800D2E8C = { 5, 120.0f, D_800D2E80, NULL };

s16 D_800D2E9C[] = { 0, 1, 2, 1 };

Anim D_800D2EA4 = { 4, 200.0f, D_800D2E9C, NULL };

s16 D_800D2EB4[] = { 0, 1, 2, 1 };

Anim D_800D2EBC = { 4, 100.0f, D_800D2EB4, NULL };

s16 D_800D2ECC[] = { 3, 4 };

Anim D_800D2ED0 = { 2, 150.0f, D_800D2ECC, NULL };

s16 D_800D2EE0[] = { 5, 6 };

Anim D_800D2EE4 = { 2, 200.0f, D_800D2EE0, NULL };

s16 D_800D2EF4[] = { 7, 8 };

Anim D_800D2EF8 = { 2, 60.0f, D_800D2EF4, NULL };

s16 D_800D2F08[] = { 12, 13, 12, 13, 12, 13, 12, 13 };

Anim D_800D2F18 = { 8, 60.0f, D_800D2F08, NULL };

s16 D_800D2F28[] = { 14, 15, 16, 17 };

Anim D_800D2F30 = { 4, 120.0f, D_800D2F28, NULL };

s16 D_800D2F40[] = { 8, 9, 10 };

Anim D_800D2F48 = { 3, 100.0f, D_800D2F40, NULL };

s16 D_800D2F58[] = { 0, 1 };

Anim D_800D2F5C = { 2, 200.0f, D_800D2F58, NULL };

s16 D_800D2F6C[] = { 0, 0, 1, 0, 0, 1, 0, 1, 0, 1 };

Anim D_800D2F80 = { 10, 75.0f, D_800D2F6C, NULL };

s16 D_800D2F90[] = { 2, 3 };

Anim D_800D2F94 = { 2, 120.0f, D_800D2F90, NULL };

s16 D_800D2FA4[] = { 4, 5 };

Anim D_800D2FA8 = { 2, 120.0f, D_800D2FA4, NULL };

s16 D_800D2FB8[] = { 6, 7 };

Anim D_800D2FBC = { 2, 120.0f, D_800D2FB8, NULL };

s16 D_800D2FCC[] = { 0, 1, 2 };

Anim D_800D2FD4 = { 3, 150.0f, D_800D2FCC, NULL };

s16 D_800D2FE4[] = { 8, 9, 10 };

Anim D_800D2FEC = { 3, 60.0f, D_800D2FE4, NULL };

s16 D_800D2FFC[] = { 0, 0, 0, 0, 0, 0, 0, 1 };

Anim D_800D300C = { 8, 150.0f, D_800D2FFC, NULL };

s16 D_800D301C[] = { 2, 3, 4, 3 };

Anim D_800D3024 = { 4, 100.0f, D_800D301C, NULL };

s16 D_800D3034[] = { 5 };

Anim D_800D3038 = { 1, 200.0f, D_800D3034, NULL };

s16 D_800D3048[] = { 6, 7, 7 };

Anim D_800D3050 = { 3, 100.0f, D_800D3048, NULL };

s16 D_800D3060[] = { 8, 9 };

Anim D_800D3064 = { 2, 200.0f, D_800D3060, NULL };

s16 D_800D3074[] = { 10, 11 };

Anim D_800D3078 = { 2, 200.0f, D_800D3074, NULL };

s16 D_800D3088[] = { 12, 12 };

Anim D_800D308C = { 2, 150.0f, D_800D3088, NULL };

s16 D_800D309C[] = { 13, 14 };

Anim D_800D30A0 = { 2, 75.0f, D_800D309C, NULL };

s16 D_800D30B0[] = { 15, 16, 17, 18 };

Anim D_800D30B8 = { 4, 120.0f, D_800D30B0, NULL };

s16 D_800D30C8[] = { 19 };

Anim D_800D30CC = { 1, 1000.0f, D_800D30C8, NULL };

s16 D_800D30DC[] = { 20 };

Anim D_800D30E0 = { 1, 1000.0f, D_800D30DC, NULL };

s16 D_800D30F0[] = { 0, 1 };

Anim D_800D30F4 = { 2, 500.0f, D_800D30F0, NULL };

s16 D_800D3104[] = { 0 };

Anim D_800D3108 = { 1, 1000.0f, D_800D3104, NULL };

s16 D_800D3118[] = { 0 };

Anim D_800D311C = { 1, 1000.0f, D_800D3118, NULL };

s16 D_800D312C[] = { 0 };

Anim D_800D3130 = { 1, 1000.0f, D_800D312C, NULL };

s16 D_800D3140[] = { 0, 1 };

Anim D_800D3144 = { 2, 60.0f, D_800D3140, NULL };

/* Direction and angle of the buttons of a player */
inline void func_800D1048(Screen *screen, Point *direction, f32 *angle, Point *input)
{
    f32 x = input->x;
    f32 y = input->y;
    s32 i;

    if (x > 0)
    {
        if (y > 0)
        {
            i = 7;
        }
        else if (y < 0)
        {
            i = 1;
        }
        else
        {
            i = 0;
        }
    }
    else if (x < 0)
    {
        if (y > 0)
        {
            i = 5;
        }
        else if (y < 0)
        {
            i = 3;
        }
        else
        {
            i = 4;
        }
    }
    else if (y > 0)
    {
        i = 6;
    }
    else if (y < 0)
    {
        i = 2;
    }
    else
    {
        return;
    }
    if (direction != NULL)
    {
        *direction = screen->directions[i];
    }
    if (angle != NULL)
    {
        *angle = screen->angles[i];
    }
}

/* Distance from a player to a thing in front of them */
inline f32 func_800D117C(Screen *screen, void *from, void *to, u8 fromKind, u8 toKind)
{
    Motion *motion = NULL;
    Motion *other = NULL;
    Point *direction = NULL;
    Point offset;
    char pad[STACK_PAD(offset)];

    switch (fromKind)
    {
    case 0:
        motion = &((Egg *)from)->motion;
        direction = &((Egg *)from)->direction;
        break;
    case 1:
        motion = &((EggLeg *)from)->motion;
        direction = &((EggLeg *)from)->direction;
        break;
    case 2:
        motion = &((Chick *)from)->motion;
        direction = &((Chick *)from)->direction;
        break;
    case 3:
        motion = &((Player *)from)->motion;
        direction = &((Player *)from)->facing;
        break;
    }
    switch (toKind)
    {
    case 0:
        other = &((Egg *)to)->motion;
        break;
    case 1:
        other = &((EggLeg *)to)->motion;
        break;
    case 2:
        other = &((Chick *)to)->motion;
        break;
    case 3:
        other = &((Player *)to)->motion;
        break;
    }
    offset.x = motion->position.x - other->position.x;
    offset.y = motion->position.y - other->position.y;
    if (offset.x * direction->x + offset.y * direction->y < 0)
    {
        return func_80017144(&offset);
    }
    return 1e10f;
}

/* Set the order of the players */
inline void func_800D12EC(Screen *screen)
{
    u8 i;
    u8 player;

    screen->first++;
    screen->first %= 4;
    player = screen->first;
    for (i = 0; i < 4; i++)
    {
        screen->order[i] = player;
        player = (player + 1) & 3;
    }
}

/* Set what a nest does */
inline void func_800D1338(Nest *nest, u8 kind)
{
    Anim *anim = NULL;

    switch (kind)
    {
    case 0:
    case 1:
        anim = &D_800D2DB0;
        break;
    case 2:
        anim = &D_800D2DE8;
        break;
    }
    func_80013220(&nest->actor, anim, 1);
    nest->kind = kind;
}

/* Set the state of an egg */
inline void func_800D13B0(Screen *screen, Egg *egg, u8 state, Anim *anim, s32 restart)
{
    Anim *next = NULL;
    s16 layer = 0;

    if (anim == NULL)
    {
        switch (state)
        {
        case 0:
            next = &D_800D2E28;
            layer = 0;
            break;
        case 1:
            next = &D_800D2E14;
            layer = 0;
            break;
        case 2:
            func_8001B838(screen->unk57F6, 0);
            next = &D_800D2E14;
            layer = 0;
            break;
        case 3:
        case 8:
            next = &D_800D2E28;
            layer = 3;
            break;
        case 4:
            next = &D_800D2E3C;
            layer = 1;
            break;
        case 5:
            next = &D_800D2E50;
            layer = 1;
            break;
        case 6:
            func_8001B838(screen->unk57F8, 0);
            next = &D_800D2F48;
            layer = 1;
            break;
        case 7:
            next = &D_800D2DFC;
            layer = 1;
            break;
        }
    }
    else
    {
        next = anim;
    }
    egg->state = state;
    func_80013350(&egg->actor, layer);
    func_80013220(&egg->actor, next, restart);
}

/* Set the state of an egg with legs */
inline void func_800D14D8(Screen *screen, EggLeg *leg, u8 state, Anim *anim, s32 restart)
{
    Anim *next = NULL;
    s16 layer = 3;

    if (anim == NULL)
    {
        switch (state)
        {
        case 0:
        case 1:
        case 10:
            next = &D_800D2E70;
            layer = 3;
            break;
        case 2:
            next = &D_800D2E8C;
            layer = 3;
            break;
        case 3:
        case 4:
            next = &D_800D2EBC;
            layer = 3;
            break;
        case 11:
            leg->unk128 = 500;
            next = &D_800D2EBC;
            layer = 3;
            break;
        case 5:
            next = &D_800D2ED0;
            layer = 3;
            break;
        case 6:
            next = &D_800D2EE4;
            layer = 1;
            break;
        case 7:
            next = &D_800D2EF8;
            layer = 1;
            break;
        case 8:
            func_8001B838(screen->unk57F8, 0);
            next = &D_800D2F48;
            layer = 1;
            break;
        case 9:
            next = &D_800D2EA4;
            layer = 1;
            break;
        }
    }
    else
    {
        next = anim;
    }
    leg->state = state;
    func_80013350(&leg->actor, layer);
    func_80013220(&leg->actor, next, restart);
}

/* Set the state of a chick */
inline void func_800D160C(Screen *screen, Chick *chick, u8 state, Anim *anim, s32 restart)
{
    Anim *next = NULL;
    s16 layer = 3;

    if (anim == NULL)
    {
        switch (state)
        {
        case 0:
        case 1:
        case 10:
            next = &D_800D2F18;
            layer = 3;
            break;
        case 2:
            next = &D_800D2F30;
            layer = 3;
            break;
        case 3:
        case 4:
            next = &D_800D2F80;
            layer = 3;
            break;
        case 11:
            chick->unk128 = 350;
            next = &D_800D2F80;
            layer = 3;
            break;
        case 5:
            next = &D_800D2F94;
            layer = 3;
            break;
        case 6:
            next = &D_800D2FA8;
            layer = 1;
            break;
        case 7:
            next = &D_800D2FBC;
            layer = 1;
            break;
        case 8:
            func_8001B8C0(func_8001B838(screen->unk57FA, 0), 0.65f);
            next = &D_800D2FEC;
            layer = 1;
            break;
        case 9:
            next = &D_800D2F5C;
            layer = 1;
            break;
        }
    }
    else
    {
        next = anim;
    }
    chick->state = state;
    func_80013350(&chick->actor, layer);
    func_80013220(&chick->actor, next, restart);
}

/* One more animal */
inline void func_800D18B8(Screen *screen, Spawner *spawner)
{
    spawner->count++;
}

/* Move an animal */
inline void func_800D1B04(Screen *screen, Egg *egg, u8 kind, Motion *motion)
{
    Body *body;

    if (motion->placed == 0)
    {
        body = NULL;
        switch (kind)
        {
        case 0:
            body = egg->body;
            break;
        case 1:
            body = egg->body;
            break;
        case 2:
            body = egg->body;
            break;
        }
        func_80014850(body, motion->position.x, motion->position.y);
        func_80014D34(body, motion->angle);
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->placed = 1;
    }
}

/* Take an egg with legs away */
inline void func_800D1EE8(EggLeg *leg)
{
    func_80015770(func_800421C0(), leg->body);
    leg->body = NULL;
    func_800134BC(&leg->actor, 0);
    leg->active = 0;
    leg->holder = NULL;
}

/* Take a chick away */
inline void func_800D202C(Chick *chick)
{
    func_80015770(func_800421C0(), chick->body);
    chick->body = NULL;
    func_800134BC(&chick->actor, 0);
    chick->active = 0;
    chick->holder = NULL;
}

/* Set a timer */
inline void func_800D2170(s32 *timer, s32 time)
{
    *timer = time;
}

/* Count a timer down. Returns 0 at the end */
inline s32 func_800D2178(s32 *timer, s32 ticks)
{
    f32 left;

    *timer -= ticks;
    left = *timer;
    if (left < 0)
    {
        return 0;
    }
    return 1;
}

/* Move a player to where they go */
inline void func_800D2610(Player *player, Motion *motion, s32 turn)
{
    if (motion->placed == 0)
    {
        func_80014850(player->body, motion->position.x, motion->position.y);
        if (turn == 1)
        {
            func_80014D34(player->body, player->motion.angle);
        }
        motion->box.left = motion->position.x - player->size.x;
        motion->box.right = motion->position.x + player->size.x;
        motion->box.top = motion->position.y - player->size.y;
        motion->box.bottom = motion->position.y + player->size.y;
        motion->placed = 1;
    }
}

/* Take the next place of the list of voices */
inline Sound *func_800D26D4(Screen *screen)
{
    Sound *sound = NULL;
    u8 i;

    for (i = 0; i < 20; i++)
    {
        if (screen->sounds[screen->nextSound].id == -1)
        {
            sound = &screen->sounds[screen->nextSound];
            screen->nextSound++;
            screen->nextSound %= 20;
            break;
        }
        screen->nextSound++;
        screen->nextSound %= 20;
    }
    return sound;
}

/* Snap a direction to one of eight */
inline void func_800D2BD0(Screen *screen, Point *direction)
{
    f32 x = direction->x;
    f32 y = direction->y;
    s32 i;

    if (x > 0)
    {
        if (y > 0)
        {
            i = 5;
        }
        else if (y < 0)
        {
            i = 3;
        }
        else
        {
            i = 4;
        }
    }
    else if (x < 0)
    {
        if (y > 0)
        {
            i = 7;
        }
        else if (y < 0)
        {
            i = 1;
        }
        else
        {
            i = 0;
        }
    }
    else if (y > 0)
    {
        i = 2;
    }
    else
    {
        i = 6;
    }
    *direction = screen->directions[i];
}

/* Update and draw everything */
inline void func_800D0E58(Screen *screen, s32 ticks)
{
    screen->unk692C = ticks & 1;
    if (func_800462F0() == 0)
    {
        switch (screen->state)
        {
        case 1:
            screen->unk4 = 0;
            func_800D2AC4(screen, ticks);
            break;
        case 2:
            func_800C28F8(screen, ticks);
            break;
        case 3:
            func_800C6A3C(screen, ticks);
            break;
        case 6:
            func_80042008();
            return;
        }
        func_800D19D4(screen, ticks);
        func_800D1DEC(screen, ticks);
        func_800D1F30(screen, ticks);
        func_800D2074(screen, ticks);
        func_800D21C4(screen, ticks);
        func_800D22FC(screen, ticks);
        func_800CA094(screen, ticks);
    }
}

/* Draw the nests */
inline void func_800D19D4(Screen *screen, s32 ticks)
{
    Nest *nests = screen->nests;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&nests[i].actor, 0, ticks);
    }
    func_8001019C(screen->frames5808, 9);
}

/* Draw the eggs */
inline void func_800D1DEC(Screen *screen, s32 ticks)
{
    Egg *eggs = screen->eggs;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        func_80012FD4(&eggs[i].actor, 0, ticks);
    }
    func_8001019C(screen->frames5904, 11);
}

/* Draw the eggs with legs */
inline void func_800D1F30(Screen *screen, s32 ticks)
{
    EggLeg *legs = screen->legs;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        func_80012FD4(&legs[i].actor, 0, ticks);
    }
    func_8001019C(screen->frames5A38, 19);
}

/* Draw the chicks */
inline void func_800D2074(Screen *screen, s32 ticks)
{
    Chick *chicks = screen->chicks;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        func_80012FD4(&chicks[i].actor, 0, ticks);
    }
    func_8001019C(screen->frames5C4C, 17);
}

/* Draw the results */
inline void func_800D21C4(Screen *screen, s32 ticks)
{
    Actor *actors = screen->actors3138;
    u8 i;

    for (i = 0; i < 5; i++)
    {
        func_80012FD4(&actors[i], 0, ticks);
    }
    for (i = 0; i < 5; i++)
    {
        func_80012FD4(&screen->actors2D64[i], 1, ticks);
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        func_80012FD4(&screen->actors3510[i], 1, ticks);
    }
}

/* Draw the players */
inline void func_800D22FC(Screen *screen, s32 ticks)
{
    func_80012FD4(&screen->players[0].actor, 0, ticks);
    func_80012FD4(&screen->players[1].actor, 0, ticks);
    func_80012FD4(&screen->players[2].actor, 0, ticks);
    func_80012FD4(&screen->players[3].actor, 0, ticks);
    func_8001019C(screen->frames5E28[0], 21);
    func_8001019C(screen->frames5E28[1], 21);
    func_8001019C(screen->frames5E28[2], 21);
    func_8001019C(screen->frames5E28[3], 21);
}

/* Release the pictures and the bodies */
inline void func_800D0DEC(Screen *screen)
{
    func_800D1AB0(screen);
    func_800D1E94(screen);
    func_800D1FD8(screen);
    func_800D211C(screen);
    func_800D23D0(screen);
    func_800D18B0(screen);
    func_800D21BC(screen);
    func_800C9FA0(screen);
    func_8001572C(func_800421C0());
}

/* Nothing to release here */
inline s32 func_800D18B0(Screen *screen)
{
    return 1;
}

/* Release the pictures of the nests */
inline void func_800D1AB0(Screen *screen)
{
    AnimFrame *frames = screen->frames5808;
    u8 i;

    for (i = 0; i < 9; i++)
    {
        func_8001015C(&frames[i]);
    }
}

/* Release the pictures of the eggs */
inline void func_800D1E94(Screen *screen)
{
    AnimFrame *frames = screen->frames5904;
    u8 i;

    for (i = 0; i < 11; i++)
    {
        func_8001015C(&frames[i]);
    }
}

/* Release the pictures of the eggs with legs */
inline void func_800D1FD8(Screen *screen)
{
    AnimFrame *frames = screen->frames5A38;
    u8 i;

    for (i = 0; i < 19; i++)
    {
        func_8001015C(&frames[i]);
    }
}

/* Release the pictures of the chicks */
inline void func_800D211C(Screen *screen)
{
    AnimFrame *frames = screen->frames5C4C;
    u8 i;

    for (i = 0; i < 17; i++)
    {
        func_8001015C(&frames[i]);
    }
}

/* Nothing to release here */
inline void func_800D21BC(Screen *screen)
{
}

/* Release the pictures and the bodies of the players */
inline void func_800D23D0(Screen *screen)
{
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL && screen->active[i]->body != NULL)
        {
            func_80015770(func_800421C0(), screen->active[i]->body);
        }
        for (j = 0; j < 21; j++)
        {
            func_8001015C(&screen->frames5E28[i][j]);
        }
    }
}

/* Prepare the players, the animals and the field */
void func_800C06DC(Screen *screen, Node *root)
{
    Node *group;
    Node *group2;

    screen->playerCount = func_80045E4C();
    switch (screen->playerCount)
    {
    case 1:
        screen->animalCount = 8;
        break;
    case 2:
        screen->animalCount = 8;
        break;
    case 3:
        screen->animalCount = 8;
        break;
    case 4:
        screen->animalCount = 8;
        break;
    }
    screen->state = 0;
    screen->unk44 = -1;
    screen->unk579C = 0;
    screen->unk86A = 0;
    func_80073FC0(2);
    group = func_800744A0(2);
    func_80073FC0(3);
    group2 = func_800744A0(3);
    func_800D0F78(screen);
    func_800C0858(screen);
    func_800D28BC(screen, root);
    func_800D27F8(screen, root);
    func_800C30E0(screen, root);
    func_800C36E4(screen, root, group);
    func_800C44D4(screen, root);
    func_800C52D4(screen, root, group);
    func_800CA20C(screen, root);
    func_800C75C4(screen, root, group);
    func_800D24BC(screen);
    func_800C62EC(screen, group2);
    func_800C972C(screen, root);
    func_800D1750(screen, &screen->spawner);
    func_8007405C(2);
    screen->state = 1;
}

/* Set the eight directions */
inline void func_800D0F78(Screen *screen)
{
    screen->times[0] = 30;
    screen->times[1] = 45;
    screen->times[2] = 60;
    screen->times[3] = 75;
    screen->times[4] = 750;
    screen->directions[0].x = 1.0f;
    screen->directions[0].y = 0.0f;
    screen->directions[1].x = 1.0f;
    screen->directions[1].y = -1.0f;
    screen->directions[2].x = 0.0f;
    screen->directions[2].y = -1.0f;
    screen->directions[3].x = -1.0f;
    screen->directions[3].y = -1.0f;
    screen->directions[4].x = -1.0f;
    screen->directions[4].y = 0.0f;
    screen->directions[5].x = -1.0f;
    screen->directions[5].y = 1.0f;
    screen->directions[6].x = 0.0f;
    screen->directions[6].y = 1.0f;
    screen->directions[7].x = 1.0f;
    screen->directions[7].y = 1.0f;
    screen->angles[0] = 4.712389f;
    screen->angles[1] = 3.9269907f;
    screen->angles[2] = 3.1415927f;
    screen->angles[3] = 2.3561945f;
    screen->angles[4] = 1.5707964f;
    screen->angles[5] = 0.7853982f;
    screen->angles[6] = 0.0f;
    screen->angles[7] = 5.4977871f;
}

/* Prepare the counter of the animals */
inline void func_800D1750(Screen *screen, Spawner *spawner)
{
    u8 i;

    spawner->paused = 1;
    spawner->count = 0;
    spawner->delay = 0;
    spawner->unkC = 0;
    spawner->unk4 = 0;
    spawner->next = 0;
    for (i = 0; i < screen->animalCount; i++)
    {
        spawner->used[i] = 0;
    }
}

/* Hide the players that do not play */
inline void func_800D24BC(Screen *screen)
{
    s32 which = 0;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) != 0)
        {
            switch (func_80045E08(i))
            {
            case 2:
                which = 0;
                break;
            case 3:
                which = 1;
                break;
            case 4:
                which = 2;
                break;
            case 1:
                which = 3;
                break;
            }
            screen->active[i] = &screen->players[which];
            func_800134BC(&screen->active[i]->actor, 1);
        }
        else
        {
            screen->active[i] = NULL;
        }
    }
}

/* Prepare the clock */
inline void func_800D27F8(Screen *screen, Node *root)
{
    Clock *clock = &screen->clock;
    s32 seconds;

    clock->unkC = (TextNode *)func_80071748(root, 54);
    clock->unk14 = (TextNode *)func_80071748(root, 55);
    clock->unk10 = func_80071748(root, 56);
    seconds = (screen->playerCount - 1) * 10 + 30;
    clock->time = seconds * 1000;
    func_8005BD0C(clock->unk14->text, D_800D34A8, seconds);
    func_80071584(clock->unk10, 0);
    clock->unk4 = 0;
    clock->shown = clock->unk14;
}

/* Prepare the countdown */
inline void func_800D28BC(Screen *screen, Node *root)
{
    screen->countdownState = 0;
    screen->countdownDelay = 1;
    screen->countdown = 4000;
    screen->unk30 = func_80071748(root, 57);
    screen->unk34 = (TextNode *)func_80071748(root, 58);
    func_8005BD0C(screen->unk34->text, D_800D34A8, (u32)(screen->countdown * 0.001f));
}

/* Load the voices and the sounds */
void func_800C0858(Screen *screen)
{
    s16 names[4][25] =
    {
        {
            1215, 1219, 1223, 1224, 1231, 1232, 1233, 1234, 1235, 1236, 1237, 1238, 1239,
            1240, 1271, 1272, 1273, 1274, 1275, 1276, 1277, 1278, 1303, 1307, 1313,
        },
        {
            1216, 1220, 1225, 1226, 1241, 1242, 1243, 1244, 1245, 1246, 1247, 1248, 1249,
            1250, 1279, 1280, 1281, 1282, 1283, 1284, 1285, 1286, 1304, 1308, 1314,
        },
        {
            1217, 1221, 1227, 1228, 1251, 1252, 1253, 1254, 1255, 1256, 1257, 1258, 1259,
            1260, 1287, 1288, 1289, 1290, 1291, 1292, 1293, 1294, 1305, 1309, 1315,
        },
        {
            1218, 1222, 1229, 1230, 1261, 1262, 1263, 1264, 1265, 1266, 1267, 1268, 1269,
            1270, 1295, 1296, 1297, 1298, 1299, 1300, 1301, 1302, 1306, 1310, 1316,
        },
    };
    char pad[STACK_PAD(names)];
    s16 *row;
    s16 id;
    s16 name;
    u8 i;
    u8 j;

    for (i = 0; i < 4; i++)
    {
        row = names[i];
        id = func_8001B7D4(row[0]);
        screen->unk57A0[i] = id;
        id = func_8001B7D4(row[1]);
        screen->unk57A8[i] = id;
        id = func_8001B7D4(row[2]);
        screen->unk57B0[i][0] = id;
        id = func_8001B7D4(row[3]);
        screen->unk57B0[i][1] = id;
        name = func_8005B230() % 10;
        for (j = 0; j < 2; j++)
        {
            s32 k = name + 4;

            screen->unk57C0[i][j] = func_8001B7D4(row[k]);
            name++;
            name %= 2;
        }
        screen->unk57D0[i] = func_8001B7D4(row[(s16)(func_8005B230() % 8) + 14]);
        id = func_8001B7D4(row[22]);
        screen->unk57D8[i] = id;
        id = func_8001B7D4(row[23]);
        screen->unk57E0[i] = id;
        id = func_8001B7D4(row[24]);
        screen->unk57EC[i] = id;
    }
    screen->unk57E8[0] = func_8001B7D4(1311);
    screen->unk57E8[1] = func_8001B7D4(1312);
    screen->unk57F4 = func_8001B7D4(1317);
    screen->unk57F6 = func_8001B7D4(1318);
    screen->unk57F8 = func_8001B7D4(1319);
    screen->unk57FA = func_8001B7D4(1321);
    screen->unk57FC = func_8001B7D4(1322);
    screen->unk57FE = func_8001B7D4(1323);
    screen->unk5800 = func_8001B7D4(1324);
    screen->unk5802 = func_8001B7D4(1325);
    screen->unk5804 = func_8001B7D4(1326);
    func_8001BAB4(1327);
    screen->unk5600 = 1.0f;
    screen->unk5604 = 0.0055555552f;
    for (i = 0; i < 20; i++)
    {
        screen->sounds[i].id = -1;
        screen->sounds[i].next = NULL;
    }
    screen->nextSound = 0;
}

/* Let a player say something: one of the voices of an event.
 *
 * Not matching: the original has two instructions more, in delay slots.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800C0CB8);
const u32 jtbl_800D3220[6] __attribute__((aligned(8))) =
{
    0x800C0D3C, 0x800C0D58, 0x800C0D88, 0x800C0DC8, 0x800C0E50, 0x800C0EB0
};
#else
s32 func_800C0CB8(Screen *screen, Player *player, s16 which)
{
    s16 id = 0;
    s32 delay = -1;
    Sound *sound;
    Sound *last;

    if (which == 4 || which == 1 || player->sounds == NULL)
    {
        switch (which)
        {
        case 0:
            id = screen->unk57A0[player->index];
            break;
        case 1:
            func_800D2780(screen, player);
            id = screen->unk57A8[player->index];
            if (player->index == 3)
            {
                delay = 1500;
            }
            break;
        case 2:
            id = screen->unk57B0[player->index][(s16)(func_8005B230() % 2)];
            break;
        case 3:
            if (func_8005B230() % 1000 < 25)
            {
                id = screen->unk57C0[player->index][(s16)(func_8005B230() % 2)];
                break;
            }
            return 0;
        case 4:
            func_800D2780(screen, player);
            id = screen->unk57E0[player->index];
            break;
        case 5:
            id = screen->unk57EC[player->index];
            break;
        }
        sound = func_800D26D4(screen);
        if (sound != NULL)
        {
            sound->started = 0;
            sound->kind = which;
            sound->id = id;
            sound->delay = delay;
            sound->next = NULL;
            if (player->sounds == NULL)
            {
                player->lastSound = sound;
                player->sounds = sound;
            }
            else
            {
                last = player->lastSound;
                player->lastSound = sound;
                last->next = sound;
            }
            return 1;
        }
    }
    return 0;
}
#endif

/* Stop the voice of a player */
inline void func_800D2780(Screen *screen, Player *player)
{
    Sound *sound = player->sounds;

    while (sound != NULL)
    {
        if (sound->handle != -1)
        {
            func_8001B8FC(sound->handle);
        }
        sound->handle = -1;
        sound->id = -1;
        sound = sound->next;
    }
    player->unk10A = -1;
}

/* Play the voices that wait */
void func_800C0F90(Screen *screen, Player *player, s32 ticks)
{
    Sound *sound = player->sounds;

    if (sound != NULL)
    {
        if (sound->started == 0)
        {
            if (sound->delay > 0)
            {
                sound->delay -= ticks;
            }
            else
            {
                switch (sound->kind)
                {
                case 0:
                case 1:
                case 2:
                case 3:
                case 5:
                    sound->handle = func_8001B838(sound->id, 0);
                    break;
                case 4:
                    sound->handle = func_8001B838(sound->id, 0);
                    player->unk10A = sound->handle;
                    player->unk108 = func_8001B838(screen->unk57E8[func_8005B230() % 2], 0);
                    break;
                }
                sound->started = 1;
            }
        }
        else if (sound->id == 4 && player->unk10A == -1)
        {
            sound->handle = -1;
            sound->id = -1;
            player->sounds = sound->next;
        }
        else if (func_8001B970(sound->handle) == 0)
        {
            player->sounds->handle = -1;
            player->sounds->id = -1;
            player->sounds = player->sounds->next;
        }
    }
}

/* Find the nearest animal of a kind. Gives its distance and direction too */
void *func_800C10EC(Screen *screen, void *from, u8 fromKind, u8 toKind, f32 *distance, Point *direction)
{
    void *nearest = NULL;
    f32 shortest = 128.0f;
    f32 length;
    Point origin;
    char pad[STACK_PAD(origin)];
    Point offset;
    char pad2[STACK_PAD(offset)];
    Point best;
    char pad3[STACK_PAD(best)];
    u8 i;

    switch (fromKind)
    {
    case 0:
        origin = ((Egg *)from)->motion.position;
        break;
    case 1:
        origin = ((EggLeg *)from)->motion.position;
        break;
    case 2:
        origin = ((Chick *)from)->motion.position;
        break;
    case 3:
        origin = ((Player *)from)->motion.position;
        break;
    }
    switch (toKind)
    {
    case 0:
        for (i = 0; i < screen->animalCount; i++)
        {
            Egg *egg = &screen->eggs[i];

            if (egg->active == 1 && egg != from)
            {
                offset.x = egg->motion.position.x - origin.x;
                offset.y = egg->motion.position.y - origin.y;
                length = func_80017144(&offset);
                if (length < shortest)
                {
                    shortest = length;
                    nearest = egg;
                    best = offset;
                }
            }
        }
        break;
    case 1:
        for (i = 0; i < screen->animalCount; i++)
        {
            EggLeg *leg = &screen->legs[i];

            if (leg->active == 1 && leg != from)
            {
                offset.x = leg->motion.position.x - origin.x;
                offset.y = leg->motion.position.y - origin.y;
                length = func_80017144(&offset);
                if (length < shortest)
                {
                    shortest = length;
                    nearest = leg;
                    best = offset;
                }
            }
        }
        break;
    case 2:
        for (i = 0; i < screen->animalCount; i++)
        {
            Chick *chick = &screen->chicks[i];

            if (chick->active == 1 && chick != from)
            {
                offset.x = chick->motion.position.x - origin.x;
                offset.y = chick->motion.position.y - origin.y;
                length = func_80017144(&offset);
                if (length < shortest)
                {
                    shortest = length;
                    nearest = chick;
                    best = offset;
                }
            }
        }
        break;
    case 3:
        for (i = 0; i < 4; i++)
        {
            Player *player = screen->active[i];

            if (player != NULL && player != from)
            {
                offset.x = player->motion.position.x - origin.x;
                offset.y = player->motion.position.y - origin.y;
                length = func_80017144(&offset);
                if (length < shortest)
                {
                    shortest = length;
                    nearest = player;
                    best = offset;
                }
            }
        }
        break;
    }
    if (shortest == 128.0f)
    {
        return NULL;
    }
    if (distance != NULL)
    {
        *distance = shortest;
    }
    if (direction != NULL)
    {
        if (shortest != 0)
        {
            best.x /= shortest;
            best.y /= shortest;
        }
        *direction = best;
    }
    return nearest;
}

/* The egg that a player can take */
Egg *func_800C1564(Screen *screen, Player *player)
{
    Egg *best = NULL;
    f32 shortest = 0.09f;
    f32 distance;
    Egg *egg;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        egg = &screen->eggs[i];
        if (egg != NULL && egg->active != 0 && egg->state != 1 && egg->state != 0 && egg->state != 6 &&
            egg->state != 8 && egg->state != 5 && (egg->holder == NULL || egg->state != 4))
        {
            distance = func_800D117C(screen, player, egg, 3, 0);
            if (distance < shortest)
            {
                shortest = distance;
                best = egg;
            }
        }
    }
    return best;
}

/* The egg with legs that a player can take */
EggLeg *func_800C170C(Screen *screen, Player *player)
{
    EggLeg *best = NULL;
    f32 shortest = 0.09f;
    f32 distance;
    EggLeg *leg;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        leg = &screen->legs[i];
        if (leg != NULL && leg->active != 0 && leg->state != 8 && leg->state != 10 && leg->state != 7 &&
            (leg->holder == NULL || leg->state != 6))
        {
            distance = func_800D117C(screen, player, leg, 3, 1);
            if (distance < shortest)
            {
                shortest = distance;
                best = leg;
            }
        }
    }
    return best;
}

/* The chick that a player can take */
Chick *func_800C18A4(Screen *screen, Player *player)
{
    Chick *best = NULL;
    f32 shortest = 0.095f;
    f32 distance;
    Chick *chick;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        chick = &screen->chicks[i];
        if (chick != NULL && chick->active != 0 && chick->state != 8 && chick->state != 10 && chick->state != 7 &&
            (chick->holder == NULL || chick->state != 6))
        {
            distance = func_800D117C(screen, player, chick, 3, 2);
            if (distance < shortest)
            {
                shortest = distance;
                best = chick;
            }
        }
    }
    return best;
}

/* The dizzy player that a player can take */
Player *func_800C1A3C(Screen *screen, Player *player)
{
    Player *best = NULL;
    f32 shortest = 0.1f;
    f32 distance;
    Player *other;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        other = screen->active[i];
        if (other != NULL && other->holding != 1 && other->unk148 != 1 && other->beingHeld != 1 &&
            other->state == 6 &&
            other != player)
        {
            distance = func_800D117C(screen, player, other, 3, 3);
            if (distance < shortest)
            {
                shortest = distance;
                best = other;
            }
        }
    }
    return best;
}

/* Push a thing out of another one */
void func_800C1BBC(Screen *screen, void *thing, void *other, u8 kind, u8 otherKind, s32 slide)
{
    Point *place = NULL;
    Point *otherPlace = NULL;
    Point *step = NULL;
    s32 apart = 0;
    Motion *motion = NULL;
    Body *body = NULL;
    f32 height = 0;
    f32 width = 0;
    f32 amount;
    f32 length;
    Point offset;
    char pad[STACK_PAD(offset)];
    Point push;
    char pad2[STACK_PAD(push)];
    s32 again;

    amount = func_80041FF0() * 0.005f;
    again = 0;
    if (otherKind == 3)
    {
        again = kind < 3;
    }
    switch (kind)
    {
    case 0:
        place = &((Egg *)thing)->motion.next;
        body = ((Egg *)thing)->body;
        step = &((Egg *)thing)->motion.step;
        height = screen->eggSize.y;
        width = screen->eggSize.x;
        motion = &((Egg *)thing)->motion;
        break;
    case 1:
        place = &((EggLeg *)thing)->motion.next;
        body = ((EggLeg *)thing)->body;
        step = &((EggLeg *)thing)->motion.step;
        height = screen->eggSize.y;
        width = screen->eggSize.x;
        motion = &((EggLeg *)thing)->motion;
        break;
    case 2:
        place = &((Chick *)thing)->motion.next;
        body = ((Chick *)thing)->body;
        step = &((Chick *)thing)->motion.step;
        height = screen->chickSize.y;
        width = screen->chickSize.x;
        motion = &((Chick *)thing)->motion;
        break;
    case 3:
        place = &((Player *)thing)->motion.position;
        body = ((Player *)thing)->body;
        step = &((Player *)thing)->motion.step;
        height = ((Player *)thing)->size.y;
        width = ((Player *)thing)->size.x;
        motion = &((Player *)thing)->motion;
        break;
    case 4:
    case 5:
        break;
    }
    switch (otherKind)
    {
    case 0:
        otherPlace = &((Egg *)other)->motion.next;
        apart = 1;
        break;
    case 1:
        otherPlace = &((EggLeg *)other)->motion.next;
        apart = 1;
        break;
    case 2:
        otherPlace = &((Chick *)other)->motion.next;
        apart = 1;
        break;
    case 3:
        otherPlace = &((Player *)other)->motion.next;
        if (kind == 3)
        {
            otherPlace = &((Player *)other)->motion.position;
        }
        apart = 1;
        break;
    case 4:
    case 5:
        push = motion->unk18;
        apart = 0;
        break;
    }
    if (apart == 1)
    {
        offset.x = place->x - otherPlace->x;
        offset.y = place->y - otherPlace->y;
        if (slide != 0)
        {
            length = func_80017144(&offset);
            if (length != 0)
            {
                push.x = offset.x / length + step->x;
                push.y = offset.y / length + step->y;
            }
            else
            {
                push.x = -step->x;
                push.y = -step->y;
            }
        }
        else
        {
            push = offset;
        }
    }
    length = func_80017144(&push);
    if (length != 0)
    {
        push.x /= length;
        push.y /= length;
        motion->step.x = push.x;
        motion->step.y = push.y;
        if (again == 1)
        {
            motion->next.x = motion->next.x + motion->step.x * amount;
            motion->next.y = motion->next.y + motion->step.y * amount;
        }
        else
        {
            motion->next.x = motion->position.x + motion->step.x * amount;
            motion->next.y = motion->position.y + motion->step.y * amount;
        }
        if (motion->next.x <= 0 || motion->next.x >= 1.0f || motion->next.y <= 0 || motion->next.y >= 1.0f)
        {
            motion->next = motion->position;
        }
        motion->nextBox.left = motion->next.x - width;
        motion->nextBox.right = motion->next.x + width;
        motion->nextBox.top = motion->next.y - height;
        motion->nextBox.bottom = motion->next.y + height;
    }
    else
    {
        motion->step.x = 0;
        motion->step.y = 0;
        motion->nextBox = motion->box;
        motion->next = motion->position;
    }
    func_80014850(body, motion->next.x, motion->next.y);
    if (kind == 3 && ((Player *)thing)->held != NULL)
    {
        switch (((Player *)thing)->heldKind)
        {
        case 1:
            ((Egg *)((Player *)thing)->held)->motion.step = ((Player *)thing)->motion.step;
            break;
        case 2:
            ((EggLeg *)((Player *)thing)->held)->motion.step = ((Player *)thing)->motion.step;
            break;
        case 3:
            ((Chick *)((Player *)thing)->held)->motion.step = ((Player *)thing)->motion.step;
            break;
        case 4:
            ((Player *)((Player *)thing)->held)->motion.step = ((Player *)thing)->motion.step;
            break;
        }
    }
}

/* Name what each player does, for a message that was removed */
void func_800C20F0(Screen *screen)
{
    char *states[] = { "Idle", "Hunting", "Lifting", "Idle Item", "Running Item", "Tossing", "Dizzy", "Cooped UP",
        "Flying", "Carried", "Celebrating" };
    char pad[STACK_PAD(states)];
    char *names[] = { "Stan", "Kyle", "Kenny", "Eric", "Nobody" };
    char pad2[STACK_PAD(names)];
    char *things[] = { "Nothing", "Egg", "EggLeg", "Chick", "Kid" };
    char pad3[STACK_PAD(things)];
    char *holder;
    Player *player;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        player = screen->active[i];
        if (player != NULL)
        {
            if (player->holder == NULL)
            {
                holder = names[4];
            }
            else
            {
                holder = names[player->holder->index];
            }
            switch (player->index)
            {
            case 0:
                func_8005BC90(80, 1, "Stan Mode % 15s,  Held by: %s", states[player->state], holder);
                break;
            case 1:
                func_8005BC90(80, 2, "Kyle Mode % 15s,  Held by: %s", states[player->state], holder);
                break;
            case 2:
                func_8005BC90(80, 3, "Kenny Mode % 15s, Held by: %s", states[player->state], holder);
                break;
            case 3:
                func_8005BC90(80, 4, "Eric Mode % 15s,  Held by: %s", states[player->state], holder);
                break;
            }
        }
    }
}

/* Set the state of a player */
void func_800C2340(Screen *screen, Player *player, u8 state, Anim *anim, s32 restart)
{
    Anim *next = NULL;
    s16 layer = 3;

    if (anim == NULL)
    {
        switch (state)
        {
        case 7:
            next = &D_800D30A0;
            layer = 2;
            player->unk140 = 2000;
            player->unk148 = 1;
            player->unk138 = 2000;
            break;
        case 0:
            next = &D_800D300C;
            layer = 2;
            break;
        case 1:
            next = &D_800D3024;
            layer = 2;
            break;
        case 2:
            next = &D_800D308C;
            layer = 2;
            break;
        case 3:
            next = &D_800D3038;
            layer = 2;
            break;
        case 4:
            next = &D_800D3064;
            layer = 2;
            break;
        case 5:
            next = &D_800D3050;
            layer = 2;
            break;
        case 8:
            next = &D_800D30A0;
            layer = 1;
            break;
        case 6:
            player->unk13C = 1500;
            if (player->unk10A != -1)
            {
                func_8001B8FC(player->unk10A);
                player->unk10A = -1;
            }
            if (player->unk108 != -1)
            {
                func_8001B8FC(player->unk108);
                player->unk108 = -1;
            }
            if (func_800C0CB8(screen, player, 4) == 0)
            {
                player->unk10A = -1;
                player->unk108 = -1;
            }
            next = &D_800D30A0;
            layer = 2;
            break;
        case 9:
            next = &D_800D3078;
            layer = 1;
            break;
        case 10:
            next = &D_800D30B8;
            layer = 2;
            break;
        }
    }
    else
    {
        next = anim;
    }
    player->state = state;
    func_80013350(&player->actor, layer);
    func_80013220(&player->actor, next, restart);
}

/* Make a player drop what they hold */
void func_800C2500(Screen *screen, Player *player, void *thing, u8 kind, u8 playerState, u8 thingState)
{
    player->unk15D = kind;
    switch (kind)
    {
    case 1:
        func_800C2340(screen, player, playerState, NULL, 1);
        func_800D13B0(screen, thing, thingState, NULL, 1);
        player->held = NULL;
        ((Egg *)thing)->holder = NULL;
        break;
    case 2:
        func_800C2340(screen, player, playerState, NULL, 1);
        func_800D14D8(screen, thing, thingState, NULL, 1);
        player->held = NULL;
        ((EggLeg *)thing)->holder = NULL;
        ((EggLeg *)thing)->speed = 0.00015f;
        break;
    case 3:
        func_800C2340(screen, player, playerState, NULL, 1);
        func_800D160C(screen, thing, thingState, NULL, 1);
        player->held = NULL;
        ((Chick *)thing)->holder = NULL;
        ((Chick *)thing)->speed = 0.00017f;
        break;
    case 4:
        func_800C2340(screen, player, playerState, NULL, 1);
        func_800C2340(screen, thing, thingState, NULL, 1);
        player->held = NULL;
        ((Player *)thing)->beingHeld = 0;
        ((Player *)thing)->holder = NULL;
        break;
    }
    player->holding = 0;
    player->heldKind = 0;
}

/* Update the game: players, animals and nests */
void func_800C28F8(Screen *screen, s32 ticks)
{
    s16 i;
    u8 which;
    s32 over = func_800C2BDC(screen, ticks);

    func_800D12EC(screen);
    for (i = 0; i < 4; i++)
    {
        which = screen->order[i];
        if (screen->active[which] != NULL)
        {
            func_800D25C8(screen->active[which]);
            func_800C7B70(screen, screen->active[which], ticks);
        }
    }
    for (i = 0; i < 4; i++)
    {
        which = screen->order[i];
        if (screen->active[which] != NULL)
        {
            func_800CA860(screen, screen->active[which], ticks);
        }
    }
    func_800D17AC(screen, ticks);
    for (i = 0; i < screen->animalCount; i++)
    {
        if (screen->eggs[i].active == 1)
        {
            func_800D2960(&screen->eggs[i], 0);
            if (func_800C3918(screen, &screen->eggs[i], ticks) != 0)
            {
                func_800D29E4(screen, &screen->eggs[i], 0);
            }
        }
        else if (screen->legs[i].active == 1)
        {
            func_800D2960(&screen->legs[i], 1);
            if (func_800C4944(screen, &screen->legs[i], ticks) != 0)
            {
                func_800D29E4(screen, &screen->legs[i], 1);
            }
        }
        else if (screen->chicks[i].active == 1)
        {
            func_800D2960(&screen->chicks[i], 2);
            if (func_800C5790(screen, &screen->chicks[i], ticks) != 0)
            {
                func_800D29E4(screen, &screen->chicks[i], 2);
            }
        }
    }
    func_800C3564(screen, ticks);
    func_800C4078(screen, ticks);
    func_800C4EC0(screen, ticks);
    func_800C6060(screen, ticks);
    func_800C8CDC(screen, ticks);
    if (over == 0)
    {
        func_800C6930(screen);
    }
}

/* Bring a new egg, when it is time */
inline void func_800D17AC(Screen *screen, s32 ticks)
{
    Spawner *spawner = &screen->spawner;
    Egg *egg;
    Nest *nest;

    if (spawner->unk4 != 1)
    {
        spawner->unkC -= ticks;
        if (spawner->unkC < 0)
        {
            spawner->unk10 = 1;
        }
        else
        {
            spawner->unk10 = 0;
        }
        if (spawner->count < screen->animalCount)
        {
            if ((f32)spawner->delay <= 0)
            {
                egg = func_800C2E00(screen);
                if (egg != NULL)
                {
                    nest = func_800D18F4(screen);
                    if (nest != NULL)
                    {
                        func_800D1A64(screen, nest, egg);
                        spawner->delay = 300;
                    }
                    else
                    {
                        func_800D18E0(spawner, egg->index, 0);
                        func_800D1CE0(egg);
                        func_800D18CC(spawner);
                    }
                }
            }
            else
            {
                spawner->delay -= ticks;
            }
        }
    }
}

/* One animal less */
inline void func_800D18CC(Spawner *spawner)
{
    spawner->count--;
}

/* Mark the place of an animal as used or free */
inline void func_800D18E0(Spawner *spawner, u8 i, s32 used)
{
    spawner->used[i] = used;
}

/* Choose a nest at random */
inline Nest *func_800D18F4(Screen *screen)
{
    Nest *nest = NULL;
    u32 list = 0;
    u32 count = 0;
    u32 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->nests[i].kind == 0 && screen->nests[i].egg == NULL)
        {
            list |= i << (count * 4);
            count++;
        }
    }
    if (count != 0)
    {
        i = (list >> (func_8005B230() % count * 4)) & 0xF;
        nest = &screen->nests[i];
    }
    return nest;
}

/* Put an egg in a nest */
inline void func_800D1A64(Screen *screen, Nest *nest, Egg *egg)
{
    func_80013220(&nest->actor, &D_800D2DB0, 1);
    nest->egg = egg;
    nest->kind = 1;
}

/* Take an egg away */
inline void func_800D1CE0(Egg *egg)
{
    func_80015770(func_800421C0(), egg->body);
    egg->body = NULL;
    func_800134BC(&egg->actor, 0);
    egg->active = 0;
    egg->holder = NULL;
}

/* Clear what a player touches */
inline void func_800D25C8(Player *player)
{
    player->unk174 = 0;
    player->unk17C = 0;
    player->unk180 = 0;
    player->unk184 = 0;
    player->unk188 = 0;
    player->unk18C = 0;
    player->unk190 = 0;
    player->unk194 = 0;
    player->unk178 = 0;
    player->motion.near[0] = -1;
    player->motion.near[1] = -1;
    player->motion.near[2] = -1;
    player->motion.near[3] = -1;
    player->motion.near[4] = -1;
    player->motion.near[5] = -1;
    player->motion.placed = 0;
}

/* Clear what an animal touches */
inline void func_800D2960(void *animal, u8 kind)
{
    Motion *motion = NULL;

    switch (kind)
    {
    case 0:
        motion = &((Egg *)animal)->motion;
        ((Egg *)animal)->target = NULL;
        ((Egg *)animal)->targetKind = 255;
        break;
    case 1:
        motion = &((EggLeg *)animal)->motion;
        ((EggLeg *)animal)->target = NULL;
        ((EggLeg *)animal)->targetKind = 255;
        break;
    case 2:
        motion = &((Chick *)animal)->motion;
        ((Chick *)animal)->target = NULL;
        ((Chick *)animal)->targetKind = 255;
        break;
    }
    motion->near[0] = -1;
    motion->near[1] = -1;
    motion->near[2] = -1;
    motion->near[3] = -1;
    motion->near[4] = -1;
    motion->near[5] = -1;
    motion->placed = 0;
}

/* Check everything that an animal can touch */
inline s32 func_800D29E4(Screen *screen, void *animal, u8 kind)
{
    s32 hit = 0;

    if (func_800D0738(screen, animal, kind) != 0)
    {
        hit |= 1;
        func_800D0970(screen, animal, kind);
    }
    if (func_800CF3CC(screen, animal, kind) != 0)
    {
        hit |= 1;
        func_800CF6C0(screen, animal, kind);
    }
    if (func_800CFB30(screen, animal, kind) != 0)
    {
        hit |= 1;
        func_800CFD68(screen, animal, kind);
    }
    if (func_800CFEE8(screen, animal, kind) != 0)
    {
        hit |= 1;
        func_800D0360(screen, animal, kind);
    }
    return hit;
}

/* An animal runs into a wall */
inline void func_800D0360(Screen *screen, void *animal, u8 kind)
{
    switch (kind)
    {
    case 0:
        if (((Egg *)animal)->state == 5)
        {
            func_800D13B0(screen, animal, 6, NULL, 1);
        }
        func_800D1B04(screen, animal, kind, &((Egg *)animal)->motion);
        func_800C1BBC(screen, animal, NULL, 0, 4, 0);
        break;
    case 1:
        func_800D1B04(screen, animal, kind, &((EggLeg *)animal)->motion);
        if (((EggLeg *)animal)->state == 7)
        {
            func_800D14D8(screen, animal, 8, NULL, 1);
        }
        else if (((EggLeg *)animal)->state != 8)
        {
            func_800D14D8(screen, animal, 11, NULL, 0);
            func_800C1BBC(screen, animal, NULL, 1, 4, 0);
        }
        break;
    case 2:
        func_800D1B04(screen, animal, kind, &((Chick *)animal)->motion);
        if (((Chick *)animal)->state == 7)
        {
            func_800D160C(screen, animal, 8, NULL, 1);
        }
        else if (((Chick *)animal)->state != 8)
        {
            func_800D160C(screen, animal, 11, NULL, 0);
            func_800C1BBC(screen, animal, NULL, 2, 4, 0);
        }
        break;
    }
}

/* Is an animal at another one? */
inline s32 func_800D0738(Screen *screen, void *animal, u8 kind)
{
    Actor *actor = NULL;
    s32 hit = 0;
    Motion *motion = NULL;
    void **target = NULL;
    u8 *targetKind = NULL;
    u8 count = screen->animalCount;
    Egg *egg;
    u8 i;

    switch (kind)
    {
    case 0:
        motion = &((Egg *)animal)->motion;
        target = &((Egg *)animal)->target;
        targetKind = &((Egg *)animal)->targetKind;
        if (((Egg *)animal)->state == 2 || ((Egg *)animal)->state == 3)
        {
            actor = &((Egg *)animal)->actor;
            break;
        }
        return 0;
    case 1:
        return 0;
    case 2:
        return 0;
    }
    for (i = 0; i < count; i++)
    {

        if (screen->eggs[i].active == 1)
        {
            egg = &screen->eggs[i];
            if (animal != egg)
            {
                if (egg->state == 2 || egg->state == 3)
                {
                    hit = func_80011C5C(actor, &egg->actor, 0);
                    if (hit != 0)
                    {
                        motion->near[3] = i;
                        *target = egg;
                        *targetKind = 0;
                        return hit;
                    }
                }
            }
        }
        else if (screen->legs[i].active == 1)
        {
            if (animal != &screen->legs[i])
            {
                hit = func_80011C5C(actor, &screen->legs[i].actor, 0);
                if (hit != 0)
                {
                    motion->near[4] = i;
                    *target = &screen->legs[i];
                    *targetKind = 1;
                    return hit;
                }
            }
        }
        else if (screen->chicks[i].active == 1)
        {
            if (animal != &screen->chicks[i])
            {
                hit = func_80011C5C(actor, &screen->chicks[i].actor, 0);
                if (hit != 0)
                {
                    motion->near[5] = i;
                    *target = &screen->chicks[i];
                    *targetKind = 2;
                    return hit;
                }
            }
        }
    }
    return hit;
}

/* An animal runs into another one */
inline void func_800D0970(Screen *screen, void *animal, u8 kind)
{
    switch (kind)
    {
    case 0:
        func_800D1B04(screen, animal, 0, &((Egg *)animal)->motion);
        func_800C1BBC(screen, animal, ((Egg *)animal)->target, 0, ((Egg *)animal)->targetKind, 1);
        break;
    case 1:
        func_800D14D8(screen, animal, 11, NULL, 0);
        func_800D1B04(screen, animal, 1, &((EggLeg *)animal)->motion);
        func_800C1BBC(screen, animal, ((EggLeg *)animal)->target, 1, ((EggLeg *)animal)->targetKind, 1);
        break;
    case 2:
        func_800D160C(screen, animal, 11, NULL, 0);
        func_800D1B04(screen, animal, 2, &((Chick *)animal)->motion);
        func_800C1BBC(screen, animal, ((Chick *)animal)->target, 2, ((Chick *)animal)->targetKind, 1);
        break;
    }
}

/* This has a name because a function in assembly uses it */
const char D_800D34A8[] = "%d";

/* Update the clock. Returns 0 when the time is over */
s32 func_800C2BDC(Screen *screen, s32 ticks)
{
    Clock *clock = &screen->clock;
    s32 last = 0;
    s32 early = 0;
    s32 late = 0;
    s16 seconds;
    s32 left;
    s32 changed;

    seconds = clock->time / 1000;
    clock->time -= ticks;
    left = clock->time / 1000;
    changed = left < seconds;
    if (clock->time > 6000)
    {
        early = 1;
        clock->shown = clock->unk14;
    }
    else if (clock->time > 1000)
    {
        late = 1;
        clock->unk4 -= ticks;
        if ((f32)clock->unk4 <= 0)
        {
            func_80071584((Node *)clock->shown, 0);
            if (clock->shown == clock->unk14)
            {
                clock->shown = (TextNode *)clock->unk10;
            }
            else
            {
                clock->shown = clock->unk14;
            }
            func_80071584((Node *)clock->shown, 1);
            clock->unk4 = 150;
        }
    }
    else
    {
        last = 1;
    }
    func_8005BD0C(clock->shown->text, D_800D34A8, clock->time / 1000);
    if (changed == 1)
    {
        if (early == 1)
        {
            func_8001B8C0(func_8001B838(screen->unk57FE, 0), 0.75f);
        }
        else if (late == 1)
        {
            func_8001B8C0(func_8001B838(screen->unk5800, 0), 0.75f);
        }
        if (last == 1)
        {
            clock->shown = (TextNode *)clock->unk10;
            func_8005BD0C(clock->shown->text, D_800D34A8, 0);
            func_80071584((Node *)clock->unk14, 0);
            func_80071584(clock->unk10, 1);
            func_8001B838(screen->unk5802, 0);
            return 0;
        }
    }
    return 1;
}

/* Update the countdown */
inline void func_800D2AC4(Screen *screen, s32 ticks)
{
    switch (screen->countdownState)
    {
    case 0:
        screen->countdownDelay--;
        if (screen->countdownDelay < 0)
        {
            screen->countdownState = 1;
            screen->music = func_8001BAF4(1);
        }
        break;
    case 1:
        screen->countdown -= ticks;
        if (screen->countdown > 0)
        {
            if (screen->countdown > 1000)
            {
                func_8005BD0C(screen->unk34->text, D_800D34A8, (u32)(screen->countdown * 0.001f));
            }
            else
            {
                func_8005BD0C(screen->unk34->text, "Go!");
            }
        }
        else
        {
            screen->state = 2;
            func_80071584((Node *)screen->unk34, 0);
            func_80071584(screen->unk30, 0);
        }
        break;
    case 2:
        break;
    }
}

/* Take a free egg, and give it a body */
Egg *func_800C2E00(Screen *screen)
{
    Spawner *spawner = &screen->spawner;
    s32 found = 0;
    Egg *egg = NULL;
    s32 *used = screen->spawner.used;
    s8 i;
    s8 which = spawner->next;
    Body *body;

    for (i = 0; i < screen->animalCount; i++)
    {
        if (used[which] == 0)
        {
            egg = &screen->eggs[which];
            body = func_80015554(func_800421C0(), &egg->actor);
            if (body != NULL)
            {
                egg->body = body;
                func_800149C0(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014A24(body, 1);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 0.0f);
                func_800134A8(&egg->actor, 1);
                func_800134BC(&egg->actor, 0);
                egg->motion.position.x = egg->motion.position.y = 0.5f;
                egg->motion.box.left = egg->motion.position.x - screen->eggSize.x;
                egg->motion.box.right = egg->motion.position.x + screen->eggSize.x;
                egg->motion.box.top = egg->motion.position.y - screen->eggSize.y;
                egg->motion.box.bottom = egg->motion.position.y + screen->eggSize.y;
                egg->motion.next = egg->motion.position;
                egg->motion.nextBox = egg->motion.box;
                found = 1;
                func_800D1BF0(screen, egg, spawner);
                func_80014850(body, egg->motion.position.x, egg->motion.position.y);
                func_800D13B0(screen, egg, 0, NULL, 0);
                func_800D18E0(spawner, which, found);
            }
            break;
        }
        which++;
        which %= screen->animalCount;
    }
    if (found != 0)
    {
        spawner->next = which + 1;
        spawner->next %= screen->animalCount;
        return egg;
    }
    return NULL;
}

/* Start an egg */
inline void func_800D1BF0(Screen *screen, Egg *egg, Spawner *spawner)
{
    Body *body = egg->body;

    egg->active = 1;
    egg->motion.position.x = egg->motion.position.y = 0.5f;
    egg->motion.box.left = egg->motion.position.x - screen->eggSize.x;
    egg->motion.box.right = egg->motion.position.x + screen->eggSize.x;
    egg->motion.box.top = egg->motion.position.y - screen->eggSize.y;
    egg->motion.box.bottom = egg->motion.position.y + screen->eggSize.y;
    egg->motion.next = egg->motion.position;
    egg->motion.nextBox = egg->motion.box;
    func_80014850(body, egg->motion.position.x, egg->motion.position.y);
    spawner->count++;
}

/* Prepare the nests */
void func_800C30E0(Screen *screen, Node *sheet)
{
    Box box;
    char pad[STACK_PAD(box)];
    Box middleBox;
    char pad2[STACK_PAD(middleBox)];
    Point middle;
    char pad3[STACK_PAD(middle)];
    Point corner;
    char pad4[STACK_PAD(corner)];
    u16 places[4];
    char pad5[STACK_PAD(places)];
    s16 images[] = { 37, 38, 39, 40, 41, 42, 44, 43, 45 };
    char pad6[STACK_PAD(images)];
    Nest *nests = screen->nests;
    AnimFrame *frames = screen->frames5808;
    Actor *actor;
    Node *node;
    f32 length;
    u8 i;

    places[0] = 20;
    places[1] = 22;
    places[2] = 26;
    places[3] = 24;
    for (i = 0; i < 9; i++)
    {
        func_80010098(&frames[i], images[i], 1, 1);
    }
    node = func_80071748(sheet, 63);
    func_800114F0(&middleBox, sheet, node);
    middle.x = middleBox.left;
    middle.y = middleBox.top;
    for (i = 0; i < 4; i++)
    {
        Node *place;

        actor = &nests[i].actor;
        place = func_80071748(sheet, places[i]);
        func_800118B4(actor, frames, NULL, -1);
        func_80013044(actor, place);
        func_80013528(actor, 2, 0);
        func_800130D0(actor);
        func_800134BC(actor, 1);
        func_800D1338(&nests[i], 0);
        func_800132A0(actor, (s16)(func_8005B230() % 10));
        switch (places[i])
        {
        case 20:
            func_80012FA4(actor, 4, 1);
            node = func_80071748(sheet, 59);
            break;
        case 22:
            func_80012FA4(actor, 2, 1);
            node = func_80071748(sheet, 60);
            break;
        case 26:
            func_80012FA4(actor, 3, 1);
            node = func_80071748(sheet, 61);
            break;
        case 24:
            func_80012FA4(actor, 1, 1);
            node = func_80071748(sheet, 62);
            break;
        }
        func_800114F0(&box, sheet, node);
        nests[i].egg = NULL;
        nests[i].position.x = corner.x = box.left;
        nests[i].position.y = corner.y = box.top;
        nests[i].direction.x = middle.x - corner.x;
        nests[i].direction.y = middle.y - corner.y;
        length = func_80017144(&nests[i].direction);
        nests[i].direction.x /= length;
        nests[i].direction.y /= length;
        func_800D1048(screen, NULL, &nests[i].angle, &nests[i].direction);
        nests[i].speed = 0.0004f;
    }
}

/* Update the nests: drop the eggs that are ready */
void func_800C3564(Screen *screen, s32 ticks)
{
    Nest *nest;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        nest = &screen->nests[i];
        switch (nest->kind)
        {
        case 0:
            break;
        case 1:
            func_800D1338(nest, 2);
            break;
        case 2:
            if (func_80013294(&nest->actor) == 12)
            {
                if (nest->egg != NULL)
                {
                    func_800D13B0(screen, nest->egg, 1, NULL, 1);
                    func_800D1D28(nest->egg, nest);
                    if (screen->spawner.unk10 == 1)
                    {
                        func_8001B838(screen->unk57F4, 0);
                        screen->spawner.unkC = 750;
                    }
                    nest->egg = NULL;
                }
            }
            else if (func_80013294(&nest->actor) == 19)
            {
                func_800D1338(nest, 0);
            }
            break;
        }
    }
}

/* An egg leaves its nest */
inline void func_800D1D28(Egg *egg, Nest *nest)
{
    egg->speed = nest->speed;
    egg->direction = nest->direction;
    egg->unk124 = 1000;
    egg->angle = nest->angle;
    func_80014C80(egg->body, 1.0f, 5.0f);
    func_80014BF8(egg->body, 0.01f);
    func_80014C00(egg->body, 0.01f);
    func_80014850(egg->body, nest->position.x, nest->position.y);
    func_80014D34(egg->body, egg->angle);
    func_800134BC(&egg->actor, 1);
}

/* Prepare the eggs */
void func_800C36E4(Screen *screen, Node *root, Node *sheet)
{
    s16 images[] =
    {
        103, 104, 105, 106, 107, 108, 109, 110, 36, 28, 29
    };
    char pad[STACK_PAD(images)];
    Egg *eggs = screen->eggs;
    AnimFrame *frames = screen->frames5904;
    Node *node;
    Node *corner;
    Node *other;
    Egg *egg;
    u8 i;

    for (i = 0; i < 11; i++)
    {
        func_80010098(&frames[i], images[i], 1, 1);
    }
    node = func_80071748(root, 36);
    node->layer = 10000;
    corner = func_80071748(sheet, 120);
    other = func_80071748(sheet, 121);
    func_800114F0(&screen->eggBox, corner, other);
    screen->eggSize.x = func_800117C4(&screen->eggBox) * 0.5f;
    screen->eggSize.y = func_800117F8(&screen->eggBox) * 0.5f;
    for (i = 0; i < screen->animalCount; i++)
    {
        egg = &eggs[i];
        func_800118B4(&egg->actor, frames, &screen->eggBox, 1);
        func_80013044(&egg->actor, node);
        func_800D13B0(screen, egg, 0, NULL, 1);
        egg->index = i;
        egg->active = 0;
        egg->holder = NULL;
    }
}

/* Move an egg */
s32 func_800C3918(Screen *screen, Egg *egg, s32 ticks)
{
    Motion *motion = &egg->motion;
    Body *body = egg->body;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    func_80014930(body, &motion->position.x, &motion->position.y);
    motion->angle = func_80014D3C(body);
    switch (egg->state)
    {
    case 0:
    case 7:
    case 4:
        break;
    case 6:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->next = motion->position;
        motion->step.x = 0;
        motion->step.y = 0;
        motion->nextBox = motion->box;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, egg->angle);
        break;
    case 3:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->nextBox.left = motion->next.x - screen->eggSize.x;
        motion->nextBox.right = motion->next.x + screen->eggSize.x;
        motion->nextBox.top = motion->next.y - screen->eggSize.y;
        motion->nextBox.bottom = motion->next.y + screen->eggSize.y;
        break;
    case 1:
    case 2:
    case 5:
    case 8:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->step.x = egg->direction.x * (egg->speed * ticks);
        motion->step.y = egg->direction.y * (egg->speed * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        motion->nextBox.left = motion->next.x - screen->eggSize.x;
        motion->nextBox.right = motion->next.x + screen->eggSize.x;
        motion->nextBox.top = motion->next.y - screen->eggSize.y;
        motion->nextBox.bottom = motion->next.y + screen->eggSize.y;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, egg->angle);
        break;
    }
    left = screen->eggSize.x + 0.0f;
    right = 1.0f - screen->eggSize.x;
    top = screen->eggSize.y + 0.0f;
    bottom = 1.0f - screen->eggSize.y;
    if (motion->next.x < left || motion->next.x > right || motion->next.y < top || motion->next.y > bottom)
    {
        Player *holder = egg->holder;

        if (holder != NULL && holder->held == egg)
        {
            func_800C2500(screen, holder, egg, 1, 0, 6);
        }
        func_800D18E0(&screen->spawner, egg->index, 0);
        func_800D18CC(&screen->spawner);
        func_800D1CE0(egg);
        func_800D13B0(screen, egg, 0, NULL, 1);
        return 0;
    }
    return 1;
}

/* Move what a player holds to where the player goes */
void func_800C3D70(Screen *screen, Player *player)
{
    Motion *motion = NULL;
    Body *body = NULL;
    f32 height = 0;
    f32 width = 0;

    switch (player->heldKind)
    {
    case 1:
        height = screen->eggSize.y;
        width = screen->eggSize.x;
        motion = &((Egg *)player->held)->motion;
        body = ((Egg *)player->held)->body;
        break;
    case 2:
        height = screen->eggSize.y;
        width = screen->eggSize.x;
        motion = &((EggLeg *)player->held)->motion;
        body = ((EggLeg *)player->held)->body;
        break;
    case 3:
        height = screen->chickSize.y;
        width = screen->chickSize.x;
        motion = &((Chick *)player->held)->motion;
        body = ((Chick *)player->held)->body;
        break;
    case 4:
        height = player->size.y;
        width = player->size.x;
        motion = &((Player *)player->held)->motion;
        body = ((Player *)player->held)->body;
        break;
    }
    motion->next.x = player->motion.next.x + player->heldOffset.x;
    motion->next.y = player->motion.next.y + player->heldOffset.y;
    motion->nextBox.left = motion->next.x - width;
    motion->nextBox.right = motion->next.x + width;
    motion->nextBox.top = motion->next.y - height;
    motion->nextBox.bottom = motion->next.y + height;
    motion->position = motion->next;
    motion->box = motion->nextBox;
    func_80014850(body, motion->position.x, motion->position.y);
    func_80014D34(body, motion->angle);
}

/* Put what a player holds over their head */
void func_800C3F18(Screen *screen, Player *player)
{
    Motion *motion = NULL;

    switch (player->heldKind)
    {
    case 1:
        motion = &((Egg *)player->held)->motion;
        break;
    case 2:
        motion = &((EggLeg *)player->held)->motion;
        break;
    case 3:
        motion = &((Chick *)player->held)->motion;
        break;
    case 4:
        motion = &((Player *)player->held)->motion;
        break;
    }
    player->motion.next.x = motion->next.x - player->heldOffset.x;
    player->motion.next.y = motion->next.y - player->heldOffset.y;
    player->motion.nextBox.left = player->motion.next.x - player->size.x;
    player->motion.nextBox.right = player->motion.next.x + player->size.x;
    player->motion.nextBox.top = player->motion.next.y - player->size.y;
    player->motion.nextBox.bottom = player->motion.next.y + player->size.y;
    player->motion.position = player->motion.next;
    player->motion.box = player->motion.nextBox;
    func_80014850(player->body, player->motion.position.x, player->motion.position.y);
    func_80014D34(player->body, player->motion.angle);
}

/* Update the eggs: roll, stop, hatch and break */
void func_800C4078(Screen *screen, s32 ticks)
{
    Spawner *spawner = &screen->spawner;
    Egg *egg;
    Body *body;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        egg = &screen->eggs[i];
        body = egg->body;
        if (egg->active != 0)
        {
            switch (egg->state)
            {
            case 0:
                break;
            case 1:
                if ((f32)egg->unk124 <= 0)
                {
                    func_80014C80(body, 1.0f, 1.0f);
                    func_80014BF8(body, 0.0f);
                    func_80014C00(body, 0.0f);
                    func_80014B20(body, 1.0f);
                    func_80014B50(body, 1.0f);
                    func_800D13B0(screen, egg, 2, NULL, 0);
                    egg->unk124 = 200;
                }
                else
                {
                    egg->unk124 -= ticks;
                    if ((f32)egg->unk124 < 500.0f)
                    {
                        func_80014BF8(body, -0.01f);
                        func_80014C00(body, -0.01f);
                    }
                }
                egg->angle += 0.025f;
                func_80014D34(body, egg->angle);
                break;
            case 2:
                if ((f32)egg->unk124 <= 0)
                {
                    func_800D13B0(screen, egg, 3, NULL, 1);
                    egg->unk124 = 2500;
                }
                else
                {
                    egg->unk124 -= ticks;
                }
                egg->angle += 0.025f;
                func_80014D34(body, egg->angle);
                break;
            case 3:
                if ((f32)egg->unk124 <= 0)
                {
                    func_800D1CE0(egg);
                    if (func_800C4708(screen, &screen->legs[egg->index], spawner) == 1)
                    {
                        func_800C4844(screen, &screen->legs[egg->index], egg);
                    }
                    func_800D13B0(screen, egg, 0, NULL, 1);
                }
                else
                {
                    egg->unk124 -= ticks;
                }
                break;
            case 6:
                if (func_80013294(&egg->actor) == 2)
                {
                    func_800D18E0(spawner, egg->index, 0);
                    func_800D18CC(spawner);
                    func_800D1CE0(egg);
                    func_800D13B0(screen, egg, 0, NULL, 0);
                }
                break;
            case 8:
                func_800D18E0(spawner, egg->index, 0);
                func_800D18CC(spawner);
                func_800D1CE0(egg);
                func_800D13B0(screen, egg, 0, NULL, 0);
                break;
            }
        }
    }
}

/* Prepare the eggs with legs */
void func_800C44D4(Screen *screen, Node *root)
{
    s16 images[] =
    {
        127, 128, 129, 130, 131, 132, 126, 133, 134, 36, 28, 29, 111, 112, 113, 114, 115, 116, 121
    };
    char pad[STACK_PAD(images)];
    EggLeg *legs = screen->legs;
    AnimFrame *frames = screen->frames5A38;
    Node *node;
    EggLeg *leg;
    u8 i;

    for (i = 0; i < 19; i++)
    {
        func_80010098(&frames[i], images[i], 1, 1);
    }
    node = func_80071748(root, 36);
    node->layer = 10000;
    for (i = 0; i < screen->animalCount; i++)
    {
        leg = &legs[i];
        func_800118B4(&leg->actor, frames, &screen->eggBox, 1);
        func_80013044(&leg->actor, node);
        func_800D14D8(screen, leg, 0, NULL, 1);
        leg->index = i;
        leg->active = 0;
        leg->state = 3;
        leg->holder = NULL;
        leg->speed = 0.00015f;
    }
}

/* Take a free egg with legs, and give it a body */
s32 func_800C4708(Screen *screen, EggLeg *leg, Spawner *spawner)
{
    Actor *actor = &leg->actor;
    Body *body = func_80015554(func_800421C0(), actor);

    if (body == NULL)
    {
        func_800D18E0(spawner, leg->index, 0);
        func_800D18CC(spawner);
        func_800D14D8(screen, leg, 0, NULL, 0);
        return 0;
    }
    leg->active = 1;
    func_800149C0(body, 0.0f);
    func_800149D4(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800149E8(body, 0.0f);
    func_800149AC(body, 0.0f);
    func_80014A24(body, 1);
    func_80014D28(body);
    func_80014D5C(body, 0.5f, 0.5f);
    func_80014D34(body, 0.0f);
    leg->body = body;
    func_800134A8(actor, 1);
    func_800134BC(actor, 1);
    return 1;
}

/* An egg gets legs */
void func_800C4844(Screen *screen, EggLeg *leg, Egg *egg)
{
    func_800D14D8(screen, leg, 1, NULL, 1);
    func_80014850(leg->body, func_8001339C(&egg->actor), func_800133A8(&egg->actor));
    leg->motion = egg->motion;
    leg->speed = 0.00015f;
    leg->unk124 = 4000;
    leg->direction = egg->direction;
}

/* Move an egg with legs */
s32 func_800C4944(Screen *screen, EggLeg *leg, s32 ticks)
{
    Motion *motion = &leg->motion;
    Body *body = leg->body;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    func_80014930(body, &motion->position.x, &motion->position.y);
    motion->angle = func_80014D3C(body);
    switch (leg->state)
    {
    case 0:
    case 6:
    case 9:
        break;
    case 11:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->nextBox.left = motion->next.x - screen->eggSize.x;
        motion->nextBox.right = motion->next.x + screen->eggSize.x;
        motion->nextBox.top = motion->next.y - screen->eggSize.y;
        motion->nextBox.bottom = motion->next.y + screen->eggSize.y;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 8:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->next = motion->position;
        motion->step.x = 0;
        motion->step.y = 0;
        motion->nextBox = motion->box;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, leg->angle);
        break;
    case 5:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->step.x = leg->heading.x * (leg->speed * ticks);
        motion->step.y = leg->heading.y * (leg->speed * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        motion->nextBox.left = motion->next.x - screen->eggSize.x;
        motion->nextBox.right = motion->next.x + screen->eggSize.x;
        motion->nextBox.top = motion->next.y - screen->eggSize.y;
        motion->nextBox.bottom = motion->next.y + screen->eggSize.y;
        func_80014850(body, motion->next.x, motion->next.y);
        leg->angle = 0.0f;
        func_80014D34(body, leg->angle);
        break;
    case 7:
    case 10:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->step.x = leg->direction.x * (leg->speed * ticks);
        motion->step.y = leg->direction.y * (leg->speed * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        motion->nextBox.left = motion->next.x - screen->eggSize.x;
        motion->nextBox.right = motion->next.x + screen->eggSize.x;
        motion->nextBox.top = motion->next.y - screen->eggSize.y;
        motion->nextBox.bottom = motion->next.y + screen->eggSize.y;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, leg->angle);
        break;
    }
    left = screen->eggSize.x + 0.0f;
    right = 1.0f - screen->eggSize.x;
    top = screen->eggSize.y + 0.0f;
    bottom = 1.0f - screen->eggSize.y;
    if (motion->next.x < left || motion->next.x > right || motion->next.y < top || motion->next.y > bottom)
    {
        Player *holder = leg->holder;

        if (holder != NULL && holder->held == leg)
        {
            func_800C2500(screen, holder, leg, 2, 0, 8);
        }
        func_800D18E0(&screen->spawner, leg->index, 0);
        func_800D18CC(&screen->spawner);
        func_800D1EE8(leg);
        func_800D14D8(screen, leg, 0, NULL, 0);
        return 0;
    }
    return 1;
}

/* Update the eggs with legs */
void func_800C4EC0(Screen *screen, s32 ticks)
{
    Spawner *spawner = &screen->spawner;
    EggLeg *leg;
    Actor *actor;
    s32 grows;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        leg = &screen->legs[i];
        grows = 0;
        actor = &leg->actor;
        if (leg->active != 0)
        {
            switch (leg->state)
            {
            case 0:
                break;
            case 1:
                if (func_80013294(actor) == 7)
                {
                    func_800D14D8(screen, leg, 2, NULL, 1);
                }
                break;
            case 2:
                if (func_80013294(actor) == 4)
                {
                    func_800D14D8(screen, leg, 3, NULL, 1);
                }
                break;
            case 3:
                func_800D14D8(screen, leg, 4, NULL, 1);
                grows = 1;
                break;
            case 11:
                grows = 1;
                if ((f32)leg->unk128 <= 0)
                {
                    func_800D14D8(screen, leg, 4, NULL, 1);
                }
                else
                {
                    leg->unk128 -= ticks;
                }
                break;
            case 4:
                func_800D0C68(screen, leg, 1);
                func_800D14D8(screen, leg, 5, NULL, 1);
                grows = 1;
                leg->speed = 0.00015f;
                break;
            case 5:
                grows = 1;
                break;
            case 8:
                if (func_80013294(actor) == 2)
                {
                    func_800D1EE8(leg);
                    func_800D18E0(spawner, leg->index, 0);
                    func_800D18CC(spawner);
                    func_800D14D8(screen, leg, 0, NULL, 0);
                }
                break;
            case 10:
                func_800D1EE8(leg);
                func_800D18E0(spawner, leg->index, 0);
                func_800D18CC(spawner);
                func_800D14D8(screen, leg, 0, NULL, 0);
                break;
            }
            if (grows == 1)
            {
                if ((f32)leg->unk124 <= 0)
                {
                    func_800D1EE8(leg);
                    if (func_800C5554(screen, &screen->chicks[leg->index], spawner) == 1)
                    {
                        func_800C5690(screen, &screen->chicks[leg->index], leg);
                    }
                    func_800D14D8(screen, leg, 0, NULL, 1);
                }
                else
                {
                    leg->unk124 -= ticks;
                }
            }
        }
    }
}

/* Prepare the chicks */
void func_800C52D4(Screen *screen, Node *root, Node *sheet)
{
    s16 images[] =
    {
        125, 124, 123, 122, 117, 120, 119, 118, 20, 19, 12, 135, 136, 137, 138, 139, 140
    };
    char pad[STACK_PAD(images)];
    Chick *chicks = screen->chicks;
    AnimFrame *frames = screen->frames5C4C;
    Box *box = &screen->chickBox;
    Node *node;
    Node *corner;
    Node *other;
    Chick *chick;
    u8 i;

    for (i = 0; i < 17; i++)
    {
        func_80010098(&frames[i], images[i], 1, 1);
    }
    node = func_80071748(root, 36);
    corner = func_80071748(sheet, 122);
    other = func_80071748(sheet, 123);
    node->layer = 10000;
    func_800114F0(box, corner, other);
    screen->chickSize.x = func_800117C4(box) * 0.5f;
    screen->chickSize.y = func_800117F8(box) * 0.5f;
    for (i = 0; i < screen->animalCount; i++)
    {
        chick = &chicks[i];
        func_800118B4(&chick->actor, frames, box, 1);
        func_80013044(&chick->actor, node);
        func_800D160C(screen, chick, 0, NULL, 1);
        chick->index = i;
        chick->active = 0;
        chick->holder = NULL;
        chick->speed = 0.00017f;
    }
}

/* Take a free chick, and give it a body */
s32 func_800C5554(Screen *screen, Chick *chick, Spawner *spawner)
{
    Actor *actor = &chick->actor;
    Body *body = func_80015554(func_800421C0(), actor);

    if (body == NULL)
    {
        func_800D18E0(spawner, chick->index, 0);
        func_800D18CC(spawner);
        func_800D160C(screen, chick, 0, NULL, 0);
        return 0;
    }
    chick->active = 1;
    func_800149C0(body, 0.0f);
    func_800149D4(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800149E8(body, 0.0f);
    func_800149AC(body, 0.0f);
    func_80014A24(body, 1);
    func_80014D28(body);
    func_80014D5C(body, 0.5f, 0.5f);
    func_80014D34(body, 0.0f);
    chick->body = body;
    func_800134A8(actor, 1);
    func_800134BC(actor, 1);
    return 1;
}

/* An egg with legs becomes a chick */
void func_800C5690(Screen *screen, Chick *chick, EggLeg *leg)
{
    func_800D160C(screen, chick, 1, NULL, 1);
    func_80014850(chick->body, func_8001339C(&leg->actor), func_800133A8(&leg->actor));
    chick->motion = leg->motion;
    chick->speed = 0.00017f;
    chick->direction = leg->direction;
    chick->unk164 = -1.0f;
    chick->chaser = NULL;
}

/* Move a chick: away from the players */
s32 func_800C5790(Screen *screen, Chick *chick, s32 ticks)
{
    Motion *motion = &chick->motion;
    Body *body = chick->body;
    Player *player;
    f32 distance;
    f32 cosine;
    f32 weight;
    f32 length;
    Point away;
    char pad[STACK_PAD(away)];
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;

    func_80014930(body, &motion->position.x, &motion->position.y);
    motion->angle = func_80014D3C(body);
    switch (chick->state)
    {
    case 0:
    case 6:
    case 9:
        break;
    case 11:
        motion->box.left = motion->position.x - screen->eggSize.x;
        motion->box.right = motion->position.x + screen->eggSize.x;
        motion->box.top = motion->position.y - screen->eggSize.y;
        motion->box.bottom = motion->position.y + screen->eggSize.y;
        motion->nextBox.left = motion->next.x - screen->chickSize.x;
        motion->nextBox.right = motion->next.x + screen->chickSize.x;
        motion->nextBox.top = motion->next.y - screen->chickSize.y;
        motion->nextBox.bottom = motion->next.y + screen->chickSize.y;
        break;
    case 1:
    case 2:
    case 3:
    case 4:
    case 8:
        motion->box.left = motion->position.x - screen->chickSize.x;
        motion->box.right = motion->position.x + screen->chickSize.x;
        motion->box.top = motion->position.y - screen->chickSize.y;
        motion->box.bottom = motion->position.y + screen->chickSize.y;
        motion->next = motion->position;
        motion->step.x = 0;
        motion->step.y = 0;
        motion->nextBox = motion->box;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, chick->angle);
        break;
    case 5:
        chick->heading.x = chick->goal.x - chick->motion.position.x;
        chick->heading.y = chick->goal.y - chick->motion.position.y;
        length = func_80017144(&chick->heading);
        if (length != 0)
        {
            chick->heading.x /= length;
            chick->heading.y /= length;
        }
        motion->box.left = motion->position.x - screen->chickSize.x;
        motion->box.right = motion->position.x + screen->chickSize.x;
        motion->box.top = motion->position.y - screen->chickSize.y;
        motion->box.bottom = motion->position.y + screen->chickSize.y;
        if (chick->unk164 < 0 || chick->chaser == NULL)
        {
            chick->unk164 = 1000.0f;
            chick->chaser = func_800C10EC(screen, chick, 2, 3, &distance, &away);
        }
        else
        {
            player = chick->chaser;
            away.x = player->motion.position.x - chick->motion.position.x;
            away.y = player->motion.position.y - chick->motion.position.y;
            distance = func_80017144(&away);
            if (distance != 0)
            {
                away.x /= distance;
                away.y /= distance;
            }
        }
        if (distance < 0.18f)
        {
            cosine = func_800170A4(&chick->heading, &away);
            if (cosine > 0 && cosine > 0.93f)
            {
                motion->nextBox = motion->box;
                motion->next = motion->position;
                func_800D160C(screen, chick, 11, NULL, 0);
                break;
            }
            chick->speed = 0.00025f;
            if (distance != 0)
            {
                weight = 1.0f / distance;
            }
            else
            {
                weight = 0;
            }
            chick->direction.x = chick->heading.x + weight * -away.x;
            chick->direction.y = chick->heading.y + weight * -away.y;
            if (func_800170A4(&chick->direction, &chick->heading) > 0)
            {
                length = func_80017144(&chick->direction);
                if (length != 0)
                {
                    chick->direction.x /= length;
                    chick->direction.y /= length;
                }
                else
                {
                    chick->direction = chick->heading;
                }
            }
            else
            {
                func_800D160C(screen, chick, 4, NULL, 1);
                break;
            }
        }
        else
        {
            chick->chaser = NULL;
            chick->unk164 = -1.0f;
            chick->speed = 0.00017f;
            chick->direction = chick->heading;
        }
        motion->step.x = chick->direction.x * (chick->speed * ticks);
        motion->step.y = chick->direction.y * (chick->speed * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        motion->nextBox.left = motion->next.x - screen->chickSize.x;
        motion->nextBox.right = motion->next.x + screen->chickSize.x;
        motion->nextBox.top = motion->next.y - screen->chickSize.y;
        motion->nextBox.bottom = motion->next.y + screen->chickSize.y;
        func_80014850(body, motion->next.x, motion->next.y);
        chick->angle = func_80053C24(chick->direction.y, chick->direction.x);
        chick->angle += 4.712389f;
        func_80014D34(body, chick->angle);
        break;
    case 7:
    case 10:
        motion->box.left = motion->position.x - screen->chickSize.x;
        motion->box.right = motion->position.x + screen->chickSize.x;
        motion->box.top = motion->position.y - screen->chickSize.y;
        motion->box.bottom = motion->position.y + screen->chickSize.y;
        motion->step.x = chick->direction.x * (chick->speed * ticks);
        motion->step.y = chick->direction.y * (chick->speed * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        motion->nextBox.left = motion->next.x - screen->chickSize.x;
        motion->nextBox.right = motion->next.x + screen->chickSize.x;
        motion->nextBox.top = motion->next.y - screen->chickSize.y;
        motion->nextBox.bottom = motion->next.y + screen->chickSize.y;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, chick->angle);
        break;
    }
    left = screen->chickSize.x + 0.0f;
    right = 1.0f - screen->chickSize.x;
    top = screen->chickSize.y + 0.0f;
    bottom = 1.0f - screen->chickSize.y;
    if (motion->next.x < left || motion->next.x > right || motion->next.y < top || motion->next.y > bottom)
    {
        Player *holder = chick->holder;

        if (holder != NULL && holder->held == chick)
        {
            func_800C2500(screen, holder, chick, 3, 0, 8);
        }
        func_800D18E0(&screen->spawner, chick->index, 0);
        func_800D18CC(&screen->spawner);
        func_800D202C(chick);
        return 0;
    }
    return 1;
}

/* Update the chicks */
void func_800C6060(Screen *screen, s32 ticks)
{
    Spawner *spawner = &screen->spawner;
    Chick *chick;
    Actor *actor;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        chick = &screen->chicks[i];
        actor = &chick->actor;
        if (chick->active != 0)
        {
            switch (chick->state)
            {
            case 0:
                break;
            case 1:
                if (func_80013294(actor) == 7)
                {
                    func_800D160C(screen, chick, 2, NULL, 1);
                }
                break;
            case 2:
                if (func_80013294(actor) == 3)
                {
                    func_800D160C(screen, chick, 3, NULL, 1);
                    func_8001B8C0(func_8001B838(screen->unk57FC, 0), 0.65f);
                }
                break;
            case 3:
                func_800D160C(screen, chick, 4, NULL, 1);
                break;
            case 11:
                if ((f32)chick->unk128 <= 0)
                {
                    func_800D160C(screen, chick, 4, NULL, 1);
                }
                else
                {
                    chick->unk128 -= ticks;
                }
                break;
            case 4:
                func_800D0C68(screen, (EggLeg *)chick, 2);
                func_800D160C(screen, chick, 5, NULL, 1);
                chick->speed = 0.00017f;
                break;
            case 8:
                if (func_80013294(actor) == 2)
                {
                    func_800D18E0(spawner, chick->index, 0);
                    func_800D18CC(spawner);
                    func_800D202C(chick);
                }
                break;
            case 10:
                func_800D18E0(spawner, chick->index, 0);
                func_800D18CC(spawner);
                func_800D202C(chick);
                break;
            }
        }
    }
}

/* Choose where an animal goes next */
inline void func_800D0C68(Screen *screen, EggLeg *leg, u8 kind)
{
    Point *direction = NULL;
    Point *goal = NULL;
    Actor *actor = NULL;
    u8 row = func_8005B230() % 4;
    u8 column = func_8005B230() % 6;
    f32 length;

    switch (kind)
    {
    case 1:
        actor = &leg->actor;
        direction = &leg->heading;
        goal = &leg->goal;
        break;
    case 2:
        actor = &leg->actor;
        direction = &leg->heading;
        goal = &leg->goal;
        break;
    }
    *goal = screen->places[row][column].from;
    direction->x = goal->x - func_8001339C(actor);
    direction->y = goal->y - func_800133A8(actor);
    length = func_80017144(direction);
    if (length != 0)
    {
        direction->x /= length;
        direction->y /= length;
    }
}

/* Prepare the pictures and the texts of the results */
void func_800C62EC(Screen *screen, Node *sheet)
{
    AnimFrame *frames = NULL;
    u8 titles[] = { 132, 153, 174, 195, 125 };
    char pad[STACK_PAD(titles)];
    u8 numbers[4][14] =
    {
        { 134, 135, 137, 138, 139, 141, 142, 143, 145, 146, 147, 149, 150, 151 },
        { 155, 156, 158, 159, 160, 162, 163, 164, 166, 167, 168, 170, 171, 172 },
        { 176, 177, 179, 180, 181, 183, 184, 185, 187, 188, 189, 191, 192, 193 },
        { 197, 198, 200, 201, 202, 204, 205, 206, 208, 209, 210, 212, 213, 214 },
    };
    char pad2[STACK_PAD(numbers)];
    u8 faces[] = { 152, 173, 194, 215 };
    char pad3[STACK_PAD(faces)];
    Actor *actor;
    Node *node;
    f32 height;
    f32 gap;
    f32 start;
    u8 place;
    u8 i;
    u8 j;

    screen->unk2 = 0;
    node = func_80071748(sheet, 129);
    func_800118B4(&screen->actors3138[0], NULL, NULL, -1);
    func_80013044(&screen->actors3138[0], node);
    func_80013528(&screen->actors3138[0], 2, 0);
    func_8001317C(&screen->actors3138[0]);
    func_800134BC(&screen->actors3138[0], 0);
    node = func_80071748(sheet, 128);
    func_800118B4(&screen->actors3138[1], NULL, NULL, -1);
    func_80013044(&screen->actors3138[1], node);
    func_80013528(&screen->actors3138[1], 2, 0);
    func_8001317C(&screen->actors3138[1]);
    func_800134BC(&screen->actors3138[1], 0);
    node = func_80071748(sheet, 127);
    func_800118B4(&screen->actors3138[2], NULL, NULL, -1);
    func_80013044(&screen->actors3138[2], node);
    func_80013528(&screen->actors3138[2], 2, 0);
    func_8001317C(&screen->actors3138[2]);
    func_800134BC(&screen->actors3138[2], 0);
    node = func_80071748(sheet, 130);
    func_800118B4(&screen->actors3138[3], NULL, NULL, -1);
    func_80013044(&screen->actors3138[3], node);
    func_80013528(&screen->actors3138[3], 2, 0);
    func_8001317C(&screen->actors3138[3]);
    func_800134BC(&screen->actors3138[3], 0);
    node = func_80071748(sheet, 124);
#ifdef PLATFORM_PC
    /* A bug of the original game: what darkens the screen behind the results is 236 lines high, but
     * the picture is 237, so its last line stays bright. The edge of a TV would hide it. */
    node->height = 237;
#endif
    func_800118B4(&screen->actors3138[4], NULL, NULL, -1);
    func_80013044(&screen->actors3138[4], node);
    func_800134BC(&screen->actors3138[4], 0);
    node = func_80071748(sheet, 131);
    screen->unk350C = node;
    func_80071584(node, 0);
    place = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 14; j++)
        {
            node = func_80071748(sheet, numbers[i][j]);
            screen->texts[i][j] = node;
            func_80071584(node, 0);
        }
        if (func_80045EBC(i) != 0)
        {
            node = func_80071748(sheet, faces[place]);
            switch (func_80045E08(i))
            {
            case 2:
                frames = screen->frames5E28[0];
                break;
            case 3:
                frames = screen->frames5E28[1];
                break;
            case 4:
                frames = screen->frames5E28[2];
                break;
            case 1:
                frames = screen->frames5E28[3];
                break;
            }
            actor = &screen->actors3510[place];
            func_800118B4(actor, frames, NULL, -1);
            func_80013528(actor, 2, 0);
            func_80013044(actor, node);
            func_8001317C(actor);
            func_80013220(actor, &D_800D30E0, 1);
            place++;
        }
    }
    for (i = 0; i < 5; i++)
    {
        node = func_80071748(sheet, titles[i]);
        func_800118B4(&screen->actors2D64[i], NULL, NULL, -1);
        func_80013044(&screen->actors2D64[i], node);
        func_800134BC(&screen->actors2D64[i], 0);
    }
    height = func_80013460(&screen->actors2D64[0]);
    gap = height + 0.0208333f;
    start = (1.0f - gap * (screen->playerCount + 1) + height) * 0.5f;
    for (i = 0; i < screen->playerCount; i++)
    {
        func_80013394(&screen->actors2D64[i], (i + 1) * gap + start);
    }
    func_80013394(&screen->actors2D64[4], start);
}

/* Start to show the results */
void func_800C6930(Screen *screen)
{
    u8 i;
    u8 j;

    screen->state = 3;
    screen->unk2 = 0;
    for (i = 0; i < 4; i++)
    {
        for (j = 0; j < 4; j++)
        {
            screen->shown[i][j] = 0;
        }
    }
    func_800D1338(&screen->nests[0], 0);
    func_800D1338(&screen->nests[1], 0);
    func_800D1338(&screen->nests[2], 0);
    func_800D1338(&screen->nests[3], 0);
    screen->unk40 = 200;
}

/* Update the results */
void func_800C6A3C(Screen *screen, s32 ticks)
{
    s16 id;
    u8 i;

    switch (screen->unk2)
    {
    case 0:
        func_800C6D6C(screen, ticks);
        break;
    case 1:
        func_800760B4(3);
        func_80076FB4();
        func_800C7018(screen);
        screen->unk2 = 2;
        screen->unk3 = 0;
        screen->unk40 = 2000;
        break;
    case 2:
        func_800C72EC(screen, ticks);
        break;
    case 3:
        for (i = 0; i < 4; i++)
        {
            if (screen->active[i] != NULL)
            {
                if (screen->active[i]->score == screen->bestScore && screen->active[i]->score != 0)
                {
                    if (screen->unk44 == -1)
                    {
                        if (screen->playerCount >= 2)
                        {
                            id = screen->unk57D8[screen->active[i]->index];
                        }
                        else
                        {
                            id = screen->unk57D0[screen->active[i]->index];
                        }
                        screen->unk44 = func_8001B838(id, 0);
                    }
                    if (screen->playerCount >= 2)
                    {
                        screen->active[i]->total += screen->times[4];
                    }
                    func_8005BD0C(screen->texts[screen->active[i]->rank][13]->text, D_800D34A8,
                                  screen->active[i]->total);
                }
                else
                {
                    func_80013220(&screen->actors3510[screen->active[i]->rank], &D_800D30E0, 1);
                }
            }
        }
        screen->unk2 = 4;
        screen->unk40 = 3000;
        break;
    case 4:
        if (func_8001B970(screen->unk44) == 0)
        {
            screen->unk40 -= ticks;
            if ((f32)screen->unk40 < 0)
            {
                for (i = 0; i < 4; i++)
                {
                    if (screen->active[i] != NULL)
                    {
                        func_80045C34(i, screen->active[i]->total);
                    }
                }
                screen->state = 6;
            }
            if (screen->unk5600 > 0)
            {
                func_8001B8C0(screen->music, screen->unk5600);
                screen->unk5600 -= screen->unk5604 * func_80041FF0();
            }
        }
        break;
    }
    func_800C4078(screen, ticks);
    func_800C4EC0(screen, ticks);
    func_800C6060(screen, ticks);
}

/* Take the animals away before the results */
void func_800C6D6C(Screen *screen, s32 ticks)
{
    s8 found = 0;
    u8 i;

    screen->unk40 -= ticks;
    if ((f32)screen->unk40 <= 0)
    {
        screen->unk40 = 200;
        for (i = 0; i < screen->animalCount; i++)
        {
            if (screen->eggs[i].active == 1 && screen->eggs[i].state != 6)
            {
                found |= 1;
                func_800D13B0(screen, &screen->eggs[i], 6, NULL, 1);
                break;
            }
        }
        if (found == 0)
        {
            for (i = 0; i < screen->animalCount; i++)
            {
                if (screen->legs[i].active == 1 && screen->legs[i].state != 8)
                {
                    found |= 1;
                    func_800D14D8(screen, &screen->legs[i], 8, NULL, 1);
                    break;
                }
            }
        }
        if (found == 0)
        {
            for (i = 0; i < screen->animalCount; i++)
            {
                if (screen->chicks[i].active == 1 && screen->chicks[i].state != 8)
                {
                    found |= 1;
                    func_800D160C(screen, &screen->chicks[i], 8, NULL, 1);
                    break;
                }
            }
        }
        if (found == 0)
        {
            screen->unk2 = 1;
        }
    }
}

/* Show the results */
void func_800C7018(Screen *screen)
{
    u8 rank;
    u8 i;
    u8 j;

    j = 0;
    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL)
        {
            func_800134BC(&screen->active[i]->actor, 0);
            screen->active[i]->rank = j;
            j++;
        }
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        func_80013220(&screen->actors3510[i], &D_800D30CC, 1);
    }
    func_800134BC(&screen->actors2D64[4], 1);
    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL)
        {
            func_800134BC(&screen->actors2D64[screen->active[i]->rank], 1);
        }
    }
    for (i = 0; i < 5; i++)
    {
        func_800134BC(&screen->actors3138[i], 1);
    }
    func_80071584(screen->unk350C, 1);
    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL)
        {
            rank = screen->active[i]->rank;
            for (j = 0; j < 14; j++)
            {
                func_80071584(screen->texts[rank][j], 1);
                if (j != 0 && j != 3 && j != 6 && j != 9 && j != 12)
                {
                    func_8005BD0C(screen->texts[rank][j]->text, D_800D34A8, 0);
                }
            }
        }
    }
    screen->bestScore = 0;
    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL && screen->bestScore < screen->active[i]->score)
        {
            screen->bestScore = screen->active[i]->score;
        }
    }
}

/* Count the points, one by one */
void func_800C72EC(Screen *screen, s32 ticks)
{
    u8 countTexts[] = { 1, 4, 7, 10 };
    char pad[STACK_PAD(countTexts)];
    u8 pointTexts[] = { 2, 5, 8, 11 };
    char pad2[STACK_PAD(pointTexts)];
    u8 kinds[] = { 2, 1, 0, 3 };
    char pad3[STACK_PAD(kinds)];
    s16 count = 0;
    s32 done;
    Player *player;
    s16 *shown;
    u8 kind;
    u8 countText;
    u8 pointText;
    u8 rank;
    u8 i;

    if ((f32)screen->unk40 <= 0)
    {
        done = 1;
        if (screen->unk3 < 4)
        {
            for (i = 0; i < 4; i++)
            {
                player = screen->active[i];
                if (player != NULL)
                {
                    countText = countTexts[screen->unk3];
                    pointText = pointTexts[screen->unk3];
                    kind = kinds[screen->unk3];
                    rank = player->rank;
                    shown = &screen->shown[i][kind];
                    switch (kind)
                    {
                    case 0:
                        count = player->counts[0];
                        break;
                    case 1:
                        count = player->counts[1];
                        break;
                    case 2:
                        count = player->counts[2];
                        break;
                    case 3:
                        count = player->counts[3];
                        break;
                    }
                    if (*shown < count)
                    {
                        (*shown)++;
                        func_8005BD0C(screen->texts[rank][countText]->text, D_800D34A8, *shown);
                        done = 0;
                        player->points[kind] += screen->times[kind];
                        player->total += screen->times[kind];
                        func_8005BD0C(screen->texts[rank][pointText]->text, D_800D34A8, player->points[kind]);
                        func_8005BD0C(screen->texts[rank][13]->text, D_800D34A8, player->total);
                    }
                }
            }
            if (done == 1)
            {
                screen->unk3++;
            }
            else
            {
                func_8001B838(screen->unk5804, 0);
                screen->unk40 = 125;
            }
        }
        else
        {
            screen->unk2 = 3;
        }
    }
    else
    {
        screen->unk40 -= ticks;
    }
}

/* Prepare the players */
void func_800C75C4(Screen *screen, Node *sheet, Node *boxes)
{
    s16 images[4][21] =
    {
        {
            98, 84, 85, 101, 97, 102, 99, 100, 96, 95, 94, 93, 92, 91,
            90, 89, 88, 87, 86, 150, 149
        },
        {
            64, 62, 63, 61, 51, 47, 46, 48, 49, 50, 52, 53, 54, 55,
            56, 57, 58, 59, 60, 145, 146
        },
        {
            79, 71, 82, 72, 65, 70, 66, 67, 68, 69, 80, 81, 73, 74,
            75, 76, 77, 78, 83, 148, 147
        },
        {
            17, 16, 18, 35, 34, 33, 13, 32, 31, 30, 15, 14, 27, 26,
            25, 24, 23, 22, 21, 144, 143
        },
    };
    char pad[STACK_PAD(images)];
    s16 places[] = { 32, 30, 34, 28 };
    char pad2[STACK_PAD(places)];
    s16 feet[] = { 115, 117, 119, 113 };
    char pad3[STACK_PAD(feet)];
    s16 frames[] = { 114, 116, 118, 112 };
    char pad4[STACK_PAD(frames)];
    Player *player;
    Actor *actor;
    Node *parent;
    Node *place;
    Node *frame;
    Node *foot;
    Body *body;
    s32 index;
    f32 width;
    f32 height;
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++)
    {
        AnimFrame *row = screen->frames5E28[i];

        for (j = 0; j < 21; j++)
        {
            func_80010098(&row[j], images[i][j], 1, 1);
        }
    }
    index = 0;
    parent = func_80071748(sheet, 36);
    parent->layer = 10000;
    for (i = 0; i < 4; i++)
    {
        player = &screen->players[i];
        place = func_80071748(sheet, places[i]);
        frame = func_80071748(boxes, frames[i]);
        foot = func_80071748(boxes, feet[i]);
        actor = &player->actor;
        func_800118B4(actor, screen->frames5E28[i], &player->box, 1);
        func_80013044(actor, parent);
        func_80013364(actor, place->x * screen->scaleX, place->y * screen->scaleY);
        func_800C2340(screen, player, 0, NULL, 1);
        func_800132A0(actor, (s16)(func_8005B230() % 8));
        func_800114F0(&player->box, frame, foot);
        width = func_800117C4(&player->box);
        height = func_800117F8(&player->box);
        player->size.x = width * 0.5f;
        player->size.y = height * 0.5f;
        body = func_80015554(func_800421C0(), actor);
        func_800149C0(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014A24(body, 1);
        func_80014D28(body);
        func_80014D5C(body, 0.5f, 0.5f);
        func_80014D34(body, 0.0f);
        player->body = body;
        func_800134BC(actor, 0);
        func_80013350(actor, 2);
        player->index = index++;
        player->left = 0;
        player->right = 0;
        player->up = 0;
        player->down = 0;
        player->button = -1;
        player->unk120 = -1;
        player->unk11C = -1;
        player->unk11D = -1;
        player->unk11E = -1;
        player->unkE4 = 0.0003f;
        player->unkE8 = 0.0005f;
        player->unkF0 = 0.015f;
        player->unkF4 = 0.015f;
        player->unkF8 = 0.02f;
        player->unkFC = 0.035f;
        player->facing = screen->directions[6];
        player->unk12C = screen->angles[6];
        player->unk14C = 0;
        player->unk148 = 0;
        player->unk154 = 0;
        player->holding = 0;
        player->heldKind = 0;
        player->unk15D = 0;
        player->beingHeld = 0;
        player->holder = NULL;
        player->score = 0;
        for (j = 0; j < 5; j++)
        {
            player->points[j] = 0;
        }
        player->counts[0] = 0;
        player->counts[1] = 0;
        player->counts[2] = 0;
        player->counts[3] = 0;
        player->sounds = NULL;
        player->lastSound = NULL;
        player->unk10A = -1;
        player->unk108 = -1;
    }
}

/* Move a player */
void func_800C7B70(Screen *screen, Player *player, s32 ticks)
{
    Point facing;
    char pad[STACK_PAD(facing)];
    Body *body = player->body;
    Body *heldBody = NULL;
    f32 width = player->size.x;
    f32 height = player->size.y;
    Motion *motion = &player->motion;
    f32 left = width + 0.0f;
    f32 right = 1.0f - width;
    f32 top = height + 0.0f;
    f32 bottom = 1.0f - height;
    Motion *heldMotion = NULL;
    f32 scale;
    s32 moved;
    s32 heldMoved;
    s32 walls;
    Egg *egg;
    EggLeg *leg;
    Chick *chick;
    Player *other;

    func_80014930(body, &motion->position.x, &motion->position.y);
    motion->angle = func_80014D3C(body);
    facing = player->facing;
    switch (player->state)
    {
    case 0:
    case 1:
    case 2:
        motion->box.left = motion->position.x - width;
        motion->box.right = motion->position.x + width;
        motion->box.top = motion->position.y - height;
        motion->box.bottom = motion->position.y + height;
        moved = 0;
        motion->step.x = (player->left + player->right) * (player->unkE4 * ticks);
        motion->step.y = (player->up + player->down) * (player->unkE4 * ticks);
        if (motion->step.x != 0 || motion->step.y != 0)
        {
            moved = 1;
        }
        player->unk14C = moved;
        if (moved != 0)
        {
            motion->next.x = motion->position.x + motion->step.x;
            motion->next.y = motion->position.y + motion->step.y;
            if (motion->next.x < left)
            {
                motion->next.x = left;
            }
            else if (motion->next.x > right)
            {
                motion->next.x = right;
            }
            if (motion->next.y < top)
            {
                motion->next.y = top;
            }
            else if (motion->next.y > bottom)
            {
                motion->next.y = bottom;
            }
            motion->nextBox.left = motion->next.x - width;
            motion->nextBox.right = motion->next.x + width;
            motion->nextBox.top = motion->next.y - height;
            motion->nextBox.bottom = motion->next.y + height;
            func_800D1048(screen, &player->facing, &player->unk12C, &motion->step);
        }
        else
        {
            motion->nextBox = motion->box;
            motion->next = motion->position;
        }
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, player->unk12C);
        break;
    case 3:
    case 4:
        motion->box.left = motion->position.x - width;
        motion->box.right = motion->position.x + width;
        motion->box.top = motion->position.y - height;
        motion->box.bottom = motion->position.y + height;
        heldMoved = 0;
        motion->step.x = (player->left + player->right) * (player->unkE4 * ticks);
        motion->step.y = (player->up + player->down) * (player->unkE4 * ticks);
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        if (motion->step.x != 0 || motion->step.y != 0)
        {
            heldMoved = 1;
        }
        player->unk14C = heldMoved;
        func_800D1048(screen, &player->facing, &player->unk12C, &motion->step);
        switch (player->heldKind)
        {
        case 0:
            break;
        case 1:
            egg = player->held;
            heldMotion = &egg->motion;
            heldBody = egg->body;
            func_80014930(heldBody, &heldMotion->position.x, &heldMotion->position.y);
            heldMotion->box.left = heldMotion->position.x - screen->eggSize.x;
            heldMotion->box.right = heldMotion->position.x + screen->eggSize.x;
            heldMotion->box.top = heldMotion->position.y - screen->eggSize.y;
            heldMotion->box.bottom = heldMotion->position.y + screen->eggSize.y;
            player->heldOffset.x = player->facing.x * player->unkF0;
            player->heldOffset.y = player->facing.y * player->unkF0;
            heldMotion->next.x = motion->next.x + player->heldOffset.x;
            heldMotion->next.y = motion->next.y + player->heldOffset.y;
            heldMotion->nextBox.left = heldMotion->next.x - screen->eggSize.x;
            heldMotion->nextBox.right = heldMotion->next.x + screen->eggSize.x;
            heldMotion->nextBox.top = heldMotion->next.y - screen->eggSize.y;
            heldMotion->nextBox.bottom = heldMotion->next.y + screen->eggSize.y;
            egg->direction = player->facing;
            egg->angle = player->unk12C;
            func_80014D34(heldBody, egg->angle);
            break;
        case 2:
            leg = player->held;
            heldMotion = &leg->motion;
            heldBody = leg->body;
            func_80014930(heldBody, &heldMotion->position.x, &heldMotion->position.y);
            heldMotion->box.left = heldMotion->position.x - screen->eggSize.x;
            heldMotion->box.right = heldMotion->position.x + screen->eggSize.x;
            heldMotion->box.top = heldMotion->position.y - screen->eggSize.y;
            heldMotion->box.bottom = heldMotion->position.y + screen->eggSize.y;
            player->heldOffset.x = player->facing.x * player->unkF4;
            player->heldOffset.y = player->facing.y * player->unkF4;
            heldMotion->next.x = motion->next.x + player->heldOffset.x;
            heldMotion->next.y = motion->next.y + player->heldOffset.y;
            heldMotion->nextBox.left = heldMotion->next.x - screen->eggSize.x;
            heldMotion->nextBox.right = heldMotion->next.x + screen->eggSize.x;
            heldMotion->nextBox.top = heldMotion->next.y - screen->eggSize.y;
            heldMotion->nextBox.bottom = heldMotion->next.y + screen->eggSize.y;
            leg->direction = player->facing;
            leg->angle = player->unk12C;
            func_80014D34(heldBody, leg->angle);
            break;
        case 3:
            chick = player->held;
            heldMotion = &chick->motion;
            heldBody = chick->body;
            func_80014930(heldBody, &heldMotion->position.x, &heldMotion->position.y);
            heldMotion->box.left = heldMotion->position.x - screen->chickSize.x;
            heldMotion->box.right = heldMotion->position.x + screen->chickSize.x;
            heldMotion->box.top = heldMotion->position.y - screen->chickSize.y;
            heldMotion->box.bottom = heldMotion->position.y + screen->chickSize.y;
            player->heldOffset.x = player->facing.x * player->unkF8;
            player->heldOffset.y = player->facing.y * player->unkF8;
            heldMotion->next.x = motion->next.x + player->heldOffset.x;
            heldMotion->next.y = motion->next.y + player->heldOffset.y;
            heldMotion->nextBox.left = heldMotion->next.x - screen->chickSize.x;
            heldMotion->nextBox.right = heldMotion->next.x + screen->chickSize.x;
            heldMotion->nextBox.top = heldMotion->next.y - screen->chickSize.y;
            heldMotion->nextBox.bottom = heldMotion->next.y + screen->chickSize.y;
            chick->direction = player->facing;
            chick->angle = player->unk12C;
            func_80014D34(heldBody, chick->angle);
            break;
        case 4:
            other = player->held;
            heldMotion = &other->motion;
            heldBody = other->body;
            func_80014930(heldBody, &heldMotion->position.x, &heldMotion->position.y);
            heldMotion->box.left = heldMotion->position.x - other->size.x;
            heldMotion->box.right = heldMotion->position.x + other->size.x;
            heldMotion->box.top = heldMotion->position.y - other->size.y;
            heldMotion->box.bottom = heldMotion->position.y + other->size.y;
            player->heldOffset.x = player->facing.x * player->unkFC;
            player->heldOffset.y = player->facing.y * player->unkFC;
            heldMotion->next.x = motion->next.x + player->heldOffset.x;
            heldMotion->next.y = motion->next.y + player->heldOffset.y;
            heldMotion->nextBox.left = heldMotion->next.x - other->size.x;
            heldMotion->nextBox.right = heldMotion->next.x + other->size.x;
            heldMotion->nextBox.top = heldMotion->next.y - other->size.y;
            heldMotion->nextBox.bottom = heldMotion->next.y + other->size.y;
            if (player->unk14C != 0)
            {
                walls = 0;
                if (heldMotion->next.x < left)
                {
                    walls |= 1;
                }
                else if (heldMotion->next.x > right)
                {
                    walls |= 2;
                }
                if (heldMotion->next.y < top)
                {
                    walls |= 4;
                }
                else if (heldMotion->next.y > bottom)
                {
                    walls |= 8;
                }
                if (walls != 0)
                {
                    player->unk14C = 0;
                    other->unk14C = 0;
                    motion->nextBox = motion->box;
                    heldMotion->nextBox = heldMotion->box;
                }
            }
            other->facing = player->facing;
            other->unk12C = player->unk12C + 1.5707964f;
            func_80014D34(heldBody, other->unk12C);
            break;
        }
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, player->unk12C);
        heldMotion->step.x = heldMotion->nextBox.left - heldMotion->box.left;
        heldMotion->step.y = heldMotion->nextBox.top - heldMotion->box.top;
        func_80014850(heldBody, heldMotion->next.x, heldMotion->next.y);
        break;
    case 5:
    case 6:
    case 10:
        motion->box.left = motion->position.x - width;
        motion->box.right = motion->position.x + width;
        motion->box.top = motion->position.y - height;
        motion->box.bottom = motion->position.y + height;
        motion->next = motion->position;
        motion->nextBox = motion->box;
        player->unk14C = 0;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, player->unk12C);
        break;
    case 8:
        motion->box.left = motion->position.x - width;
        motion->box.right = motion->position.x + width;
        motion->box.top = motion->position.y - height;
        motion->box.bottom = motion->position.y + height;
        motion->step.x = player->facing.x * player->unkE8 * ticks;
        motion->step.y = player->facing.y * player->unkE8 * ticks;
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        if (motion->next.x < left)
        {
            motion->next.x = left;
        }
        else if (motion->next.x > right)
        {
            motion->next.x = right;
        }
        if (motion->next.y < top)
        {
            motion->next.y = top;
        }
        else if (motion->next.y > bottom)
        {
            motion->next.y = bottom;
        }
        motion->nextBox.left = motion->next.x - width;
        motion->nextBox.right = motion->next.x + width;
        motion->nextBox.top = motion->next.y - height;
        motion->nextBox.bottom = motion->next.y + height;
        player->unk14C = 1;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, player->unk12C);
        break;
    case 7:
        motion->box.left = motion->position.x - width;
        motion->box.right = motion->position.x + width;
        motion->box.top = motion->position.y - height;
        motion->box.bottom = motion->position.y + height;
        player->facing.x = player->unk130.x - player->motion.position.x;
        player->facing.y = player->unk130.y - player->motion.position.y;
        scale = func_800564E4(player->facing.x * player->facing.x + player->facing.y * player->facing.y);
        player->facing.x *= scale;
        player->facing.y *= scale;
        motion->step.x = player->facing.x * player->unkE8 * ticks;
        motion->step.y = player->facing.y * player->unkE8 * ticks;
        motion->next.x = motion->position.x + motion->step.x;
        motion->next.y = motion->position.y + motion->step.y;
        if (motion->next.x < left)
        {
            motion->next.x = left;
        }
        else if (motion->next.x > right)
        {
            motion->next.x = right;
        }
        if (motion->next.y < top)
        {
            motion->next.y = top;
        }
        else if (motion->next.y > bottom)
        {
            motion->next.y = bottom;
        }
        motion->nextBox.left = motion->next.x - width;
        motion->nextBox.right = motion->next.x + width;
        motion->nextBox.top = motion->next.y - height;
        motion->nextBox.bottom = motion->next.y + height;
        player->unk14C = 1;
        func_80014850(body, motion->next.x, motion->next.y);
        func_80014D34(body, player->unk12C);
        break;
    case 9:
        player->facing = player->holder->facing;
        break;
    }
    if (facing.x != player->facing.x || facing.y != player->facing.y)
    {
        player->unk150 = 1;
    }
    else
    {
        player->unk150 = 0;
    }
}

/* Update the players: buttons and states */
void func_800C8CDC(Screen *screen, s32 ticks)
{
    Player *player;
    Player *other;
    Egg *egg;
    EggLeg *leg;
    Chick *chick;
    Actor *actor;
    s32 missed;
    s32 frame;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] == NULL)
        {
            continue;
        }
        screen->active[i]->unk145 = screen->active[i]->state;
        player = screen->active[i];
        actor = &player->actor;
        if (player->button != player->unk11C)
        {
            if (player->button == 1)
            {
                player->unk11E = 1;
                player->unk11D = 0;
            }
            else
            {
                player->unk11E = 0;
                player->unk11D = 1;
            }
        }
        else
        {
            player->unk11E = 0;
            player->unk11D = 0;
        }
        player->unk11C = player->button;
        if (player->unk148 == 1)
        {
            player->unk138 -= ticks;
            if (player->unk138 < 0)
            {
                func_800134BC(&player->actor, 1);
                player->unk148 = 0;
            }
            else if (func_800134FC(&player->actor) != 0)
            {
                func_800134BC(&player->actor, 0);
            }
            else
            {
                func_800134BC(&player->actor, 1);
            }
        }
        player->score = player->counts[0] + player->counts[1] + player->counts[2] + player->counts[3];
        func_800C0F90(screen, player, ticks);
        switch (player->state)
        {
        case 0:
            if (player->unk11E == 1)
            {
                func_800C2340(screen, player, 2, NULL, 1);
            }
            else if (player->unk14C != 0)
            {
                func_800C2340(screen, player, 1, NULL, 1);
            }
            break;
        case 1:
            if (player->unk11E == 1)
            {
                func_800C2340(screen, player, 2, NULL, 1);
            }
            else if (player->unk14C == 0)
            {
                func_800C2340(screen, player, 0, NULL, 1);
            }
            break;
        case 2:
            missed = 0;
            other = func_800C1A3C(screen, player);
            if (other != NULL)
            {
                func_800C2340(screen, other, 9, NULL, 1);
                other->beingHeld = 1;
                other->holder = player;
                func_800C2340(screen, player, 3, NULL, 1);
                player->heldKind = 4;
                player->holding = 1;
                player->held = other;
                if (player->index != 3)
                {
                    if (other->index != 3)
                    {
                        func_800C0CB8(screen, player, 0);
                    }
                    else
                    {
                        func_800C0CB8(screen, player, 1);
                        if (screen->unk579C == 0)
                        {
                            screen->unk579C = 1;
                            func_800C0CB8(screen, other, 1);
                        }
                    }
                }
                else
                {
                    func_800C0CB8(screen, player, 0);
                }
                if (other->unk10A >= 0)
                {
                    if (func_8001B970(other->unk10A) != 0)
                    {
                        func_8001B8FC(other->unk10A);
                    }
                    other->unk10A = -1;
                    if (func_8001B970(other->unk108) != 0)
                    {
                        func_8001B8FC(other->unk108);
                    }
                    other->unk108 = -1;
                }
            }
            else
            {
                egg = func_800C1564(screen, player);
                if (egg != NULL)
                {
                    func_800D13B0(screen, egg, 4, NULL, 1);
                    egg->holder = player;
                    func_800C2340(screen, player, 3, NULL, 1);
                    player->holding = 1;
                    player->heldKind = 1;
                    player->held = egg;
                    func_800C0CB8(screen, player, 0);
                }
                else
                {
                    leg = func_800C170C(screen, player);
                    if (leg != NULL)
                    {
                        func_800D14D8(screen, leg, 6, NULL, 1);
                        leg->holder = player;
                        func_800C2340(screen, player, 3, NULL, 1);
                        player->holding = 1;
                        player->heldKind = 2;
                        player->held = leg;
                        func_800C0CB8(screen, player, 0);
                    }
                    else
                    {
                        chick = func_800C18A4(screen, player);
                        if (chick != NULL)
                        {
                            func_800D160C(screen, chick, 6, NULL, 1);
                            chick->holder = player;
                            func_800C2340(screen, player, 3, NULL, 1);
                            player->holding = 1;
                            player->heldKind = 3;
                            player->held = chick;
                            func_800C0CB8(screen, player, 0);
                        }
                    else
                    {
                        missed = 1;
                    }
                }
            }
            }
            if (missed != 0 && player->unk11D == 1)
            {
                func_800C2340(screen, player, 1, NULL, 1);
            }
            func_800D2610(player, &player->motion, 1);
            break;
        case 3:
            if (player->heldKind == 4)
            {
                func_80013350(actor, 3);
                func_80013350(&((Player *)player->held)->actor, 1);
            }
            if (player->unk150 == 1)
            {
                func_800C0CB8(screen, player, 2);
            }
            if (player->unk11E == 1 && player->unk178 == 0)
            {
                if (player->heldKind == 4)
                {
                    if (((Player *)player->held)->unk178 == 0)
                    {
                        func_800C2340(screen, player, 5, NULL, 1);
                    }
                }
                else
                {
                    func_800C2340(screen, player, 5, NULL, 1);
                }
            }
            else if (player->unk14C != 0)
            {
                func_800C2340(screen, player, 4, NULL, 1);
            }
            break;
        case 4:
            if (player->heldKind == 4)
            {
                func_80013350(actor, 3);
                func_80013350(&((Player *)player->held)->actor, 1);
            }
            if (player->unk150 == 1)
            {
                func_800C0CB8(screen, player, 2);
            }
            if (player->unk11E == 1 && player->unk178 == 0)
            {
                if (player->heldKind == 4)
                {
                    if (((Player *)player->held)->unk178 == 0)
                    {
                        func_800C2340(screen, player, 5, NULL, 1);
                    }
                }
                else
                {
                    func_800C2340(screen, player, 5, NULL, 1);
                }
            }
            else if (player->unk14C == 0)
            {
                func_800C2340(screen, player, 3, NULL, 1);
            }
            break;
        case 5:
            frame = func_80013294(actor);
            if (frame == 1)
            {
                switch (player->heldKind)
                {
                case 0:
                    break;
                case 1:
                {
                    Egg *egg = player->held;

                    func_800D13B0(screen, egg, 5, NULL, 1);
                    egg->direction.x = player->facing.x;
                    egg->direction.y = player->facing.y;
                    egg->speed = 0.0006f;
                    egg->angle = player->unk12C;
                    player->holding = 0;
                    EMPTY_HANDS(player);
                    break;
                }
                case 2:
                {
                    EggLeg *leg = player->held;

                    func_800D14D8(screen, leg, 7, NULL, 1);
                    leg->direction.x = player->facing.x;
                    leg->direction.y = player->facing.y;
                    leg->speed = 0.0006f;
                    leg->angle = player->unk12C;
                    player->holding = 0;
                    EMPTY_HANDS(player);
                    break;
                }
                case 3:
                {
                    Chick *chick = player->held;

                    func_800D160C(screen, chick, 7, NULL, 1);
                    chick->direction.x = player->facing.x;
                    chick->direction.y = player->facing.y;
                    chick->speed = 0.00055f;
                    chick->angle = player->unk12C;
                    player->holding = 0;
                    EMPTY_HANDS(player);
                    break;
                }
                case 4:
                    other = player->held;
                    func_800C2340(screen, other, 8, NULL, 1);
                    other->beingHeld = 0;
                    other->facing = player->facing;
                    other->unk12C = player->unk12C;
                    player->holding = 0;
                    EMPTY_HANDS(player);
                    break;
                }
            }
            else if (frame == 2)
            {
                func_800C2340(screen, player, 1, NULL, 0);
                func_800C0CB8(screen, player, 5);
            }
            break;
        case 6:
            player->unk13C -= ticks;
            if ((f32)player->unk13C < 0)
            {
                func_800C2340(screen, player, 0, NULL, 1);
                if (player->unk10A >= 0 && func_8001B970(player->unk10A) != 0)
                {
                    func_8001B8FC(player->unk10A);
                }
                player->unk10A = -1;
                if (player->unk108 >= 0 && func_8001B970(player->unk108) != 0)
                {
                    func_8001B8FC(player->unk108);
                }
                player->unk108 = -1;
            }
            break;
        case 7:
            player->unk140 -= ticks;
            if ((f32)player->unk140 < 0)
            {
                func_800C2340(screen, player, 0, NULL, 1);
                player->unk148 = 1;
                player->unk138 = 2000;
            }
            break;
        case 8:
        case 9:
        case 10:
            break;
        }
    }
}

/* Prepare the coops.
 *
 * Not matching: the original computes i + 1 and i * 128 at the start of the loop.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800C972C);
const u8 D_800D37F4[16] = { 73, 72, 75, 74, 68, 69, 71, 70, 76, 77, 79, 78, 64, 65, 67, 66 };
const u8 D_800D3804[4] = { 44, 52, 40, 48 };
const u8 D_800D3808[4] = { 108, 109, 111, 110 };
const u8 D_800D380C[4] = { 18, 16, 14, 12 };
const u8 D_800D3810[4] = { 42, 50, 38, 46 };
const u8 D_800D3814[8] = { 5, 8, 7, 11, 4, 9, 6, 10 };
const u8 D_800D381C[4] = { 8, 9, 10, 11 };
const u8 D_800D3820[4] = { 1, 3, 0, 2 };
const char D_800D3824[] = "00";
#else
void func_800C972C(Screen *screen, Node *sheet)
{
    u8 parts[4][4] =
    {
        { 73, 72, 75, 74 },
        { 68, 69, 71, 70 },
        { 76, 77, 79, 78 },
        { 64, 65, 67, 66 },
    };
    char pad1[STACK_PAD(parts)];
    u8 places[] = { 44, 52, 40, 48 };
    char pad2[STACK_PAD(places)];
    u8 labels[] = { 108, 109, 111, 110 };
    char pad3[STACK_PAD(labels)];
    u8 fronts[] = { 18, 16, 14, 12 };
    char pad4[STACK_PAD(fronts)];
    u8 backs[] = { 42, 50, 38, 46 };
    char pad5[STACK_PAD(backs)];
    u8 images[4][2] = { { 5, 8 }, { 7, 11 }, { 4, 9 }, { 6, 10 } };
    char pad6[STACK_PAD(images)];
    u8 corners[] = { 8, 9, 10, 11 };
    char pad7[STACK_PAD(corners)];
    u8 cornerImages[] = { 1, 3, 0, 2 };
    char pad8[STACK_PAD(cornerImages)];
    Node *parent;
    f32 angle = 0.0f;
    Coop *coop;
    Actor *actor;
    Node *node;
    Body *body;
    u8 i;
    u8 j;

    parent = func_80071748(sheet, 36);
    parent->layer = 10000;
    func_80010098(&screen->frames6758, 141, 1, 1);
    func_80010098(&screen->frames6774[0][0], images[0][0], 1, 1);
    func_80010098(&screen->frames6774[0][1], images[0][1], 1, 1);
    func_80010098(&screen->frames6774[1][0], images[1][0], 1, 1);
    func_80010098(&screen->frames6774[1][1], images[1][1], 1, 1);
    func_80010098(&screen->frames6774[2][0], images[2][0], 1, 1);
    func_80010098(&screen->frames6774[2][1], images[2][1], 1, 1);
    func_80010098(&screen->frames6774[3][0], images[3][0], 1, 1);
    func_80010098(&screen->frames6774[3][1], images[3][1], 1, 1);
    func_80010098(&screen->frames6854[0], cornerImages[0], 1, 1);
    func_80010098(&screen->frames6854[1], cornerImages[1], 1, 1);
    func_80010098(&screen->frames6854[2], cornerImages[2], 1, 1);
    func_80010098(&screen->frames6854[3], cornerImages[3], 1, 1);
    for (i = 0; i < 4; i++)
    {
        coop = &screen->coops[i];
        node = func_80071748(sheet, fronts[i]);
        actor = &coop->actor4D8;
        func_800118B4(actor, &screen->frames6774[i][0], NULL, 0);
        func_80013044(actor, node);
        func_800130D0(actor);
        func_80013924(actor, 1);
        func_800134BC(actor, 1);
        func_80013528(actor, 2, 0);
        node = func_80071748(sheet, backs[i]);
        actor = &coop->actor414;
        func_800118B4(actor, &screen->frames6774[i][1], NULL, 0);
        func_80013044(actor, node);
        func_800130D0(actor);
        func_80013924(actor, 1);
        func_800134BC(actor, 1);
        func_80013528(actor, 2, 0);
        for (j = 0; j < 4; j++)
        {
            node = func_80071748(sheet, parts[i][j]);
            actor = &coop->actors[j];
            func_800118B4(actor, NULL, &coop->boxes[j], 1);
            func_80013044(actor, node);
            func_800130D0(actor);
            func_800134BC(actor, 0);
            func_800114F0(&coop->boxes[j], node, node);
            func_80013528(actor, 2, 0);
        }
        actor = &coop->actor350;
        coop->label = func_80071748(sheet, labels[i]);
        func_8005BD0C(coop->label->text, "00");
        node = func_80071748(sheet, places[i]);
        func_800118B4(actor, &screen->frames6758, NULL, -1);
        func_80013528(actor, 2, 0);
        func_80013044(actor, parent);
        body = func_80015554(func_800421C0(), actor);
        coop->body = body;
        func_800149C0(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014A24(body, 1);
        func_80014D28(body);
        func_80014D5C(body, 0.5f, 0.5f);
        func_80014850(body, node->x * screen->scaleX, node->y * screen->scaleY);
        func_80013350(actor, 4);
        switch (i)
        {
        case 0:
            angle = 0.0f;
            screen->coops[0].position = screen->directions[6];
            screen->coops[0].goal.x = 0.5f;
            screen->coops[0].goal.y = 0.0f;
            break;
        case 1:
            angle = 1.5707964f;
            screen->coops[1].position = screen->directions[4];
            screen->coops[1].goal.x = 1.0f;
            screen->coops[1].goal.y = 0.5f;
            break;
        case 2:
            angle = 3.1415927f;
            screen->coops[2].position = screen->directions[2];
            screen->coops[2].goal.x = 0.5f;
            screen->coops[2].goal.y = 1.0f;
            break;
        case 3:
            angle = 4.712389f;
            screen->coops[3].position = screen->directions[0];
            screen->coops[3].goal.x = 0.0f;
            screen->coops[3].goal.y = 0.5f;
            break;
        }
        func_80014D34(body, angle);
        if (func_800134FC(&screen->players[i].actor) == 0)
        {
            coop->closed = 1;
            func_800134A8(actor, 1);
            func_800134BC(actor, 1);
            func_80071584(coop->label, 0);
        }
        else
        {
            coop->closed = 0;
            func_800134A8(actor, 0);
            func_800134BC(actor, 0);
            func_80071584(coop->label, 1);
        }
        if (i == 1)
        {
            func_8001338C(&coop->actor4D8, coop->actor4D8.position.x + 0.005f);
            func_8001338C(&coop->actor414, coop->actor414.position.x + 0.005f);
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = func_80071748(sheet, corners[i]);
        actor = &screen->actors52EC[i];
        func_800118B4(actor, &screen->frames6854[i], NULL, 0);
        func_80013044(actor, node);
        func_800130D0(actor);
        func_80013924(actor, 1);
        func_800134BC(actor, 1);
        func_80013528(actor, 2, 0);
    }
}
#endif

/* Release the pictures and the bodies of the coops */
void func_800C9FA0(Screen *screen)
{
    s16 i;

    func_8001015C(&screen->frames6758);
    func_8001015C(&screen->frames6774[0][0]);
    func_8001015C(&screen->frames6774[0][1]);
    func_8001015C(&screen->frames6774[1][0]);
    func_8001015C(&screen->frames6774[1][1]);
    func_8001015C(&screen->frames6774[2][0]);
    func_8001015C(&screen->frames6774[2][1]);
    func_8001015C(&screen->frames6774[3][0]);
    func_8001015C(&screen->frames6774[3][1]);
    func_8001015C(&screen->frames6854[0]);
    func_8001015C(&screen->frames6854[1]);
    func_8001015C(&screen->frames6854[2]);
    func_8001015C(&screen->frames6854[3]);
    for (i = 0; i < 4; i++)
    {
        if (screen->coops[i].closed != 0 && screen->coops[i].body != NULL)
        {
            func_80015770(func_800421C0(), screen->coops[i].body);
            screen->coops[i].body = NULL;
        }
    }
}

/* Draw the coops */
void func_800CA094(Screen *screen, s32 ticks)
{
    Coop *coop;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        coop = &screen->coops[i];
        func_80012FD4(&coop->actor350, 0, ticks);
        func_80012FD4(&coop->actor414, 0, ticks);
        func_80012FD4(&coop->actor4D8, 0, ticks);
        func_8005BD0C(coop->label->text, "%02d", screen->players[i].score);
        func_80012FD4(&screen->actors52EC[i], 0, ticks);
    }
    func_8001019C(&screen->frames6758, 1);
    func_8001019C(screen->frames6774[0], 2);
    func_8001019C(screen->frames6774[1], 2);
    func_8001019C(screen->frames6774[2], 2);
    func_8001019C(screen->frames6774[3], 2);
    func_8001019C(screen->frames6854, 4);
}

/* Prepare the walls of the field */
void func_800CA20C(Screen *screen, Node *sheet)
{
    Point edge;
    char pad[STACK_PAD(edge)];
    u8 marks[4][7] =
    {
        { 80, 81, 82, 83, 84, 85, 86 },
        { 87, 88, 89, 90, 91, 92, 93 },
        { 94, 95, 96, 97, 98, 99, 100 },
        { 101, 102, 103, 104, 105, 106, 107 },
    };
    char pad2[STACK_PAD(marks)];
    Node *mark;
    Node *other;
    Place (*places)[6] = screen->places;
    Place *row;
    Place *place;
    f32 left;
    f32 right;
    f32 top;
    f32 bottom;
    f32 scale;
    u8 i;
    u8 j;
    u8 k;

    for (i = 0; i < 4; i++)
    {
        j = 6;
        mark = func_80071748(sheet, marks[i][j]);
        k = 5;
        places[i][k].to.x = mark->x * screen->scaleX;
        places[i][k].to.y = mark->y * screen->scaleY;
        do
        {
            other = func_80071748(sheet, marks[i][j - 1]);
            places[i][k].from.x = other->x * screen->scaleX;
            places[i][k].from.y = other->y * screen->scaleY;
            if (k != 0)
            {
                places[i][k - 1].to = places[i][k].from;
                k--;
            }
            j--;
        } while (j != 0);
        bottom = 0;
        right = 0;
        top = 1.1f;
        left = 1.1f;
        for (j = 0; j < 6; j++)
        {
            if (places[i][j].from.x < left)
            {
                left = places[i][j].from.x;
            }
            if (places[i][j].from.x > right)
            {
                right = places[i][j].from.x;
            }
            if (places[i][j].from.y < top)
            {
                top = places[i][j].from.y;
            }
            if (places[i][j].from.y > bottom)
            {
                bottom = places[i][j].from.y;
            }
        }
        j--;
        if (places[i][j].to.x < left)
        {
            left = places[i][j].to.x;
        }
        if (places[i][j].to.x > right)
        {
            right = places[i][j].to.x;
        }
        if (places[i][j].to.y < top)
        {
            top = places[i][j].to.y;
        }
        if (places[i][j].to.y > bottom)
        {
            bottom = places[i][j].to.y;
        }
        screen->bounds[i].left = left;
        screen->bounds[i].right = right;
        screen->bounds[i].top = top;
        screen->bounds[i].bottom = bottom;
    }
    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 6; k++)
        {
            place = &places[i][k];
            edge.x = place->to.x - place->from.x;
            edge.y = place->to.y - place->from.y;
            place->normal.x = edge.y;
            place->normal.y = -edge.x;
            place->normal.x *= 1024.0f;
            place->normal.y *= 1024.0f;
            scale = func_800564E4(place->normal.x * place->normal.x + place->normal.y * place->normal.y);
            place->normal.x *= scale;
            place->normal.y *= scale;
            place->distance = func_800170A4(&place->from, &place->normal);
        }
    }
}

/* Handle the buttons of a player */
void func_800CA718(Screen *screen, u8 player, u32 button)
{
    if (screen->active[player] != NULL)
    {
        switch (button)
        {
        case 0:
            screen->active[player]->up = -1.0f;
            break;
        case 1:
            screen->active[player]->up = 0.0f;
            break;
        case 2:
            screen->active[player]->down = 1.0f;
            break;
        case 3:
            screen->active[player]->down = 0.0f;
            break;
        case 4:
            screen->active[player]->left = -1.0f;
            break;
        case 5:
            screen->active[player]->left = 0.0f;
            break;
        case 6:
            screen->active[player]->right = 1.0f;
            break;
        case 7:
            screen->active[player]->right = 0.0f;
            break;
        case 9:
            screen->active[player]->button = 1;
            break;
        case 8:
            screen->active[player]->button = 0;
            break;
        case 11:
            screen->spawner.paused = 0;
            break;
        case 10:
            screen->spawner.paused = 1;
            break;
        }
    }
}

/* Check everything that a player can touch */
void func_800CA860(Screen *screen, Player *player, s32 ticks)
{
    Motion *motion = &player->motion;

    player->unk188 = func_800CC03C(screen, player, motion);
    if (player->unk188 != 0)
    {
        func_800CC254(screen, player, motion);
    }
    player->unk18C = func_800CD680(screen, player, motion);
    if (player->unk18C != 0)
    {
        func_800CD850(screen, player, motion);
    }
    player->unk190 = func_800CE0E4(screen, player, motion);
    if (player->unk190 != 0)
    {
        func_800CE29C(screen, player, motion);
    }
    player->unk194 = func_800CEA48(screen, player, motion);
    if (player->unk194 != 0)
    {
        func_800CEC00(screen, player, motion);
    }
    player->unk180 = func_800CAA78(screen, player, motion);
    if (player->unk180 != 0)
    {
        func_800CAD40(screen, player, motion);
    }
    player->unk184 = func_800CB23C(screen, player, motion);
    if (player->unk184 != 0)
    {
        func_800CB384(screen, player, motion);
    }
    player->unk17C = func_800CB6A8(screen, player, motion);
    if (player->unk17C != 0)
    {
        func_800CBB48(screen, player, motion);
    }
    player->unk174 = player->unk17C != 0 || player->unk180 != 0 || player->unk184 != 0 || player->unk188 != 0 ||
        player->unk18C != 0 || player->unk190 != 0 || player->unk194 != 0;
    if (player->unk174 != 0)
    {
        player->unk178 = player->unk17C != 0 || player->unk180 != 0 || player->unk184 != 0;
        if (player->unk184 == 0)
        {
            func_800C0CB8(screen, player, 3);
        }
    }
}

/* Is a player at a closed coop? */
s32 func_800CAA78(Screen *screen, Player *player, Motion *motion)
{
    Actor *held = NULL;
    s32 hit;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        hit = 0;
        switch (player->state)
        {
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
            break;
        case 3:
        case 4:
            switch (player->heldKind)
            {
            case 1:
                held = &((Egg *)player->held)->actor;
                break;
            case 2:
                held = &((EggLeg *)player->held)->actor;
                break;
            case 3:
                held = &((Chick *)player->held)->actor;
                break;
            case 4:
                held = &((Player *)player->held)->actor;
                break;
            }
            if (screen->coops[i].closed == 1)
            {
                hit = func_80011C5C(held, &screen->coops[i].actors[3], 0);
            }
            else
            {
                hit = func_80011C5C(held, &screen->coops[i].actors[0], 0);
                if (hit == 0)
                {
                    hit = func_80011C5C(held, &screen->coops[i].actors[1], 0);
                }
            }
            break;
        case 9:
            return 0;
        }
        if (screen->coops[i].closed == 1)
        {
            hit |= func_80011C5C(&player->actor, &screen->coops[i].actors[3], 0);
        }
        else if (hit == 0)
        {
            hit = func_80011C5C(&player->actor, &screen->coops[i].actors[0], 0);
            if (hit == 0)
            {
                hit = func_80011C5C(&player->actor, &screen->coops[i].actors[1], 0);
            }
        }
        if (hit != 0)
        {
            player->motion.near[0] = i;
            player->motion.unk18 = screen->coops[i].position;
            if (player->state == 3 || player->state == 4)
            {
                switch (player->heldKind)
                {
                case 1:
                    ((Egg *)player->held)->motion.unk18 = player->motion.unk18;
                    break;
                case 2:
                    ((EggLeg *)player->held)->motion.unk18 = player->motion.unk18;
                    break;
                case 3:
                    ((Chick *)player->held)->motion.unk18 = player->motion.unk18;
                    break;
                case 4:
                    ((Player *)player->held)->motion.unk18 = player->motion.unk18;
                    break;
                }
            }
            break;
        }
        player->motion.near[0] = -1;
    }
    return hit;
}

/* A player walks into a closed coop */
void func_800CAD40(Screen *screen, Player *player, Motion *motion)
{
    switch (player->state)
    {
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
        func_800D2610(player, motion, 1);
        func_800C1BBC(screen, player, NULL, 3, 5, 0);
        break;
    case 3:
    case 4:
        switch (player->heldKind)
        {
        case 1:
            func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 0, 5, 0);
            break;
        case 2:
            func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 1, 5, 0);
            break;
        case 3:
            func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 2, 5, 0);
            break;
        case 4:
            func_800D2610(player->held, &((Player *)player->held)->motion, 1);
            func_800C1BBC(screen, player->held, NULL, 3, 5, 0);
            break;
        }
        func_800C3F18(screen, player);
        break;
    case 8:
        func_800D2610(player, motion, 1);
        func_800C2340(screen, player, 0, NULL, 1);
        player->unk148 = 1;
        player->unk138 = 2000;
        player->holder = NULL;
        break;
    case 9:
    case 10:
        break;
    }
}

/* Is a player in an open coop?
 *
 * Not matching: hit, i and actor are in other registers.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
const u32 jtbl_800D38E0[12] __attribute__((aligned(8))) =
{
    0x800CB324, 0x800CB324, 0x800CB324, 0x800CB2D4, 0x800CB2D4, 0x800CB324, 0x800CB324, 0x800CB324,
    0x800CB324, 0x800CB348, 0x800CB324, 0x00000000
};
const u32 jtbl_800D3910[12] __attribute__((aligned(8))) =
{
    0x800CB690, 0x800CB690, 0x800CB690, 0x800CB3D4, 0x800CB3D4, 0x800CB690, 0x800CB690, 0x800CB690,
    0x800CB580, 0x800CB690, 0x800CB690, 0x00000000
};
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800CB23C);
#else
s32 func_800CB23C(Screen *screen, Player *player, Motion *motion)
{
    s32 hit = 0;
    Actor *actor = NULL;
    Actor *door;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        door = &screen->coops[i].actors[2];
        if (screen->coops[i].closed == 1)
        {
            continue;
        }
        switch (player->state)
        {
        case 3:
        case 4:
            switch (player->heldKind)
            {
            case 1:
                actor = &((Egg *)player->held)->actor;
                break;
            case 2:
                actor = &((EggLeg *)player->held)->actor;
                break;
            case 3:
                actor = &((Chick *)player->held)->actor;
                break;
            case 4:
                actor = &((Player *)player->held)->actor;
                break;
            }
            hit |= func_80011C5C(actor, door, 0);
            break;
        case 0:
        case 1:
        case 2:
        case 5:
        case 6:
        case 7:
        case 8:
        case 10:
            hit |= func_80011C5C(&player->actor, door, 0);
            break;
        case 9:
            continue;
        }
        if (hit != 0)
        {
            player->motion.near[1] = i;
            break;
        }
        player->motion.near[1] = -1;
    }
    return hit;
}
#endif

/* A player walks into an open coop: count what they bring.
 *
 * Not matching: three pairs of instructions are swapped.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800CB384);
#else
void func_800CB384(Screen *screen, Player *player, Motion *motion)
{
    Player *other;

    switch (player->state)
    {
    case 3:
    case 4:
        switch (player->heldKind)
        {
        case 1:
            func_800C2500(screen, player, player->held, 1, 0, 8);
            screen->players[player->motion.near[1]].counts[0]++;
            break;
        case 2:
            func_800C2500(screen, player, player->held, 2, 0, 10);
            screen->players[player->motion.near[1]].counts[1]++;
            break;
        case 3:
            func_800C2500(screen, player, player->held, 3, 0, 10);
            screen->players[player->motion.near[1]].counts[2]++;
            break;
        case 4:
            other = player->held;
            func_800C2500(screen, player, other, 4, 0, 7);
            screen->players[player->motion.near[1]].counts[3]++;
            other->unk130 = screen->coops[player->motion.near[1]].goal;
            break;
        }
        break;
    case 8:
        func_800D2610(player, motion, 1);
        func_800C2340(screen, player, 7, NULL, 1);
        screen->players[player->motion.near[1]].counts[3]++;
        player->holder = NULL;
        player->unk130 = screen->coops[player->motion.near[1]].goal;
        break;
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 9:
    case 10:
        break;
    }
}
#endif

/* Is a player at a wall?
 *
 * Not matching: two addresses are in each other's registers.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800CB6A8);
#else
s32 func_800CB6A8(Screen *screen, Player *player, Motion *motion)
{
    Point corner;
    char pad[STACK_PAD(corner)];
    Point nextCorner;
    char pad2[STACK_PAD(nextCorner)];
    Place (*places)[6] = screen->places;
    s16 j = 0;
    s32 hit = 0;
    s32 inside;
    s16 i;

    if (player->state == 9)
    {
        return 0;
    }
    if (player->state == 3 || player->state == 4)
    {
        switch (player->heldKind)
        {
        case 1:
            motion = &((Egg *)player->held)->motion;
            break;
        case 2:
            motion = &((EggLeg *)player->held)->motion;
            break;
        case 3:
            motion = &((Chick *)player->held)->motion;
            break;
        case 4:
            motion = &((Player *)player->held)->motion;
            break;
        }
    }
    for (i = 0; i < 4; i++)
    {
        inside = 0;
        switch (i)
        {
        case 0:
            if (motion->nextBox.left <= screen->bounds[0].right && motion->nextBox.top <= screen->bounds[0].bottom)
            {
                inside = 1;
            }
            break;
        case 1:
            if (motion->nextBox.left <= screen->bounds[1].right && motion->nextBox.bottom >= screen->bounds[1].top)
            {
                inside = 1;
            }
            break;
        case 2:
            if (motion->nextBox.right >= screen->bounds[2].left && motion->nextBox.bottom >= screen->bounds[2].top)
            {
                inside = 1;
            }
            break;
        case 3:
            if (motion->nextBox.right >= screen->bounds[3].left && motion->nextBox.top <= screen->bounds[3].bottom)
            {
                inside = 1;
            }
            break;
        }
        if (inside != 0)
        {
            inside = 0;
            if (func_800170A4(&places[i][0].normal, &motion->step) < 0 ||
            func_800170A4(&places[i][5].normal, &motion->step) < 0)
            {
                inside = 1;
            }
            if (inside != 0)
            {
                switch (i)
                {
                case 0:
                    nextCorner.x = motion->nextBox.left;
                    nextCorner.y = motion->nextBox.top;
                    corner.x = motion->box.left;
                    corner.y = motion->box.top;
                    break;
                case 1:
                    nextCorner.x = motion->nextBox.left;
                    nextCorner.y = motion->nextBox.bottom;
                    corner.x = motion->box.left;
                    corner.y = motion->box.bottom;
                    break;
                case 2:
                    nextCorner.x = motion->nextBox.right;
                    nextCorner.y = motion->nextBox.bottom;
                    corner.x = motion->box.right;
                    corner.y = motion->box.bottom;
                    break;
                case 3:
                    nextCorner.x = motion->nextBox.right;
                    nextCorner.y = motion->nextBox.top;
                    corner.x = motion->box.right;
                    corner.y = motion->box.top;
                    break;
                }
                for (j = 0; j < 6; j++)
                {
                    s32 behind = func_800170A4(&corner, &places[i][j].normal) < places[i][j].distance;
                    s32 nextBehind = func_800170A4(&nextCorner, &places[i][j].normal) < places[i][j].distance;

                    if (behind || nextBehind)
                    {
                        hit = 1;
                        break;
                    }
                }
            }
        }
        if (hit != 0)
        {
            motion->unk18.x = screen->places[i][j].normal.x;
            motion->unk18.y = screen->places[i][j].normal.y;
            if (player->state == 3 || player->state == 4)
            {
                player->motion.unk18 = motion->unk18;
            }
            break;
        }
    }
    return hit;
}
#endif

/* A player walks into a wall */
void func_800CBB48(Screen *screen, Player *player, Motion *motion)
{
    switch (player->state)
    {
    case 3:
    case 4:
        switch (player->heldKind)
        {
        case 1:
            func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 0, 4, 0);
            break;
        case 2:
            func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 1, 4, 0);
            break;
        case 3:
            func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
            func_800C1BBC(screen, player->held, NULL, 2, 4, 0);
            break;
        case 4:
            func_800D2610(player->held, &((Player *)player->held)->motion, 1);
            func_800C1BBC(screen, player->held, NULL, 3, 4, 0);
            break;
        }
        func_800C3F18(screen, player);
        break;
    case 8:
        func_800D2610(player, motion, 1);
        func_800C2340(screen, player, 0, NULL, 1);
        player->unk148 = 1;
        player->unk138 = 2000;
        player->holder = NULL;
        break;
    case 0:
    case 1:
    case 2:
    case 5:
    case 6:
    case 7:
    case 10:
        func_800D2610(player, motion, 1);
        func_800C1BBC(screen, player, NULL, 3, 4, 0);
        break;
    }
}

/* Is a player at another player? */
s32 func_800CC03C(Screen *screen, Player *player, Motion *motion)
{
    s32 hit = 0;
    Actor *held = NULL;
    Actor *actor;
    Actor *otherActor;
    Player *other;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        other = screen->active[i];
        if (other != player && other != NULL && player->held != other)
        {
            hit = 0;
            actor = &player->actor;
            otherActor = &other->actor;
            if (player->beingHeld == 1)
            {
                return 0;
            }
            if (other->beingHeld == 1)
            {
                continue;
            }
            if (player->state == 8)
            {
                if (player->holder == other)
                {
                    continue;
                }
                if (other->holding == 1)
                {
                    switch (other->heldKind)
                    {
                    case 1:
                        held = &((Egg *)other->held)->actor;
                        break;
                    case 2:
                        held = &((EggLeg *)other->held)->actor;
                        break;
                    case 3:
                        held = &((Chick *)other->held)->actor;
                        break;
                    case 4:
                        held = &((Player *)other->held)->actor;
                        break;
                    }
                    hit = func_80011C5C(actor, held, 0);
                }
                if (hit == 0)
                {
                    hit = func_80011C5C(actor, otherActor, 0);
                }
            }
            else if (player->holding == 1)
            {
                switch (player->heldKind)
                {
                case 1:
                    held = &((Egg *)player->held)->actor;
                    break;
                case 2:
                    held = &((EggLeg *)player->held)->actor;
                    break;
                case 3:
                    held = &((Chick *)player->held)->actor;
                    break;
                case 4:
                    held = &((Player *)player->held)->actor;
                    break;
                }
                hit = func_80011C5C(otherActor, held, 0);
                if (hit == 0)
                {
                    hit = func_80011C5C(actor, otherActor, 0);
                }
            }
            else
            {
                if (other->state == 8 && other->holder == player)
                {
                    continue;
                }
                hit = func_80011C5C(actor, otherActor, 0);
            }
            if (hit != 0)
            {
                player->motion.near[2] = i;
                break;
            }
        }
    }
    return hit;
}

/* Two players run into each other.
 *
 * Not matching: the constants of the switches are in other registers.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/screen", func_800CC254);
#else
void func_800CC254(Screen *screen, Player *player, Motion *motion)
{
    Player *other = screen->active[player->motion.near[2]];
    s32 blinking = other->unk148;
    s32 holding = other->holding;
    s32 flying = other->index == 8;

    if (player->state == 8)
    {
        func_800C2340(screen, player, screen->unk86A, NULL, 1);
        if (flying)
        {
            func_800C2340(screen, other, screen->unk86A, NULL, 1);
        }
        else if (holding != 0)
        {
            if (blinking == 0)
            {
                switch (other->heldKind)
                {
                case 1:
                    func_800D1B04(screen, other->held, 0, &((Egg *)other->held)->motion);
                    func_800C2500(screen, other, other->held, 1, 6, 3);
                    break;
                case 2:
                    func_800D1B04(screen, other->held, 1, &((EggLeg *)other->held)->motion);
                    func_800C2500(screen, other, other->held, 2, 6, 3);
                    break;
                case 3:
                    func_800D1B04(screen, other->held, 2, &((Chick *)other->held)->motion);
                    func_800C2500(screen, other, other->held, 3, 6, 3);
                    break;
                case 4:
                    func_800D2610(other->held, &((Player *)other->held)->motion, 1);
                    func_800C2500(screen, other, other->held, 4, 6, 0);
                    break;
                }
            }
        }
        else if (player->unk148 == 0)
        {
            func_800C2340(screen, other, 6, NULL, 1);
        }
        func_800D2610(player, motion, 1);
        func_800D2610(other, &other->motion, 1);
        player->holder = NULL;
    }
    else if (player->holding == 1)
    {
        if (flying)
        {
            func_800C2340(screen, other, screen->unk86A, NULL, 1);
            if (player->unk148 == 0)
            {
                switch (player->heldKind)
                {
                case 1:
                    func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 1, 6, 3);
                    break;
                case 2:
                    func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 2, 6, 3);
                    break;
                case 3:
                    func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 3, 6, 3);
                    break;
                case 4:
                    func_800D2610(player->held, &((Player *)player->held)->motion, 1);
                    func_800C2500(screen, player, player->held, 4, 6, 0);
                    break;
                }
            }
            func_800D2610(other, &other->motion, 1);
            func_800D2610(player, motion, 1);
        }
        else if (holding != 0)
        {
            func_800D2610(other, &other->motion, 1);
            switch (other->heldKind)
            {
            case 1:
                func_800D1B04(screen, other->held, 0, &((Egg *)other->held)->motion);
                break;
            case 2:
                func_800D1B04(screen, other->held, 1, &((EggLeg *)other->held)->motion);
                break;
            case 3:
                func_800D1B04(screen, other->held, 2, &((Chick *)other->held)->motion);
                break;
            case 4:
                func_800D2610(other->held, &((Player *)other->held)->motion, 1);
                break;
            }
            func_800D2610(player, &player->motion, 0);
            if (player->unk14C != 0)
            {
                func_800C1BBC(screen, player, other, 3, 3, 1);
                func_800C3D70(screen, player);
            }
            if (other->unk14C != 0)
            {
                func_800C1BBC(screen, other, player, 3, 3, 1);
                func_800C3D70(screen, other);
            }
        }
        else
        {
            func_800D2610(player, &player->motion, 0);
            if (player->unk14C != 0)
            {
                func_800C1BBC(screen, player, other, 3, 3, 1);
                func_800C3D70(screen, player);
            }
            func_800D2610(other, &other->motion, 0);
        }
    }
    else if (flying)
    {
        func_800C2340(screen, other, screen->unk86A, NULL, 1);
        if (player->unk148 == 0)
        {
            func_800C2340(screen, player, 6, NULL, 1);
        }
        func_800D2610(player, motion, 1);
        func_800D2610(other, &other->motion, 1);
    }
    else if (holding == 1)
    {
        switch (other->heldKind)
        {
        case 1:
            func_800D1B04(screen, other->held, 0, &((Egg *)other->held)->motion);
            break;
        case 2:
            func_800D1B04(screen, other->held, 1, &((EggLeg *)other->held)->motion);
            break;
        case 3:
            func_800D1B04(screen, other->held, 2, &((Chick *)other->held)->motion);
            break;
        case 4:
            func_800D2610(other->held, &((Player *)other->held)->motion, 1);
            break;
        }
        func_800D2610(other, &other->motion, 0);
        func_800D2610(player, motion, 0);
        func_800C1BBC(screen, player, other, 3, 3, 1);
    }
    else if (other->state != 7 && player->state != 7)
    {
        func_800D2610(player, motion, 1);
        func_800C1BBC(screen, player, other, 3, 3, 1);
    }
}
#endif

/* Is a player at an egg? */
s32 func_800CD680(Screen *screen, Player *player, Motion *motion)
{
    s32 hit = 0;
    Actor *held = NULL;
    Actor *playerActor = &player->actor;
    Actor *actor;
    Egg *egg;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        egg = &screen->eggs[i];
        hit = 0;
        if (egg->active == 0 || egg->state == 1 ||
            egg->state == 0 ||
            egg->state == 6 ||
            egg->state == 8 ||
            egg->state == 4)
        {
            continue;
        }
        if (egg->holder == player && egg->state == 5)
        {
            continue;
        }
        actor = &egg->actor;
        if (player->beingHeld == 1)
        {
            continue;
        }
        if (player->state == 8 || player->state == 6)
        {
            if (egg->state == 5)
            {
                hit = func_80011C5C(playerActor, actor, 0);
            }
        }
        else
        {
            if (player->holding == 1)
            {
                switch (player->heldKind)
                {
                case 1:
                    held = &((Egg *)player->held)->actor;
                    break;
                case 2:
                    held = &((EggLeg *)player->held)->actor;
                    break;
                case 3:
                    held = &((Chick *)player->held)->actor;
                    break;
                case 4:
                    held = &((Player *)player->held)->actor;
                    break;
                }
                hit = func_80011C5C(actor, held, 0);
                if (hit != 0)
                {
                    player->motion.near[3] = i;
                    break;
                }
            }
            hit = func_80011C5C(playerActor, actor, 0);
        }
        if (hit != 0)
        {
            player->motion.near[3] = i;
            break;
        }
    }
    return hit;
}

/* An egg hits a player */
void func_800CD850(Screen *screen, Player *player, Motion *motion)
{
    Egg *egg = &screen->eggs[player->motion.near[3]];
    s32 thrown = egg->state == 5;

    if (player->state == 6)
    {
        if (thrown)
        {
            func_800D13B0(screen, egg, 6, NULL, 1);
        }
        func_800D2610(player, motion, 0);
        func_800D1B04(screen, egg, 0, &egg->motion);
    }
    else if (player->holding == 1)
    {
        if (thrown)
        {
            func_800D13B0(screen, egg, 6, NULL, 1);
            if (player->unk148 == 0)
            {
                switch (player->heldKind)
                {
                case 1:
                    func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 1, 6, 3);
                    break;
                case 2:
                    func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 2, 6, 3);
                    break;
                case 3:
                    func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 3, 6, 3);
                    break;
                case 4:
                    func_800D2610(player->held, &((Player *)player->held)->motion, 0);
                    func_800C2500(screen, player, player->held, 4, 6, 0);
                    break;
                }
            }
        }
        func_800D2610(player, motion, 0);
        func_800D1B04(screen, egg, 0, &egg->motion);
        func_800C1BBC(screen, egg, player, 0, 3, 0);
    }
    else if (thrown)
    {
        func_800D13B0(screen, egg, 6, NULL, 1);
        func_800D1B04(screen, egg, 0, &egg->motion);
        if (player->unk148 == 0)
        {
            func_800C2340(screen, player, 6, NULL, 1);
        }
    }
    else
    {
        func_800D2610(player, motion, 0);
        func_800D1B04(screen, egg, 0, &egg->motion);
        func_800C1BBC(screen, egg, player, 0, 3, 0);
    }
}

/* Is a player at an egg with legs? */
s32 func_800CE0E4(Screen *screen, Player *player, Motion *motion)
{
    s32 hit = 0;
    Actor *held = NULL;
    Actor *playerActor = &player->actor;
    Actor *actor;
    EggLeg *leg;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        leg = &screen->legs[i];
        hit = 0;
        if (leg->active == 0 || leg->state == 8 ||
            leg->state == 10 ||
            leg->state == 6)
        {
            continue;
        }
        if (leg->holder == player && leg->state == 7)
        {
            continue;
        }
        actor = &leg->actor;
        if (player->beingHeld == 1)
        {
            continue;
        }
        if (player->state == 8)
        {
            if (leg->state == 7)
            {
                hit = func_80011C5C(playerActor, actor, 0);
            }
        }
        else
        {
            if (player->holding == 1)
            {
                switch (player->heldKind)
                {
                case 1:
                    held = &((Egg *)player->held)->actor;
                    break;
                case 2:
                    held = &((EggLeg *)player->held)->actor;
                    break;
                case 3:
                    held = &((Chick *)player->held)->actor;
                    break;
                case 4:
                    held = &((Player *)player->held)->actor;
                    break;
                }
                hit = func_80011C5C(actor, held, 0);
                if (hit != 0)
                {
                    player->motion.near[4] = i;
                    break;
                }
            }
            do
            {
                hit = func_80011C5C(playerActor, actor, 0);
            } while (0);
        }
        if (hit != 0)
        {
            player->motion.near[4] = i;
            break;
        }
    }
    return hit;
}

/* An egg with legs hits a player */
void func_800CE29C(Screen *screen, Player *player, Motion *motion)
{
    EggLeg *leg = &screen->legs[player->motion.near[4]];
    s32 thrown = leg->state == 7;

    if (player->holding == 1)
    {
        if (thrown)
        {
            func_800D14D8(screen, leg, 8, NULL, 1);
            if (player->unk148 == 0)
            {
                switch (player->heldKind)
                {
                case 1:
                    func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 1, 6, 3);
                    break;
                case 2:
                    func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 2, 6, 3);
                    break;
                case 3:
                    func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 3, 6, 3);
                    break;
                case 4:
                    func_800D2610(player->held, &((Player *)player->held)->motion, 0);
                    func_800C2500(screen, player, player->held, 4, 6, 0);
                    break;
                }
            }
        }
        else
        {
            func_800D2610(player, motion, 0);
            func_800D1B04(screen, (Egg *)leg, 1, &leg->motion);
            func_800D14D8(screen, leg, 11, NULL, 0);
            func_800C1BBC(screen, leg, player, 1, 3, 0);
        }
    }
    else if (thrown)
    {
        func_800D14D8(screen, leg, 8, NULL, 1);
        func_800D1B04(screen, (Egg *)leg, 1, &leg->motion);
        if (player->unk148 == 0)
        {
            func_800C2340(screen, player, 6, NULL, 1);
        }
    }
    else
    {
        func_800D2610(player, motion, 0);
        func_800D1B04(screen, (Egg *)leg, 1, &leg->motion);
        func_800D14D8(screen, leg, 11, NULL, 0);
        func_800C1BBC(screen, leg, player, 1, 3, 0);
    }
}

/* Is a player at a chick? */
s32 func_800CEA48(Screen *screen, Player *player, Motion *motion)
{
    s32 hit = 0;
    Actor *held = NULL;
    Actor *playerActor = &player->actor;
    Actor *actor;
    Chick *chick;
    u8 i;

    for (i = 0; i < screen->animalCount; i++)
    {
        chick = &screen->chicks[i];
        hit = 0;
        if (chick->active == 0 || chick->state == 8 ||
            chick->state == 10 ||
            chick->state == 6)
        {
            continue;
        }
        if (chick->holder == player && chick->state == 7)
        {
            continue;
        }
        actor = &chick->actor;
        if (player->beingHeld == 1)
        {
            continue;
        }
        if (player->state == 8)
        {
            if (chick->state == 7)
            {
                hit = func_80011C5C(playerActor, actor, 0);
            }
        }
        else
        {
            if (player->holding == 1)
            {
                switch (player->heldKind)
                {
                case 1:
                    held = &((Egg *)player->held)->actor;
                    break;
                case 2:
                    held = &((EggLeg *)player->held)->actor;
                    break;
                case 3:
                    held = &((Chick *)player->held)->actor;
                    break;
                case 4:
                    held = &((Player *)player->held)->actor;
                    break;
                }
                hit = func_80011C5C(actor, held, 0);
                if (hit != 0)
                {
                    player->motion.near[5] = i;
                    break;
                }
            }
            do
            {
                hit = func_80011C5C(playerActor, actor, 0);
            } while (0);
        }
        if (hit != 0)
        {
            player->motion.near[5] = i;
            break;
        }
    }
    return hit;
}

/* A chick hits a player */
void func_800CEC00(Screen *screen, Player *player, Motion *motion)
{
    Chick *chick = &screen->chicks[player->motion.near[5]];
    s32 thrown = chick->state == 7;

    if (player->holding == 1)
    {
        if (thrown)
        {
            func_800D160C(screen, chick, 8, NULL, 1);
            if (player->unk148 == 0)
            {
                switch (player->heldKind)
                {
                case 1:
                    func_800D1B04(screen, player->held, 0, &((Egg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 1, 6, 3);
                    break;
                case 2:
                    func_800D1B04(screen, player->held, 1, &((EggLeg *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 2, 6, 3);
                    break;
                case 3:
                    func_800D1B04(screen, player->held, 2, &((Chick *)player->held)->motion);
                    func_800C2500(screen, player, player->held, 3, 6, 3);
                    break;
                case 4:
                    func_800D2610(player->held, &((Player *)player->held)->motion, 0);
                    func_800C2500(screen, player, player->held, 4, 6, 0);
                    break;
                }
            }
        }
        else
        {
            func_800D2610(player, motion, 0);
            func_800D1B04(screen, (Egg *)chick, 2, &chick->motion);
            func_800D160C(screen, chick, 11, NULL, 0);
            func_800C1BBC(screen, chick, player, 2, 3, 0);
        }
    }
    else if (thrown)
    {
        func_800D160C(screen, chick, 8, NULL, 1);
        func_800D1B04(screen, (Egg *)chick, 2, &chick->motion);
        if (player->unk148 == 0)
        {
            func_800C2340(screen, player, 6, NULL, 1);
        }
    }
    else
    {
        func_800D2610(player, motion, 0);
        func_800D1B04(screen, (Egg *)chick, 2, &chick->motion);
        func_800D160C(screen, chick, 11, NULL, 0);
        func_800C1BBC(screen, chick, player, 2, 3, 0);
    }
}

/* Is an animal at a closed coop? */
s32 func_800CF3CC(Screen *screen, void *animal, u8 kind)
{
    s32 hit = 0;
    Actor *actor;
    u8 i;

    switch (kind)
    {
    case 0:
        actor = &((Egg *)animal)->actor;
        if (((Egg *)animal)->state == 4)
        {
            return 0;
        }
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed == 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[3], 0);
            }
            else
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[0], 0);
                if (hit == 0)
                {
                    hit = func_80011C5C(actor, &screen->coops[i].actors[1], 0);
                }
            }
            if (hit != 0)
            {
                ((Egg *)animal)->motion.unk18 = screen->coops[i].position;
                break;
            }
        }
        break;
    case 1:
        actor = &((EggLeg *)animal)->actor;
        if (((EggLeg *)animal)->state == 6)
        {
            return 0;
        }
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed == 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[3], 0);
            }
            else
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[0], 0);
                if (hit == 0)
                {
                    hit = func_80011C5C(actor, &screen->coops[i].actors[1], 0);
                }
            }
            if (hit != 0)
            {
                ((EggLeg *)animal)->motion.unk18 = screen->coops[i].position;
                break;
            }
        }
        break;
    case 2:
        actor = &((Chick *)animal)->actor;
        if (((Chick *)animal)->state == 6)
        {
            return 0;
        }
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed == 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[3], 0);
            }
            else
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[0], 0);
                if (hit == 0)
                {
                    hit = func_80011C5C(actor, &screen->coops[i].actors[1], 0);
                }
            }
            if (hit != 0)
            {
                ((Chick *)animal)->motion.unk18 = screen->coops[i].position;
                break;
            }
        }
        break;
    }
    return hit;
}

/* An animal runs into a closed coop */
void func_800CF6C0(Screen *screen, void *animal, u8 kind)
{
    switch (kind)
    {
    case 0:
        if (((Egg *)animal)->state == 5)
        {
            func_800D13B0(screen, animal, 6, NULL, 1);
            func_800D1B04(screen, animal, kind, &((Egg *)animal)->motion);
        }
        else if (((Egg *)animal)->state != 6)
        {
            func_800D1B04(screen, animal, kind, &((Egg *)animal)->motion);
            func_800C1BBC(screen, animal, NULL, 0, 5, 0);
        }
        break;
    case 1:
        func_800D1B04(screen, animal, kind, &((EggLeg *)animal)->motion);
        if (((EggLeg *)animal)->state == 7)
        {
            func_800D14D8(screen, animal, 8, NULL, 1);
        }
        else if (((EggLeg *)animal)->state != 8)
        {
            func_800D14D8(screen, animal, 11, NULL, 0);
            func_800C1BBC(screen, animal, NULL, 1, 5, 0);
        }
        break;
    case 2:
        func_800D1B04(screen, animal, kind, &((Chick *)animal)->motion);
        if (((Chick *)animal)->state == 7)
        {
            func_800D160C(screen, animal, 8, NULL, 1);
        }
        else if (((Chick *)animal)->state != 8)
        {
            func_800D160C(screen, animal, 11, NULL, 0);
            func_800C1BBC(screen, animal, NULL, 2, 5, 0);
        }
        break;
    }
}

/* Is an animal in an open coop? */
s32 func_800CFB30(Screen *screen, void *animal, u8 kind)
{
    s32 hit = 0;
    Actor *actor;
    s16 *coop;
    u8 i;

    switch (kind)
    {
    case 0:
        if (((Egg *)animal)->state == 4 || ((Egg *)animal)->state == 8)
        {
            return 0;
        }
        actor = &((Egg *)animal)->actor;
        coop = &((Egg *)animal)->coop;
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed != 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[2], 0);
                *coop = i;
                if (hit != 0)
                {
                    break;
                }
            }
        }
        break;
    case 1:
        if (((EggLeg *)animal)->state == 6 || ((EggLeg *)animal)->state == 10)
        {
            return 0;
        }
        actor = &((EggLeg *)animal)->actor;
        coop = &((EggLeg *)animal)->coop;
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed != 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[2], 0);
                *coop = i;
                if (hit != 0)
                {
                    break;
                }
            }
        }
        break;
    case 2:
        if (((Chick *)animal)->state == 6 || ((Chick *)animal)->state == 10)
        {
            return 0;
        }
        actor = &((Chick *)animal)->actor;
        coop = &((Chick *)animal)->coop;
        for (i = 0; i < 4; i++)
        {
            if (screen->coops[i].closed != 1)
            {
                hit = func_80011C5C(actor, &screen->coops[i].actors[2], 0);
                *coop = i;
                if (hit != 0)
                {
                    break;
                }
            }
        }
        break;
    }
    return hit;
}

/* An animal goes into an open coop: count it */
void func_800CFD68(Screen *screen, void *animal, u8 kind)
{
    switch (kind)
    {
    case 0:
        func_800D13B0(screen, animal, 8, NULL, 1);
        screen->players[((Egg *)animal)->coop].counts[0]++;
        break;
    case 1:
        func_800D14D8(screen, animal, 10, NULL, 1);
        screen->players[((EggLeg *)animal)->coop].counts[1]++;
        break;
    case 2:
        func_800D160C(screen, animal, 10, NULL, 1);
        screen->players[((Chick *)animal)->coop].counts[2]++;
        break;
    }
}

/* Is an animal at a wall? */
s32 func_800CFEE8(Screen *screen, void *animal, u8 kind)
{
    Point corner;
    char pad[STACK_PAD(corner)];
    Point nextCorner;
    char pad2[STACK_PAD(nextCorner)];
    Motion *motion = NULL;
    Place (*places)[6] = screen->places;
    s16 j = 0;
    s32 hit = 0;
    s32 inside;
    s16 i;

    switch (kind)
    {
    case 0:
        if (((Egg *)animal)->state == 4 || ((Egg *)animal)->state == 1)
        {
            return 0;
        }
        motion = &((Egg *)animal)->motion;
        break;
    case 1:
        if (((EggLeg *)animal)->state == 6)
        {
            return 0;
        }
        motion = &((EggLeg *)animal)->motion;
        break;
    case 2:
        if (((Chick *)animal)->state == 6)
        {
            return 0;
        }
        motion = &((Chick *)animal)->motion;
        break;
    }
    for (i = 0; i < 4; i++)
    {
        inside = 0;
        switch (i)
        {
        case 0:
            if (motion->nextBox.left <= screen->bounds[0].right && motion->nextBox.top <= screen->bounds[0].bottom)
            {
                inside = 1;
            }
            break;
        case 1:
            if (motion->nextBox.left <= screen->bounds[1].right && motion->nextBox.bottom >= screen->bounds[1].top)
            {
                inside = 1;
            }
            break;
        case 2:
            if (motion->nextBox.right >= screen->bounds[2].left && motion->nextBox.bottom >= screen->bounds[2].top)
            {
                inside = 1;
            }
            break;
        case 3:
            if (motion->nextBox.right >= screen->bounds[3].left && motion->nextBox.top <= screen->bounds[3].bottom)
            {
                inside = 1;
            }
            break;
        }
        if (inside != 0)
        {
            inside = 0;
            if (func_800170A4(&places[i][0].normal, &motion->step) < 0 ||
            func_800170A4(&places[i][5].normal, &motion->step) < 0)
            {
                inside = 1;
            }
            if (inside != 0)
            {
                switch (i)
                {
                case 0:
                    nextCorner.x = motion->nextBox.left;
                    nextCorner.y = motion->nextBox.top;
                    corner.x = motion->box.left;
                    corner.y = motion->box.top;
                    break;
                case 1:
                    nextCorner.x = motion->nextBox.left;
                    nextCorner.y = motion->nextBox.bottom;
                    corner.x = motion->box.left;
                    corner.y = motion->box.bottom;
                    break;
                case 2:
                    nextCorner.x = motion->nextBox.right;
                    nextCorner.y = motion->nextBox.bottom;
                    corner.x = motion->box.right;
                    corner.y = motion->box.bottom;
                    break;
                case 3:
                    nextCorner.x = motion->nextBox.right;
                    nextCorner.y = motion->nextBox.top;
                    corner.x = motion->box.right;
                    corner.y = motion->box.top;
                    break;
                }
                for (j = 0; j < 6; j++)
                {
                    s32 behind = func_800170A4(&corner, &places[i][j].normal) < places[i][j].distance;
                    s32 nextBehind = func_800170A4(&nextCorner, &places[i][j].normal) < places[i][j].distance;

                    if (behind || nextBehind)
                    {
                        hit = 1;
                        break;
                    }
                }
            }
        }
        if (hit != 0)
        {
            motion->unk18.x = screen->places[i][j].normal.x;
            motion->unk18.y = screen->places[i][j].normal.y;
            break;
        }
    }
    return hit;
}

/* Look at the state of every player. Nothing uses the result: what is left of a message that was removed */
inline void func_800D2CC8(Screen *screen)
{
    Player *player;
    s32 state;
    u8 i;

    for (i = 0; i < 4; i++)
    {
        player = screen->active[i];
        if (player != NULL)
        {
            switch (player->state)
            {
            case 0:
                if (player->beingHeld)
                {
                    state = 0;
                }
                break;
            case 1:
                if (player->beingHeld)
                {
                    state = 1;
                }
                break;
            case 2:
                if (player->beingHeld)
                {
                    state = 2;
                }
                break;
            case 3:
                if (player->beingHeld)
                {
                    state = 3;
                }
                break;
            case 4:
                if (player->beingHeld)
                {
                    state = 4;
                }
                break;
            case 5:
                if (player->beingHeld)
                {
                    state = 5;
                }
                break;
            case 6:
                if (player->beingHeld)
                {
                    state = 6;
                }
                break;
            case 7:
                if (player->beingHeld)
                {
                    state = 7;
                }
                break;
            case 8:
                if (player->beingHeld)
                {
                    state = 8;
                }
                break;
            case 9:
                if (player->beingHeld)
                {
                    state = 9;
                }
                break;
            case 10:
                if (player->beingHeld)
                {
                    state = 10;
                }
                break;
            }
        }
    }
}
