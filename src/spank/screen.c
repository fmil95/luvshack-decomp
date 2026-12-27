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
s32 D_800D34AC;
Node *D_800D34B0;

/* These two have names because some of the functions that use them are in assembly */
const char D_800CAA10[] = "";
const char D_800CAA14[] = "%d";

/* Set the starting values and prepare everything that moves
 *
 * Not matching: five instructions are missing.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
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
                    func_80010000(&screen->items[i].sheets[j], screen->items[i].images[j]);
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
    screen->unk8610 = 0.0f;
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
#else
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C04B4);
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

/* Prepare everything that moves in the bonus game. Not decompiled yet */
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C19DC);

/* Move everything, in the game and in the bonus game. Not decompiled yet */
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C2AE0);
const char D_800CAA2C[] = "1";
const char D_800CAA30[] = "ERIC";
const char D_800CAA38[] = "STAN";
const char D_800CAA40[] = "KYLE";
const char D_800CAA48[] = "KENNY";
/* The jump table of its switch */
const u32 jtbl_800CAA50[15] __attribute__((aligned(8))) =
{
    0x800C2C30, 0x800C2FC4, 0x800C31A4, 0x800C3524, 0x800C3A00, 0x800C3C8C, 0x800C3B44, 0x800C3D8C,
    0x800C3090, 0x800C3054, 0x800C3DE4, 0x800C3EB4, 0x800C4148, 0x800C4214, 0x800C428C
};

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

/* Update the game. Not decompiled yet */
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C4458);
/* The jump table of its switch */
const u32 jtbl_800CAA90[6] __attribute__((aligned(8))) =
{
    0x800C47DC, 0x800C4840, 0x800C4A48, 0x800C48F4, 0x800C4968, 0x800C49EC
};
/* For func_800C5C6C and func_800C78F8 */
const char D_800CAAA8[] = "%d points!";

/* Update the bonus game. Not decompiled yet */
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C5C6C);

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

/* Start the game
 *
 * Not matching: saved registers, and some instructions of the tables of pointers.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800C78F8(Node *root)
{
    Node *group;
    u32 best;
    s32 i;

    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C8960);
    D_800CAAB8.itemsLoaded = 0;
    func_800C71AC(&D_800CAAB8);
    func_80073FC0(1);
    group = func_800744A0(1);
    i = 0;
    D_800CAAB8.items[i].kind = 3;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 78;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 4;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 15;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 5;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 22;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 6;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 31;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 7;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 12;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 9;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 77;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 8;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 79;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 10;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 8;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 20;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 6;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 21;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 29;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 23;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 25;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 22;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 30;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 24;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 28;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 25;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 23;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 26;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 27;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 27;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 24;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 28;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 26;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 29;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 46;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 30;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 50;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 31;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 47;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 32;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 45;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 33;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 48;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 34;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 44;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 35;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 49;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 36;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 51;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 37;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 43;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 38;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 52;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 12;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 40;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 13;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 39;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 16;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 38;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 17;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 37;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 14;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 41;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 15;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 42;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 18;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 35;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 19;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 36;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    D_800CAAB8.items[i].kind = 11;
    D_800CAAB8.items[i].node = NULL;
    D_800CAAB8.items[i].sheetCount = 1;
    D_800CAAB8.items[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.items[i].images[0] = 32;
    D_800CAAB8.items[i].boxCount = 1;
    i++;
    best = 0;
    for (i = 1; i < 36; i++)
    {
        if (D_800CAAB8.items[best].kind < D_800CAAB8.items[i].kind)
        {
            best = i;
        }
    }
    D_800CAAB8.itemIndex = func_80059CE0((D_800CAAB8.items[best].kind + 1) * 4, D_800CAA10, 0);
    for (i = 0; i < 36; i++)
    {
        D_800CAAB8.itemIndex[D_800CAAB8.items[i].kind] = i;
    }
    for (i = 0; i < 36; i++)
    {
        D_800CAAB8.items[i].node = func_80071748(root, D_800CAAB8.items[i].kind);
    }
    D_800CA898 = 1;
    D_800CAAB8.digits[0] = &D_800CAAB8.items[D_800CAAB8.itemIndex[38]];
    D_800CAAB8.digits[1] = &D_800CAAB8.items[D_800CAAB8.itemIndex[29]];
    D_800CAAB8.digits[2] = &D_800CAAB8.items[D_800CAAB8.itemIndex[30]];
    D_800CAAB8.digits[3] = &D_800CAAB8.items[D_800CAAB8.itemIndex[31]];
    D_800CAAB8.digits[4] = &D_800CAAB8.items[D_800CAAB8.itemIndex[32]];
    D_800CAAB8.digits[5] = &D_800CAAB8.items[D_800CAAB8.itemIndex[33]];
    D_800CAAB8.digits[6] = &D_800CAAB8.items[D_800CAAB8.itemIndex[34]];
    D_800CAAB8.digits[7] = &D_800CAAB8.items[D_800CAAB8.itemIndex[35]];
    D_800CAAB8.digits[8] = &D_800CAAB8.items[D_800CAAB8.itemIndex[36]];
    D_800CAAB8.digits[9] = &D_800CAAB8.items[D_800CAAB8.itemIndex[37]];
    for (i = 0; i < 10; i++)
    {
        D_800CAAB8.order[i] = i;
    }
    D_800CAAB8.order[10] = 0;
    D_800CAAB8.order[11] = 4;
    D_800CAAB8.faces[0] = &D_800CAAB8.items[D_800CAAB8.itemIndex[23]];
    D_800CAAB8.faces[1] = &D_800CAAB8.items[D_800CAAB8.itemIndex[24]];
    D_800CAAB8.faces[2] = &D_800CAAB8.items[D_800CAAB8.itemIndex[25]];
    D_800CAAB8.faces[3] = &D_800CAAB8.items[D_800CAAB8.itemIndex[26]];
    D_800CAAB8.faces[4] = &D_800CAAB8.items[D_800CAAB8.itemIndex[27]];
    D_800CAAB8.faces[5] = &D_800CAAB8.items[D_800CAAB8.itemIndex[28]];
    D_800CAAB8.signs[0] = &D_800CAAB8.items[D_800CAAB8.itemIndex[20]];
    D_800CAAB8.signs[1] = &D_800CAAB8.items[D_800CAAB8.itemIndex[21]];
    D_800CAAB8.signs[2] = &D_800CAAB8.items[D_800CAAB8.itemIndex[23]];
    D_800CAAB8.signs[3] = &D_800CAAB8.items[D_800CAAB8.itemIndex[22]];
    D_800CAAB8.signs[4] = &D_800CAAB8.items[D_800CAAB8.itemIndex[24]];
    D_800CAAB8.signs[5] = &D_800CAAB8.items[D_800CAAB8.itemIndex[25]];
    D_800CAAB8.signs[6] = &D_800CAAB8.items[D_800CAAB8.itemIndex[26]];
    D_800CAAB8.signs[7] = &D_800CAAB8.items[D_800CAAB8.itemIndex[27]];
    D_800CAAB8.signs[8] = &D_800CAAB8.items[D_800CAAB8.itemIndex[28]];
    D_800CAAB8.signs[9] = &D_800CAAB8.items[D_800CAAB8.itemIndex[29]];
    D_800CAAB8.signs[10] = &D_800CAAB8.items[D_800CAAB8.itemIndex[30]];
    D_800CAAB8.signs[11] = &D_800CAAB8.items[D_800CAAB8.itemIndex[31]];
    D_800CAAB8.signs[12] = &D_800CAAB8.items[D_800CAAB8.itemIndex[32]];
    D_800CAAB8.signs[13] = &D_800CAAB8.items[D_800CAAB8.itemIndex[33]];
    D_800CAAB8.signs[14] = &D_800CAAB8.items[D_800CAAB8.itemIndex[34]];
    D_800CAAB8.signs[15] = &D_800CAAB8.items[D_800CAAB8.itemIndex[35]];
    D_800CAAB8.signs[16] = &D_800CAAB8.items[D_800CAAB8.itemIndex[36]];
    D_800CAAB8.signs[17] = &D_800CAAB8.items[D_800CAAB8.itemIndex[37]];
    D_800CAAB8.signs[18] = &D_800CAAB8.items[D_800CAAB8.itemIndex[38]];
    D_800CAAB8.roundLabel = func_80071748(group, 39);
    func_80071584(D_800CAAB8.roundLabel, 0);
    D_800CAAB8.roundNode = func_80071748(group, 40);
    func_80071584(D_800CAAB8.roundNode, 0);
    D_800CAAB8.bigPointsNode = func_80071748(group, 41);
    func_80071584(D_800CAAB8.bigPointsNode, 0);
    func_8005BD0C(D_800CAAB8.bigPointsNode->text, "%d points!", 750);
    D_800CAAB8.smallPointsNode = func_80071748(group, 42);
    func_80071584(D_800CAAB8.smallPointsNode, 0);
    func_8005BD0C(D_800CAAB8.smallPointsNode->text, "%d points!", 150);
    D_800CAAB8.unk14 = 30;
    if (D_800CA8DC != 0)
    {
        D_800CA8E0 = 0;
    }
    if (D_800CA8E0 == 0)
    {
        D_800CAAB8.unk89D0 = func_8001B7D4(0x7A);
        D_800CAAB8.unk89D2 = func_8001B7D4(0x11D);
        D_800CAAB8.soundIds[0] = 0x401;
        D_800CAAB8.sounds[0] = func_8001B7D4(D_800CAAB8.soundIds[0]);
        D_800CAAB8.soundIds[1] = 0x402;
        D_800CAAB8.sounds[1] = func_8001B7D4(D_800CAAB8.soundIds[1]);
        D_800CAAB8.soundIds[2] = 0x403;
        D_800CAAB8.sounds[2] = func_8001B7D4(D_800CAAB8.soundIds[2]);
        D_800CAAB8.soundIds[3] = 0x404;
        D_800CAAB8.sounds[3] = func_8001B7D4(D_800CAAB8.soundIds[3]);
        D_800CAAB8.soundIds[4] = 0x405;
        D_800CAAB8.sounds[4] = func_8001B7D4(D_800CAAB8.soundIds[4]);
        D_800CAAB8.soundIds[5] = 0x406;
        D_800CAAB8.sounds[5] = func_8001B7D4(D_800CAAB8.soundIds[5]);
        D_800CAAB8.soundIds[6] = 0x407;
        D_800CAAB8.sounds[6] = func_8001B7D4(D_800CAAB8.soundIds[6]);
        D_800CAAB8.soundIds[7] = 0x408;
        D_800CAAB8.sounds[7] = func_8001B7D4(D_800CAAB8.soundIds[7]);
        D_800CAAB8.soundIds[8] = 0x409;
        D_800CAAB8.sounds[8] = func_8001B7D4(D_800CAAB8.soundIds[8]);
        D_800CAAB8.soundIds[9] = 0x40A;
        D_800CAAB8.sounds[9] = func_8001B7D4(D_800CAAB8.soundIds[9]);
        D_800CAAB8.soundIds[10] = 0x40B;
        D_800CAAB8.sounds[10] = func_8001B7D4(D_800CAAB8.soundIds[10]);
        D_800CAAB8.soundIds[11] = 0x40C;
        D_800CAAB8.sounds[11] = func_8001B7D4(D_800CAAB8.soundIds[11]);
        D_800CAAB8.soundIds[12] = 0x40D;
        D_800CAAB8.sounds[12] = func_8001B7D4(D_800CAAB8.soundIds[12]);
        D_800CAAB8.soundIds[13] = 0x40E;
        D_800CAAB8.sounds[13] = func_8001B7D4(D_800CAAB8.soundIds[13]);
        D_800CAAB8.soundIds[14] = 0x40F;
        D_800CAAB8.sounds[14] = func_8001B7D4(D_800CAAB8.soundIds[14]);
        D_800CAAB8.soundIds[15] = 0x410;
        D_800CAAB8.sounds[15] = func_8001B7D4(D_800CAAB8.soundIds[15]);
        D_800CAAB8.soundIds[16] = 0x411;
        D_800CAAB8.sounds[16] = func_8001B7D4(D_800CAAB8.soundIds[16]);
        D_800CAAB8.soundIds[17] = 0x412;
        D_800CAAB8.sounds[17] = func_8001B7D4(D_800CAAB8.soundIds[17]);
        D_800CAAB8.soundIds[18] = 0x413;
        D_800CAAB8.sounds[18] = func_8001B7D4(D_800CAAB8.soundIds[18]);
        D_800CAAB8.soundIds[19] = 0x414;
        D_800CAAB8.sounds[19] = func_8001B7D4(D_800CAAB8.soundIds[19]);
        D_800CAAB8.soundIds[20] = 0x415;
        D_800CAAB8.sounds[20] = func_8001B7D4(D_800CAAB8.soundIds[20]);
        D_800CAAB8.soundIds[21] = 0x419;
        D_800CAAB8.sounds[21] = func_8001B7D4(D_800CAAB8.soundIds[21]);
        D_800CAAB8.soundIds[22] = 0x41A;
        D_800CAAB8.sounds[22] = func_8001B7D4(D_800CAAB8.soundIds[22]);
        D_800CAAB8.soundIds[23] = 0x41B;
        D_800CAAB8.sounds[23] = func_8001B7D4(D_800CAAB8.soundIds[23]);
        D_800CAAB8.soundIds[24] = 0x41C;
        D_800CAAB8.sounds[24] = func_8001B7D4(D_800CAAB8.soundIds[24]);
        D_800CAAB8.soundIds[25] = 0x41D;
        D_800CAAB8.sounds[25] = func_8001B7D4(D_800CAAB8.soundIds[25]);
        D_800CAAB8.soundIds[26] = 0x41E;
        D_800CAAB8.sounds[26] = func_8001B7D4(D_800CAAB8.soundIds[26]);
        D_800CAAB8.soundIds[27] = 0x41F;
        D_800CAAB8.sounds[27] = func_8001B7D4(D_800CAAB8.soundIds[27]);
        D_800CAAB8.tickSound = func_8001B7D4(0x129);
        D_800CAAB8.lateSound = func_8001B7D4(0x12A);
        D_800CAAB8.endSound = func_8001B7D4(0x12B);
        D_800CA8E0 = 1;
    }
    D_800CAAB8.voice = &D_800CAAB8.sounds[0];
    func_800C04B4(&D_800CAAB8);
    if (D_800CA8D8 == 0)
    {
        func_8001BAB4(0x420);
        D_800D34A8 = 1.0f;
        D_800D34AC = func_8001BAF4(1);
        D_800CA8D8 = 1;
    }
    return 0;
}
#else
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C78F8);
#endif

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
inline void func_800CA1D0(void)
{
    D_800CA8A4 = 1;
    func_800760B4(2);
    func_80076FB4();
}

/* Go back to the game */
inline void func_800CA204(void)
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
 * Not matching: some addresses in the four cases of the character.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
s32 func_800C8CE4(Node *root)
{
    Node *group;
    u32 best;
    s32 i;

    func_80043DE4(func_800C8960);
    func_800C7558(&D_800CAAB8);
    func_80073FC0(2);
    group = func_800744A0(2);
    i = 0;
    D_800CAAB8.things[i].kind = 51;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 78;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 52;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 15;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 53;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 22;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 54;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 31;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 55;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 12;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 57;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 77;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 56;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 79;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 59;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 8;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 58;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 7;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 60;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 32;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 69;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 35;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 70;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 36;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 65;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 38;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 66;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 37;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 71;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 40;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 72;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 39;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 67;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 41;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 68;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 42;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 73;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 76;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 75;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 74;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 21;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 77;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 10;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 78;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 2;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 79;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 0;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 80;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 3;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    D_800CAAB8.things[i].kind = 81;
    D_800CAAB8.things[i].node = NULL;
    D_800CAAB8.things[i].sheetCount = 1;
    D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
    D_800CAAB8.things[i].images[0] = 1;
    D_800CAAB8.things[i].boxCount = 1;
    i++;
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 5;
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
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 18;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 11;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 2:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 5;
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
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 20;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 13;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 3:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 5;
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
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 17;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 9;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    case 4:
        D_800CAAB8.things[i].kind = 82;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 5;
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
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 85;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 84;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 86;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 19;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        D_800CAAB8.things[i].kind = 87;
        D_800CAAB8.things[i].node = NULL;
        D_800CAAB8.things[i].sheetCount = 1;
        D_800CAAB8.things[i].images = func_80059CE0(4, D_800CAA10, 0);
        D_800CAAB8.things[i].images[0] = 14;
        D_800CAAB8.things[i].boxCount = 1;
        i++;
        break;
    }
    best = 0;
    for (i = 1; i < 33; i++)
    {
        if (D_800CAAB8.things[best].kind < D_800CAAB8.things[i].kind)
        {
            best = i;
        }
    }
    D_800CAAB8.thingIndex = func_80059CE0((D_800CAAB8.things[best].kind + 1) * 4, D_800CAA10, 0);
    for (i = 0; i < 33; i++)
    {
        D_800CAAB8.thingIndex[D_800CAAB8.things[i].kind] = i;
    }
    for (i = 0; i < 33; i++)
    {
        D_800CAAB8.things[i].node = func_80071748(root, D_800CAAB8.things[i].kind);
    }
    D_800CA89C = 1;
    D_800CAAB8.unk8980 = func_80071748(group, 88);
    func_80071584(D_800CAAB8.unk8980, 0);
    D_800CAAB8.unk8984 = func_80071748(group, 89);
    func_80071584(D_800CAAB8.unk8984, 0);
    func_800C19DC(&D_800CAAB8);
    return 0;
}
#else
INCLUDE_ASM("asm/spank/nonmatchings/screen", func_800C8CE4);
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
