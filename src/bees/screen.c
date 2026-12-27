#include "bees/screen.h"

#ifdef NON_MATCHING
#define NUMBER_FORMAT "%d"
#else
/* The function in assembly needs the name of the string */
extern const char D_800C949C[];
#define NUMBER_FORMAT ((char *)D_800C949C)
#endif

/* Move a bee */
void func_800C3388(Bee *bee, f32 ticks)
{
    if (bee->body != NULL)
    {
        Actor *actor = &bee->actor;
        Point from;
        char pad1[STACK_PAD(from)];
        Point to;
        char pad2[STACK_PAD(to)];

        func_80014930(bee->body, &from.x, &from.y);
        func_80014930(bee->body, &to.x, &to.y);
        switch (bee->unkCA)
        {
        case 0:
            if (func_800C04B4(bee, ticks, &to) == 0)
            {
                bee->unkCA = 1;
            }
            else
            {
                bee->unkDC = func_800C5124(&from, &to);
            }
            break;
        case 1:
            func_800C3D80(bee, ticks, &to);
            break;
        case 2:
            func_800C3F4C(bee, ticks, &to);
            bee->unkDC = func_800C5124(&from, &to);
            break;
        case 3:
            if (func_800C04B4(bee, ticks, &to) == 0)
            {
                bee->unkCA = 1;
            }
            to.x += bee->drift.x * D_800C9570->unk6318;
            to.y += bee->drift.y * D_800C9570->unk6318;
            bee->unkDC = func_800C5124(&from, &to);
            break;
        case 4:
            if (func_800C04B4(bee, ticks, &to) == 0)
            {
                func_80015770(func_800421C0(), bee->body);
                bee->body = NULL;
                func_800134BC(actor, 0);
                return;
            }
            break;
        }
        func_80014D34(bee->body, bee->unkDC);
        func_80014818(bee->body, to.x, to.y);
        bee->unk37C.x = to.x;
        bee->unk37C.y = to.y;
    }
}

/* Let one of the waiting bees attack from time to time */
void func_800C3588(f32 ticks)
{
    D_800C9570->unk6300 -= ticks;
    if (func_800C53A4() < D_800C92B4[D_800C9570->level].unk18 && D_800C9570->unk6300 <= 0.0f)
    {
        s16 abees[10];
        char pad1[STACK_PAD(abees)];
        s16 bbees[8];
        char pad2[STACK_PAD(bbees)];
        s16 cbees[2];
        char pad3[STACK_PAD(cbees)];
        s16 acount = 0;
        s16 bcount;
        s16 ccount;
        s16 total;
        s16 i;
        Bee *bee;

        for (i = 0; i < 10; i++)
        {
            if (D_800C9570->bees[i].body != NULL && D_800C9570->bees[i].unkCA != 2 && D_800C9570->bees[i].unkCA != 4)
            {
                abees[acount] = i;
                acount++;
            }
        }
        bcount = 0;
        for (i = 0; i < 8; i++)
        {
            if (D_800C9570->bees2[i].body != NULL && D_800C9570->bees2[i].unkCA != 2 &&
                D_800C9570->bees2[i].unkCA != 4)
            {
                bbees[bcount] = i;
                bcount++;
            }
        }
        ccount = 0;
        for (i = 0; i < 2; i++)
        {
            if (D_800C9570->bees3[i].body != NULL && D_800C9570->bees3[i].unkCA != 2 &&
                D_800C9570->bees3[i].unkCA != 4)
            {
                cbees[ccount] = i;
                ccount++;
            }
        }
        bee = NULL;
        total = acount + bcount + ccount;
        if (total > 0)
        {
            s16 n = func_8005B230() % total;

            if (n < acount)
            {
                n = func_8005B230() % acount;
                bee = &D_800C9570->bees[abees[n]];
            }
            else
            {
                n -= acount;
                if (n < bcount)
                {
                    n = func_8005B230() % bcount;
                    bee = &D_800C9570->bees2[bbees[n]];
                }
                else
                {
                    n -= bcount;
                    if (n < ccount)
                    {
                        n = func_8005B230() % ccount;
                        bee = &D_800C9570->bees3[cbees[n]];
                    }
                }
            }
            func_800C443C(bee);
        }
        D_800C9570->unk6300 = D_800C92B4[D_800C9570->level].unk1C * 1000.0f;
    }
}

/* Animate the things of a kid, and release the ones that left the screen */
inline void func_800C71CC(Bee *bee, s16 count, f32 ticks)
{
    s16 i;

    for (i = 0; i < count; i++)
    {
        Thing *thing = &bee->things[i];

        if (thing->body != NULL && func_80014924(thing->body) > 1.0f)
        {
            func_800C7438(thing);
        }
        func_80012FD4(&thing->actor, 0, ticks);
    }
}

/* Move the things of all the bees */
void func_800C39FC(f32 ticks)
{
    s16 i;

    for (i = 0; i < 10; i++)
    {
        func_800C71CC(&D_800C9570->bees[i], 3, ticks);
    }
    for (i = 0; i < 8; i++)
    {
        func_800C71CC(&D_800C9570->bees2[i], 3, ticks);
    }
    for (i = 0; i < 2; i++)
    {
        func_800C71CC(&D_800C9570->bees3[i], 3, ticks);
    }
}

/* Count the kids and the bees that are left */
void func_800C3C34(void)
{
    s16 i;

    D_800C9570->unk631C = 0;
    D_800C9570->unk631E = 0;
    D_800C9570->unk6320 = 0;
    D_800C9570->unk6322 = 0;
    for (i = 0; i < 4; i++)
    {
        if (D_800C9570->players[i] != NULL && D_800C9570->players[i]->alive)
        {
            D_800C9570->unk631C++;
        }
    }
    for (i = 0; i < 10; i++)
    {
        if (D_800C9570->bees[i].body != NULL)
        {
            D_800C9570->unk631E++;
        }
    }
    for (i = 0; i < 8; i++)
    {
        if (D_800C9570->bees2[i].body != NULL)
        {
            D_800C9570->unk6320++;
        }
    }
    for (i = 0; i < 2; i++)
    {
        if (D_800C9570->bees3[i].body != NULL)
        {
            D_800C9570->unk6322++;
        }
    }
}

/* Turn a waiting bee upright */
void func_800C3D80(Bee *bee, f32 ticks, Point *position)
{
    if (bee->unkDC != 0.0f)
    {
        s32 sign = 1;
        s32 angle = bee->unkDC * 180.0f / 3.1415927f;

        if (angle < 0)
        {
            sign = -1;
        }
        angle = func_800568F0(angle);
        angle = angle % 360;
        if (sign < 0)
        {
            angle = 360 - angle;
        }
        bee->unkDC = angle;
        if (angle < 180)
        {
            bee->unkDC -= ticks;
            if (bee->unkDC <= 0.0f)
            {
                bee->unkDC = 0.0f;
            }
        }
        else if (angle > 180)
        {
            bee->unkDC += ticks;
            if (bee->unkDC >= 360.0f)
            {
                bee->unkDC = 0.0f;
            }
        }
        else
        {
            bee->unkDC = 0.0f;
        }
        bee->unkDC = bee->unkDC * 3.1415927f / 180.0f;
    }
    position->x = bee->home.x + bee->drift.x * D_800C9570->unk6318;
    position->y = bee->home.y + bee->drift.y * D_800C9570->unk6318;
}

/* Let a bee attack */
void func_800C3F4C(Bee *bee, f32 ticks, Point *position)
{
    s32 inside;
    s32 moving = func_800C04B4(bee, ticks, position);
    Actor *actor;
    f32 move = position->x - bee->unk37C.x;
    f32 height;
    f32 width;

    inside = 1;
    actor = &bee->actor;
    height = func_80013460(actor);
    width = func_80013418(actor);

    if (position->x < -(width * 2.0f) || position->x > width * 2.0f + 1.0f)
    {
        inside = 0;
    }
    if (moving && position->y < height + 1.0f && inside)
    {
        bee->unk378 -= ticks;
        if (bee->unk378 <= 0.0f)
        {
            s16 k;
            s32 done = 0;

            for (k = 0; k < D_800C92B4[D_800C9570->level].stingCounts[bee->kind] && !done; k++)
            {
                Thing *thing = &bee->things[k];

                if (thing->body == NULL)
                {
                    Body *body = func_80015554(func_800421C0(), &thing->actor);
                    f32 speed;

                    func_800149C0(body, 0.0f);
                    func_80014A24(body, 1);
                    func_80014818(body, position->x, position->y);
                    speed = D_800C92B4[D_800C9570->level].unk10;
                    if (move < 0.0f)
                    {
                        speed = -speed;
                    }
                    func_800149D4(body, speed);
                    func_80014998(body, D_800C92B4[D_800C9570->level].unk14);
                    thing->body = body;
                    func_80013220(&thing->actor, &D_800C9034, 0);
                    func_800134BC(&thing->actor, 1);
                    bee->unk378 = D_800C92B4[D_800C9570->level].unk20 * 1000.0f;
                    D_800C9570->unk66A6 = func_8001B838(D_800C9570->unk6692, 0);
                    if (D_800C9570->unk66A6 != -1)
                    {
                        func_8001B8C0(D_800C9570->unk66A6, 0.8f);
                    }
                    done = 1;
                }
            }
        }
        if (bee->unk37C.y < D_800C9570->unk6304.y && D_800C9570->unk6304.y <= position->y)
        {
            func_800148E0(bee->body, func_8001339C(actor), func_800133A8(actor));
            if (move <= 0.0f)
            {
                if (bee->kind != 2)
                {
                    func_800C0B50(bee, &D_800C8010);
                }
                else
                {
                    func_800C0B50(bee, &D_800C80B8);
                }
            }
            else if (bee->kind != 2)
            {
                func_800C0B50(bee, &D_800C8080);
            }
            else
            {
                func_800C0B50(bee, &D_800C80F0);
            }
        }
    }
    else
    {
        if (!inside)
        {
            f32 x = 0.0f;

            if (position->x < 0.0f)
            {
                x = -width;
            }
            if (position->x > 1.0f)
            {
                x = width + 1.0f;
            }
            func_8001338C(actor, x);
        }
        func_800148E0(bee->body, func_8001339C(actor), height * -1.5f);
        func_800C0B50(bee, &D_800C78A0);
        bee->unkCA = 3;
    }
    if (func_800C4A1C(bee))
    {
        func_800C46F0(bee);
    }
}

/* Send a bee to attack */
void func_800C443C(Bee *bee)
{
    Point position;
    char pad[STACK_PAD(position)];
    Step *step;
    s16 n;

    func_80014930(bee->body, &position.x, &position.y);
    step = NULL;
    switch (bee->kind)
    {
    case 0:
        n = func_8005B230() % 5;
        if (position.x < 0.5f)
        {
            step = D_800C9214[0][n];
        }
        else
        {
            step = D_800C9214[1][n];
        }
        D_800C9570->unk66A0 = func_8001B838(D_800C9570->unk6686[0], 0);
        if (D_800C9570->unk66A0 != -1)
        {
            func_8001B8C0(D_800C9570->unk66A0, 0.6f);
        }
        break;
    case 1:
        n = func_8005B230() % 5;
        if (position.x < 0.5f)
        {
            step = D_800C924C[0][n];
        }
        else
        {
            step = D_800C924C[1][n];
        }
        D_800C9570->unk66A2 = func_8001B838(D_800C9570->unk6686[1], 0);
        if (D_800C9570->unk66A2 != -1)
        {
            func_8001B8C0(D_800C9570->unk66A2, 0.6f);
        }
        break;
    case 2:
        n = func_8005B230() % 6;
        if (position.x < 0.5f)
        {
            step = D_800C9284[0][n];
        }
        else
        {
            step = D_800C9284[1][n];
        }
        D_800C9570->unk66A4 = func_8001B838(D_800C9570->unk6686[2], 0);
        if (D_800C9570->unk66A4 != -1)
        {
            func_8001B8C0(D_800C9570->unk66A4, 0.6f);
        }
        break;
    }
    func_800C0B50(bee, step);
    bee->unkCA = 2;
}

/* A bee was hit */
void func_800C46F0(Bee *bee)
{
    s32 sound;

    func_800C0B50(bee, &D_800C78D8);
    func_80013220(&bee->actor, &D_800C91A4, 1);
    func_80014C80(bee->body, 1.0f, 0.0f);
    func_80014BF8(bee->body, 0.008f);
    func_80014C00(bee->body, 0.008f);
    switch (bee->kind)
    {
    case 0:
        sound = func_8001B838(D_800C9570->unk668C, 0);
        if (sound != -1)
        {
            func_8001B8C0(sound, 0.7f);
        }
        break;
    case 1:
        sound = func_8001B838(D_800C9570->unk668E, 0);
        if (sound != -1)
        {
            func_8001B8C0(sound, 0.7f);
        }
        break;
    case 2:
        sound = func_8001B838(D_800C9570->unk6690, 0);
        if (sound != -1)
        {
            func_8001B8C0(sound, 0.7f);
        }
        break;
    }
    D_800C9570->beeCount--;
    if (D_800C9570->beeCount < 0)
    {
        D_800C9570->beeCount = 0;
    }
    if (D_800C9570->unk6696 != -1)
    {
        func_8001B8C0(D_800C9570->unk6696, D_800C9570->beeCount * 0.02f + 0.6f);
    }
    bee->unkCA = 4;
}

/* Look if a shot touches a bee. Returns 1 if so */
s32 func_800C48B0(Bee *bee)
{
    Actor *actor = &bee->actor;
    s32 hit = 0;

    if (bee->body != NULL && bee->unkCA != 4)
    {
        Body *body = func_800155BC(func_800421C0(), actor, 1);


        if (body != NULL)
        {
            Player *player = NULL;
            Thing *shot = NULL;
            s32 found = 0;
            s16 i;
            s16 k;

            for (i = 0; i < 4 && !found; i++)
            {
                if (D_800C9570->players[i] != NULL)
                {
                    for (k = 0; k < 5 && !found; k++)
                    {
                        if (D_800C9570->players[i]->shots[k].body == body)
                        {
                            player = D_800C9570->players[i];
                            shot = &player->shots[k];
                            found = 1;
                        }
                    }
                }
            }
            bee->state--;
            if (bee->state == 0)
            {
                player->unk22E[bee->kind]++;
                func_800C46F0(bee);
            }
            func_800C73F4(shot);
            hit = 1;
        }
    }
    return hit;
}

/* Make the body of the net of a player */
inline void func_800C7478(Player *player)
{
    Actor *actor = &player->net.actor;
    Body *body = func_80015554(func_800421C0(), actor);

    func_800149C0(body, 0.0f);
    func_800149D4(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800149E8(body, 0.0f);
    func_800149AC(body, 0.0f);
    func_80014A24(body, 0);
    func_80014A10(body, 100.0f);
    player->net.body = body;
    func_80014818(body, func_8001339C(&player->actor), func_800133A8(&player->actor));
    func_800134BC(actor, 1);
    func_800134A8(actor, 1);
    func_800148E0(player->net.body, func_8001339C(&player->actor), func_800133A8(&player->actor));
    func_80013220(actor, &D_800C9048, 0);
}

/* Look if a bee touches a kid. Returns 1 if so */
s32 func_800C4A1C(Bee *bee)
{
    s32 hit = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            Player *player = D_800C9570->players[i];

            if (player != NULL && player->alive && func_80011C5C(&bee->actor, &player->actor, 0))
            {
                func_80013220(&player->actor, &D_800C9148, 0);
                player->unk6FA++;
                hit = 1;
                if (player->unk6FA < 2 && player->unk704 == 0)
                {
                    func_8001B838(player->hitSound, 0);
                    player->unk704 = 1;
                }
                func_800C7478(player);
            }
        }
    }
    return hit;
}

/* Take the body of a thing away and hide it */
inline void func_800C7438(Thing *thing)
{
    func_80015770(func_800421C0(), thing->body);
    func_800134BC(&thing->actor, 0);
    thing->body = NULL;
}

/* Release the thing that has a body */
void func_800C4C14(Body *body, s32 unused)
{
    Thing *thing;
    s16 i;
    s16 k;
    s32 found = 0;

    for (i = 0; i < 10 && !found; i++)
    {
        Bee *bee = &D_800C9570->bees[i];

        for (k = 0; k < 3 && !found; k++)
        {
            thing = &bee->things[k];
            if (thing->body == body)
            {
                func_800C7438(thing);
                found = 1;
            }
        }
    }
    for (i = 0; i < 8 && !found; i++)
    {
        Bee *bee = &D_800C9570->bees2[i];

        for (k = 0; k < 3 && !found; k++)
        {
            thing = &bee->things[k];
            if (thing->body == body)
            {
                func_800C7438(thing);
                found = 1;
            }
        }
    }
    for (i = 0; i < 2 && !found; i++)
    {
        Bee *bee = &D_800C9570->bees3[i];

        for (k = 0; k < 3 && !found; k++)
        {
            thing = &bee->things[k];
            if (thing->body == body)
            {
                func_800C7438(thing);
                found = 1;
            }
        }
    }
}

/* Release all the bodies */
void func_800C4E94(void)
{
    s16 i;
    s16 k;
    s16 n;
    Bee *bee;

    for (i = 0; i < 4; i++)
    {
        for (k = 0; k < 5; k++)
        {
            D_800C9570->kids[i].shots[k].body = NULL;
            func_800134BC(&D_800C9570->kids[i].shots[k].actor, 0);
        }
        D_800C9570->kids[i].net.body = NULL;
        func_800134BC(&D_800C9570->kids[i].net.actor, 0);
    }
    for (n = 0; n < 10; n++)
    {
        bee = &D_800C9570->bees[n];

        bee->body = NULL;
        func_800134BC(&bee->actor, 0);
        for (k = 0; k < 3; k++)
        {
            bee->things[k].body = NULL;
            func_800134BC(&bee->things[k].actor, 0);
        }
    }
    for (n = 0; n < 8; n++)
    {
        bee = &D_800C9570->bees2[n];

        bee->body = NULL;
        func_800134BC(&bee->actor, 0);
        for (k = 0; k < 3; k++)
        {
            bee->things[k].body = NULL;
            func_800134BC(&bee->things[k].actor, 0);
        }
    }
    for (n = 0; n < 2; n++)
    {
        bee = &D_800C9570->bees3[n];

        bee->body = NULL;
        func_800134BC(&bee->actor, 0);
        for (k = 0; k < 3; k++)
        {
            bee->things[k].body = NULL;
            func_800134BC(&bee->things[k].actor, 0);
        }
    }
    func_8001572C(func_800421C0());
}

/* Angle of the way from a point to another */
f32 func_800C5124(Point *from, Point *to)
{
    s32 part = 0;
    f32 angle = 0.0f;

    if (to->x > from->x)
    {
        if (to->y < from->y)
        {
            part = 1;
        }
        else if (to->y > from->y)
        {
            part = 4;
        }
        else
        {
            angle = -1.5707964f;
        }
    }
    else if (to->x < from->x)
    {
        part = 2;
        if (to->y > from->y)
        {
            part = 3;
        }
        else
        {
            angle = 1.5707964f;
        }
    }
    else if (to->y < from->y)
    {
        angle = 3.1415927f;
    }
    else if (to->y > from->y)
    {
        angle = 0.0f;
    }
    if (part != 0.0f)
    {
        Point way;
        char pad[STACK_PAD(way)];
        f32 height = func_800568B8(to->y - from->y);

        func_80016EC4(&way, to->x, to->y);
        func_80016F24(&way, from);
        angle = func_800531A0(height / func_80056478(way.x * way.x + way.y * way.y));
        switch (part)
        {
        case 1:
            angle = 4.712389f - angle;
            break;
        case 2:
            angle = angle + 1.5707964f;
            break;
        case 3:
            angle = 1.5707964f - angle;
            break;
        case 4:
            angle = -(1.5707964f - angle);
            break;
        }
    }
    return angle;
}

/* Count the bees that attack */
s16 func_800C53A4(void)
{
    s16 count = 0;
    s16 i;

    for (i = 0; i < 10; i++)
    {
        if (D_800C9570->bees[i].unkCA == 2)
        {
            count++;
        }
    }
    for (i = 0; i < 8; i++)
    {
        if (D_800C9570->bees2[i].unkCA == 2)
        {
            count++;
        }
    }
    for (i = 0; i < 2; i++)
    {
        if (D_800C9570->bees3[i].unkCA == 2)
        {
            count++;
        }
    }
    return count;
}

/* Returns 1 if all the bees wait */
s32 func_800C549C(void)
{
    s32 waiting = 1;
    s16 i;

    for (i = 0; i < 10 && waiting; i++)
    {
        Bee *bee = &D_800C9570->bees[i];

        if (bee->body != NULL && bee->unkCA != 1)
        {
            waiting = 0;
        }
        else if (bee->state > 1)
        {
            bee->state = 1;
        }
    }
    for (i = 0; i < 8 && waiting; i++)
    {
        Bee *bee = &D_800C9570->bees2[i];

        if (bee->body != NULL && bee->unkCA != 1)
        {
            waiting = 0;
        }
        else if (bee->state > 1)
        {
            bee->state = 1;
        }
    }
    for (i = 0; i < 2 && waiting; i++)
    {
        Bee *bee = &D_800C9570->bees3[i];

        if (bee->body != NULL && bee->unkCA != 1)
        {
            waiting = 0;
        }
        else if (bee->state > 1)
        {
            bee->state = 1;
        }
    }
    return waiting;
}

/* Prepare the results */
void func_800C5630(Node *root)
{
    u16 faces[4] = { 25, 35, 45, 55 };
    char pad1[STACK_PAD(faces)];
    u16 boxes[4] = { 24, 34, 44, 54 };
    char pad2[STACK_PAD(boxes)];
    u16 counts[4][3] = { { 26, 28, 31 }, { 36, 38, 40 }, { 46, 48, 50 }, { 56, 58, 60 } };
    char pad3[STACK_PAD(counts)];
    u16 points[4][5] =
    {
        { 27, 29, 30, 32, 33 },
        { 37, 39, 41, 42, 43 },
        { 47, 49, 51, 52, 53 },
        { 57, 59, 61, 62, 63 }
    };
    char pad4[STACK_PAD(points)];
    Node *node;
    Actor *icon;
    s16 i;

    D_800C9570->unk6594 = func_80071748(root, 17);
    node = func_80071748(root, 18);
    icon = &D_800C9570->icons[0];
    func_800118B4(icon, D_800C9688, NULL, -1);
    func_80013044(icon, node);
    func_800130D0(icon);
    func_80013528(icon, 2, 0);
    node = func_80071748(root, 19);
    icon = &D_800C9570->icons[1];
    func_800118B4(icon, D_800C95F8, NULL, -1);
    func_80013044(icon, node);
    func_800130D0(icon);
    func_80013528(icon, 2, 0);
    node = func_80071748(root, 20);
    icon = &D_800C9570->icons[2];
    func_800118B4(icon, D_800C9738, NULL, -1);
    func_80013044(icon, node);
    func_800130D0(icon);
    func_80013528(icon, 2, 0);
    D_800C9570->unk6598[0] = func_80071748(root, 21);
    D_800C9570->unk6598[1] = func_80071748(root, 22);
    D_800C9570->unk6598[2] = func_80071748(root, 23);
    for (i = 0; i < 4; i++)
    {
        Panel *panel = &D_800C9570->panels[i];

        panel->face = func_80071748(root, faces[i]);
        panel->counts[0] = func_80071748(root, counts[i][0]);
        panel->counts[1] = func_80071748(root, counts[i][1]);
        panel->counts[2] = func_80071748(root, counts[i][2]);
        if (func_80045EBC(i))
        {
            func_8005BD0C(panel->counts[0]->text, "x%d", D_800C9570->players[i]->unk22E[0]);
            func_8005BD0C(panel->counts[1]->text, "x%d", D_800C9570->players[i]->unk22E[1]);
            func_8005BD0C(panel->counts[2]->text, "x%d", D_800C9570->players[i]->unk22E[2]);
        }
        panel->unk8 = func_80071748(root, boxes[i]);
        panel->points[0] = func_80071748(root, points[i][0]);
        panel->points[1] = func_80071748(root, points[i][1]);
        panel->points[2] = func_80071748(root, points[i][2]);
        panel->unk18 = func_80071748(root, points[i][3]);
        panel->unk1C = func_80071748(root, points[i][4]);
        panel->unk30 = 0;
    }
    func_800C5BC4(0);
    D_800C9570->unk6340 = 0;
    D_800C9570->unk6344 = 15.0f;
}

/* Show or hide the results */
void func_800C5BC4(s32 show)
{
    s16 i;

    func_800134BC(&D_800C9570->icons[0], show);
    func_800134BC(&D_800C9570->icons[1], show);
    func_800134BC(&D_800C9570->icons[2], show);
    func_80071584(D_800C9570->unk6598[0], show);
    func_80071584(D_800C9570->unk6598[1], show);
    func_80071584(D_800C9570->unk6598[2], show);
    func_80071584(D_800C9570->unk6594, show);
    if (show)
    {
        func_80045E4C();
    }
    for (i = 0; i < 4; i++)
    {
        s32 playing = func_80045EBC(i) != 0;
        Panel *panel = &D_800C9570->panels[i];

        if (show)
        {
            func_80071584(panel->unk8, playing);
        }
        else
        {
            func_80071584(panel->unk8, 0);
        }
        if (func_80045EBC(i))
        {
            func_80071584(panel->face, show && playing);
            func_80071584(panel->counts[0], show && playing);
            func_80071584(panel->counts[1], show && playing);
            func_80071584(panel->counts[2], show && playing);
            func_80071584(panel->points[0], show && playing);
            func_80071584(panel->points[1], show && playing);
            func_80071584(panel->points[2], show && playing);
            func_80071584(panel->unk18, show && playing);
            func_80071584(panel->unk1C, show && playing);
        }
    }
    D_800C9570->unk6340 = 0;
    D_800C9570->unk6344 = 15.0f;
}

/* Change the face of a panel */
inline void func_800C7598(Panel *panel, s32 image)
{
    panel->face->image = image;
    panel->face->width = func_80074170(image);
    panel->face->height = func_80074194(image);
}

/* Show the face of a player in the results */
void func_800C5DF0(Panel *panel, s16 player, s32 alive)
{
    switch (func_80045E08(player))
    {
    case 1:
        if (alive)
        {
            func_800C7598(panel, 63);
        }
        else
        {
            func_800C7598(panel, 62);
        }
        break;
    case 2:
        if (alive)
        {
            func_800C7598(panel, 69);
        }
        else
        {
            func_800C7598(panel, 68);
        }
        break;
    case 3:
        if (alive)
        {
            func_800C7598(panel, 64);
        }
        else
        {
            func_800C7598(panel, 65);
        }
        break;
    case 4:
        if (alive)
        {
            func_800C7598(panel, 66);
        }
        else
        {
            func_800C7598(panel, 67);
        }
        break;
    }
}

#ifndef NON_MATCHING
const char D_800C949C[] = "%d";
#endif

/* Fill in the results */
void func_800C5F8C(void)
{
    s16 level;
    s16 i;

    func_800C4E94();
    func_80013220(&D_800C9570->icons[0], &D_800C9194, 1);
    func_80013220(&D_800C9570->icons[1], &D_800C9194, 1);
    func_80013220(&D_800C9570->icons[2], &D_800C9194, 1);
    level = D_800C9570->level;
    for (i = 0; i < 4; i++)
    {
        Player *player = D_800C9570->players[i];

        if (player != NULL)
        {
            Panel *panel = &D_800C9570->panels[i];

            func_800134BC(&player->actor, 1);
            func_80013364(&player->actor, 2.0f, 2.0f);
            if (player->alive)
            {
                func_80013220(&player->actor, &D_800C9118, 0);
                func_8001B838(player->waveSound, 0);
            }
            else
            {
                func_80013220(&player->actor, &D_800C9118, 0);
            }
            func_800C5DF0(panel, i, player->alive);
            player->unk234[0] = player->unk22E[0];
            player->unk234[1] = player->unk22E[1];
            player->unk234[2] = player->unk22E[2];
            player->unk234[0] *= D_800C92B4[level].unk24[0];
            player->unk234[1] *= D_800C92B4[level].unk24[1];
            player->unk234[2] *= D_800C92B4[level].unk24[2];
            player->alive *= D_800C92B4[level].unk2A;
            if (func_80045EBC(i))
            {
                func_8005BD0C(panel->counts[0]->text, "x%d", D_800C9570->players[i]->unk22E[0]);
                func_8005BD0C(panel->counts[1]->text, "x%d", D_800C9570->players[i]->unk22E[1]);
                func_8005BD0C(panel->counts[2]->text, "x%d", D_800C9570->players[i]->unk22E[2]);
            }
            func_8005BD0C(panel->points[0]->text, NUMBER_FORMAT, player->unk234[0]);
            func_8005BD0C(panel->points[1]->text, NUMBER_FORMAT, player->unk234[1]);
            func_8005BD0C(panel->points[2]->text, NUMBER_FORMAT, player->unk234[2]);
            func_8005BD0C(panel->unk18->text, NUMBER_FORMAT, player->alive);
            func_8005BD0C(panel->unk1C->text, NUMBER_FORMAT, 0);
            player->left = 0.0f;
            player->right = 0.0f;
            if (player->voice != -1)
            {
                func_8001B8FC(player->voice);
                player->voice = -1;
            }
        }
    }
    func_800C5BC4(1);
}

/* Count the points of the players. Returns 0 at the end
 *
 * Not matching: two registers are swapped (the panel and the points).
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800C6294(f32 ticks)
{
    s32 done = 0;
    s32 ended;
    s16 i;

    D_800C9570->unk6344 -= ticks;
    if (D_800C9570->music != -1 && D_800C9570->volume > 0.0f)
    {
        D_800C9570->volume -= ticks * 0.0003f;
        if (D_800C9570->volume < 0.0f)
        {
            D_800C9570->volume = 0.0f;
        }
        func_8001B8C0(D_800C9570->music, D_800C9570->volume);
    }
    if (D_800C9570->unk6344 <= 0.0f)
    {
        ended = 1;
        for (i = 0; i < 4; i++)
        {
            if (func_80045EBC(i))
            {
                Player *player = D_800C9570->players[i];

                if (player != NULL)
                {
                    s16 points;
                    s16 rest;
                    Panel *panel = &D_800C9570->panels[i];

                    points = 0;
                    switch (D_800C9570->unk6340)
                    {
                    case 0:
                        rest = player->unk234[0];
                        if (rest > 0)
                        {
                            ended = 0;
                            rest -= 10;
                            points = 10;
                            if (rest < 0)
                            {
                                points = 10 - rest;
                                rest = 0;
                            }
                            player->unk234[0] = rest;
                        }
                        func_8005BD0C(panel->points[0]->text, NUMBER_FORMAT, player->unk234[0]);
                        break;
                            case 1:
                        rest = player->unk234[1];
                        if (rest > 0)
                        {
                            ended = 0;
                            rest -= 10;
                            points = 10;
                            if (rest < 0)
                            {
                                points = 10 - rest;
                                rest = 0;
                            }
                            player->unk234[1] = rest;
                        }
                        func_8005BD0C(panel->points[1]->text, NUMBER_FORMAT, player->unk234[1]);
                        break;
                            case 2:
                        rest = player->unk234[2];
                        if (rest > 0)
                        {
                            ended = 0;
                            rest -= 10;
                            points = 10;
                            if (rest < 0)
                            {
                                points = 10 - rest;
                                rest = 0;
                            }
                            player->unk234[2] = rest;
                        }
                        func_8005BD0C(panel->points[2]->text, NUMBER_FORMAT, player->unk234[2]);
                        break;
                            case 3:
                        rest = player->alive;
                        if (rest > 0)
                        {
                            ended = 0;
                            rest -= 10;
                            points = 10;
                            if (rest < 0)
                            {
                                points = 10 - rest;
                                rest = 0;
                            }
                            player->alive = rest;
                        }
                        func_8005BD0C(panel->unk18->text, NUMBER_FORMAT, player->alive);
                        break;
                    }
                    panel->unk30 += points;
                    func_8005BD0C(panel->unk1C->text, NUMBER_FORMAT, panel->unk30);
                }
            }
        }
        if (ended)
        {
            D_800C9570->unk6340++;
            if (D_800C9570->unk6340 >= 4)
            {
                done = 1;
            }
        }
        D_800C9570->unk6344 += 15.0f;
        if (func_8001BA20(D_800C9570->unk6674) == 0)
        {
            func_8001B838(D_800C9570->unk6674, 0);
        }
    }
    return !done;
}
#else
INCLUDE_ASM("asm/bees/nonmatchings/screen", func_800C6294);
#endif

/* Is the wave over? */
inline s32 func_800C6E98(void)
{
    return D_800C9570->unk631C == 0 || (D_800C9570->unk631E == 0 && D_800C9570->unk6320 == 0 &&
                                        D_800C9570->unk6322 == 0);
}

/* Move the bees of the first kind */
inline void func_800C6FEC(f32 ticks)
{
    s16 i;

    for (i = 0; i < 10; i++)
    {
        Bee *bee = &D_800C9570->bees[i];
        Actor *actor = &bee->actor;

        func_800C3388(bee, ticks);
        func_800C48B0(bee);
        func_80012FD4(actor, 0, ticks);
    }
}

/* Move the bees of the second kind */
inline void func_800C708C(f32 ticks)
{
    s16 i;

    for (i = 0; i < 8; i++)
    {
        Bee *bee = &D_800C9570->bees2[i];
        Actor *actor = &bee->actor;

        func_800C3388(bee, ticks);
        func_800C48B0(bee);
        func_80012FD4(actor, 0, ticks);
    }
}

/* Move the bees of the third kind */
inline void func_800C712C(f32 ticks)
{
    s16 i;

    for (i = 0; i < 2; i++)
    {
        Bee *bee = &D_800C9570->bees3[i];
        Actor *actor = &bee->actor;

        func_800C3388(bee, ticks);
        func_800C48B0(bee);
        func_80012FD4(actor, 0, ticks);
    }
}

/* Advance the game */
void func_800C661C(f32 ticks, f32 unused)
{
    s16 i;
    s32 moving;

    func_800C7288();
    if (D_800C9570->unk6338)
    {
        if (D_800C9570->unk633C != 5)
        {
            D_800C9570->unk633C++;
            return;
        }
        D_800C9570->unk6338 = 0;
    }
    switch (D_800C9570->state)
    {
    case 0:
        func_8005BD0C(D_800C9570->waveNode->text, (char *)D_800C942C, D_800C9570->wave);
        func_80071584(D_800C9570->waveNode, 1);
        D_800C9570->unk6324 -= ticks;
        if (D_800C9570->unk6324 <= 0.0f)
        {
            D_800C9570->state = 1;
            func_80071584(D_800C9570->waveNode, 0);
            for (i = 0; i < 4; i++)
            {
                if (func_80045EBC(i))
                {
                    if (D_800C9570->players[i] != NULL)
                    {
                        func_80013220(&D_800C9570->players[i]->actor, &D_800C9118, 1);
                    }
                    if (D_800C9570->players[i]->net.body != NULL)
                    {
                        func_80012FD4(&D_800C9570->players[i]->net.actor, 1, ticks);
                    }
                }
            }
            D_800C9570->way1 = func_8005B230() % 4;
            D_800C9570->way2 = func_8005B230() % 4;
            D_800C9570->way3 = func_8005B230() % 4;
        }
        break;
    case 1:
        if (func_800C2524(ticks) == 0)
        {
            D_800C9570->state = 2;
        }
        if (D_800C9570->unk6696 == -1)
        {
            D_800C9570->unk6696 = func_8001B838(D_800C9570->unk6694, 1);
            func_8001B8C0(D_800C9570->unk6696, D_800C9570->beeCount * 0.02f + 0.6f);
        }
        break;
    case 2:
        if (func_800C26B8(ticks) == 0)
        {
            D_800C9570->state = 3;
        }
        if (D_800C9570->unk6696 != -1)
        {
            func_8001B8C0(D_800C9570->unk6696, D_800C9570->beeCount * 0.02f + 0.6f);
        }
        break;
    case 3:
        if (func_800C284C(ticks) == 0)
        {
            D_800C9570->state = 4;
        }
        if (D_800C9570->unk6696 != -1)
        {
            func_8001B8C0(D_800C9570->unk6696, D_800C9570->beeCount * 0.02f + 0.6f);
        }
        break;
    case 4:
        if (func_800C549C())
        {
            D_800C9570->state = 5;
        }
        break;
    case 5:
        if (!func_800C6E98())
        {
            func_800C3588(ticks);
            D_800C9570->unk6314 += ticks * 0.017453292f * 0.025f;
            if (D_800C9570->unk6314 > 3.1415927f)
            {
                D_800C9570->unk6314 = 0.0f;
            }
            D_800C9570->unk6318 = D_80106FC0[(s32)(D_800C9570->unk6314 * 651.8986f) & 0xFFF] * 3.125e-05f;
        }
        else
        {
            moving = 0;
            for (i = 0; i < 4 && !moving; i++)
            {
                if (func_80045EBC(i))
                {
                    D_800C9570->players[i]->unk708 = 0;
                    if (D_800C9570->players[i]->alive &&
                        (D_800C9570->players[i]->hits != 0 || D_800C9570->players[i]->unk6FA != 0))
                    {
                        moving = 1;
                    }
                }
            }
            if (!moving)
            {
                if (D_800C9570->unk631C > 0 && D_800C9570->wave < D_800C92B4[D_800C9570->level].unk30 + 1)
                {
                    D_800C9570->wave++;
                    D_800C9570->beeCount = 0;
                    D_800C9570->speed += D_800C9570->unk6330;
                    D_800C9570->state = 0;
                    D_800C9570->unk6324 = 5000.0f;
                    func_800C4E94();
                }
                else
                {
                    func_800C5F8C();
                    D_800C9570->state = 6;
                }
                if (D_800C9570->unk6696 != -1)
                {
                    func_8001B8FC(D_800C9570->unk6696);
                }
                D_800C9570->unk6696 = -1;
            }
        }
        break;
    case 6:
        if (func_800C6294(ticks) == 0)
        {
            D_800C9570->state = 7;
            D_800C9570->unk6678 = 5000.0f;
        }
        break;
    case 7:
        D_800C9570->unk6678 -= ticks;
        if (D_800C9570->unk6678 <= 0.0f)
        {
            D_800C9570->state = 8;
        }
        break;
    case 8:
        if (D_800C9570->players[0] != NULL)
        {
            func_80045C34(0, D_800C9570->panels[0].unk30);
        }
        if (D_800C9570->players[1] != NULL)
        {
            func_80045C34(1, D_800C9570->panels[1].unk30);
        }
        if (D_800C9570->players[2] != NULL)
        {
            func_80045C34(2, D_800C9570->panels[2].unk30);
        }
        if (D_800C9570->players[3] != NULL)
        {
            func_80045C34(3, D_800C9570->panels[3].unk30);
        }
        func_80042008();
        func_8001BB20();
        break;
    }
    func_800C2C84(ticks);
    func_800C3230(ticks);
    func_800C39FC(ticks);
    func_800C6FEC(ticks);
    func_800C708C(ticks);
    func_800C712C(ticks);
    func_80012FD4(&D_800C9570->icons[0], 1, ticks);
    func_80012FD4(&D_800C9570->icons[1], 1, ticks);
    func_80012FD4(&D_800C9570->icons[2], 1, ticks);
    func_800C3C34();
}

/* Load the pictures of the bees */
inline void func_800C6EE0(Node *root, Node *sheet)
{
    func_80010000(&D_800C9500[0], 84);
    func_80010000(&D_800C9500[1], 83);
    func_80010000(&D_800C9500[2], 86);
    func_80010000(&D_800C9500[3], 81);
    func_80010000(&D_800C9578[0], 80);
    func_80010000(&D_800C9578[1], 85);
    func_80010000(&D_800C9578[2], 82);
    func_80010000(&D_800C9578[3], 87);
}

/* Set the box of the play area and load its pictures */
inline void func_800C6F6C(Node *root, Node *node)
{
    func_800114F0(&D_800C97E8, func_80071748(node, 84), func_80071748(node, 85));
    func_80071748(root, 9)->layer = 10000;
    func_80010000(&D_800C9718, 89);
}

/* Free all the pictures of the minigame */
inline void func_800C7288(void)
{
    func_8001019C(&D_800C9718, 1);
    func_8001019C(D_800C9738, 5);
    func_8001019C(D_800C95F8, 5);
    func_8001019C(D_800C9500, 4);
    func_8001019C(D_800C9578, 4);
    func_8001019C(&D_800C97F8, 1);
    func_8001019C(D_800C9688, 5);
}

/* Give a bee its body */
inline void func_800C7310(Bee *bee)
{
    Actor *actor = &bee->actor;
    Body *body;

    bee->state = 2;
    body = func_80015554(func_800421C0(), actor);
    func_800149C0(body, 0.0f);
    func_800149D4(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800149E8(body, 0.0f);
    func_800149AC(body, 0.0f);
    func_80014A24(body, 1);
    func_80014D28(body);
    func_80014D5C(body, 0.5f, 0.5f);
    bee->body = body;
    func_80013220(actor, &D_800C9194, 1);
    bee->unkCA = 0;
    func_800134BC(actor, 1);
}

/* Hide a thing and take its body away */
inline void func_800C73F4(Thing *thing)
{
    func_800134BC(&thing->actor, 0);
    func_80015770(func_800421C0(), thing->body);
    thing->body = NULL;
}

/* Move a kid sideways */
/* Move a player to the left, or stop. Not in the states 6 to 8 */
inline void func_800C6DF0(s16 i, s32 on)
{
    if (D_800C9570->state < 6 || D_800C9570->state > 8)
    {
        Player *player = D_800C9570->players[i];

        if (player != NULL)
        {
            f32 speed = 0.0f;

            if (on)
            {
                speed = -1.0f;
            }
            player->left = speed;
        }
    }
}

/* Move a player to the right, or stop. Not in the states 6 to 8 */
inline void func_800C6E44(s16 i, s32 on)
{
    if (D_800C9570->state < 6 || D_800C9570->state > 8)
    {
        Player *player = D_800C9570->players[i];

        if (player != NULL)
        {
            f32 speed = 0.0f;

            if (on)
            {
                speed = 1.0f;
            }
            player->right = speed;
        }
    }
}
