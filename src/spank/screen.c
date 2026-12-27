#include "spank/screen.h"

/* Moves of each round: five lists to choose from */
s32 D_800CA640[5][4] =
{
    { 1, 1, 0, 0 },
    { 1, 1, 3, 3 },
    { 2, 2, 0, 0 },
    { 2, 2, 3, 3 },
    { 1, 2, 0, 3 },
};
s32 D_800CA690[5][5] =
{
    { 1, 2, 0, 3, 3 },
    { 1, 1, 3, 2, 2 },
    { 2, 3, 3, 2, 3 },
    { 0, 0, 3, 2, 2 },
    { 1, 2, 1, 0, 0 },
};
s32 D_800CA6F4[5][6] =
{
    { 3, 2, 0, 1, 3, 0 },
    { 0, 0, 1, 2, 0, 3 },
    { 2, 1, 2, 1, 0, 3 },
    { 1, 0, 1, 0, 3, 2 },
    { 3, 2, 1, 0, 3, 2 },
};
s32 D_800CA76C[5][7] =
{
    { 1, 2, 0, 3, 1, 2, 2 },
    { 3, 3, 0, 3, 1, 2, 1 },
    { 0, 3, 0, 3, 0, 2, 1 },
    { 2, 0, 3, 1, 2, 0, 3 },
    { 1, 1, 0, 3, 1, 1, 2 },
};
s32 D_800CA7F8[5][8] =
{
    { 2, 2, 1, 0, 2, 2, 1, 3 },
    { 1, 2, 0, 3, 1, 2, 0, 3 },
    { 0, 3, 0, 1, 0, 3, 0, 2 },
    { 3, 1, 3, 2, 0, 1, 0, 2 },
    { 0, 1, 2, 3, 2, 3, 1, 0 },
};

s32 D_800CA898 = 0;
s32 D_800CA89C = 0;
s32 D_800CA8A0 = 0;
s32 D_800CA8A4 = 0;
s32 D_800CA8A8 = 0; /* round */
s32 D_800CA8AC = 0;
s32 D_800CA8B0 = 0;
s32 D_800CA8B4 = 0;
s32 D_800CA8B8 = 0;
s32 D_800CA8BC = 0;
s32 D_800CA8C0 = 0;
s32 D_800CA8C4 = 0;
s32 D_800CA8C8 = 0;
s32 D_800CA8CC = 0;
s32 D_800CA8D0 = 0;
s32 D_800CA8D4 = 0;
s32 D_800CA8D8 = 0;
s32 D_800CA8DC = 1;
s32 D_800CA8E0 = 0;
f32 D_800CA8E4 = 0.0f;
u8 D_800CA8E8 = 0;
s32 D_800CA8EC = 1;
s32 D_800CA8F0 = 0; /* unused */
s32 D_800CA8F4 = 0;
s32 D_800CA8F8 = 0; /* unused */

SpankScreen D_800CAAB8;
f32 D_800D34A8;
s16 D_800D34AC;
Node *D_800D34B0;

/* These two have names because the first function, which comes before the others, is in assembly */
const char D_800CAA10[] = "";
const char D_800CAA14[] = "%d";

/* Set the starting values and prepare everything that moves
 *
 * Not matching: the original reads D_800CA8A4 once more, five instructions.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C04B4);
#else
void func_800C04B4(SpankScreen *screen)
{
    s32 i;
    s32 j;

    if (D_800CA8DC != 0)
    {
        D_800CA8E4 = 0.0f;
        D_800CA8E8 = 0;
        D_800CA8AC = 0;
        D_800CA8B0 = 0;
        D_800CA8B4 = 0;
        D_800CA8B8 = 0;
        D_800CA8BC = 0;
        D_800CA8C0 = 0;
        D_800CA8C4 = 0;
        D_800CA8C8 = 0;
        D_800CA8CC = 0;
        D_800CA8D0 = 0;
        D_800CA8D4 = 0;
        D_800CA8A8 = 0;
        D_800CA8D8 = 0;
        D_800CA8DC = 0;
        D_800CA8EC = 1;
        D_800CA8F4 = 1;
    }
    if (D_800CA8A4 == 0)
    {
        screen->unk4 = 0.0f;
    }
    screen->unk89C0 = 1;
    screen->started = 1;
    screen->paused = 0;
    for (i = 0; i < 4; i++)
    {
        screen->unk8834[i] = 0;
    }
    for (i = 0; i < 36; i++)
    {
        if (screen->items[i].kind != 3 && screen->items[i].kind != 8 && screen->items[i].kind != 9
            && screen->items[i].kind != 12 && screen->items[i].kind != 18 && screen->items[i].kind != 16
            && screen->items[i].kind != 14 && screen->items[i].kind != 13 && screen->items[i].kind != 19
            && screen->items[i].kind != 17 && screen->items[i].kind != 15)
        {
            screen->items[i].sheets = func_80059CE0(screen->items[i].sheetCount * sizeof(AnimFrame), D_800CAA10, 0);
            func_800118B4(&screen->items[i].actor, screen->items[i].sheets, screen->items[i].boxes,
                          screen->items[i].boxCount);
            func_80013044(&screen->items[i].actor, screen->items[i].node);
            func_800130D0(&screen->items[i].actor);
            func_800134BC(&screen->items[i].actor, 1);
            func_800134A8(&screen->items[i].actor, 1);
            func_80013528(&screen->items[i].actor, 2, 0);
            for (j = 0; j < screen->items[i].sheetCount; j++)
            {
                if (screen->items[i].kind == 5 || screen->items[i].kind == 6 || screen->items[i].kind == 7
                    || screen->items[i].kind == 10 || screen->items[i].kind == 20 || screen->items[i].kind == 21
                    || screen->items[i].kind == 23 || screen->items[i].kind == 22 || screen->items[i].kind == 24
                    || screen->items[i].kind == 25 || screen->items[i].kind == 26 || screen->items[i].kind == 27
                    || screen->items[i].kind == 28 || screen->items[i].kind == 11)
                {
                    func_80010098(&screen->items[i].sheets[j], screen->items[i].images[j], 1, 1);
                    func_80012FA4(&screen->items[i].actor, 4, 1);
                }
                else
                {
                    func_80010000(&screen->items[i].sheets[j], (s16)screen->items[i].images[j]);
                }
            }
            screen->items[i].anim.frameCount = screen->items[i].sheetCount;
            screen->items[i].anim.speed = 1000.0f;
            screen->items[i].anim.frames = func_80059CE0(screen->items[i].anim.frameCount * sizeof(s16), D_800CAA10,
                                                         0);
            for (j = 0; j < screen->items[i].anim.frameCount; j++)
            {
                screen->items[i].anim.frames[j] = j;
            }
            screen->items[i].anim.next = NULL;
            func_80013220(&screen->items[i].actor, &screen->items[i].anim, 0);
        }
    }
    for (i = 0; i < 10; i++)
    {
        func_800134BC(&screen->digits[i]->actor, 0);
    }
    screen->unk8664 = func_8001339C(&screen->items[func_800CA364(screen, 21)].actor);
    screen->unk8668 = func_800133A8(&screen->items[func_800CA364(screen, 21)].actor);
    screen->unk866C = 0.0f;
    screen->unk8670 = 8.5f;
    if (D_800CA8A8 == 0)
    {
        func_800134BC(&screen->items[func_800CA364(screen, 23)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 24)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 25)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 26)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 27)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 28)].actor, 0);
    }
    else
    {
        func_800134BC(&screen->items[func_800CA364(screen, 23)].actor, 1);
        func_800134BC(&screen->items[func_800CA364(screen, 24)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 25)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 26)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 27)].actor, 0);
        func_800134BC(&screen->items[func_800CA364(screen, 28)].actor, 0);
    }
    func_800134BC(&screen->items[func_800CA364(screen, 11)].actor, 0);
    func_800134BC(&screen->items[func_800CA364(screen, 18)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 18)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 18)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 14)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 14)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 14)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 12)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 12)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 12)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 16)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 16)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 16)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 19)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 19)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 19)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 15)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 15)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 15)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 13)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 13)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 13)].actor));
    func_800134BC(&screen->items[func_800CA364(screen, 17)].actor, 0);
    func_80071584(screen->items[func_800CA364(screen, 17)].node,
                  func_800134FC(&screen->items[func_800CA364(screen, 17)].actor));
    if (D_800CA8A4 == 0)
    {
        for (i = 0; i < 19; i++)
        {
            func_8001338C(&screen->signs[i]->actor, func_8001339C(&screen->signs[i]->actor)
                                                  + func_80013418(&screen->items[func_800CA364(screen,
                                                                                               20)].actor) * 0.95f);
            func_80013394(&screen->signs[i]->actor, func_800133A8(&screen->signs[i]->actor) + 0.005f);
        }
    }
    if (D_800CA8A8 == 0)
    {
        func_80071584(screen->items[func_800CA364(screen, 20)].node, 0);
        func_80071584(screen->items[func_800CA364(screen, 21)].node, 0);
        func_80071584(screen->items[func_800CA364(screen, 23)].node, 0);
        func_80071584(screen->items[func_800CA364(screen, 22)].node, 0);
        func_80071584(screen->items[func_800CA364(screen, 38)].node, 0);
    }
    screen->digit = 0;
    screen->unk85E4 = -1;
    func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 0);
    screen->digit = 0;
    if (func_8001339C(&screen->items[func_800CA364(screen, 21)].actor) <= screen->unk8664)
    {
        func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 1);
    }
    else
    {
        func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 0);
    }
    screen->unk8604 = 0;
    screen->unk8608 = 0;
    screen->unk8610 = 0;
    screen->unk85E8 = 0.5f;
    screen->unk860C = 1.0f;
    screen->unk8614 = func_800CA37C(1.0f);
    if (D_800CA8A4 == 0)
    {
        D_800CA8B0 = 0;
    }
    screen->moving = 0;
    screen->move = 0;
    screen->queueCount = 0;
    if (D_800CA8A4 == 0)
    {
        screen->unk8834[0] = 0;
        screen->unk8834[1] = 0;
        screen->unk8834[2] = 0;
        screen->unk8834[3] = 0;
    }
    if (D_800CA8A4 == 0)
    {
        D_800CA8D4 = 4;
        screen->moves[0] = 0;
    }
    screen->unk8968 = 0.0f;
    screen->unk8964 = 0;
    screen->unk89A0 = 0;
    screen->unk89A8 = 1.0f;
    screen->unk89AC = 0;
    screen->unk89B4 = 1.0f;
    screen->unk8988 = 0;
    screen->unk8994 = 0;
    screen->unk898C = 0;
    screen->unk8998 = 0;
    screen->unk89A4 = 0;
    screen->unk8990 = 0;
    screen->unk899C = 0;
    screen->unk89B0 = 0;
    func_80071584(func_80071748(func_800744A0(1), 43), 0);
    for (i = 0; i < 36; i++)
    {
        if (screen->items[i].kind != 3 && screen->items[i].kind != 8 && screen->items[i].kind != 9
            && screen->items[i].kind != 12 && screen->items[i].kind != 18 && screen->items[i].kind != 16
            && screen->items[i].kind != 14 && screen->items[i].kind != 13 && screen->items[i].kind != 19
            && screen->items[i].kind != 17 && screen->items[i].kind != 15)
        {
            if (screen->items[i].kind == 5 || screen->items[i].kind == 6 || screen->items[i].kind == 7
                || screen->items[i].kind == 10 || screen->items[i].kind == 20 || screen->items[i].kind == 21
                || screen->items[i].kind == 23 || screen->items[i].kind == 22 || screen->items[i].kind == 24
                || screen->items[i].kind == 25 || screen->items[i].kind == 26 || screen->items[i].kind == 27
                || screen->items[i].kind == 28 || screen->items[i].kind == 11)
            {
                func_8001019C(screen->items[i].sheets, screen->items[i].sheetCount);
                func_80012FD4(&screen->items[i].actor, 0, 0.0f);
            }
            else
            {
                func_8001019C(screen->items[i].sheets, screen->items[i].sheetCount);
                func_80012FD4(&screen->items[i].actor, 1, 0.0f);
            }
        }
    }
}
#endif

/* Start a round: choose the moves to repeat */
void func_800C15EC(SpankScreen *screen)
{
    s32 row;
    s32 i;

    D_800CA8A8++;
    func_80071584(screen->roundLabel, 1);
    func_80071584(screen->roundNode, 1);
    if (D_800CA8A8 < 6)
    {
        func_8005BD0C(screen->roundNode->text, D_800CAA14, D_800CA8A8);
    }
    else
    {
        func_8005BD0C(screen->roundNode->text, D_800CAA14, 5);
    }
    switch (D_800CA8A8)
    {
    case 1:
        D_800CA8D4 = 4;
        row = func_800CA37C(5.0f);
        for (i = 0; i < D_800CA8D4; i++)
        {
            screen->moves[i] = D_800CA640[row][i];
        }
        break;
    case 2:
        D_800CA8D4 = 5;
        row = func_800CA37C(5.0f);
        for (i = 0; i < D_800CA8D4; i++)
        {
            screen->moves[i] = D_800CA690[row][i];
        }
        break;
    case 3:
        D_800CA8D4 = 6;
        row = func_800CA37C(5.0f);
        for (i = 0; i < D_800CA8D4; i++)
        {
            screen->moves[i] = D_800CA6F4[row][i];
        }
        break;
    case 4:
        D_800CA8D4 = 7;
        row = func_800CA37C(5.0f);
        for (i = 0; i < D_800CA8D4; i++)
        {
            screen->moves[i] = D_800CA76C[row][i];
        }
        break;
    case 5:
        D_800CA8D4 = 8;
        row = func_800CA37C(5.0f);
        for (i = 0; i < D_800CA8D4; i++)
        {
            screen->moves[i] = D_800CA7F8[row][i];
        }
        break;
    }
    for (i = 0; i < D_800CA8D4; i++)
    {
        switch (screen->moves[i])
        {
        case 0:
            func_800CA294(screen, 81, 73, 0);
            break;
        case 1:
            func_800CA294(screen, 80, 76, 1);
            break;
        case 2:
            func_800CA294(screen, 78, 74, 2);
            break;
        case 3:
            func_800CA294(screen, 79, 75, 3);
            break;
        }
    }
    screen->moveCount = D_800CA8D4;
}

/* Prepare everything that moves in the bonus game */
void func_800C19DC(SpankScreen *screen)
{
    s32 i;
    s32 j;

    screen->bonusPaused = 0;
    for (i = 0; i < 33; i++)
    {
        if (screen->things[i].kind != 51 && screen->things[i].kind != 52 && screen->things[i].kind != 56
            && screen->things[i].kind != 57 && screen->things[i].kind != 71 && screen->things[i].kind != 69
            && screen->things[i].kind != 65 && screen->things[i].kind != 67 && screen->things[i].kind != 72
            && screen->things[i].kind != 70 && screen->things[i].kind != 66 && screen->things[i].kind != 68)
        {
            screen->things[i].sheets = func_80059CE0(screen->things[i].sheetCount * sizeof(AnimFrame), D_800CAA10, 0);
            func_800118B4(&screen->things[i].actor, screen->things[i].sheets, screen->things[i].boxes,
                screen->things[i].boxCount);
            func_80013044(&screen->things[i].actor, screen->things[i].node);
            func_800130D0(&screen->things[i].actor);
            func_800134BC(&screen->things[i].actor, 1);
            func_800134A8(&screen->things[i].actor, 1);
            func_80013528(&screen->things[i].actor, 2, 0);
            for (j = 0; j < screen->things[i].sheetCount; j++)
            {
                if (screen->things[i].kind == 53 || screen->things[i].kind == 54 || screen->things[i].kind == 55
                    || screen->things[i].kind == 59 || screen->things[i].kind == 58 || screen->things[i].kind == 60
                    || screen->things[i].kind == 73 || screen->things[i].kind == 76 || screen->things[i].kind == 75
                    || screen->things[i].kind == 74 || screen->things[i].kind == 77 || screen->things[i].kind == 78
                    || screen->things[i].kind == 79 || screen->things[i].kind == 80 || screen->things[i].kind == 81
                    || screen->things[i].kind == 82 || screen->things[i].kind == 83 || screen->things[i].kind == 85
                    || screen->things[i].kind == 84 || screen->things[i].kind == 86 || screen->things[i].kind == 87)
                {
                    func_80010098(&screen->things[i].sheets[j], screen->things[i].images[j], 1, 1);
                    func_80012FA4(&screen->things[i].actor, 4, 1);
                }
                else
                {
                    func_80010000(&screen->things[i].sheets[j], (s16)screen->things[i].images[j]);
                }
            }
            screen->things[i].anim.frameCount = screen->things[i].sheetCount;
            screen->things[i].anim.speed = 1000.0f;
            screen->things[i].anim.frames = func_80059CE0(screen->things[i].anim.frameCount * sizeof(s16),
                                                          D_800CAA10, 0);
            for (j = 0; j < screen->things[i].anim.frameCount; j++)
            {
                screen->things[i].anim.frames[j] = j;
            }
            screen->things[i].anim.next = NULL;
            func_80013220(&screen->things[i].actor, &screen->things[i].anim, 0);
        }
    }
    screen->unk86A0 = func_8001339C(&screen->things[func_800CA230(screen, 87)].actor);
    screen->unk86A4 = func_800133A8(&screen->things[func_800CA230(screen, 87)].actor);
    screen->unk86A8 = func_8001339C(&screen->things[func_800CA230(screen, 82)].actor);
    screen->unk86AC = func_800133A8(&screen->things[func_800CA230(screen, 82)].actor);
    screen->unk8674 = -(func_80013418(&screen->things[func_800CA230(screen, 87)].actor) * 0.5f);
    screen->unk8678 = -func_80013460(&screen->things[func_800CA230(screen, 87)].actor);
    func_8001338C(&screen->things[func_800CA230(screen, 87)].actor,
        func_8001339C(&screen->things[func_800CA230(screen, 87)].actor)
        + func_80013418(&screen->things[func_800CA230(screen, 87)].actor) * 0.5f);
    func_80013394(&screen->things[func_800CA230(screen, 87)].actor,
        func_800133A8(&screen->things[func_800CA230(screen, 87)].actor)
        + func_80013460(&screen->things[func_800CA230(screen, 87)].actor));
    screen->unk867C = -(func_80013460(&screen->things[func_800CA230(screen, 87)].actor) * 0.5f);
    screen->unk8680 = -func_80013460(&screen->things[func_800CA230(screen, 82)].actor);
    func_8001338C(&screen->things[func_800CA230(screen, 82)].actor,
        func_8001339C(&screen->things[func_800CA230(screen, 82)].actor)
        + func_80013418(&screen->things[func_800CA230(screen, 87)].actor) * 0.5f);
    func_80013394(&screen->things[func_800CA230(screen, 82)].actor,
        func_800133A8(&screen->things[func_800CA230(screen, 82)].actor)
        + func_80013460(&screen->things[func_800CA230(screen, 82)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 83)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 85)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 84)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 86)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 73)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 76)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 74)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 75)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 81)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 80)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 78)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 79)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 60)].actor, 0);
    func_800134BC(&screen->things[func_800CA230(screen, 69)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 69)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 69)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 67)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 67)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 67)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 71)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 71)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 71)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 65)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 65)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 65)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 70)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 70)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 70)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 68)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 68)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 68)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 72)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 72)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 72)].actor));
    func_800134BC(&screen->things[func_800CA230(screen, 66)].actor, 0);
    func_80071584(screen->things[func_800CA230(screen, 66)].node,
        func_800134FC(&screen->things[func_800CA230(screen, 66)].actor));
    for (i = 0; i < 33; i++)
    {
        if (screen->things[i].kind != 51 && screen->things[i].kind != 52 && screen->things[i].kind != 56
            && screen->things[i].kind != 57 && screen->things[i].kind != 71 && screen->things[i].kind != 69
            && screen->things[i].kind != 65 && screen->things[i].kind != 67 && screen->things[i].kind != 72
            && screen->things[i].kind != 70 && screen->things[i].kind != 66 && screen->things[i].kind != 68)
        {
            if (screen->things[i].kind == 53 || screen->things[i].kind == 54 || screen->things[i].kind == 55
                || screen->things[i].kind == 59 || screen->things[i].kind == 58 || screen->things[i].kind == 60
                || screen->things[i].kind == 73 || screen->things[i].kind == 76 || screen->things[i].kind == 75
                || screen->things[i].kind == 74 || screen->things[i].kind == 77 || screen->things[i].kind == 78
                || screen->things[i].kind == 79 || screen->things[i].kind == 80 || screen->things[i].kind == 81
                || screen->things[i].kind == 82 || screen->things[i].kind == 83 || screen->things[i].kind == 85
                || screen->things[i].kind == 84 || screen->things[i].kind == 86 || screen->things[i].kind == 87)
            {
                func_8001019C(screen->things[i].sheets, screen->things[i].sheetCount);
                func_80012FD4(&screen->things[i].actor, 0, 0.0f);
            }
            else
            {
                func_8001019C(screen->things[i].sheets, screen->things[i].sheetCount);
                func_80012FD4(&screen->things[i].actor, 1, 0.0f);
            }
        }
    }
    screen->queueCount = 0;
    func_800C15EC(screen);
    screen->shownTime = 11;
    screen->timeOver = 0;
    screen->timeShown = 0;
    screen->time = 11.0f;
    screen->blinkTime = 0.1f;
}

/* Move everything, in the game and in the bonus game */
void func_800C2AE0(SpankScreen *screen, f32 ticks)
{
    s32 id;
    s32 sound;
    u32 kind;
    f32 seconds;
    f32 x;
    f32 y;
    s32 i;
    Node *group;

    if (func_800462F0() != 0)
    {
        return;
    }
    seconds = ticks * 0.001f;
    func_80071584(screen->roundLabel, 1);
    func_80071584(screen->roundNode, 1);
    if (D_800CA8A8 + 1 < 6)
    {
        func_8005BD0C(screen->roundNode->text, D_800CAA14, D_800CA8A8 + 1);
    }
    else
    {
        func_8005BD0C(screen->roundNode->text, D_800CAA14, 5);
    }
    if (seconds > 0.1f && D_800CA8B0 != 12 && D_800CA8B0 != 14 && D_800CA8B0 != 13)
    {
        seconds = 0.05f;
        ticks = 50.0f;
    }
    screen->unk4 += ticks;
    switch (D_800CA8B0)
    {
    case 0:
        if (func_8001339C(&screen->items[func_800CA364(screen, 21)].actor) <= screen->unk8664)
        {
            screen->unk860C = 0.0f;
            D_800CA8B0 = 1;
            screen->unk85E4 = 0;
            screen->unk8604 = 1;
            screen->unk8608 = 3;
            screen->unk8964 = 1;
            screen->wait = 5.0f;
            screen->unk8968 = 1.0f;
        }
        else
        {
            screen->unk866C += screen->unk8670 * seconds;
            if (screen->unk866C > 1.0f || screen->unk866C < -1.0f)
            {
                if (screen->unk866C > 1.0f)
                {
                    screen->unk866C = 1.0f;
                }
                else
                {
                    screen->unk866C = -1.0f;
                }
                screen->unk8670 *= -1.0f;
            }
            func_80071584(screen->items[func_800CA364(screen, 20)].node, 1);
            func_80071584(screen->items[func_800CA364(screen, 21)].node, 1);
            func_80071584(screen->items[func_800CA364(screen, 23)].node, 1);
            func_80071584(screen->items[func_800CA364(screen, 22)].node, 1);
            func_80071584(screen->items[func_800CA364(screen, 38)].node, 1);
            func_800134BC(&screen->items[func_800CA364(screen, 20)].actor, 1);
            func_800134BC(&screen->items[func_800CA364(screen, 21)].actor, 1);
            func_800134BC(&screen->items[func_800CA364(screen, 23)].actor, 1);
            func_800134BC(&screen->items[func_800CA364(screen, 22)].actor, 1);
            func_800134BC(&screen->items[func_800CA364(screen, 38)].actor, 1);
            for (i = 0; i < 19; i++)
            {
                func_8001338C(&screen->signs[i]->actor, func_8001339C(&screen->signs[i]->actor) - seconds * 0.14f);
                func_80013394(&screen->signs[i]->actor, func_800133A8(&screen->signs[i]->actor)
                    + screen->unk866C * 0.0025f);
            }
        }
        break;
    case 1:
        screen->wait -= seconds;
        if (D_800CA8AC == 0)
        {
            if (screen->digit > 0)
            {
                func_800CA154(screen, 1025);
                D_800CA8AC = 1;
            }
        }
        else if (func_8001BA20(*screen->voice) == 0)
        {
            screen->unk8968 = 0.0f;
            D_800CA8B0 = 8;
            screen->unk85E4 = -1;
            screen->unk8964 = 0;
            screen->voicePlayed = 0;
            screen->wait = 2.0f;
        }
        break;
    case 9:
        if (screen->unk85E4 == -1)
        {
            screen->unk8968 = 0.0f;
            D_800CA8B0 = 8;
            screen->unk85E4 = -1;
            screen->unk8964 = 0;
            screen->voicePlayed = 0;
            screen->wait = 0.5f;
        }
        /* fallthrough */
    case 8:
        screen->wait -= seconds;
        if (func_8001BA20(*screen->voice) == 0 && screen->voicePlayed == 0)
        {
            screen->unk85E4 = 0;
            screen->unk8604 = 1;
            screen->unk860C = func_800CA37C(0.05f) + 0.05f;
            screen->unk8608 = 3;
            screen->unk8964 = 1;
            screen->unk8968 = 1.0f;
            func_800CA154(screen, 1033);
            screen->voicePlayed = 1;
        }
        if (screen->wait <= 0.0f)
        {
            if (screen->digit == 0)
            {
                if (screen->unk89C0 != 0)
                {
                    screen->unk89C0 = 0;
                }
                else
                {
                    D_800CA8EC = 1;
                    screen->voicePlayed = 0;
                    screen->paused = 1;
                    screen->showTime = 0.0f;
                    D_800CA8B0 = 2;
                    screen->showWait = 1.0f;
                    func_800CA1D0(screen);
                }
            }
            else
            {
                screen->unk85E4 = -1;
            }
        }
        break;
    case 2:
        if (screen->showTime > 0.0f)
        {
            screen->showSoundTime -= seconds;
            if (screen->showSoundTime <= 0.0f)
            {
                func_800134BC(&screen->things[func_800CA230(screen, screen->shownSound)].actor, 0);
            }
            screen->showTime -= seconds;
            if (screen->showTime <= 0.0f)
            {
                func_800134BC(&screen->things[func_800CA230(screen, screen->shownMove)].actor, 0);
                func_800134BC(&screen->things[func_800CA230(screen, 77)].actor, 1);
                func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 0);
                func_800134BC(&screen->things[func_800CA230(screen, 59)].actor, 1);
                if (screen->moveCount == 0)
                {
                    D_800CA8B0 = 3;
                    screen->wait = 0.75f;
                    func_800CA154(screen, 1054);
                    func_800C9F60(screen);
                }
            }
        }
        else if (screen->moveCount != 0)
        {
            screen->showWait -= seconds;
            if (screen->showWait <= 0.0f)
            {
                screen->showWait = 4.0f / D_800CA8D4;
                screen->moveCount--;
                if (func_800C43A8(screen, &id, &sound, &kind) == 1)
                {
                    screen->shownMove = id;
                    screen->shownSound = sound;
                    func_800134BC(&screen->things[func_800CA230(screen, id)].actor, 1);
                    func_800134BC(&screen->things[func_800CA230(screen, 77)].actor, 0);
                    func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 1);
                    func_800134BC(&screen->things[func_800CA230(screen, 59)].actor, 0);
                    func_800134BC(&screen->things[func_800CA230(screen, screen->shownSound)].actor, 1);
                    screen->showTime = screen->showWait * 0.75f;
                    screen->showSoundTime = screen->showTime * 0.25f;
                    screen->showWait = screen->showWait * 0.25f;
                    screen->unk8834[kind] += 0.5f;
                    func_800C998C(screen);
                    func_800C9AD4(screen, kind);
                }
            }
        }
        break;
    case 3:
        screen->wait -= seconds;
        if (screen->wait <= 0.0f)
        {
            if (func_8001BA20(*screen->voice) == 1)
            {
                break;
            }
            screen->wait = 10.0f;
            screen->time = 10.0f;
            screen->blinkTime = 0.1f;
            D_800CA8B0 = 4;
            screen->timeShown = 1;
            screen->unk8984->unk20 = 1.0f;
            screen->unk8984->unk24 = 1.0f;
            func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 0);
            func_800134BC(&screen->things[func_800CA230(screen, 59)].actor, 1);
        }
        x = screen->unk8674 / 0.75f * seconds;
        y = screen->unk8678 / 0.75f * seconds;
        func_8001338C(&screen->things[func_800CA230(screen, 87)].actor,
            func_8001339C(&screen->things[func_800CA230(screen, 87)].actor) + x);
        func_80013394(&screen->things[func_800CA230(screen, 87)].actor,
            func_800133A8(&screen->things[func_800CA230(screen, 87)].actor) + y);
        x = screen->unk867C / 0.75f * seconds;
        y = screen->unk8680 / 0.75f * seconds;
        func_8001338C(&screen->things[func_800CA230(screen, 82)].actor,
            func_8001339C(&screen->things[func_800CA230(screen, 82)].actor) + x);
        func_80013394(&screen->things[func_800CA230(screen, 82)].actor,
            func_800133A8(&screen->things[func_800CA230(screen, 82)].actor) + y);
        if (func_8001339C(&screen->things[func_800CA230(screen, 87)].actor) < screen->unk86A0)
        {
            func_8001338C(&screen->things[func_800CA230(screen, 87)].actor, screen->unk86A0);
        }
        if (func_800133A8(&screen->things[func_800CA230(screen, 87)].actor) < screen->unk86A4)
        {
            func_80013394(&screen->things[func_800CA230(screen, 87)].actor, screen->unk86A4);
        }
        if (func_8001339C(&screen->things[func_800CA230(screen, 82)].actor) < screen->unk86A8)
        {
            func_8001338C(&screen->things[func_800CA230(screen, 82)].actor, screen->unk86A8);
        }
        if (func_800133A8(&screen->things[func_800CA230(screen, 82)].actor) < screen->unk86AC)
        {
            func_80013394(&screen->things[func_800CA230(screen, 82)].actor, screen->unk86AC);
        }
        D_800CA8C8 = 1;
        D_800CA8CC = 0;
        break;
    case 4:
        screen->wait -= seconds;
        screen->time -= seconds;
        func_800C9E64(screen);
        func_8005BD0C(screen->unk8984->text, D_800CAA14, (s32)screen->wait);
        if (screen->time < 6.0f)
        {
            screen->unk8984->unk20 += seconds * 0.2f;
            screen->unk8984->unk24 += seconds * 0.2f;
            screen->blinkTime -= seconds;
            if (screen->blinkTime <= 0.0f)
            {
                screen->blinkTime = 0.1f;
                if (screen->timeShown == 1)
                {
                    screen->timeShown = 0;
                }
                else
                {
                    screen->timeShown = 1;
                }
            }
        }
        if (screen->wait <= 0.0f)
        {
            D_800CA8B0 = 6;
            screen->unk85E4 = 0;
            D_800CA8EC = 1;
            screen->wait = 1.0f;
            func_800CA204(screen);
            screen->bonusPaused = 1;
        }
        break;
    case 6:
        screen->wait -= seconds;
        if (screen->wait <= 0.0f)
        {
            D_800CA8B0 = 5;
            screen->unk85E4 = 0;
            screen->unk8604 = 0;
            screen->unk860C = 0.0f;
            screen->unk8608 = 3;
            screen->unk8964 = 1;
            screen->wait = 5.0f;
            screen->unk8968 = 1.0f;
            if (D_800CA8C8 == 1)
            {
                if (D_800CA8B4 == D_800CA8D4)
                {
                    func_800CA154(screen, 1054);
                    if (D_800CA8A8 < 5)
                    {
                        screen->unk89A0 = 0;
                        screen->unk898C = 0.25f;
                        screen->unk8998 = 0.001f;
                        screen->unk89A4 = 0.1f;
                        screen->unk89A8 = 0.9f;
                        D_800CA8C0 += 150;
                    }
                    else
                    {
                        screen->unk89AC = 0;
                        screen->unk8990 = 0.25f;
                        screen->unk899C = 0.001f;
                        screen->unk89B0 = 0.1f;
                        screen->unk89B4 = 0.9f;
                        D_800CA8C0 += 750;
                    }
                    D_800CA8B4 = 0;
                    D_800CA8D4 = 0;
                }
            }
            else
            {
                screen->sayWrong = 1;
                func_800CA154(screen, 1055);
            }
        }
        break;
    case 5:
        if (D_800CA8C8 == 1)
        {
            if (screen->digit > 0)
            {
                func_800C9C3C(screen);
            }
        }
        else if (screen->digit > 0 && screen->sayWrong != 0)
        {
            if (D_800CA8CC == 0)
            {
                if (!(func_8005B230() & 1))
                {
                    func_800CA154(screen, 1031);
                }
                else
                {
                    func_800CA154(screen, 1032);
                }
            }
            else
            {
                func_800CA154(screen, 1031);
            }
            screen->sayWrong = 0;
        }
        if (func_8001BA20(*screen->voice) == 0)
        {
            screen->unk8968 = 0.0f;
            D_800CA8B0 = 7;
            screen->unk85E4 = -1;
            screen->unk8964 = 0;
            screen->wait = 0.1f;
        }
        break;
    case 7:
        screen->wait -= seconds;
        if (screen->wait <= 0.0f && func_8001BA20(*screen->voice) == 0)
        {
            D_800CA8B0 = 10;
            screen->unk85E4 = -1;
        }
        break;
    case 10:
        if (screen->unk85E4 == -1)
        {
            if (D_800CA8C8 == 0 || D_800CA8B4 != D_800CA8D4 || D_800CA8A8 == 5)
            {
                D_800CA8B0 = 11;
                if (D_800CA8C8 == 1 && D_800CA8B4 == D_800CA8D4 && D_800CA8A8 == 5)
                {
                    D_800CA8C4 = 1;
                }
                else
                {
                    D_800CA8C4 = 0;
                }
            }
            else
            {
                D_800CA8B0 = 8;
                screen->unk85E4 = -1;
                screen->voicePlayed = 0;
                screen->wait = 2.0f;
            }
            screen->unk85E4 = -1;
        }
        break;
    case 11:
        group = func_800744A0(1);
        func_80071584(func_80071748(group, 43), 1);
        D_800CA8D0 = 0;
        D_800CA8E4 = 1200.0f;
        func_8005BD0C(func_80071748(group, 44)->text, "1");
        D_800D34B0 = func_80071748(group, 46);
        switch (func_80045E08(func_80045F64(0)))
        {
        case 1:
            func_8005BD0C(func_80071748(group, 45)->text, "ERIC");
            if (D_800CA8C4 != 0)
            {
                func_800CA310(screen, 66);
            }
            else
            {
                func_800CA310(screen, 67);
            }
            break;
        case 2:
            func_8005BD0C(func_80071748(group, 45)->text, "STAN");
            if (D_800CA8C4 != 0)
            {
                func_800CA310(screen, 73);
            }
            else
            {
                func_800CA310(screen, 72);
            }
            break;
        case 3:
            func_8005BD0C(func_80071748(group, 45)->text, "KYLE");
            if (D_800CA8C4 != 0)
            {
                func_800CA310(screen, 68);
            }
            else
            {
                func_800CA310(screen, 69);
            }
            break;
        case 4:
            func_8005BD0C(func_80071748(group, 45)->text, "KENNY");
            if (D_800CA8C4 != 0)
            {
                func_800CA310(screen, 70);
            }
            else
            {
                func_800CA310(screen, 71);
            }
            break;
        }
        func_8005BD0C(func_80071748(group, 47)->text, D_800CAA14, D_800CA8B8);
        func_8005BD0C(func_80071748(group, 48)->text, D_800CAA14, D_800CA8BC);
        func_8005BD0C(func_80071748(group, 49)->text, D_800CAA14, D_800CA8C0);
        func_8005BD0C(func_80071748(group, 50)->text, D_800CAA14, D_800CA8D0);
        if (D_800CA8B8 != 0)
        {
            D_800CA8B0 = 12;
        }
        else
        {
            D_800CA8B0 = 14;
        }
        break;
    case 12:
        group = func_800744A0(1);
        D_800CA8E4 -= ticks;
        if (D_800CA8E4 <= 0.0f)
        {
            D_800CA8B8--;
            D_800CA8BC += 30;
            func_8001B838(screen->unk89D0, 0);
            func_8005BD0C(func_80071748(group, 47)->text, D_800CAA14, D_800CA8B8);
            func_8005BD0C(func_80071748(group, 48)->text, D_800CAA14, D_800CA8BC);
            if (D_800CA8B8 == 0)
            {
                D_800CA8B0 = 13;
                D_800CA8E4 = 1200.0f;
            }
            else
            {
                D_800CA8E4 = 150.0f;
            }
        }
        break;
    case 13:
        D_800CA8E4 -= ticks;
        if (D_800CA8E4 <= 0.0f)
        {
            D_800CA8D0 = D_800CA8BC + D_800CA8C0;
            func_8005BD0C(func_80071748(func_800744A0(1), 50)->text, D_800CAA14, D_800CA8D0);
            D_800CA8B0 = 14;
            D_800CA8E4 = 4000.0f;
        }
        break;
    case 14:
        D_800CA8E4 -= ticks;
        if (D_800D34AC != -1 && D_800D34A8 > 0.0f)
        {
            D_800D34A8 -= ticks * 0.00025f;
            if (D_800D34A8 < 0.0f)
            {
                D_800D34A8 = 0.0f;
            }
            func_8001B8C0(D_800D34AC, D_800D34A8);
        }
        if (D_800CA8E4 <= 0.0f)
        {
            D_800CA8DC = 1;
            D_800CA8B0 = 999;
        }
        break;
    }
    if (D_800CA8B0 == 999)
    {
        func_80045C5C(func_80045F64(0), D_800CA8D0);
        func_80042008();
        func_8001BB20();
        D_800CA8A0 = 1;
    }
}

/* Take the first move that waits */
s32 func_800C43A8(SpankScreen *screen, s32 *id, s32 *sound, u32 *kind)
{
    s32 found = 0;
    s32 i;

    if (screen->queueCount > 0)
    {
        *id = screen->queue[0].id;
        *sound = screen->queue[0].sound;
        *kind = screen->queue[0].kind;
        found = 1;
        for (i = 1; i < screen->queueCount; i++)
        {
            screen->queue[i - 1].id = screen->queue[i].id;
            screen->queue[i - 1].sound = screen->queue[i].sound;
            screen->queue[i - 1].kind = screen->queue[i].kind;
        }
        screen->queueCount--;
    }
    return found;
}

/* Update the labels, the counter, the faces and the pictures of the game */
void func_800C4458(SpankScreen *screen, f32 seconds)
{
    s32 i;

    if (screen->unk8998 > 0.0f)
    {
        screen->unk8998 -= seconds;
        if (screen->unk8998 <= 0.0f)
        {
            if (screen->unk89A4 < 1.0f)
            {
                screen->unk89A4 += 0.1f;
            }
            else
            {
                screen->unk8998 = 1.0f;
                if (screen->unk89A0 < 4)
                {
                    screen->unk89A0 = 4;
                }
            }
            if (screen->unk89A8 > 0.0f)
            {
                screen->unk89A8 -= 0.1f;
            }
            if (screen->unk89A0 < 4)
            {
                screen->unk89A0++;
                if (screen->unk89A0 >= 2)
                {
                    screen->unk89A0 = 0;
                }
                if (screen->unk89A0 == 0)
                {
                    screen->unk8998 = screen->unk898C * screen->unk89A8;
                }
                else
                {
                    screen->unk8998 = screen->unk898C * screen->unk89A4;
                }
            }
            else if (screen->unk89A0 == 4)
            {
                screen->unk89A0 = 5;
            }
            else if (screen->unk89A0 == 5)
            {
                screen->unk898C = 0.0f;
                screen->unk8998 = 0.0f;
                screen->unk89A0 = 0;
            }
        }
    }
    if (screen->unk89A0 > 0)
    {
        func_80071584(screen->smallPointsNode, 1);
    }
    else
    {
        func_80071584(screen->smallPointsNode, 0);
    }
    if (screen->unk899C > 0.0f)
    {
        screen->unk899C -= seconds;
        if (screen->unk899C <= 0.0f)
        {
            if (screen->unk89B0 < 1.0f)
            {
                screen->unk89B0 += 0.1f;
            }
            else
            {
                screen->unk899C = 1.0f;
                if (screen->unk89AC < 4)
                {
                    screen->unk89AC = 4;
                }
            }
            if (screen->unk89B4 > 0.0f)
            {
                screen->unk89B4 -= 0.1f;
            }
            if (screen->unk89AC < 4)
            {
                screen->unk89AC++;
                if (screen->unk89AC >= 2)
                {
                    screen->unk89AC = 0;
                }
                if (screen->unk89AC == 0)
                {
                    screen->unk899C = screen->unk8990 * screen->unk89B4;
                }
                else
                {
                    screen->unk899C = screen->unk8990 * screen->unk89B0;
                }
            }
            else if (screen->unk89AC == 4)
            {
                screen->unk89AC = 5;
            }
            else if (screen->unk89AC == 5)
            {
                screen->unk8990 = 0.0f;
                screen->unk899C = 0.0f;
                screen->unk89AC = 0;
            }
        }
    }
    if (screen->unk89AC > 0)
    {
        func_80071584(screen->bigPointsNode, 1);
    }
    else
    {
        func_80071584(screen->bigPointsNode, 0);
    }
    switch (screen->unk85E4)
    {
    case -1:
        func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 0);
        screen->digit = 0;
        func_800134BC(&screen->digits[screen->order[0]]->actor, 1);
        break;
    case 0:
        screen->unk85E8 -= seconds;
        if (screen->unk85E8 <= 0.0f)
        {
            func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 0);
            screen->digit++;
            if (screen->digit == 10)
            {
                screen->digit = 0;
            }
            func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 1);
            screen->unk85E8 = 0.05f;
        }
        break;
    case 2:
        func_800134BC(&screen->digits[screen->order[screen->digit]]->actor, 0);
        func_800134BC(&screen->digits[screen->order[10]]->actor, 1);
        screen->unk85E4++;
        screen->unk85E8 = 0.35f;
        break;
    case 3:
        screen->unk85E8 -= seconds;
        if (screen->unk85E8 <= 0.0f)
        {
            func_800134BC(&screen->digits[screen->order[10]]->actor, 0);
            func_800134BC(&screen->digits[screen->order[11]]->actor, 1);
            screen->unk85E4++;
            screen->unk85E8 = 0.5f;
        }
        break;
    case 4:
        screen->unk85E8 -= seconds;
        if (screen->unk85E8 <= 0.0f)
        {
            func_800134BC(&screen->digits[screen->order[11]]->actor, 0);
            screen->unk85E4 = -1;
            screen->unk85E8 = 0.0f;
        }
        break;
    }
    switch (screen->unk8604)
    {
    case 0:
        func_800134BC(&screen->faces[0]->actor, 0);
        func_800134BC(&screen->faces[1]->actor, 0);
        func_800134BC(&screen->faces[2]->actor, 0);
        func_800134BC(&screen->faces[3]->actor, 0);
        func_800134BC(&screen->faces[4]->actor, 0);
        func_800134BC(&screen->faces[5]->actor, 0);
        screen->unk8608 = 3;
        func_800134BC(&screen->faces[3]->actor, 1);
        break;
    case 1:
        screen->unk860C -= seconds;
        if (screen->unk860C <= 0.0f)
        {
            screen->unk8608++;
            if (screen->unk8608 == 2)
            {
                if (func_800CA37C(1.0f) > 0.5f)
                {
                    if (func_800CA37C(1.0f) > 0.5f)
                    {
                        screen->unk8608 = 0;
                    }
                    else
                    {
                        screen->unk8608 = 1;
                    }
                }
            }
            else if (screen->unk8608 == 3)
            {
                screen->unk8608 = 0;
            }
            else if (screen->unk8608 > 3)
            {
                screen->unk8608 = 0;
            }
            switch (screen->unk8608)
            {
            case 0:
            case 1:
                screen->unk860C = func_800CA37C(0.5f) + 1.0f;
                break;
            case 2:
                screen->unk860C = func_800CA37C(0.05f) + 0.05f;
                break;
            }
            func_800134BC(&screen->faces[0]->actor, 0);
            func_800134BC(&screen->faces[1]->actor, 0);
            func_800134BC(&screen->faces[2]->actor, 0);
            func_800134BC(&screen->faces[3]->actor, 0);
            func_800134BC(&screen->faces[4]->actor, 0);
            func_800134BC(&screen->faces[5]->actor, 0);
            func_800134BC(&screen->faces[screen->unk8608]->actor, 1);
        }
        break;
    }
    screen->unk8614 -= seconds;
    if (screen->unk8614 <= 0.0f)
    {
        switch (screen->unk8610)
        {
        case 0:
            screen->unk8610 = 1;
            screen->unk8614 = func_800CA37C(0.25f) + 0.5f;
            func_800134BC(&screen->items[func_800CA364(screen, 11)].actor, 0);
            break;
        case 1:
            screen->unk8610 = 0;
            screen->unk8614 = func_800CA37C(2.0f) + 2.0f;
            func_800134BC(&screen->items[func_800CA364(screen, 11)].actor, 0);
            break;
        }
    }
    if (screen->unk8834[0] > 0.0f)
    {
        screen->unk8834[0] -= seconds * 0.125f;
        if (screen->unk8834[0] < 0.0f)
        {
            screen->unk8834[0] = 0.0f;
        }
        if (screen->unk8834[0] <= 1.0f)
        {
            func_800134BC(&screen->items[func_800CA364(screen, 18)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 18)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 18)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 19)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 19)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 19)].actor));
        }
        else
        {
            func_800134BC(&screen->items[func_800CA364(screen, 18)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 18)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 18)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 19)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 19)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 19)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->items[func_800CA364(screen, 18)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 18)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 18)].actor));
        func_800134BC(&screen->items[func_800CA364(screen, 19)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 19)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 19)].actor));
    }
    if (screen->unk8834[1] > 0.0f)
    {
        screen->unk8834[1] -= seconds * 0.125f;
        if (screen->unk8834[1] < 0.0f)
        {
            screen->unk8834[1] = 0.0f;
        }
        if (screen->unk8834[1] <= 1.0f)
        {
            func_800134BC(&screen->items[func_800CA364(screen, 14)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 14)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 14)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 15)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 15)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 15)].actor));
        }
        else
        {
            func_800134BC(&screen->items[func_800CA364(screen, 14)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 14)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 14)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 15)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 15)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 15)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->items[func_800CA364(screen, 14)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 14)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 14)].actor));
        func_800134BC(&screen->items[func_800CA364(screen, 15)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 15)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 15)].actor));
    }
    if (screen->unk8834[2] > 0.0f)
    {
        screen->unk8834[2] -= seconds * 0.125f;
        if (screen->unk8834[2] < 0.0f)
        {
            screen->unk8834[2] = 0.0f;
        }
        if (screen->unk8834[2] <= 1.0f)
        {
            func_800134BC(&screen->items[func_800CA364(screen, 12)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 12)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 12)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 13)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 13)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 13)].actor));
        }
        else
        {
            func_800134BC(&screen->items[func_800CA364(screen, 12)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 12)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 12)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 13)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 13)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 13)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->items[func_800CA364(screen, 12)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 12)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 12)].actor));
        func_800134BC(&screen->items[func_800CA364(screen, 13)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 13)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 13)].actor));
    }
    if (screen->unk8834[3] > 0.0f)
    {
        screen->unk8834[3] -= seconds * 0.125f;
        if (screen->unk8834[3] < 0.0f)
        {
            screen->unk8834[3] = 0.0f;
        }
        if (screen->unk8834[3] <= 1.0f)
        {
            func_800134BC(&screen->items[func_800CA364(screen, 16)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 16)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 16)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 17)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 17)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 17)].actor));
        }
        else
        {
            func_800134BC(&screen->items[func_800CA364(screen, 16)].actor, 0);
            func_80071584(screen->items[func_800CA364(screen, 16)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 16)].actor));
            func_800134BC(&screen->items[func_800CA364(screen, 17)].actor, 1);
            func_80071584(screen->items[func_800CA364(screen, 17)].node,
                func_800134FC(&screen->items[func_800CA364(screen, 17)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->items[func_800CA364(screen, 16)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 16)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 16)].actor));
        func_800134BC(&screen->items[func_800CA364(screen, 17)].actor, 0);
        func_80071584(screen->items[func_800CA364(screen, 17)].node,
            func_800134FC(&screen->items[func_800CA364(screen, 17)].actor));
    }
    for (i = 0; i < 36; i++)
    {
        if (screen->items[i].kind != 3 && screen->items[i].kind != 8 && screen->items[i].kind != 9
            && screen->items[i].kind != 12 && screen->items[i].kind != 18 && screen->items[i].kind != 16
            && screen->items[i].kind != 14 && screen->items[i].kind != 13 && screen->items[i].kind != 19
            && screen->items[i].kind != 17 && screen->items[i].kind != 15)
        {
            if (screen->items[i].kind == 5 || screen->items[i].kind == 6 || screen->items[i].kind == 7
                || screen->items[i].kind == 10 || screen->items[i].kind == 20 || screen->items[i].kind == 21
                || screen->items[i].kind == 23 || screen->items[i].kind == 22 || screen->items[i].kind == 24
                || screen->items[i].kind == 25 || screen->items[i].kind == 26 || screen->items[i].kind == 27
                || screen->items[i].kind == 28 || screen->items[i].kind == 11)
            {
                func_8001019C(screen->items[i].sheets, screen->items[i].sheetCount);
                func_80012FD4(&screen->items[i].actor, 0, seconds * 1000.0f);
            }
            else
            {
                func_8001019C(screen->items[i].sheets, screen->items[i].sheetCount);
                func_80012FD4(&screen->items[i].actor, 1, seconds * 1000.0f);
            }
        }
    }
}

/* Update the bonus game: do the moves and check them */
void func_800C5C6C(SpankScreen *screen, f32 seconds)
{
    s32 id;
    s32 sound;
    u32 kind;
    s32 i;

    if (screen->timeShown == 0)
    {
        func_80071584(screen->unk8984, 0);
    }
    else
    {
        func_8005BD0C(screen->unk8984->text, D_800CAA14, (s32)screen->wait);
        func_80071584(screen->unk8984, 1);
    }
    if (screen->unk8988 > 0.0f)
    {
        screen->unk8988 -= seconds;
        if (screen->unk8988 < 0.0f)
        {
            screen->unk8988 = 0.0f;
        }
        func_8005BD0C(screen->unk8980->text, "%d points!", 30);
        func_80071584(screen->unk8980, 1);
    }
    else
    {
        func_80071584(screen->unk8980, 0);
    }
    switch (screen->moving)
    {
    case 0:
        if (D_800CA8B0 == 4)
        {
            if (D_800CA8B4 == D_800CA8D4)
            {
                screen->wait = 0.0f;
            }
            else if (func_800C43A8(screen, &id, &sound, &kind) == 1)
            {
                screen->moving = 1;
                screen->moveStep = 0;
                screen->move = id;
                screen->moveSound = sound;
                screen->moveSpeed = 1.0f / 60.0f;
                screen->moveKind = kind;
            }
        }
        break;
    case 1:
        screen->moveSpeed -= seconds;
        if (screen->moveSpeed <= 0.0f)
        {
            screen->moveStep++;
            if (screen->moveStep == 5)
            {
                screen->moveStep = 0;
                func_800132A0(&screen->things[func_800CA230(screen, 82)].actor, (s16)screen->moveStep);
                screen->moving = 2;
                screen->moveSpeed = 0.125f;
                func_800134BC(&screen->things[func_800CA230(screen, 82)].actor, 0);
                func_800134BC(&screen->things[func_800CA230(screen, screen->move)].actor, 1);
                func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 1);
                func_800134BC(&screen->things[func_800CA230(screen, 59)].actor, 0);
                func_800134BC(&screen->things[func_800CA230(screen, screen->moveSound)].actor, 1);
            }
            else
            {
                screen->moveSpeed = 1.0f / 60.0f;
                func_800132A0(&screen->things[func_800CA230(screen, 82)].actor, (s16)screen->moveStep);
            }
        }
        break;
    case 2:
        screen->moveSpeed -= seconds;
        if (screen->moveSpeed <= 0.0f)
        {
            screen->moving = 0;
            screen->moveSpeed = 0.0f;
            func_800134BC(&screen->things[func_800CA230(screen, 82)].actor, 1);
            func_800134BC(&screen->things[func_800CA230(screen, screen->move)].actor, 0);
            func_800134BC(&screen->things[func_800CA230(screen, 58)].actor, 0);
            func_800134BC(&screen->things[func_800CA230(screen, 59)].actor, 1);
            func_800134BC(&screen->things[func_800CA230(screen, screen->moveSound)].actor, 0);
            screen->unk8834[screen->moveKind] += 0.5f;
            func_800C998C(screen);
            switch (screen->moves[D_800CA8B4])
            {
            case 0:
                if (screen->move == 83)
                {
                    screen->unk8988 = 0.5f;
                    D_800CA8B8++;
                    func_800C9AD4(screen, 0);
                }
                else
                {
                    D_800CA8C8 = 0;
                    screen->wait = 0.0f;
                    func_8001B838(screen->unk89D2, 0);
                }
                break;
            case 1:
                if (screen->move == 85)
                {
                    screen->unk8988 = 0.5f;
                    D_800CA8B8++;
                    func_800C9AD4(screen, 1);
                }
                else
                {
                    D_800CA8C8 = 0;
                    screen->wait = 0.0f;
                    func_8001B838(screen->unk89D2, 0);
                }
                break;
            case 2:
                if (screen->move == 84)
                {
                    screen->unk8988 = 0.5f;
                    D_800CA8B8++;
                    func_800C9AD4(screen, 2);
                }
                else
                {
                    D_800CA8C8 = 0;
                    screen->wait = 0.0f;
                    func_8001B838(screen->unk89D2, 0);
                }
                break;
            case 3:
                if (screen->move != 86)
                {
                    D_800CA8C8 = 0;
                    screen->wait = 0.0f;
                    func_8001B838(screen->unk89D2, 0);
                }
                else
                {
                    screen->unk8988 = 0.5f;
                    D_800CA8B8++;
                    func_800C9AD4(screen, 3);
                }
                break;
            }
            D_800CA8B4++;
        }
        break;
    }
    if (screen->unk8834[0] > 0.0f)
    {
        screen->unk8834[0] -= seconds * 0.125f;
        if (screen->unk8834[0] < 0.0f)
        {
            screen->unk8834[0] = 0.0f;
        }
        if (screen->unk8834[0] <= 1.0f)
        {
            func_800134BC(&screen->things[func_800CA230(screen, 69)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 69)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 69)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 70)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 70)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 70)].actor));
        }
        else
        {
            func_800134BC(&screen->things[func_800CA230(screen, 69)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 69)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 69)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 70)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 70)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 70)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->things[func_800CA230(screen, 69)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 69)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 69)].actor));
        func_800134BC(&screen->things[func_800CA230(screen, 70)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 70)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 70)].actor));
    }
    if (screen->unk8834[1] > 0.0f)
    {
        screen->unk8834[1] -= seconds * 0.125f;
        if (screen->unk8834[1] < 0.0f)
        {
            screen->unk8834[1] = 0.0f;
        }
        if (screen->unk8834[1] <= 1.0f)
        {
            func_800134BC(&screen->things[func_800CA230(screen, 67)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 67)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 67)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 68)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 68)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 68)].actor));
        }
        else
        {
            func_800134BC(&screen->things[func_800CA230(screen, 67)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 67)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 67)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 68)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 68)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 68)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->things[func_800CA230(screen, 67)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 67)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 67)].actor));
        func_800134BC(&screen->things[func_800CA230(screen, 68)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 68)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 68)].actor));
    }
    if (screen->unk8834[2] > 0.0f)
    {
        screen->unk8834[2] -= seconds * 0.125f;
        if (screen->unk8834[2] < 0.0f)
        {
            screen->unk8834[2] = 0.0f;
        }
        if (screen->unk8834[2] <= 1.0f)
        {
            func_800134BC(&screen->things[func_800CA230(screen, 71)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 71)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 71)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 72)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 72)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 72)].actor));
        }
        else
        {
            func_800134BC(&screen->things[func_800CA230(screen, 71)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 71)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 71)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 72)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 72)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 72)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->things[func_800CA230(screen, 71)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 71)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 71)].actor));
        func_800134BC(&screen->things[func_800CA230(screen, 72)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 72)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 72)].actor));
    }
    if (screen->unk8834[3] > 0.0f)
    {
        screen->unk8834[3] -= seconds * 0.125f;
        if (screen->unk8834[3] < 0.0f)
        {
            screen->unk8834[3] = 0.0f;
        }
        if (screen->unk8834[3] <= 1.0f)
        {
            func_800134BC(&screen->things[func_800CA230(screen, 65)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 65)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 65)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 66)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 66)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 66)].actor));
        }
        else
        {
            func_800134BC(&screen->things[func_800CA230(screen, 65)].actor, 0);
            func_80071584(screen->things[func_800CA230(screen, 65)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 65)].actor));
            func_800134BC(&screen->things[func_800CA230(screen, 66)].actor, 1);
            func_80071584(screen->things[func_800CA230(screen, 66)].node,
                func_800134FC(&screen->things[func_800CA230(screen, 66)].actor));
        }
    }
    else
    {
        func_800134BC(&screen->things[func_800CA230(screen, 65)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 65)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 65)].actor));
        func_800134BC(&screen->things[func_800CA230(screen, 66)].actor, 0);
        func_80071584(screen->things[func_800CA230(screen, 66)].node,
            func_800134FC(&screen->things[func_800CA230(screen, 66)].actor));
    }
    for (i = 0; i < 33; i++)
    {
        if (screen->things[i].kind != 51 && screen->things[i].kind != 52 && screen->things[i].kind != 56
            && screen->things[i].kind != 57 && screen->things[i].kind != 71 && screen->things[i].kind != 69
            && screen->things[i].kind != 65 && screen->things[i].kind != 67 && screen->things[i].kind != 72
            && screen->things[i].kind != 70 && screen->things[i].kind != 66 && screen->things[i].kind != 68)
        {
            if (screen->things[i].kind == 53 || screen->things[i].kind == 54 || screen->things[i].kind == 55
                || screen->things[i].kind == 59 || screen->things[i].kind == 58 || screen->things[i].kind == 60
                || screen->things[i].kind == 73 || screen->things[i].kind == 76 || screen->things[i].kind == 75
                || screen->things[i].kind == 74 || screen->things[i].kind == 77 || screen->things[i].kind == 78
                || screen->things[i].kind == 79 || screen->things[i].kind == 80 || screen->things[i].kind == 81
                || screen->things[i].kind == 82 || screen->things[i].kind == 83 || screen->things[i].kind == 85
                || screen->things[i].kind == 84 || screen->things[i].kind == 86 || screen->things[i].kind == 87)
            {
                func_8001019C(screen->things[i].sheets, screen->things[i].sheetCount);
                func_80012FD4(&screen->things[i].actor, 0, seconds * 1000.0f);
            }
            else
            {
                func_8001019C(screen->things[i].sheets, screen->things[i].sheetCount);
                func_80012FD4(&screen->things[i].actor, 1, seconds * 1000.0f);
            }
        }
    }
}

/* Forget the pictures of the game */
void func_800C71AC(SpankScreen *screen)
{
    s32 i;
    s32 j;

    screen->started = 0;
    if (D_800CA8A4 == 0)
    {
        screen->unk4 = 0.0f;
    }
    for (i = 0; i < 36; i++)
    {
        screen->items[i].kind = 0;
        screen->items[i].node = NULL;
        screen->items[i].boxCount = 0;
        for (j = 0; j < 16; j++)
        {
            screen->items[i].boxes[j].left = screen->items[i].boxes[j].right
                = screen->items[i].boxes[j].top = screen->items[i].boxes[j].bottom = 0.0f;
        }
        screen->items[i].sheets = NULL;
        screen->items[i].sheetCount = 0;
        screen->items[i].images = NULL;
    }
    screen->itemIndex = NULL;
    for (i = 0; i < 19; i++)
    {
        screen->signs[i] = NULL;
    }
    for (i = 0; i < 6; i++)
    {
        screen->faces[i] = NULL;
    }
    screen->itemsLoaded = 1;
}

/* Release the pictures of the game */
void func_800C7304(SpankScreen *screen)
{
    s32 i;
    s32 j;

    if (screen->itemsLoaded == 1)
    {
        for (i = 0; i < 36; i++)
        {
            for (j = 0; j < screen->items[i].sheetCount; j++)
            {
                if (&screen->items[i].sheets[j] != NULL
                    && (screen->items[i].kind == 5 || screen->items[i].kind == 6 || screen->items[i].kind == 7
                        || screen->items[i].kind == 10 || screen->items[i].kind == 20 || screen->items[i].kind == 21
                        || screen->items[i].kind == 23 || screen->items[i].kind == 22 || screen->items[i].kind == 24
                        || screen->items[i].kind == 25 || screen->items[i].kind == 26 || screen->items[i].kind == 27
                        || screen->items[i].kind == 28 || screen->items[i].kind == 11))
                {
                    func_8001015C(&screen->items[i].sheets[j]);
                }
            }
            if (screen->items[i].sheets != NULL)
            {
                func_80059B40(screen->items[i].sheets);
            }
            if (screen->items[i].images != NULL)
            {
                func_80059B40(screen->items[i].images);
            }
            if (screen->items[i].anim.frames != NULL)
            {
                func_80059B40(screen->items[i].anim.frames);
            }
        }
        if (screen->itemIndex != NULL)
        {
            func_80059B40(screen->itemIndex);
        }
    }
    func_800C71AC(screen);
    func_8001572C(func_800421C0());
}

/* Forget the pictures of the bonus game */
void func_800C7558(SpankScreen *screen)
{
    s32 i;
    s32 j;

    for (i = 0; i < 33; i++)
    {
        screen->things[i].kind = 0;
        screen->things[i].node = NULL;
        screen->things[i].boxCount = 0;
        for (j = 0; j < 16; j++)
        {
            screen->things[i].boxes[j].left = screen->things[i].boxes[j].right
                = screen->things[i].boxes[j].top = screen->things[i].boxes[j].bottom = 0.0f;
        }
        screen->things[i].sheets = NULL;
        screen->things[i].sheetCount = 0;
        screen->things[i].images = NULL;
    }
    screen->thingIndex = NULL;
    screen->thingsLoaded = 1;
}

/* Release the pictures of the bonus game */
void func_800C7664(SpankScreen *screen)
{
    s32 i;
    s32 j;

    if (screen->thingsLoaded == 1)
    {
        for (i = 0; i < 33; i++)
        {
            for (j = 0; j < screen->things[i].sheetCount; j++)
            {
                if (&screen->things[i].sheets[j] != NULL
                    && (screen->things[i].kind == 53 || screen->things[i].kind == 54 || screen->things[i].kind == 55
                        || screen->things[i].kind == 59 || screen->things[i].kind == 58 || screen->things[i].kind == 60
                        || screen->things[i].kind == 73 || screen->things[i].kind == 76 || screen->things[i].kind == 75
                        || screen->things[i].kind == 74 || screen->things[i].kind == 77 || screen->things[i].kind == 78
                        || screen->things[i].kind == 79 || screen->things[i].kind == 80 || screen->things[i].kind == 81
                        || screen->things[i].kind == 82 || screen->things[i].kind == 83 || screen->things[i].kind == 85
                        || screen->things[i].kind == 84 || screen->things[i].kind == 86
                        || screen->things[i].kind == 87))
                {
                    func_8001015C(&screen->things[i].sheets[j]);
                }
            }
            if (screen->things[i].sheets != NULL)
            {
                func_80059B40(screen->things[i].sheets);
            }
            if (screen->things[i].images != NULL)
            {
                func_80059B40(screen->things[i].images);
            }
            if (screen->things[i].anim.frames != NULL)
            {
                func_80059B40(screen->things[i].anim.frames);
            }
        }
        if (screen->thingIndex != NULL)
        {
            func_80059B40(screen->thingIndex);
        }
    }
    func_800C7558(screen);
    func_8001572C(func_800421C0());
}

/* Start the game */
s32 func_800C78F8(Node *root)
{
    SpankScreen *screen = &D_800CAAB8;
    Node *group;
    u32 best;
    s32 i;
    s32 on;

    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C8960);
    screen->itemsLoaded = 0;
    func_800C71AC(screen);
    func_80073FC0(1);
    group = func_800744A0(1);
    i = 0;
    screen->items[0].kind = 3;
    screen->items[0].node = NULL;
    screen->items[0].sheetCount = 1;
    screen->items[0].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[0].images[0] = 78;
    screen->items[0].boxCount = 1;
    i++;
    screen->items[1].kind = 4;
    screen->items[1].node = NULL;
    screen->items[1].sheetCount = 1;
    screen->items[1].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[1].images[0] = 15;
    screen->items[1].boxCount = 1;
    i++;
    screen->items[2].kind = 5;
    screen->items[2].node = NULL;
    screen->items[2].sheetCount = 1;
    screen->items[2].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[2].images[0] = 22;
    screen->items[2].boxCount = 1;
    i++;
    screen->items[3].kind = 6;
    screen->items[3].node = NULL;
    screen->items[3].sheetCount = 1;
    screen->items[3].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[3].images[0] = 31;
    screen->items[3].boxCount = 1;
    i++;
    screen->items[4].kind = 7;
    screen->items[4].node = NULL;
    screen->items[4].sheetCount = 1;
    screen->items[4].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[4].images[0] = 12;
    screen->items[4].boxCount = 1;
    i++;
    screen->items[5].kind = 9;
    screen->items[5].node = NULL;
    screen->items[5].sheetCount = 1;
    screen->items[5].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[5].images[0] = 77;
    screen->items[5].boxCount = 1;
    i++;
    screen->items[6].kind = 8;
    screen->items[6].node = NULL;
    screen->items[6].sheetCount = 1;
    screen->items[6].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[6].images[0] = 79;
    screen->items[6].boxCount = 1;
    i++;
    screen->items[7].kind = 10;
    screen->items[7].node = NULL;
    screen->items[7].sheetCount = 1;
    screen->items[7].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[7].images[0] = 8;
    screen->items[7].boxCount = 1;
    i++;
    screen->items[8].kind = 20;
    screen->items[8].node = NULL;
    screen->items[8].sheetCount = 1;
    screen->items[8].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[8].images[0] = 6;
    screen->items[8].boxCount = 1;
    i++;
    screen->items[9].kind = 21;
    screen->items[9].node = NULL;
    screen->items[9].sheetCount = 1;
    screen->items[9].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[9].images[0] = 29;
    screen->items[9].boxCount = 1;
    i++;
    screen->items[10].kind = 23;
    screen->items[10].node = NULL;
    screen->items[10].sheetCount = 1;
    screen->items[10].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[10].images[0] = 25;
    screen->items[10].boxCount = 1;
    i++;
    screen->items[11].kind = 22;
    screen->items[11].node = NULL;
    screen->items[11].sheetCount = 1;
    screen->items[11].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[11].images[0] = 30;
    screen->items[11].boxCount = 1;
    i++;
    screen->items[12].kind = 24;
    screen->items[12].node = NULL;
    screen->items[12].sheetCount = 1;
    screen->items[12].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[12].images[0] = 28;
    screen->items[12].boxCount = 1;
    i++;
    screen->items[13].kind = 25;
    screen->items[13].node = NULL;
    screen->items[13].sheetCount = 1;
    screen->items[13].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[13].images[0] = 23;
    screen->items[13].boxCount = 1;
    i++;
    screen->items[14].kind = 26;
    screen->items[14].node = NULL;
    screen->items[14].sheetCount = 1;
    screen->items[14].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[14].images[0] = 27;
    screen->items[14].boxCount = 1;
    i++;
    screen->items[15].kind = 27;
    screen->items[15].node = NULL;
    screen->items[15].sheetCount = 1;
    screen->items[15].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[15].images[0] = 24;
    screen->items[15].boxCount = 1;
    i++;
    screen->items[16].kind = 28;
    screen->items[16].node = NULL;
    screen->items[16].sheetCount = 1;
    screen->items[16].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[16].images[0] = 26;
    screen->items[16].boxCount = 1;
    i++;
    screen->items[17].kind = 29;
    screen->items[17].node = NULL;
    screen->items[17].sheetCount = 1;
    screen->items[17].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[17].images[0] = 46;
    screen->items[17].boxCount = 1;
    i++;
    screen->items[18].kind = 30;
    screen->items[18].node = NULL;
    screen->items[18].sheetCount = 1;
    screen->items[18].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[18].images[0] = 50;
    screen->items[18].boxCount = 1;
    i++;
    screen->items[19].kind = 31;
    screen->items[19].node = NULL;
    screen->items[19].sheetCount = 1;
    screen->items[19].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[19].images[0] = 47;
    screen->items[19].boxCount = 1;
    i++;
    screen->items[20].kind = 32;
    screen->items[20].node = NULL;
    screen->items[20].sheetCount = 1;
    screen->items[20].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[20].images[0] = 45;
    screen->items[20].boxCount = 1;
    i++;
    screen->items[21].kind = 33;
    screen->items[21].node = NULL;
    screen->items[21].sheetCount = 1;
    screen->items[21].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[21].images[0] = 48;
    screen->items[21].boxCount = 1;
    i++;
    screen->items[22].kind = 34;
    screen->items[22].node = NULL;
    screen->items[22].sheetCount = 1;
    screen->items[22].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[22].images[0] = 44;
    screen->items[22].boxCount = 1;
    i++;
    screen->items[23].kind = 35;
    screen->items[23].node = NULL;
    screen->items[23].sheetCount = 1;
    screen->items[23].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[23].images[0] = 49;
    screen->items[23].boxCount = 1;
    i++;
    screen->items[24].kind = 36;
    screen->items[24].node = NULL;
    screen->items[24].sheetCount = 1;
    screen->items[24].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[24].images[0] = 51;
    screen->items[24].boxCount = 1;
    i++;
    screen->items[25].kind = 37;
    screen->items[25].node = NULL;
    screen->items[25].sheetCount = 1;
    screen->items[25].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[25].images[0] = 43;
    screen->items[25].boxCount = 1;
    i++;
    screen->items[26].kind = 38;
    screen->items[26].node = NULL;
    screen->items[26].sheetCount = 1;
    screen->items[26].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[26].images[0] = 52;
    screen->items[26].boxCount = 1;
    i++;
    screen->items[27].kind = 12;
    screen->items[27].node = NULL;
    screen->items[27].sheetCount = 1;
    screen->items[27].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[27].images[0] = 40;
    screen->items[27].boxCount = 1;
    i++;
    screen->items[28].kind = 13;
    screen->items[28].node = NULL;
    screen->items[28].sheetCount = 1;
    screen->items[28].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[28].images[0] = 39;
    screen->items[28].boxCount = 1;
    i++;
    screen->items[29].kind = 16;
    screen->items[29].node = NULL;
    screen->items[29].sheetCount = 1;
    screen->items[29].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[29].images[0] = 38;
    screen->items[29].boxCount = 1;
    i++;
    screen->items[30].kind = 17;
    screen->items[30].node = NULL;
    screen->items[30].sheetCount = 1;
    screen->items[30].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[30].images[0] = 37;
    screen->items[30].boxCount = 1;
    i++;
    screen->items[31].kind = 14;
    screen->items[31].node = NULL;
    screen->items[31].sheetCount = 1;
    screen->items[31].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[31].images[0] = 41;
    screen->items[31].boxCount = 1;
    i++;
    screen->items[32].kind = 15;
    screen->items[32].node = NULL;
    screen->items[32].sheetCount = 1;
    screen->items[32].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[32].images[0] = 42;
    screen->items[32].boxCount = 1;
    i++;
    screen->items[33].kind = 18;
    screen->items[33].node = NULL;
    screen->items[33].sheetCount = 1;
    screen->items[33].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[33].images[0] = 35;
    screen->items[33].boxCount = 1;
    i++;
    screen->items[34].kind = 19;
    screen->items[34].node = NULL;
    screen->items[34].sheetCount = 1;
    screen->items[34].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[34].images[0] = 36;
    screen->items[34].boxCount = 1;
    i++;
    screen->items[35].kind = 11;
    screen->items[35].node = NULL;
    screen->items[35].sheetCount = 1;
    screen->items[35].images = func_80059CE0(4, D_800CAA10, 0);
    screen->items[35].images[0] = 32;
    screen->items[35].boxCount = 1;
    i++;
    best = 0;
    for (i = 1; i < 36; i++)
    {
        if (screen->items[i].kind > screen->items[best].kind)
        {
            best = i;
        }
    }
    screen->itemIndex = func_80059CE0((screen->items[best].kind + 1) * 4, D_800CAA10, 0);
    for (i = 0; i < 36; i++)
    {
        screen->itemIndex[screen->items[i].kind] = i;
    }
    for (i = 0; i < 36; i++)
    {
        screen->items[i].node = func_80071748(root, screen->items[i].kind);
    }
    D_800CA898 = 1;
    screen->digits[0] = &screen->items[screen->itemIndex[38]];
    screen->digits[1] = &screen->items[screen->itemIndex[29]];
    screen->digits[2] = &screen->items[screen->itemIndex[30]];
    screen->digits[3] = &screen->items[screen->itemIndex[31]];
    screen->digits[4] = &screen->items[screen->itemIndex[32]];
    screen->digits[5] = &screen->items[screen->itemIndex[33]];
    screen->digits[6] = &screen->items[screen->itemIndex[34]];
    screen->digits[7] = &screen->items[screen->itemIndex[35]];
    screen->digits[8] = &screen->items[screen->itemIndex[36]];
    screen->digits[9] = &screen->items[screen->itemIndex[37]];
    for (i = 0; i < 10; i++)
    {
        screen->order[i] = i;
    }
    screen->order[10] = 0;
    screen->order[11] = 4;
    screen->faces[0] = &screen->items[screen->itemIndex[23]];
    screen->faces[1] = &screen->items[screen->itemIndex[24]];
    screen->faces[2] = &screen->items[screen->itemIndex[25]];
    screen->faces[3] = &screen->items[screen->itemIndex[26]];
    screen->faces[4] = &screen->items[screen->itemIndex[27]];
    screen->faces[5] = &screen->items[screen->itemIndex[28]];
    screen->signs[0] = &screen->items[screen->itemIndex[20]];
    screen->signs[1] = &screen->items[screen->itemIndex[21]];
    screen->signs[2] = &screen->items[screen->itemIndex[23]];
    screen->signs[3] = &screen->items[screen->itemIndex[22]];
    screen->signs[4] = &screen->items[screen->itemIndex[24]];
    screen->signs[5] = &screen->items[screen->itemIndex[25]];
    screen->signs[6] = &screen->items[screen->itemIndex[26]];
    screen->signs[7] = &screen->items[screen->itemIndex[27]];
    screen->signs[8] = &screen->items[screen->itemIndex[28]];
    screen->signs[9] = &screen->items[screen->itemIndex[29]];
    screen->signs[10] = &screen->items[screen->itemIndex[30]];
    screen->signs[11] = &screen->items[screen->itemIndex[31]];
    screen->signs[12] = &screen->items[screen->itemIndex[32]];
    screen->signs[13] = &screen->items[screen->itemIndex[33]];
    screen->signs[14] = &screen->items[screen->itemIndex[34]];
    screen->signs[15] = &screen->items[screen->itemIndex[35]];
    screen->signs[16] = &screen->items[screen->itemIndex[36]];
    screen->signs[17] = &screen->items[screen->itemIndex[37]];
    screen->signs[18] = &screen->items[screen->itemIndex[38]];
    screen->roundLabel = func_80071748(group, 39);
    func_80071584(screen->roundLabel, 0);
    screen->roundNode = func_80071748(group, 40);
    func_80071584(screen->roundNode, 0);
    screen->bigPointsNode = func_80071748(group, 41);
    func_80071584(screen->bigPointsNode, 0);
    func_8005BD0C(screen->bigPointsNode->text, "%d points!", 750);
    screen->smallPointsNode = func_80071748(group, 42);
    func_80071584(screen->smallPointsNode, 0);
    func_8005BD0C(screen->smallPointsNode->text, "%d points!", 150);
    screen->unk14 = 30;
    on = 1;
    if (D_800CA8DC != 0)
    {
        D_800CA8E0 = 0;
    }
    if (D_800CA8E0 == 0)
    {
        screen->unk89D0 = func_8001B7D4(0x7A);
        screen->unk89D2 = func_8001B7D4(0x11D);
        screen->soundIds[0] = 0x401;
        screen->sounds[0] = func_8001B7D4(screen->soundIds[0]);
        screen->soundIds[1] = 0x402;
        screen->sounds[1] = func_8001B7D4(screen->soundIds[1]);
        screen->soundIds[2] = 0x403;
        screen->sounds[2] = func_8001B7D4(screen->soundIds[2]);
        screen->soundIds[3] = 0x404;
        screen->sounds[3] = func_8001B7D4(screen->soundIds[3]);
        screen->soundIds[4] = 0x405;
        screen->sounds[4] = func_8001B7D4(screen->soundIds[4]);
        screen->soundIds[5] = 0x406;
        screen->sounds[5] = func_8001B7D4(screen->soundIds[5]);
        screen->soundIds[6] = 0x407;
        screen->sounds[6] = func_8001B7D4(screen->soundIds[6]);
        screen->soundIds[7] = 0x408;
        screen->sounds[7] = func_8001B7D4(screen->soundIds[7]);
        screen->soundIds[8] = 0x409;
        screen->sounds[8] = func_8001B7D4(screen->soundIds[8]);
        screen->soundIds[9] = 0x40A;
        screen->sounds[9] = func_8001B7D4(screen->soundIds[9]);
        screen->soundIds[10] = 0x40B;
        screen->sounds[10] = func_8001B7D4(screen->soundIds[10]);
        screen->soundIds[11] = 0x40C;
        screen->sounds[11] = func_8001B7D4(screen->soundIds[11]);
        screen->soundIds[12] = 0x40D;
        screen->sounds[12] = func_8001B7D4(screen->soundIds[12]);
        screen->soundIds[13] = 0x40E;
        screen->sounds[13] = func_8001B7D4(screen->soundIds[13]);
        screen->soundIds[14] = 0x40F;
        screen->sounds[14] = func_8001B7D4(screen->soundIds[14]);
        screen->soundIds[15] = 0x410;
        screen->sounds[15] = func_8001B7D4(screen->soundIds[15]);
        screen->soundIds[16] = 0x411;
        screen->sounds[16] = func_8001B7D4(screen->soundIds[16]);
        screen->soundIds[17] = 0x412;
        screen->sounds[17] = func_8001B7D4(screen->soundIds[17]);
        screen->soundIds[18] = 0x413;
        screen->sounds[18] = func_8001B7D4(screen->soundIds[18]);
        screen->soundIds[19] = 0x414;
        screen->sounds[19] = func_8001B7D4(screen->soundIds[19]);
        screen->soundIds[20] = 0x415;
        screen->sounds[20] = func_8001B7D4(screen->soundIds[20]);
        screen->soundIds[21] = 0x419;
        screen->sounds[21] = func_8001B7D4(screen->soundIds[21]);
        screen->soundIds[22] = 0x41A;
        screen->sounds[22] = func_8001B7D4(screen->soundIds[22]);
        screen->soundIds[23] = 0x41B;
        screen->sounds[23] = func_8001B7D4(screen->soundIds[23]);
        screen->soundIds[24] = 0x41C;
        screen->sounds[24] = func_8001B7D4(screen->soundIds[24]);
        screen->soundIds[25] = 0x41D;
        screen->sounds[25] = func_8001B7D4(screen->soundIds[25]);
        screen->soundIds[26] = 0x41E;
        screen->sounds[26] = func_8001B7D4(screen->soundIds[26]);
        screen->soundIds[27] = 0x41F;
        screen->sounds[27] = func_8001B7D4(screen->soundIds[27]);
        screen->tickSound = func_8001B7D4(0x129);
        screen->lateSound = func_8001B7D4(0x12A);
        screen->endSound = func_8001B7D4(0x12B);
        D_800CA8E0 = on;
    }
    screen->voice = &screen->sounds[0];
    func_800C04B4(&D_800CAAB8);
    if (D_800CA8D8 == 0)
    {
        func_8001BAB4(0x420);
        D_800D34A8 = 1.0f;
        D_800D34AC = func_8001BAF4(1);
        D_800CA8D8 = on;
    }
    return 0;
}

/* Has the game started? */
inline s32 func_800CA148(SpankScreen *screen)
{
    return screen->started;
}

/* Play one of the sounds, by its number */
inline s32 func_800CA154(SpankScreen *screen, s32 sound)
{
    s32 voice = -1;
    s32 i;

    for (i = 0; i < 32; i++)
    {
        if (screen->soundIds[i] == sound)
        {
            voice = func_8001B838(screen->sounds[i], 0);
            screen->voice = &screen->sounds[i];
            break;
        }
    }
    return voice;
}

/* Go to the bonus game */
inline void func_800CA1D0(SpankScreen *screen)
{
    D_800CA8A4 = 1;
    func_800760B4(2);
    func_80076FB4();
}

/* Go back to the game */
inline void func_800CA204(SpankScreen *screen)
{
    func_800760B4(1);
    func_80076FB4();
    D_800CA8A4 = 0;
}

/* Place of a picture of the bonus game in its table */
inline s32 func_800CA230(SpankScreen *screen, s32 id)
{
    return screen->thingIndex[id];
}

/* Start a move */
inline void func_800CA250(SpankScreen *screen, s32 id, s32 sound, u32 kind)
{
    if (id < 87)
    {
    if (id >= 83)
    {
        screen->moving = 1;
        screen->move = id;
        screen->moveSound = sound;
        screen->moveStep = 0;
        screen->moveKind = kind;
        screen->moveSpeed = 1.0f / 60.0f;
    }
    }
}

/* Make a move wait for its turn */
inline void func_800CA294(SpankScreen *screen, s32 id, s32 sound, u32 kind)
{
    if (screen->queueCount < 32)
    {
        screen->queue[screen->queueCount].id = id;
        screen->queue[screen->queueCount].sound = sound;
        screen->queue[screen->queueCount].kind = kind;
        screen->queueCount++;
    }
}

/* Change the picture of a node */
inline void func_800CA310(SpankScreen *screen, s32 image)
{
    D_800D34B0->image = image;
    D_800D34B0->width = func_80074170(image);
    D_800D34B0->height = func_80074194(image);
}

/* Place of a picture of the game in its table */
inline s32 func_800CA364(SpankScreen *screen, s32 id)
{
    return screen->itemIndex[id];
}

/* Random number up to a maximum */
inline f32 func_800CA37C(f32 max)
{
    return func_8005B230() % 10000 / 10000.0f * max;
}

/* Handle the buttons: each one is a move */
void func_800C8960(u8 player, u32 button)
{
    SpankScreen *screen = &D_800CAAB8;

    if (func_80045EBC(player) != 0 && player == func_80045F64(0))
    {
        switch (button)
        {
        case 0:
            if (D_800CA8B0 == 4)
            {
                if (screen->moving == 0)
                {
                    func_800CA250(screen, 85, 76, 1);
                }
                else
                {
                    func_800CA294(screen, 85, 76, 1);
                }
            }
            break;
        case 2:
            if (D_800CA8B0 == 4)
            {
                if (screen->moving == 0)
                {
                    func_800CA250(screen, 84, 74, 2);
                }
                else
                {
                    func_800CA294(screen, 84, 74, 2);
                }
            }
            break;
        case 4:
            if (D_800CA8B0 == 4)
            {
                if (screen->moving == 0)
                {
                    func_800CA250(screen, 83, 73, 0);
                }
                else
                {
                    func_800CA294(screen, 83, 73, 0);
                }
            }
            break;
        case 6:
            if (D_800CA8B0 == 4)
            {
                if (screen->moving == 0)
                {
                    func_800CA250(screen, 86, 75, 3);
                }
                else
                {
                    func_800CA294(screen, 86, 75, 3);
                }
            }
            break;
        }
    }
}

/* Start the bonus game
 *
 * Not matching: two instructions before the switch are in the other order.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C8CE4);
#else
s32 func_800C8CE4(Node *root)
{
    SpankScreen *screen = &D_800CAAB8;
    Node *group;
    u32 best;
    s32 i;
    s32 count;

    count = 1;
    func_80043DE4(func_800C8960);
    func_800C7558(&D_800CAAB8);
    func_80073FC0(2);
    group = func_800744A0(2);
    i = 0;
    D_800CAAB8.things[i].kind = 51;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 78;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 52;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 15;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 53;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 22;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 54;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 31;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 55;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 12;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 57;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 77;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 56;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 79;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 59;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 8;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 58;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 7;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 60;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 32;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 69;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 35;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 70;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 36;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 65;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 38;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 66;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 37;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 71;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 40;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 72;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 39;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 67;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 41;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 68;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 42;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 73;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 76;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 75;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 74;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 77;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 10;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 78;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 2;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 79;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 0;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 80;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 3;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 81;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = count;
    D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 1;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = 5;
        D_800CAAB8.things[i].images = func_80059CE0(20, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].images[1] = 18;
        D_800CAAB8.things[i].images[2] = 18;
        D_800CAAB8.things[i].images[3] = 18;
        D_800CAAB8.things[i].images[4] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 83;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 11;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 2:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = 5;
        D_800CAAB8.things[i].images = func_80059CE0(20, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].images[1] = 20;
        D_800CAAB8.things[i].images[2] = 20;
        D_800CAAB8.things[i].images[3] = 20;
        D_800CAAB8.things[i].images[4] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 83;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 13;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 3:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = 5;
        D_800CAAB8.things[i].images = func_80059CE0(20, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].images[1] = 17;
        D_800CAAB8.things[i].images[2] = 17;
        D_800CAAB8.things[i].images[3] = 17;
        D_800CAAB8.things[i].images[4] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 83;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 9;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 4:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = 5;
        D_800CAAB8.things[i].images = func_80059CE0(20, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].images[1] = 19;
        D_800CAAB8.things[i].images[2] = 19;
        D_800CAAB8.things[i].images[3] = 19;
        D_800CAAB8.things[i].images[4] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 83;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        screen->things[i].sheetCount = count;
        D_800CAAB8.things[i].images = func_80059CE0(count << 2, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 14;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    }
    best = 0;
    for (i = 1; i < 33; i++)
    {
        if (screen->things[i].kind > screen->things[best].kind)
        {
            best = i;
        }
    }
    screen->thingIndex = func_80059CE0((screen->things[best].kind + 1) * 4, D_800CAA10, 0);
    for (i = 0; i < 33; i++)
    {
        screen->thingIndex[screen->things[i].kind] = i;
    }
    for (i = 0; i < 33; i++)
    {
        screen->things[i].node = func_80071748(root, screen->things[i].kind);
    }
    D_800CA89C = 1;
    screen->unk8980 = func_80071748(group, 88);
    func_80071584(screen->unk8980, 0);
    screen->unk8984 = func_80071748(group, 89);
    func_80071584(screen->unk8984, 0);
    func_800C19DC(&D_800CAAB8);
    return 0;
}
#endif

/* Play one of three voices, at random */
void func_800C998C(SpankScreen *screen)
{
    u8 kind = func_8005B230() % 3;

    if (kind == 0)
    {
        func_800CA154(screen, 1039);
    }
    else if (kind == 1)
    {
        func_800CA154(screen, 1040);
    }
    else if (kind == 2)
    {
        func_800CA154(screen, 1041);
    }
}

/* Play the voice of one of the four moves */
void func_800C9AD4(SpankScreen *screen, s32 kind)
{
    if (kind == 0)
    {
        func_800CA154(screen, 1042);
    }
    else if (kind == 1)
    {
        func_800CA154(screen, 1043);
    }
    else if (kind == 2)
    {
        func_800CA154(screen, 1044);
    }
    else if (kind == 3)
    {
        func_800CA154(screen, 1045);
    }
}

/* Announce the round, once */
void func_800C9C3C(SpankScreen *screen)
{
    if (D_800CA8E8 != D_800CA8A8)
    {
        if (D_800CA8A8 == 1)
        {
            func_800CA154(screen, 1026);
            D_800CA8E8 = 1;
        }
        else if (D_800CA8A8 == 2)
        {
            func_800CA154(screen, 1027);
            D_800CA8E8 = 2;
        }
        else if (D_800CA8A8 == 3)
        {
            func_800CA154(screen, 1028);
            D_800CA8E8 = 3;
        }
        else if (D_800CA8A8 == 4)
        {
            func_800CA154(screen, 1029);
            D_800CA8E8 = 4;
        }
        else if (D_800CA8A8 == 5)
        {
            func_800CA154(screen, 1030);
            D_800CA8E8 = 5;
        }
    }
}

/* Play a sound for each second */
void func_800C9E64(SpankScreen *screen)
{
    s16 time = screen->time;
    s32 voice;

    if (screen->shownTime != time)
    {
        screen->shownTime = time;
        if ((f32)time >= 6.0f)
        {
            voice = func_8001B838(screen->tickSound, 0);
            if (voice != -1)
            {
                func_8001B8C0(voice, 0.65f);
            }
        }
        else if ((f32)time > 0.0f)
        {
            func_8001B838(screen->lateSound, 0);
        }
        else if (screen->timeOver == 0)
        {
            screen->timeOver = 1;
            func_8001B838(screen->endSound, 0);
            D_800CA8C8 = 0;
            D_800CA8CC = 1;
        }
    }
}

/* Play the second voice of the round */
void func_800C9F60(SpankScreen *screen)
{
    if (D_800CA8A8 == 1)
    {
        func_800CA154(screen, 1038);
    }
    else if (D_800CA8A8 == 2)
    {
        func_800CA154(screen, 1034);
    }
    else if (D_800CA8A8 == 3)
    {
        func_800CA154(screen, 1035);
    }
    else if (D_800CA8A8 == 4)
    {
        func_800CA154(screen, 1036);
    }
    else if (D_800CA8A8 == 5)
    {
        func_800CA154(screen, 1037);
    }
}

/* Find the event function of a scene */
EventFunc func_800CA124(s32 scene)
{
    if (scene < 3)
    {
        if (scene > 0)
        {
            return func_800CA3FC;
        }
    }
    return NULL;
}
