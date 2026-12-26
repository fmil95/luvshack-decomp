#include "mgout/screen.h"
#include "mgout/mgout.h"

s16 D_800C2768[] = { 0 };
Anim D_800C276C = { 1, 999000.0f, D_800C2768, NULL };
s16 D_800C277C[] = { 1 };
Anim D_800C2780 = { 1, 999000.0f, D_800C277C, NULL };
s16 D_800C2790[] = { 2 };
Anim D_800C2794 = { 1, 999000.0f, D_800C2790, NULL };
s16 D_800C27A4[] = { 0 };
Anim D_800C27A8 = { 1, 999000.0f, D_800C27A4, NULL };
s16 D_800C27B8[] = { 1 };
Anim D_800C27BC = { 1, 999000.0f, D_800C27B8, NULL };
s16 D_800C27CC[] = { 3 };
Anim D_800C27D0 = { 1, 999000.0f, D_800C27CC, NULL };
s16 D_800C27E0[] = { 4 };
Anim D_800C27E4 = { 1, 999000.0f, D_800C27E0, NULL };
s16 D_800C27F4[] = { 0 };
Anim D_800C27F8 = { 1, 200.0f, D_800C27F4, NULL };
s16 D_800C2808[] = { 1 };
Anim D_800C280C = { 1, 200.0f, D_800C2808, NULL };
s16 D_800C281C[] = { 2 };
Anim D_800C2820 = { 1, 200.0f, D_800C281C, NULL };
s16 D_800C2830[] = { 3 };
Anim D_800C2834 = { 1, 200.0f, D_800C2830, NULL };
s16 D_800C2844[] = { 4 };
Anim D_800C2848 = { 1, 200.0f, D_800C2844, NULL };
s16 D_800C2858[] = { 0 };
Anim D_800C285C = { 1, 999000.0f, D_800C2858, NULL };
s16 D_800C286C[] = { 1 };
Anim D_800C2870 = { 1, 999000.0f, D_800C286C, NULL };
s16 D_800C2880[] = { 2 };
Anim D_800C2884 = { 1, 999000.0f, D_800C2880, NULL };
s16 D_800C2894[] = { 3 };
Anim D_800C2898 = { 1, 999000.0f, D_800C2894, NULL };
s16 D_800C28A8[] = { 0, 1 };
Anim D_800C28AC = { 2, 400.0f, D_800C28A8, NULL };

void func_800C04B4(Node *root, s16 width, s16 height)
{
    ResultScreen *screen = D_800C29A4;
    Node *sheet;
    Node *layout;
    s16 i;

    screen->volume = 1.0f;
    screen->scaleX = 1.0f / width;
    screen->scaleY = 1.0f / height;
    screen->unk8 = 0;
    screen->flash = 0;
    screen->state = 1;
    screen->playerCount = 0;
    for (i = 0; i < 4; i++)
    {
        if (func_80046010(i) != 0)
        {
            screen->playerCount++;
        }
    }
    func_800C2294(screen, 0);
    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_80073FC0(1);
    layout = func_800744A0(1);
    func_800C0650(screen, sheet, layout);
    screen->skipped = 0;
    for (i = 0; i < 4; i++)
    {
        s32 before = -1;
        s32 points = -1;

        if (func_80046010(i) != 0)
        {
            before = func_80045D04(i);
            points = func_80045C78(i);
        }
        screen->before[i] = before;
        screen->points[i] = points;
    }
    func_8007405C(1);
}

void func_800C0650(ResultScreen *screen, Node *sheet, Node *layout)
{
    Point base[4];
    char pad1[STACK_PAD(base)];
    Point origin;
    char pad2[STACK_PAD(origin)];
    Point eyes;
    char pad3[STACK_PAD(eyes)];
    Point point2;
    char pad4[STACK_PAD(point2)];
    Point point3;
    char pad5[STACK_PAD(point3)];
    AnimFrame *bodyFrames;
    AnimFrame *eyesFrames;
    AnimFrame *frames24C;
    AnimFrame *frames188;
    s16 beforeId;
    s16 pointsId;
    s16 totalId;
    s16 bodyId;
    s16 eyesId;
    s16 id24C;
    s16 id188;
    s16 placeId;
    s16 winnerId;
    s16 i;
    s16 j;
    s16 present;
    s16 absent;

    func_80010000(&screen->body1[0], 2);
    func_80010000(&screen->eyes1[0], 14);
    func_80010000(&screen->eyes1[1], 13);
    func_80010000(&screen->eyes1[2], 12);
    func_80010000(&screen->eyes1[3], 11);
    func_80010000(&screen->eyes1[4], 15);
    func_80010000(&screen->frames1490[0], 39);
    func_80010000(&screen->frames1490[1], 42);
    func_80010000(&screen->frames1490[2], 40);
    func_80010000(&screen->frames1490[3], 43);
    func_80010000(&screen->frames1490[4], 41);
    func_80010000(&screen->frames151C[0], 26);
    func_80010000(&screen->frames151C[1], 27);
    func_80010000(&screen->body4[0], 6);
    func_80010000(&screen->eyes4[0], 32);
    func_80010000(&screen->eyes4[1], 31);
    func_80010000(&screen->eyes4[2], 28);
    func_80010000(&screen->eyes4[3], 30);
    func_80010000(&screen->eyes4[4], 29);
    func_80010000(&screen->frames15FC[0], 38);
    func_80010000(&screen->frames15FC[1], 37);
    func_80010000(&screen->body3[0], 1);
    func_80010000(&screen->eyes3[0], 20);
    func_80010000(&screen->eyes3[1], 18);
    func_80010000(&screen->eyes3[2], 17);
    func_80010000(&screen->eyes3[3], 19);
    func_80010000(&screen->eyes3[4], 16);
    func_80010000(&screen->frames16DC[0], 47);
    func_80010000(&screen->frames16DC[1], 45);
    func_80010000(&screen->frames16DC[2], 46);
    func_80010000(&screen->frames16DC[3], 44);
    func_80010000(&screen->frames16DC[4], 48);
    func_80010000(&screen->frames1768[0], 35);
    func_80010000(&screen->frames1768[1], 36);
    func_80010000(&screen->body2[0], 3);
    func_80010000(&screen->eyes2[0], 21);
    func_80010000(&screen->eyes2[1], 23);
    func_80010000(&screen->eyes2[2], 25);
    func_80010000(&screen->eyes2[3], 22);
    func_80010000(&screen->eyes2[4], 24);
    func_80010000(&screen->frames1848[0], 51);
    func_80010000(&screen->frames1848[1], 50);
    func_80010000(&screen->frames1848[2], 49);
    func_80010000(&screen->frames1848[3], 53);
    func_80010000(&screen->frames1848[4], 52);
    func_80010000(&screen->frames18D4[0], 34);
    func_80010000(&screen->frames18D4[1], 33);
    func_80010000(&screen->placeFrames[0], 8);
    func_80010000(&screen->placeFrames[1], 10);
    func_80010000(&screen->placeFrames[2], 9);
    func_80010000(&screen->placeFrames[3], 7);
    func_800C2458(func_80071748(layout, 3), &base[0].x, &base[0].y);
    func_800C2458(func_80071748(layout, 4), &screen->eyesOffset[0].x, &screen->eyesOffset[0].y);
    func_800C2458(func_80071748(layout, 6), &screen->offset192C[0].x, &screen->offset192C[0].y);
    func_800C2458(func_80071748(layout, 5), &screen->offset194C[0].x, &screen->offset194C[0].y);
    func_800C2458(func_80071748(layout, 7), &base[1].x, &base[1].y);
    func_800C2458(func_80071748(layout, 8), &screen->eyesOffset[1].x, &screen->eyesOffset[1].y);
    func_800C2458(func_80071748(layout, 9), &screen->offset192C[1].x, &screen->offset192C[1].y);
    func_800C2458(func_80071748(layout, 10), &base[2].x, &base[2].y);
    func_800C2458(func_80071748(layout, 11), &screen->eyesOffset[2].x, &screen->eyesOffset[2].y);
    func_800C2458(func_80071748(layout, 13), &screen->offset192C[2].x, &screen->offset192C[2].y);
    func_800C2458(func_80071748(layout, 12), &screen->offset194C[2].x, &screen->offset194C[2].y);
    func_800C2458(func_80071748(layout, 14), &base[3].x, &base[3].y);
    func_800C2458(func_80071748(layout, 15), &screen->eyesOffset[3].x, &screen->eyesOffset[3].y);
    func_800C2458(func_80071748(layout, 17), &screen->offset192C[3].x, &screen->offset192C[3].y);
    func_800C2458(func_80071748(layout, 16), &screen->offset194C[3].x, &screen->offset194C[3].y);
    for (j = 0; j < 4; j++)
    {
        func_80016F24(&screen->eyesOffset[j], &base[j]);
        func_80016F24(&screen->offset192C[j], &base[j]);
        func_80016F24(&screen->offset194C[j], &base[j]);
    }
    func_80010000(&screen->winnerFrames[0], 4);
    func_80010000(&screen->winnerFrames[1], 5);

    /* Players who take part come first */
    present = 0;
    absent = 3;
    for (i = 0; i < 4; i++)
    {
        Column *column;

        switch (i)
        {
        case 0:
            bodyId = 18;
            eyesId = 19;
            id24C = 20;
            id188 = 21;
            placeId = 22;
            winnerId = 50;
            beforeId = 23;
            pointsId = 24;
            totalId = 25;
            break;
        case 1:
            bodyId = 26;
            eyesId = 27;
            id24C = 28;
            id188 = 29;
            placeId = 30;
            winnerId = 51;
            beforeId = 31;
            pointsId = 32;
            totalId = 33;
            break;
        case 2:
            bodyId = 34;
            eyesId = 35;
            id24C = 36;
            id188 = 37;
            placeId = 38;
            winnerId = 52;
            beforeId = 39;
            pointsId = 40;
            totalId = 41;
            break;
        case 3:
            bodyId = 42;
            eyesId = 43;
            id24C = 44;
            placeId = 46;
            winnerId = 53;
            id188 = 45;
            beforeId = 47;
            pointsId = 48;
            totalId = 49;
            break;
        }
        if (func_80046010(i) != 0)
        {
            column = &screen->columns[present];
            present++;
        }
        else
        {
            column = &screen->columns[absent];
            absent--;
        }
        column->beforeText = (TextNode *)func_80071748(sheet, beforeId);
        column->pointsText = (TextNode *)func_80071748(sheet, pointsId);
        column->totalText = (TextNode *)func_80071748(sheet, totalId);
        if (func_80046010(i) != 0)
        {
            s32 hide188 = 0;
            s32 character;

            switch (func_80045E08(i))
            {
            case 1:
                bodyFrames = screen->body1;
                eyesFrames = screen->eyes1;
                frames24C = screen->frames151C;
                frames188 = screen->frames1490;
                character = 0;
                break;
            case 4:
                bodyFrames = screen->body4;
                eyesFrames = screen->eyes4;
                frames24C = screen->frames15FC;
                frames188 = screen->frames1490;
                hide188 = 1;
                character = 1;
                break;
            case 3:
                bodyFrames = screen->body3;
                eyesFrames = screen->eyes3;
                frames24C = screen->frames1768;
                frames188 = screen->frames16DC;
                character = 2;
                break;
            case 2:
                bodyFrames = screen->body2;
                eyesFrames = screen->eyes2;
                frames24C = screen->frames18D4;
                frames188 = screen->frames1848;
                character = 3;
                break;
            }
            func_800C23A0(&column->body, sheet, bodyFrames, NULL, bodyId, 2, 0);
            func_800C23A0(&column->eyes, sheet, eyesFrames, &D_800C27F8, eyesId, 2, 0);
            func_800C23A0(&column->part24C, sheet, frames24C, &D_800C276C, id24C, 2, 0);
            func_800C23A0(&column->part188, sheet, frames188, &D_800C2794, id188, 2, 0);
            if (hide188 != 0)
            {
                func_80071584(func_80071748(sheet, id188), 0);
            }
            func_800133B4(&column->body, &origin);
            eyes = screen->eyesOffset[character];
            point2 = screen->offset192C[character];
            point3 = screen->offset194C[character];
            func_80016ED0(&eyes, &origin);
            func_80016ED0(&point2, &origin);
            func_80016ED0(&point3, &origin);
            func_80013370(&column->eyes, eyes);
            func_80013370(&column->part24C, point2);
            if (frames188 != NULL)
            {
                func_80013370(&column->part188, point3);
            }
            func_800C23A0(&column->place, sheet, screen->placeFrames, &D_800C285C, placeId, 2, 0);
            func_800C23A0(&column->winner, sheet, screen->winnerFrames, &D_800C28AC, winnerId, 2, 0);
            func_80011848(&column->blink, (s16)(func_8005B230() % 10000 / 10000.0f * 3000.0f) + 2500.0f);
            func_800C24D4(&column->place, 0);
            func_800C24D4(&column->winner, 0);
        }
        else
        {
            func_80071584(func_80071748(sheet, bodyId), 0);
            func_80071584(func_80071748(sheet, eyesId), 0);
            func_80071584(func_80071748(sheet, id24C), 0);
            func_80071584(func_80071748(sheet, id188), 0);
            func_80071584(func_80071748(sheet, placeId), 0);
            func_80071584(func_80071748(sheet, winnerId), 0);
        }
        func_80071584((Node *)column->beforeText, 0);
        func_80071584((Node *)column->pointsText, 0);
        func_80071584((Node *)column->totalText, 0);
    }
    screen->countSound = func_8001B7D4(0x648);
    screen->endSound = func_8001B7D4(0x649);
    screen->endHandle = -1;
}

void func_800C11C0(ResultScreen *screen, f32 elapsed)
{
    s16 i;
    s32 ended;

    func_800C20EC(screen, elapsed);
    switch (screen->state)
    {
    case 0:
        break;
    case 1:
        func_800C2124(screen, 2000.0f);
        screen->state = 2;
        break;
    case 2:
        if (func_800C2154(screen) != 0)
        {
            func_800C1790(screen);
            func_800C2124(screen, 2000.0f);
            screen->state = 3;
        }
        break;
    case 3:
        if (func_800C219C(screen) != 0)
        {
            func_800C2154(screen);
        }
        else if (func_800C18E4(screen) != 0)
        {
            func_800C22A8(screen);
            func_800C2124(screen, 1000.0f);
            screen->state = 4;
        }
        break;
    case 4:
        if (func_800C2154(screen) != 0)
        {
            func_800C1B6C(screen);
            func_80011848(&screen->flashTimer, 400.0f);
            screen->flash = 1;
            screen->flashing = 0;
            func_800C2124(screen, 10.0f);
            screen->state = 5;
        }
        break;
    case 5:
        if (func_800C2154(screen) != 0)
        {
            screen->endHandle = func_8001B838(screen->endSound, 0);
            screen->state = 6;
        }
        break;
    case 6:
        screen->volume -= elapsed / 3000.0f;
        if (func_8001B970(screen->endHandle) != 0)
        {
            if (screen->volume > 0.5f)
            {
                func_8001B8C0(screen->endHandle, 1.0f);
            }
            else if (screen->volume * 2.0f > 0.0f)
            {
                func_8001B8C0(screen->endHandle, screen->volume * 2.0f);
            }
        }
        if (screen->volume <= 0.0f)
        {
            func_8001B8FC(screen->endHandle);
            screen->volume = 0.0f;
            if (func_800460FC() != 0)
            {
                func_80046080(12);
            }
            else if (func_80045BD0() == func_80045BB4())
            {
                func_80046080(19);
            }
            else
            {
                func_80046080(14);
            }
            func_80042008();
        }
        break;
    }

    func_800C1604(screen);
    ended = 0;
    for (i = 0; i < screen->playerCount; i++)
    {
        func_80012FD4(&screen->columns[i].body, 1, screen->elapsed);
        func_80012FD4(&screen->columns[i].eyes, 1, screen->elapsed);
        func_80012FD4(&screen->columns[i].part188, 1, screen->elapsed);
        func_80012FD4(&screen->columns[i].part24C, 1, screen->elapsed);
        func_80012FD4(&screen->columns[i].place, 1, screen->elapsed);
        ended = func_80012FD4(&screen->columns[i].winner, 1, screen->elapsed);
    }
    if (screen->flash != 0)
    {
        if (screen->flashing == 0)
        {
            if (ended != 0)
            {
                screen->flashing = 1;
                func_80011848(&screen->flashTimer, 400.0f);
            }
        }
        else if (func_80011858(&screen->flashTimer, screen->elapsed) != 0)
        {
            func_80011848(&screen->flashTimer, 400.0f);
            for (i = 0; i < screen->playerCount; i++)
            {
                TextNode *text = screen->columns[i].totalText;

                if (text->flags & 0x40)
                {
                    text->flags &= ~0x40;
                }
                else
                {
                    text->flags |= 0x40;
                }
            }
        }
    }
    func_800C21A8(screen);
}

/* Blink the characters' eyes at random */
void func_800C1604(ResultScreen *screen)
{
    s16 i;

    for (i = 0; i < screen->playerCount; i++)
    {
        Column *column = &screen->columns[i];
        s32 expired = func_80011858(&column->blink, screen->elapsed);
        f32 left = column->blink.period - column->blink.time;

        if (expired != 0)
        {
            func_80011848(&column->blink, (s16)(func_8005B230() % 10000 / 10000.0f * 3000.0f) + 2500.0f);
        }
        if (left < 250.0f)
        {
            func_80013220(&column->eyes, &D_800C2848, 0);
        }
        else
        {
            func_80013220(&column->eyes, &D_800C27F8, 0);
        }
    }
}

void func_800C1790(ResultScreen *screen)
{
    s16 count = 0;
    s32 most = -1;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80046010(i) != 0)
        {
            Column *column = &screen->columns[count];
            s32 points;

            column->total = column->before = func_80045D04(i);
            column->shown = 0;
            points = column->points = func_80045C78(i);
            if (points < 0)
            {
                points = -points;
            }
            most = points < most ? most : points;
            func_800C1A0C(column->beforeText, column->total);
            func_800C1A0C(column->pointsText, 0);
            func_800C1A0C(column->totalText, column->total);
            func_80071584((Node *)column->beforeText, 1);
            func_80071584((Node *)column->pointsText, 1);
            func_80071584((Node *)column->totalText, 1);
            count++;
        }
    }
    screen->step = most / 10;
    if (screen->step < 5)
    {
        screen->step = 5;
    }
    func_800C2124(screen, 50.0f);
}

/* Count the points into the totals; 1 when finished */
s32 func_800C18E4(ResultScreen *screen)
{
    s32 finished = 0;
    s16 i;

    if (func_800C2154(screen) != 0)
    {
        func_800C2124(screen, 50.0f);
        func_8001B838(screen->countSound, 0);
        finished = 1;
        for (i = 0; i < screen->playerCount; i++)
        {
            Column *column = &screen->columns[i];

            if (column->points >= 0)
            {
                column->shown += screen->step;
                if (column->shown > column->points)
                {
                    column->shown = column->points;
                }
                else
                {
                    finished = 0;
                }
            }
            else
            {
                column->shown -= screen->step;
                if (column->shown < column->points)
                {
                    column->shown = column->points;
                }
                else
                {
                    finished = 0;
                }
            }
            column->total = column->before + column->shown;
            func_800C1A0C(column->pointsText, column->shown);
            func_800C1A0C(column->totalText, column->total);
        }
    }
    return finished;
}

/* Show a number with thousands separators */
void func_800C1A0C(TextNode *node, s32 number)
{
    char reversed[64];
    char text[64];
    s16 length;

    if (number == 0)
    {
        length = 1;
        text[0] = '0';
    }
    else
    {
        s32 negative;
        s16 digits;
        s16 i;

        length = 0;
        digits = 0;
        if (number < 0)
        {
            negative = 1;
            number = -number;
        }
        else
        {
            negative = 0;
        }
        while (number != 0)
        {
            reversed[length++] = number % 10 + '0';
            number /= 10;
            digits++;
            if (number != 0 && digits == 3)
            {
                reversed[length++] = ',';
                digits = 0;
            }
        }
        if (negative)
        {
            reversed[length++] = '-';
        }
        for (i = 0; i < length; i++)
        {
            text[i] = reversed[length - i - 1];
        }
    }
    text[length] = '\0';
    func_8005BD0C(node->text, "%s", text);
}

/* Work out the places and show them */
void func_800C1B6C(ResultScreen *screen)
{
    s32 totals[4];
    char pad1[STACK_PAD(totals)];
    s16 places[4];
    char pad2[STACK_PAD(places)];
    Anim *anim24C;
    Anim *anim188;
    Anim *placeAnim;
    s16 last;
    s16 i;
    s16 j;
    s32 place;
    s32 changed;
    s16 count;

    for (i = 0; i < screen->playerCount; i++)
    {
        totals[i] = screen->columns[i].total;
        places[i] = 0;
    }
    count = screen->playerCount;
    for (j = 0; j < count; j++)
    {
        s32 total = totals[j];
        s16 k;

        for (k = 0; k < count; k++)
        {
            if (total < totals[k])
            {
                places[j]++;
            }
        }
    }

    /* Close the gaps that ties leave */
    do
    {
        changed = 0;
        for (place = 0; place < screen->playerCount; place++)
        {
            for (j = 0; j < screen->playerCount; j++)
            {
                if (places[j] == place)
                {
                    break;
                }
            }
            if (j == screen->playerCount)
            {
                for (j = 0; j < screen->playerCount; j++)
                {
                    if (places[j] > place)
                    {
                        places[j]--;
                        changed = 1;
                    }
                }
            }
        }
    } while (changed);

    last = -1;
    for (j = 0; j < screen->playerCount; j++)
    {
        last = places[j] < last ? last : places[j];
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        switch (places[i])
        {
        case 0:
            anim24C = &D_800C276C;
            anim188 = &D_800C27A8;
            placeAnim = &D_800C285C;
            break;
        case 1:
            anim24C = &D_800C276C;
            anim188 = &D_800C27BC;
            placeAnim = &D_800C2870;
            break;
        case 2:
            anim24C = &D_800C2780;
            anim188 = &D_800C27D0;
            placeAnim = &D_800C2884;
            break;
        case 3:
            anim24C = &D_800C2780;
            anim188 = &D_800C27E4;
            placeAnim = &D_800C2898;
            break;
        }
        if (places[i] == last && screen->playerCount != 1)
        {
            anim24C = &D_800C2780;
            anim188 = &D_800C27E4;
        }
        func_80013220(&screen->columns[i].part24C, anim24C, 0);
        func_80013220(&screen->columns[i].part188, anim188, 0);
        func_80013220(&screen->columns[i].place, placeAnim, 0);
        func_800C24D4(&screen->columns[i].place, 1);
        if (places[i] == 0)
        {
            func_800C24D4(&screen->columns[i].winner, 1);
        }
    }
}

/* Skip the counting */
void func_800C1F88(ResultScreen *screen)
{
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80046010(i) != 0)
        {
            Column *column = &screen->columns[count];

            column->before = screen->before[i];
            column->shown = screen->points[i];
            func_80045CE8(i, screen->before[i] + screen->points[i]);
            column->total = func_80045D04(i);
            func_800C1A0C(column->beforeText, column->before);
            func_800C1A0C(column->pointsText, column->shown);
            func_800C1A0C(column->totalText, column->total);
            func_80071584((Node *)column->beforeText, 1);
            func_80071584((Node *)column->pointsText, 1);
            func_80071584((Node *)column->totalText, 1);
            count++;
        }
    }
    func_800C1B6C(screen);
    func_80011848(&screen->flashTimer, 400.0f);
    screen->flash = 1;
    screen->flashing = 0;
    func_80011848(&screen->wait, 10.0f);
    screen->waiting = 1;
    screen->state = 5;
}

void func_800C20CC(ResultScreen *screen)
{
    func_8007405C(2);
}

void func_800C20EC(ResultScreen *screen, f32 elapsed)
{
    screen->elapsed = elapsed;
    screen->time += elapsed;
    screen->unk20 = func_80041FF0();
}

void func_800C2124(ResultScreen *screen, f32 time)
{
    func_80011848(&screen->wait, time);
    screen->waiting = 1;
}

/* 1 when the wait is over */
s32 func_800C2154(ResultScreen *screen)
{
    if (screen->waiting != 0)
    {
        s32 over = func_80011858(&screen->wait, screen->elapsed);

        if (over != 0)
        {
            screen->waiting = 0;
        }
        return over;
    }
    return 1;
}

s32 func_800C219C(ResultScreen *screen)
{
    return screen->waiting;
}

void func_800C21A8(ResultScreen *screen)
{
    func_8001019C(screen->winnerFrames, 2);
    func_8001019C(screen->placeFrames, 4);
    func_8001019C(screen->body1, 1);
    func_8001019C(screen->eyes1, 5);
    func_8001019C(screen->frames1490, 5);
    func_8001019C(screen->frames151C, 2);
    func_8001019C(screen->body4, 1);
    func_8001019C(screen->eyes4, 5);
    func_8001019C(screen->frames15FC, 2);
    func_8001019C(screen->body3, 1);
    func_8001019C(screen->eyes3, 5);
    func_8001019C(screen->frames16DC, 5);
    func_8001019C(screen->frames1768, 2);
    func_8001019C(screen->body2, 1);
    func_8001019C(screen->eyes2, 5);
    func_8001019C(screen->frames1848, 5);
    func_8001019C(screen->frames18D4, 2);
}

void func_800C2294(ResultScreen *screen, s32 arg1)
{
    screen->unk4 = arg1;
}

s32 func_800C229C(ResultScreen *screen)
{
    return screen->unk4;
}

/* Add the points to the scores and find the leader */
void func_800C22A8(ResultScreen *screen)
{
    s32 best = -20000000;
    s32 leader = -1;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80046010(i) != 0)
        {
            func_80045C98(i, func_80045C78(i));
            if (func_80045D04(i) > best)
            {
                best = func_80045D04(i);
                leader = i;
            }
        }
    }
    func_80046338(leader);
}

void func_800C2360(ResultScreen *screen)
{
    if (screen->skipped == 0)
    {
        func_800C1F88(screen);
        screen->skipped = 1;
    }
}

/* Set up an actor on one of the sheet's nodes */
void func_800C23A0(Actor *actor, Node *sheet, AnimFrame *frames, Anim *anim, s16 child, s16 arg5, s16 arg6)
{
    func_800118B4(actor, frames, 0, -1);
    func_80013044(actor, func_80071748(sheet, child));
    if (arg5 != -1)
    {
        func_80013528(actor, arg5, arg6);
    }
    func_800130D0(actor);
    if (anim != NULL)
    {
        func_80013220(actor, anim, 0);
    }
}

void func_800C2458(Node *node, f32 *x, f32 *y)
{
    *x = node->x * D_800E08B0.scaleX;
    *y = node->y * D_800E08B0.scaleY;
}

void func_800C24D4(Actor *actor, s32 visible)
{
    func_800134BC(actor, visible);
    func_80071584(actor->node, visible);
}

void func_800C2510(ResultScreen *screen)
{
}
