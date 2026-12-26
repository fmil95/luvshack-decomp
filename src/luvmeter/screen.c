#include "luvmeter/screen.h"
#include "luvmeter/luvmeter.h"

f32 D_800C2AAC[] = { 1000.0f, 750.0f, 500.0f, 250.0f }; /* blink time for each choice */

s16 D_800C2ABC[8][8] =
{
    { 0, 0, 0, 0, 0, 0, 0, 0 },
    { 1, 0, 0, 0, 0, 0, 0, 0 },
    { 2, 0, 0, 0, 0, 0, 0, 0 },
    { 3, 0, 0, 0, 0, 0, 0, 0 },
    { 4, 0, 0, 0, 0, 0, 0, 0 },
    { 5, 0, 0, 0, 0, 0, 0, 0 },
    { 6, 0, 0, 0, 0, 0, 0, 0 },
    { 7, 0, 0, 0, 0, 0, 0, 0 },
};
s16 D_800C2B3C[5][5] =
{
    { 8, 0, 0, 0, 0 },
    { 9, 0, 0, 0, 0 },
    { 10, 0, 0, 0, 0 },
    { 11, 0, 0, 0, 0 },
    { 12, 0, 0, 0, 0 },
};
s16 D_800C2B70[] = { 13 };
s16 D_800C2B74[] = { 14 };
s16 D_800C2B78[] = { 15, 14 };
s16 D_800C2B7C[8][8] =
{
    { 16, 0, 0, 0, 0, 0, 0, 0 },
    { 17, 0, 0, 0, 0, 0, 0, 0 },
    { 18, 0, 0, 0, 0, 0, 0, 0 },
    { 19, 0, 0, 0, 0, 0, 0, 0 },
    { 16, 26, 0, 0, 0, 0, 0, 0 },
    { 17, 26, 0, 0, 0, 0, 0, 0 },
    { 18, 26, 0, 0, 0, 0, 0, 0 },
    { 19, 26, 0, 0, 0, 0, 0, 0 },
};
s16 D_800C2BFC[4][4] =
{
    { 20, 0, 0, 0 },
    { 21, 0, 0, 0 },
    { 22, 0, 0, 0 },
    { 23, 0, 0, 0 },
};
s16 D_800C2C1C[] = { 24 };
s16 D_800C2C20[] = { 25 };
s16 D_800C2C24[4][4] =
{
    { 27, 0, 0, 0 },
    { 28, 0, 0, 0 },
    { 29, 0, 0, 0 },
    { 30, 0, 0, 0 },
};
s16 D_800C2C44[] = { 31 };

Anim D_800C2C48[] =
{
    { 1, 0.0f, D_800C2ABC[0], NULL },
    { 1, 0.0f, D_800C2ABC[1], NULL },
    { 1, 0.0f, D_800C2ABC[2], NULL },
    { 1, 0.0f, D_800C2ABC[3], NULL },
    { 1, 200.0f, D_800C2ABC[4], NULL },
    { 1, 0.0f, D_800C2ABC[5], NULL },
    { 1, 0.0f, D_800C2ABC[6], NULL },
    { 1, 200.0f, D_800C2ABC[7], NULL },
};
Anim D_800C2CC8[] =
{
    { 1, 0.0f, D_800C2B3C[0], NULL },
    { 1, 0.0f, D_800C2B3C[1], NULL },
    { 1, 0.0f, D_800C2B3C[2], NULL },
    { 1, 0.0f, D_800C2B3C[3], NULL },
    { 1, 0.0f, D_800C2B3C[4], NULL },
};
Anim D_800C2D18[] =
{
    { 1, 0.0f, D_800C2B74, NULL },
    { 2, 200.0f, D_800C2B78, NULL },
};
Anim D_800C2D38[] =
{
    { 1, 0.0f, D_800C2B7C[0], NULL },
    { 1, 0.0f, D_800C2B7C[1], NULL },
    { 1, 0.0f, D_800C2B7C[2], NULL },
    { 1, 0.0f, D_800C2B7C[3], NULL },
    { 2, 200.0f, D_800C2B7C[4], NULL },
    { 2, 200.0f, D_800C2B7C[5], NULL },
    { 2, 200.0f, D_800C2B7C[6], NULL },
    { 2, 200.0f, D_800C2B7C[7], NULL },
};
Anim D_800C2DB8[] =
{
    { 1, 0.0f, D_800C2BFC[0], NULL },
    { 1, 0.0f, D_800C2BFC[1], NULL },
    { 1, 0.0f, D_800C2BFC[2], NULL },
    { 1, 0.0f, D_800C2BFC[3], NULL },
};
Anim D_800C2DF8 = { 1, 0.0f, D_800C2B70, NULL };
Anim D_800C2E08 = { 1, 0.0f, D_800C2C1C, NULL };
Anim D_800C2E18 = { 1, 0.0f, D_800C2C20, NULL };
Anim D_800C2E28[] =
{
    { 1, 0.0f, D_800C2C24[0], NULL },
    { 1, 0.0f, D_800C2C24[1], NULL },
    { 1, 0.0f, D_800C2C24[2], NULL },
    { 1, 0.0f, D_800C2C24[3], NULL },
};
Anim D_800C2E68 = { 1, 0.0f, D_800C2C44, NULL };

/* Cheat code, as directions */
s8 D_800C2E78[] = { 2, 3, 0, 1, 2, 2, -1 };

/* Set up an actor on one of the screen's nodes */
inline void func_800C299C(Actor *actor, AnimFrame *frames, Node *root, s16 child)
{
    Node *node = func_80071748(root, child);

    func_800118B4(actor, frames, 0, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 1);
}

void func_800C0AC0(LuvMeterScreen *screen, Node *root)
{
    s16 sounds1[] = { 0x54B, 0x54C, 0x54D };
    char pad1[STACK_PAD(sounds1)];
    s16 sounds2[] = { 0x53D, 0x53E, 0x53F, 0x540, 0x541, 0x542, 0x543, 0x544, 0x545, 0x546, 0x547, 0x548, 0x549, 0x54A };
    char pad2[STACK_PAD(sounds2)];
    s16 i;

    screen->unk40 = 0;
    screen->state = 0;
    screen->step = 0;
    screen->done = 0;
    screen->choice = 0;
    screen->rounds[0] = 2;
    screen->rounds[1] = 4;
    screen->rounds[2] = 6;
    screen->rounds[3] = 8;
    screen->wait = 500.0f;
    screen->blinkTime = 0.0f;
    screen->down = 0;
    screen->up = 0;
    screen->pressed9 = 0;
    screen->pressed11 = 0;
    screen->pressed8 = 0;
    screen->pressed10 = 0;
    screen->scaleY = D_800E08B0.scaleY;
    screen->title = func_80071748(root, 0x1D);
    func_800C0D8C(screen);
    func_800C10DC(screen, root);
    screen->sound50 = func_8001B7D4(sounds1[func_8005B230() % 3]);
    screen->sound52 = func_8001B7D4(sounds2[func_8005B230() % 14]);
    screen->sound54 = func_8001B7D4(0x54E);
    screen->sound56 = func_8001B7D4(0x54F);
    screen->sound58 = func_8001B7D4(0x550);
    screen->moveSound = func_8001B7D4(0x551);
    screen->blinkSound = func_8001B7D4(0x552);
    screen->sound5E = func_8001B7D4(0x651);
    screen->selectSound = func_8001B7D4(0x553);
    screen->choiceSounds[0] = func_8001B7D4(0x554);
    screen->choiceSounds[1] = func_8001B7D4(0x555);
    screen->choiceSounds[2] = func_8001B7D4(0x556);
    screen->choiceSounds[3] = func_8001B7D4(0x557);
    screen->scroll = func_80071748(root, 0x27);
    screen->codeTime = 0.0f;
    screen->codeIndex = 0;
    for (i = 0; i < 4; i++)
    {
        screen->pressed[i] = 0;
        screen->released[i] = 1;
    }
}

void func_800C0D8C(LuvMeterScreen *screen)
{
    func_80010098(&screen->frames[0], 13, 1, 1);
    func_80010098(&screen->frames[1], 16, 1, 1);
    func_80010098(&screen->frames[2], 10, 1, 1);
    func_80010098(&screen->frames[3], 15, 1, 1);
    func_80010098(&screen->frames[4], 14, 1, 1);
    func_80010098(&screen->frames[5], 11, 1, 1);
    func_80010098(&screen->frames[6], 12, 1, 1);
    func_80010098(&screen->frames[7], 9, 1, 1);
    func_80010098(&screen->frames[8], 19, 1, 1);
    func_80010098(&screen->frames[9], 21, 1, 1);
    func_80010098(&screen->frames[10], 20, 1, 1);
    func_80010098(&screen->frames[11], 22, 1, 1);
    func_80010098(&screen->frames[12], 17, 1, 1);
    func_80010000(&screen->frames[13], 6);
    func_80010000(&screen->frames[14], 33);
    func_80010000(&screen->frames[15], 34);
    func_80010000(&screen->frames[16], 38);
    func_80010000(&screen->frames[17], 37);
    func_80010000(&screen->frames[18], 35);
    func_80010000(&screen->frames[19], 36);
    func_80010000(&screen->frames[20], 26);
    func_80010000(&screen->frames[21], 28);
    func_80010000(&screen->frames[22], 27);
    func_80010000(&screen->frames[23], 30);
    func_80010000(&screen->frames[24], 29);
    func_80010000(&screen->frames[25], 32);
    func_80010000(&screen->frames[26], 43);
    func_80010098(&screen->frames[27], 2, 1, 1);
    func_80010098(&screen->frames[28], 1, 1, 1);
    func_80010098(&screen->frames[29], 3, 1, 1);
    func_80010098(&screen->frames[30], 4, 1, 1);
    func_80010098(&screen->frames[31], 0, 1, 1);
}

void func_800C0FBC(LuvMeterScreen *screen)
{
    func_8001015C(&screen->frames[0]);
    func_8001015C(&screen->frames[1]);
    func_8001015C(&screen->frames[2]);
    func_8001015C(&screen->frames[3]);
    func_8001015C(&screen->frames[4]);
    func_8001015C(&screen->frames[5]);
    func_8001015C(&screen->frames[6]);
    func_8001015C(&screen->frames[7]);
    func_8001015C(&screen->frames[8]);
    func_8001015C(&screen->frames[9]);
    func_8001015C(&screen->frames[10]);
    func_8001015C(&screen->frames[11]);
    func_8001015C(&screen->frames[12]);
    func_8001015C(&screen->frames[13]);
    func_8001015C(&screen->frames[14]);
    func_8001015C(&screen->frames[15]);
    func_8001015C(&screen->frames[16]);
    func_8001015C(&screen->frames[17]);
    func_8001015C(&screen->frames[18]);
    func_8001015C(&screen->frames[19]);
    func_8001015C(&screen->frames[20]);
    func_8001015C(&screen->frames[21]);
    func_8001015C(&screen->frames[22]);
    func_8001015C(&screen->frames[23]);
    func_8001015C(&screen->frames[24]);
    func_8001015C(&screen->frames[25]);
    func_8001015C(&screen->frames[26]);
    func_8001015C(&screen->frames[27]);
    func_8001015C(&screen->frames[28]);
    func_8001015C(&screen->frames[29]);
    func_8001015C(&screen->frames[30]);
    func_8001015C(&screen->frames[31]);
}

void func_800C10DC(LuvMeterScreen *screen, Node *root)
{
    s16 i;

    func_800C299C(&screen->actor3EC, screen->frames, root, 23);
    func_800C299C(&screen->actor574, screen->frames, root, 24);
    func_800C299C(&screen->actor6FC, screen->frames, root, 21);
    func_800C299C(&screen->actor4B0, screen->frames, root, 25);
    func_800C299C(&screen->actor638, screen->frames, root, 27);
    func_800C299C(&screen->actor7C0, screen->frames, root, 22);
    func_800C299C(&screen->blink, screen->frames, root, 30);
    func_800C299C(&screen->actorsF68[0], screen->frames, root, 14);
    func_800C299C(&screen->actorsF68[1], screen->frames, root, 16);
    func_800C299C(&screen->actorsF68[2], screen->frames, root, 15);
    func_800C299C(&screen->levels[0], screen->frames, root, 6);
    func_800C299C(&screen->levels[1], screen->frames, root, 7);
    func_800C299C(&screen->levels[2], screen->frames, root, 8);
    func_800C299C(&screen->levels[3], screen->frames, root, 9);
    func_800C299C(&screen->marks[0], screen->frames, root, 13);
    func_800C299C(&screen->marks[1], screen->frames, root, 12);
    func_800C299C(&screen->marks[2], screen->frames, root, 11);
    func_800C299C(&screen->marks[3], screen->frames, root, 10);
    func_800C299C(&screen->labels[0], screen->frames, root, 20);
    func_800C299C(&screen->labels[1], screen->frames, root, 19);
    func_800C299C(&screen->labels[2], screen->frames, root, 18);
    func_800C299C(&screen->labels[3], screen->frames, root, 17);
    func_800C299C(&screen->opening[0], screen->frames, root, 35);
    func_800C299C(&screen->opening[1], screen->frames, root, 36);
    func_800C299C(&screen->opening[2], screen->frames, root, 37);
    func_800C299C(&screen->opening[3], screen->frames, root, 38);
    func_800C299C(&screen->opening[4], screen->frames, root, 33);
    func_800C299C(&screen->opening[5], screen->frames, root, 32);
    func_800C299C(&screen->opening[6], screen->frames, root, 3);
    func_800C299C(&screen->opening[7], screen->frames, root, 4);
    func_800C299C(&screen->actor1AE4, screen->frames, root, 5);

    func_80013220(&screen->actor574, &D_800C2CC8[0], 0);
    func_80013220(&screen->actor3EC, &D_800C2C48[0], 0);
    func_80013220(&screen->actor6FC, &D_800C2DF8, 0);
    func_80013220(&screen->actor638, &D_800C2CC8[0], 0);
    func_80013220(&screen->actor4B0, &D_800C2C48[0], 0);
    func_80013220(&screen->actor7C0, &D_800C2DF8, 0);
    func_80013220(&screen->blink, &D_800C2E08, 0);
    func_80013220(&screen->actorsF68[0], &D_800C2E18, 0);
    func_80013220(&screen->actorsF68[1], &D_800C2E18, 0);
    func_80013220(&screen->actorsF68[2], &D_800C2E18, 0);
    func_80013220(&screen->levels[0], &D_800C2D38[0], 0);
    func_80013220(&screen->levels[1], &D_800C2D38[1], 0);
    func_80013220(&screen->levels[2], &D_800C2D38[2], 0);
    func_80013220(&screen->levels[3], &D_800C2D38[3], 0);
    func_80013220(&screen->marks[0], &D_800C2D18[0], 0);
    func_80013220(&screen->marks[1], &D_800C2D18[0], 0);
    func_80013220(&screen->marks[2], &D_800C2D18[0], 0);
    func_80013220(&screen->marks[3], &D_800C2D18[0], 0);
    func_80013220(&screen->labels[0], &D_800C2DB8[0], 0);
    func_80013220(&screen->labels[1], &D_800C2DB8[1], 0);
    func_80013220(&screen->labels[2], &D_800C2DB8[2], 0);
    func_80013220(&screen->labels[3], &D_800C2DB8[3], 0);
    func_80013220(&screen->opening[0], &D_800C2E28[0], 0);
    func_80013220(&screen->opening[1], &D_800C2E28[0], 0);
    func_80013220(&screen->opening[2], &D_800C2E28[0], 0);
    func_80013220(&screen->opening[3], &D_800C2E28[0], 0);
    func_80013220(&screen->opening[4], &D_800C2E28[1], 0);
    func_80013220(&screen->opening[5], &D_800C2E28[1], 0);
    func_80013220(&screen->opening[6], &D_800C2E28[2], 0);
    func_80013220(&screen->opening[7], &D_800C2E28[3], 0);

    func_800134BC(&screen->opening[0], 1);
    func_800134BC(&screen->opening[1], 1);
    func_800134BC(&screen->opening[2], 1);
    func_800134BC(&screen->opening[3], 1);
    func_800134BC(&screen->opening[4], 0);
    func_800134BC(&screen->opening[5], 0);
    func_800134BC(&screen->opening[6], 0);
    func_800134BC(&screen->opening[7], 0);
    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&screen->opening[i], 0, 0.0f);
    }
    func_80013220(&screen->actor1AE4, &D_800C2E68, 0);
    func_80012FA4(&screen->actor1AE4, 4, 1);
    func_80012FA4(&screen->opening[0], 4, 1);
    func_80012FA4(&screen->opening[1], 4, 1);
    func_80012FA4(&screen->opening[2], 4, 1);
    func_80012FA4(&screen->opening[3], 4, 1);
    func_80012FA4(&screen->opening[4], 4, 1);
    func_80012FA4(&screen->opening[5], 4, 1);
    func_80012FA4(&screen->opening[6], 4, 1);
    func_80012FA4(&screen->opening[7], 4, 1);
    func_80012FA4(&screen->actor574, 4, 1);
    func_80012FA4(&screen->actor3EC, 4, 1);
    func_80012FA4(&screen->actor638, 1, 1);
    func_80012FA4(&screen->actor4B0, 1, 1);
}

void func_800C2048(LuvMeterScreen *screen)
{
    u8 i;

    screen->blinkTime += screen->elapsed;
    switch (screen->state)
    {
    case 0:
        func_8001B838(screen->sound50, 0);
        screen->state = 1;
        /* fallthrough */
    case 1:
        func_80071584(screen->title, 0);
        if (screen->step == 2 || screen->step == 3)
        {
            if (screen->up != 0 && screen->choice < 3)
            {
                func_8001B838(screen->moveSound, 0);
                screen->choice++;
            }
            else if (screen->down != 0 && screen->choice > 0)
            {
                func_8001B838(screen->moveSound, 0);
                screen->choice--;
            }
            else if (screen->pressed9 != 0)
            {
                if (func_8001BA20(screen->selectSound) == 0)
                {
                    func_8001B838(screen->selectSound, 0);
                }
                screen->state = 2;
            }
        }
        break;
    case 2:
        if (func_8001BA20(screen->sound50) != 0)
        {
            func_8001BA64(screen->sound50);
            func_8001B838(screen->sound52, 0);
        }
        if (func_8001BA20(screen->sound52) == 0 && func_8001BA20(screen->sound54) == 0)
        {
            func_8001B838(screen->selectSound, 0);
            func_8001BA64(screen->sound50);
            func_8001B838(screen->choiceSounds[screen->choice], 0);
            screen->state = 4;
        }
        break;
    case 4:
        if (func_8001BA20(screen->choiceSounds[screen->choice]) == 0)
        {
            func_8001BA64(screen->blinkSound);
            func_8001BA64(screen->sound5E);
            func_80045BA8(screen->rounds[screen->choice]);
            screen->done = 1;
        }
        break;
    }

    screen->wait -= screen->elapsed;
    if (screen->wait <= 0.0f)
    {
        if (screen->step == 0)
        {
            func_800134BC(&screen->opening[0], 0);
            func_800134BC(&screen->opening[1], 0);
            func_800134BC(&screen->opening[2], 0);
            func_800134BC(&screen->opening[3], 0);
            func_800134BC(&screen->opening[4], 1);
            func_800134BC(&screen->opening[5], 1);
            screen->step = 1;
            screen->wait = 500.0f;
        }
        else if (screen->step == 1)
        {
            func_800134BC(&screen->opening[4], 0);
            func_800134BC(&screen->opening[5], 0);
            func_800134BC(&screen->opening[6], 1);
            func_800134BC(&screen->opening[7], 1);
            screen->step = 2;
            screen->wait = 2.0f;
        }
        else if (screen->step == 2)
        {
            Node *scroll = screen->scroll;

            scroll->y -= (s32)(screen->scaleY * 10000.0f);
            if (scroll->y < -scroll->height)
            {
                screen->step = 3;
            }
        }
    }

    if (screen->choice >= 0)
    {
        if (screen->blinkTime >= D_800C2AAC[screen->choice])
        {
            screen->blinkTime = 0.0f;
            func_800134BC(&screen->blink, func_800134FC(&screen->blink) == 0);
            if (func_8001BA20(screen->blinkSound) == 0)
            {
                func_8001B838(screen->blinkSound, 0);
            }
        }
    }
    else
    {
        func_800134BC(&screen->blink, 0);
        if (func_8001BA20(screen->sound5E) == 0)
        {
            func_8001B838(screen->sound5E, 0);
        }
    }

    if (screen->state != 4)
    {
        func_80013220(&screen->actor574, &D_800C2CC8[screen->choice], 0);
        func_80013220(&screen->actor638, &D_800C2CC8[screen->choice], 0);
        func_8001326C(&screen->actor3EC, &D_800C2C48[screen->choice]);
        func_8001326C(&screen->actor4B0, &D_800C2C48[screen->choice]);
    }
    else
    {
        func_80013220(&screen->actor574, &D_800C2CC8[4], 0);
        func_80013220(&screen->actor638, &D_800C2CC8[4], 0);
        func_8001326C(&screen->actor3EC, &D_800C2C48[7]);
        func_8001326C(&screen->actor4B0, &D_800C2C48[7]);
    }

    for (i = 0; i < 4; i++)
    {
        if (i == screen->choice)
        {
            if (i < 3)
            {
                func_800134BC(&screen->actorsF68[i], 1);
            }
            func_800134BC(&screen->labels[i], 1);
            func_800134BC(&screen->levels[i], 1);
            func_80013220(&screen->levels[i], &D_800C2D38[i + 4], 0);
            func_80013220(&screen->marks[i], &D_800C2D18[1], 0);
        }
        else
        {
            if (i < 3)
            {
                func_800134BC(&screen->actorsF68[i], 0);
            }
            func_800134BC(&screen->labels[i], 0);
            func_800134BC(&screen->levels[i], 0);
            func_80013220(&screen->levels[i], &D_800C2D38[i], 0);
            func_80013220(&screen->marks[i], &D_800C2D18[0], 0);
        }
    }

    if (screen->choice != 3)
    {
        if (func_8005B230() % 100 == 0)
        {
            func_8001326C(&screen->actor3EC, &D_800C2C48[4]);
        }
        if (func_8005B230() % 100 == 1)
        {
            func_8001326C(&screen->actor4B0, &D_800C2C48[4]);
        }
    }

    func_80012FD4(&screen->actor574, 0, screen->elapsed);
    func_80012FD4(&screen->actor3EC, 0, screen->elapsed);
    func_80012FD4(&screen->actor6FC, 1, screen->elapsed);
    func_80012FD4(&screen->actor638, 0, screen->elapsed);
    func_80012FD4(&screen->actor4B0, 0, screen->elapsed);
    func_80012FD4(&screen->actor7C0, 1, screen->elapsed);
    func_80012FD4(&screen->blink, 1, screen->elapsed);
    for (i = 0; i < 4; i++)
    {
        if (i < 3)
        {
            func_80012FD4(&screen->actorsF68[i], 1, screen->elapsed);
        }
        func_80012FD4(&screen->levels[i], 1, screen->elapsed);
        func_80012FD4(&screen->marks[i], 1, screen->elapsed);
        func_80012FD4(&screen->labels[i], 1, screen->elapsed);
    }
    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&screen->opening[i], 0, screen->elapsed);
    }
    func_80012FD4(&screen->actor1AE4, 0, screen->elapsed);
    func_8001019C(screen->frames, 32);
    screen->down = 0;
    screen->up = 0;
    screen->pressed9 = 0;
    screen->pressed11 = 0;
    screen->pressed8 = 0;
    screen->pressed10 = 0;
}

/* Move on in the cheat code; 1 at its end */
s32 func_800C2948(LuvMeterScreen *screen)
{
    screen->codeIndex++;
    return D_800C2E78[screen->codeIndex] == -1;
}

void func_800C297C(LuvMeterScreen *screen)
{
    func_800C0FBC(screen);
}
