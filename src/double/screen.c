#include "double/screen.h"
#include "double/double.h"

s16 D_800C2B48[] = { 500, 1000, 2000, 3000, 4000, 5000, 6000 };
s16 D_800C2B58[] = { 24, 25, 26, 27, 28, 29, 30 };

s16 D_800C2B68[] = { 0 };
s16 D_800C2B6C[] = { 1 };
s16 D_800C2B70[] = { 2 };
s16 D_800C2B74[] = { 3 };
s16 D_800C2B78[] = { 4, 5, 6, 7, 8 };
s16 D_800C2B84[] = { 9 };
s16 D_800C2B88[] = { 10, 11, 12 };
s16 D_800C2B90[] = { 17 };
s16 D_800C2B94[] = { 18 };
s16 D_800C2B98[] = { 19 };
s16 D_800C2B9C[] = { 20 };
s16 D_800C2BA0[] = { 13 };
s16 D_800C2BA4[] = { 14, 15, 15, 14 };
s16 D_800C2BAC[] = { 15, 13, 14 };
s16 D_800C2BB4[] = { 16 };
s16 D_800C2BB8[] = { 13 };
s16 D_800C2BBC[] = { 13, 14, 15 };
s16 D_800C2BC4[] = { 15, 13, 14 };
s16 D_800C2BCC[] = { 16 };
s16 D_800C2BD0[] = { 13 };
s16 D_800C2BD4[] = { 15, 14, 15 };
s16 D_800C2BDC[] = { 15, 13, 14 };
s16 D_800C2BE4[] = { 16 };
s16 D_800C2BE8[] = { 13 };
s16 D_800C2BEC[] = { 13, 14, 15 };
s16 D_800C2BF4[] = { 15, 13, 14 };
s16 D_800C2BFC[] = { 16 };

Anim D_800C2C00 = { 1, 0.0f, D_800C2B68, NULL };
Anim D_800C2C10 = { 1, 0.0f, D_800C2B6C, NULL };
Anim D_800C2C20 = { 1, 0.0f, D_800C2B70, NULL };
Anim D_800C2C30 = { 1, 0.0f, D_800C2B74, NULL };
Anim D_800C2C40 = { 5, 100.0f, D_800C2B78, NULL };
Anim D_800C2C50 = { 1, 0.0f, D_800C2B84, NULL };
Anim D_800C2C60 = { 1, 0.0f, D_800C2B90, NULL };
Anim D_800C2C70 = { 3, 150.0f, D_800C2B88, NULL };
Anim D_800C2C80 = { 1, 80.0f, D_800C2BA0, NULL };
Anim D_800C2C90[] =
{
    { 1, 80.0f, D_800C2BA0, NULL },
    { 4, 80.0f, D_800C2BA4, &D_800C2C80 },
    { 3, 80.0f, D_800C2BAC, NULL },
    { 1, 880.0f, D_800C2BB4, NULL },
};
Anim D_800C2CD0[] =
{
    { 1, 80.0f, D_800C2BB8, NULL },
    { 3, 80.0f, D_800C2BBC, &D_800C2C80 },
    { 3, 80.0f, D_800C2BC4, NULL },
    { 1, 880.0f, D_800C2BCC, NULL },
};
Anim D_800C2D10[] =
{
    { 1, 80.0f, D_800C2BD0, NULL },
    { 3, 80.0f, D_800C2BD4, &D_800C2C80 },
    { 3, 80.0f, D_800C2BDC, NULL },
    { 1, 880.0f, D_800C2BE4, NULL },
};
Anim D_800C2D50[] =
{
    { 1, 80.0f, D_800C2BE8, NULL },
    { 3, 80.0f, D_800C2BEC, &D_800C2C80 },
    { 3, 80.0f, D_800C2BF4, NULL },
    { 1, 880.0f, D_800C2BFC, NULL },
};
Anim D_800C2D90 = { 1, 999000.0f, D_800C2B94, NULL };
Anim D_800C2DA0 = { 1, 999000.0f, D_800C2B98, NULL };
Anim D_800C2DB0 = { 1, 999000.0f, D_800C2B9C, NULL };

/* Set up an actor on one of the screen's nodes */
inline void func_800C26E8(Actor *actor, AnimFrame *frames, Node *root, u16 child, s32 arg4)
{
    Node *node = func_80071748(root, child);

    func_800118B4(actor, frames, 0, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 1);
    func_800134A8(actor, 1);
    if (arg4 != 0)
    {
        func_80012FA4(actor, 4, 1);
    }
}

inline void func_800C2898(Player *who, s32 visible)
{
    func_800134BC(&who->eyes, visible);
    func_800134BC(&who->hands[0], visible);
    func_800134BC(&who->hands[1], visible);
    func_800134BC(&who->body, visible);
    func_800134BC(&who->actor250, visible);
    func_800134BC(&who->actor3D8, visible);
    func_800134BC(&who->actor49C, visible);
    if (who->character == 4)
    {
        func_800134BC(&who->body, 0);
    }
    else
    {
        func_800134BC(&who->body, visible);
    }
}

/* Blink at random */
inline void func_800C2948(Player *who)
{
    if (who->blinkTime <= 0.0f)
    {
        if (func_800134FC(&who->eyes) != 0)
        {
            func_800134BC(&who->eyes, 0);
            who->blinkTime = func_8005B310(2000.0f, 5000.0f);
        }
        else
        {
            if (who->character == 1)
            {
                func_80013220(&who->eyes, &D_800C2C20, 0);
            }
            func_800134BC(&who->eyes, 1);
            who->blinkTime = 200.0f;
        }
    }
}

/* Position of a node */
inline void func_800C29EC(Point *point, Node *root, s16 child)
{
    Node *node = func_80071748(root, child);

    func_80016EC4(point, node->x * D_800E08B0.scaleX, node->y * D_800E08B0.scaleY);
}

inline void func_800C2A78(DoubleScreen *screen)
{
    func_8001019C(screen->frames, 21);
}

inline void func_800C2A9C(DoubleScreen *screen)
{
    screen->pressed9 = 0;
    screen->pressed11 = 0;
    screen->pressed8 = 0;
    screen->pressed10 = 0;
    screen->up = 0;
    screen->down = 0;
}

void func_800C076C(DoubleScreen *screen, Node *root)
{
    u8 i;

    screen->delay = 15;
    screen->previous = 0;
    screen->choice = 0;
    screen->last = -1;
    screen->seconds = 15;
    screen->done = 0;
    screen->state = 0;
    screen->player = func_80046188();
    screen->character = func_80045E08(screen->player) - 1;
    func_80011848(&screen->beat, 200.0f);
    func_80011848(&screen->second, 1000.0f);
    screen->time = (TextNode *)func_80071748(root, 0x47);
    func_8005BD0C(screen->time->text, "%d", screen->seconds);
    for (i = 0; i < 7; i++)
    {
        s16 bet;

        screen->bets[i] = (TextNode *)func_80071748(root, D_800C2B58[i]);
        func_8005BD0C(screen->bets[i]->text, "%d", D_800C2B48[i]);
        bet = D_800C2B48[i];
        if (bet > D_800C2B48[2] && func_80045D04(screen->player) < bet)
        {
            screen->bets[i]->brightness = 0x80;
            screen->allowed[i] = 0;
        }
        else
        {
            screen->allowed[i] = 1;
            screen->last++;
        }
    }
    func_800C0924(screen);
    func_800C0BE8(screen, root);
}

void func_800C0924(DoubleScreen *screen)
{
    s16 bodies[] = { 19, 20, 21, 22 };
    char pad1[STACK_PAD(bodies)];
    s16 names[] = { 8, 7, 6, 10 };
    char pad2[STACK_PAD(names)];
    s16 eyes[] = { 0, 2, 1, 4 };
    char pad3[STACK_PAD(eyes)];
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_80105228[i] != 0)
        {
            if (func_80045E08(i) != screen->character + 1)
            {
                count++;
            }
            else
            {
                break;
            }
        }
    }
    func_80010000(&screen->frames[0], 24);
    func_80010000(&screen->frames[1], 30);
    func_80010000(&screen->frames[2], bodies[screen->character]);
    func_80010098(&screen->frames[3], 26, 1, 1);
    func_80010098(&screen->frames[4], 14, 1, 1);
    func_80010098(&screen->frames[5], 13, 1, 1);
    func_80010098(&screen->frames[6], 12, 1, 1);
    func_80010098(&screen->frames[7], 15, 1, 1);
    func_80010098(&screen->frames[8], 16, 1, 1);
    func_80010098(&screen->frames[9], names[count], 1, 1);
    func_80010098(&screen->frames[10], 11, 1, 1);
    func_80010098(&screen->frames[11], 9, 1, 1);
    func_80010098(&screen->frames[12], 18, 1, 1);
    func_80010000(&screen->frames[13], 29);
    func_80010000(&screen->frames[14], 28);
    func_80010000(&screen->frames[15], 27);
    func_80010000(&screen->frames[16], 25);
    func_80010098(&screen->frames[17], eyes[screen->character], 1, 1);
    func_80010098(&screen->frames[18], 3, 1, 1);
    func_80010098(&screen->frames[19], 5, 1, 1);
    func_80010098(&screen->frames[20], 17, 1, 1);
}

void func_800C0BE8(DoubleScreen *screen, Node *root)
{
    s32 sounds[] = { 0x64B, 0x64C, 0x64D, 0x64E };
    char pad1[STACK_PAD(sounds)];
    s16 points[4][8] =
    {
        { 31, 35, 32, 36, 33, 37, 34, 38 },
        { 39, 43, 40, 44, 41, 45, 42, 46 },
        { 55, 59, 56, 60, 57, 61, 58, 62 },
        { 47, 51, 48, 52, 49, 53, 50, 54 },
    };
    s16 parts[4][3] =
    {
        { 70, 5, 65 },
        { 69, 4, 64 },
        { 67, 8, 66 },
        { 68, 7, 63 },
    };
    char pad2[STACK_PAD(parts)];
    s16 voices[] = { 0x5A2, 0x5A9, 0x5B5, 0x5BB };
    char pad3[STACK_PAD(voices)];
    s16 i;
    s16 j;

    for (i = 0; i < 4; i++)
    {
        if (i != screen->character)
        {
            for (j = 0; j < 3; j++)
            {
                func_80071584(func_80071748(root, parts[i][j]), 0);
            }
        }
    }
    if (screen->character != 0)
    {
        func_80071584(func_80071748(root, 6), 0);
    }

    screen->who.character = screen->character;
    func_800C26E8(&screen->who.body, screen->frames, root, parts[screen->who.character][0], 0);
    func_800C26E8(&screen->who.actor250, screen->frames, root, parts[screen->character][1], 1);
    func_800C26E8(&screen->who.eyes, screen->frames, root, parts[screen->character][2], 0);
    func_800C26E8(&screen->who.hands[0], screen->frames, root, 9, 0);
    func_800C26E8(&screen->who.hands[1], screen->frames, root, 10, 0);
    func_800C26E8(&screen->who.actor3D8, screen->frames, root, 14, 1);
    func_800C26E8(&screen->who.actor49C, screen->frames, root, 15, 1);
    func_80012FA4(&screen->who.actor49C, 1, 1);
    func_80013220(&screen->who.hands[0], &D_800C2C10, 0);
    func_80013220(&screen->who.hands[1], &D_800C2C10, 0);
    func_800C27EC(screen, 0, 0);
    func_80013528(&screen->who.body, 4, 4);
    func_80013220(&screen->who.actor250, &D_800C2C60, 0);
    func_80013220(&screen->who.eyes, &D_800C2C20, 0);
    func_80013220(&screen->who.actor3D8, &D_800C2C50, 0);
    func_80013220(&screen->who.actor49C, &D_800C2C50, 0);
    if (screen->character + 1 == 4)
    {
        func_800134BC(&screen->who.body, 0);
    }

    func_800C29EC(&screen->who.leftHand[0], root, points[screen->character][0]);
    func_800C29EC(&screen->who.rightHand[0], root, points[screen->character][1]);
    func_800C29EC(&screen->who.leftHand[1], root, points[screen->character][2]);
    func_800C29EC(&screen->who.rightHand[1], root, points[screen->character][3]);
    func_800C29EC(&screen->who.leftHand[2], root, points[screen->character][4]);
    func_800C29EC(&screen->who.rightHand[2], root, points[screen->character][5]);
    func_800C29EC(&screen->who.leftHand[3], root, points[screen->character][6]);
    func_800C29EC(&screen->who.rightHand[3], root, points[screen->character][7]);
    screen->who.sound = func_8001B7D4(voices[screen->character]);
    func_80010710(&screen->who.paths[0], screen->who.leftHand[0], screen->who.leftHand[0]);
    func_80010710(&screen->who.paths[1], screen->who.rightHand[0], screen->who.rightHand[0]);
    func_80013370(&screen->who.hands[0], screen->who.leftHand[0]);
    func_80013370(&screen->who.hands[1], screen->who.rightHand[0]);
    func_80012FD4(&screen->who.hands[0], 0, 1.0f);
    func_80012FD4(&screen->who.hands[1], 0, 1.0f);

    func_800C26E8(&screen->actor51C, screen->frames, root, 20, 1);
    func_800C26E8(&screen->actor5E0, screen->frames, root, 21, 1);
    func_80012FA4(&screen->actor5E0, 1, 1);
    func_800C26E8(&screen->actor768, screen->frames, root, 16, 1);
    func_800C26E8(&screen->actor82C, screen->frames, root, 17, 1);
    func_80012FA4(&screen->actor82C, 1, 1);
    func_800C26E8(&screen->cursor, screen->frames, root, 22, 0);
    func_80013220(&screen->actor51C, &D_800C2C40, 0);
    func_80013220(&screen->actor5E0, &D_800C2C40, 0);
    func_80013220(&screen->actor768, &D_800C2C70, 0);
    func_80013220(&screen->actor82C, &D_800C2C70, 0);
    func_80013220(&screen->cursor, &D_800C2C30, 0);
    func_80012FA4(&screen->cursor, 4, 1);
    screen->large = 0;
    func_800C26E8(&screen->actor4C, screen->frames, root, 2, 1);
    func_800C26E8(&screen->actor110, screen->frames, root, 3, 1);
    func_80013220(&screen->actor4C, &D_800C2D90, 0);
    func_80013220(&screen->actor110, &D_800C2D90, 0);
    func_80012FA4(&screen->actor110, 1, 1);
    func_800C26E8(&screen->actor35C, screen->frames, root, 12, 1);
    func_800C26E8(&screen->actor420, screen->frames, root, 13, 1);
    func_80013220(&screen->actor35C, &D_800C2DA0, 0);
    func_80013220(&screen->actor420, &D_800C2DA0, 0);
    func_80012FA4(&screen->actor420, 1, 1);
    func_800C26E8(&screen->actor1D4, screen->frames, root, 18, 1);
    func_800C26E8(&screen->actor298, screen->frames, root, 19, 1);
    func_80013220(&screen->actor1D4, &D_800C2DB0, 0);
    func_80013220(&screen->actor298, &D_800C2DB0, 0);
    func_80012FA4(&screen->actor298, 1, 1);

    screen->startSound = func_8001B7D4((s16)sounds[func_8005B230() % 2]);
    screen->endSound = func_8001B7D4((s16)sounds[func_8005B230() % 2 + 2]);
    screen->moveSound = func_8001B7D4(0x64F);
    screen->selectSound = func_8001B7D4(0x650);
    screen->largeSound = func_8001B7D4(0x552);
    screen->smallSound = func_8001B7D4(0x651);
    screen->sound11FE = func_8001B7D4(0x652);
}

void func_800C1F64(DoubleScreen *screen)
{
    func_8005BD0C(screen->time->text, "%d", screen->seconds);
    screen->who.blinkTime -= screen->elapsed;
    func_80010764(&screen->who.paths[0], screen->elapsed / 9.0f);
    func_80010764(&screen->who.paths[1], screen->elapsed / 9.0f);
    func_80012FD4(&screen->who.hands[0], 1, screen->elapsed);
    func_80012FD4(&screen->who.hands[1], 1, screen->elapsed);
    func_80012FD4(&screen->who.body, 1, screen->elapsed);
    func_80012FD4(&screen->who.actor250, 0, screen->elapsed);
    func_80012FD4(&screen->who.eyes, 1, screen->elapsed);
    func_80012FD4(&screen->who.actor3D8, 0, screen->elapsed);
    func_80012FD4(&screen->who.actor49C, 0, screen->elapsed);
    func_80012FD4(&screen->actor51C, 0, screen->elapsed);
    func_80012FD4(&screen->actor5E0, 0, screen->elapsed);
    func_80012FD4(&screen->actor768, 0, screen->elapsed);
    func_80012FD4(&screen->actor82C, 0, screen->elapsed);
    func_80012FD4(&screen->cursor, 0, screen->elapsed);
    func_80012FD4(&screen->actor4C, 0, screen->elapsed);
    func_80012FD4(&screen->actor110, 0, screen->elapsed);
    func_80012FD4(&screen->actor35C, 0, screen->elapsed);
    func_80012FD4(&screen->actor420, 0, screen->elapsed);
    func_80012FD4(&screen->actor1D4, 0, screen->elapsed);
    func_80012FD4(&screen->actor298, 0, screen->elapsed);
}

void func_800C2118(DoubleScreen *screen)
{
    Point from;
    char pad1[STACK_PAD(from)];
    Point left;
    char pad2[STACK_PAD(left)];
    Point right;
    char pad3[STACK_PAD(right)];
    s32 ready = func_8001BA20(screen->startSound) == 0;

    func_80013394(&screen->cursor, screen->bets[screen->choice]->y * D_800E08B0.scaleY);
    if (func_80011858(&screen->beat, screen->elapsed) != 0)
    {
        screen->large = screen->large == 0;
        if (screen->large != 0)
        {
            if (func_8001BA20(screen->largeSound) == 0)
            {
                func_8001B838(screen->largeSound, 0);
            }
        }
        else
        {
            if (func_8001BA20(screen->smallSound) == 0)
            {
                func_8001B838(screen->smallSound, 0);
            }
        }
    }
    screen->beat.period = 1.0f / (screen->choice + 1) * 1000.0f;
    if (screen->large != 0)
    {
        func_800133E4(&screen->cursor, 0.85f, 0.85f);
    }
    else
    {
        func_800133E4(&screen->cursor, 1.0f, 1.0f);
    }
    if (screen->delay == 0 && func_80011858(&screen->second, screen->elapsed) != 0 && screen->seconds > 0)
    {
        screen->seconds--;
    }

    switch (screen->state)
    {
    case 0:
        if (screen->delay > 0)
        {
            screen->delay--;
        }
        else
        {
            func_800C2A9C(screen);
            func_8001B838(screen->startSound, 0);
            screen->state = 2;
        }
        break;
    case 2:
        if (ready)
        {
            if (screen->up != 0 && screen->choice < screen->last)
            {
                screen->previous = screen->choice;
                screen->choice++;
                func_80016EC4(&from, screen->who.hands[0].position.x, screen->who.hands[0].position.y);
                func_80010710(&screen->who.paths[0], from, screen->who.leftHand[screen->choice / 2]);
                func_80016EC4(&from, screen->who.hands[1].position.x, screen->who.hands[1].position.y);
                func_80010710(&screen->who.paths[1], from, screen->who.rightHand[screen->choice / 2]);
                func_8001B838(screen->moveSound, 0);
            }
            else if (screen->down != 0 && screen->choice > 0)
            {
                screen->previous = screen->choice;
                screen->choice--;
                func_80016EC4(&from, screen->who.hands[0].position.x, screen->who.hands[0].position.y);
                func_80010710(&screen->who.paths[0], from, screen->who.leftHand[screen->choice / 2]);
                func_80016EC4(&from, screen->who.hands[1].position.x, screen->who.hands[1].position.y);
                func_80010710(&screen->who.paths[1], from, screen->who.rightHand[screen->choice / 2]);
                func_8001B838(screen->moveSound, 0);
            }
            if ((screen->pressed9 != 0 || screen->seconds <= 0) && screen->allowed[screen->choice] != 0)
            {
                func_8001B838(screen->selectSound, 0);
                func_8001B838(screen->who.sound, 0);
                screen->state = 3;
            }
        }
        func_800C27EC(screen, 0, 1);
        left = func_800107D0(&screen->who.paths[0]);
        func_80013370(&screen->who.hands[0], left);
        right = func_800107D0(&screen->who.paths[1]);
        func_80013370(&screen->who.hands[1], right);
        break;
    case 3:
        if (func_8001BA20(screen->who.sound) == 0)
        {
            screen->state = 4;
            func_8001B838(screen->endSound, 0);
            func_800C27EC(screen, 3, 0);
        }
        else
        {
            func_800C27EC(screen, 1, 0);
        }
        break;
    case 4:
        if (func_8001BA20(screen->selectSound) == 0 && func_8001BA20(screen->endSound) == 0)
        {
            screen->done = 1;
            func_800C27EC(screen, 3, 1);
            func_800460D4(D_800C2B48[screen->choice]);
        }
        break;
    }

    func_800C2948(&screen->who);
    func_800C2A9C(screen);
    func_800C1F64(screen);
    func_800C2A78(screen);
}

inline void func_800C2794(DoubleScreen *screen)
{
    s16 i;

    for (i = 0; i < 21; i++)
    {
        func_8001015C(&screen->frames[i]);
    }
}

/* Animate the body; now or when the current animation ends */
inline void func_800C27EC(DoubleScreen *screen, s16 index, s32 wait)
{
    Anim *anim;

    switch (screen->character + 1)
    {
    case 1:
    default:
        anim = &D_800C2C90[index];
        break;
    case 2:
        anim = &D_800C2CD0[index];
        break;
    case 3:
        anim = &D_800C2D10[index];
        break;
    case 4:
        anim = &D_800C2D50[index];
        break;
    }
    if (wait != 0)
    {
        func_8001326C(&screen->who.body, anim);
    }
    else
    {
        func_80013220(&screen->who.body, anim, 0);
    }
}
