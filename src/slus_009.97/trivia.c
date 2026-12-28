#include "slus_009.97/trivia.h"

/* Play the sound of some event */
static inline s32 PlaySound(Trivia *trivia, s32 event, s32 loop)
{
    s32 result = 0;
    s32 i;

    for (i = 0; i < 203; i++)
    {
        if (trivia->sounds[i].event == event)
        {
            result = func_8001B838(trivia->sounds[i].sound, loop);
            break;
        }
    }
    return result;
}

static inline s32 IsPrint(s32 letter)
{
    return letter >= ' ' && letter < 0x7F;
}

static inline s32 IsGraph(s32 letter)
{
    return letter > ' ' && letter < 0x7F;
}

static inline s32 PropPlace(Trivia *trivia, s32 id)
{
    return trivia->places[id];
}

static inline f32 Random(void)
{
    return func_8005B230() % 10000 / 10000.0f;
}

static inline void SetPose(Trivia *trivia, s32 player, s32 pose, s32 once)
{
    trivia->unk13F88[player] = pose;
    trivia->unk13F98[player] = once;
}

static inline void NextAnswer(Trivia *trivia, s32 player)
{
    if (trivia->turns[player] == 3 && trivia->times[player] > 0.25f)
    {
        PlaySound(trivia, 0x610, 0);
        trivia->answer++;
        if (trivia->answer == 4)
        {
            trivia->answer = 0;
        }
    }
}

static inline void PreviousAnswer(Trivia *trivia, s32 player)
{
    if (trivia->turns[player] == 3 && trivia->times[player] > 0.25f)
    {
        PlaySound(trivia, 0x610, 0);
        trivia->answer--;
        if (trivia->answer == -1)
        {
            trivia->answer = 3;
        }
    }
}

static inline void Choose(Trivia *trivia, s32 player)
{
    s32 i;

    if (trivia->turns[player] == 3 && trivia->state != 8)
    {
        trivia->turns[player] = 6;
        trivia->voice = func_80032FD0(trivia, player, 0x70F);
        func_8002D6A0(trivia, 5);
        for (i = 0; i < func_80045E4C(); i++)
        {
            trivia->times[i] = 0.0f;
            trivia->unk140A0[0] = trivia->unk140A0[1] = trivia->unk140A0[2] = trivia->unk140A0[3] = 1;
        }
    }
}

/* Number the players that take part */
static inline void NumberPlayers(s16 *numbers)
{
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        numbers[i] = count;
        if (func_80045EBC(i))
        {
            count++;
        }
    }
}

/* Player with some number */
static inline s32 GetPlayer(s32 number)
{
    s16 players[32];
    s32 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        players[i] = 0;
        if (func_80045EBC(i))
        {
            players[count++] = i;
        }
    }
    return players[number];
}

/* The same */
static inline s16 FindPlayer(s32 number)
{
    s16 players[32];
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        players[i] = 0;
        if (func_80045EBC(i))
        {
            players[count] = i;
            count++;
        }
    }
    return players[number];
}

/* Movie of a player */
static inline s32 GetSlot(s32 player)
{
    s32 slot;

    switch (player)
    {
        case 0:
            slot = 0;
            break;
        case 1:
            slot = 1;
            break;
        case 2:
            slot = 2;
            break;
        case 3:
            slot = 3;
            break;
    }
    return slot;
}

static inline void MoveMouth(Trivia *trivia, s32 character, Mouth *mouths, s32 first, s32 second)
{
    func_80018954(trivia->characters[character].movie, mouths, first, second, 1);
}

static inline f32 RandomTo(f32 limit)
{
    return Random() * limit;
}

/* Get the next question */
static inline void AskQuestion(Trivia *trivia)
{
    char *first;
    char *second;
    char *third;
    char *fourth;

    func_80044C8C();
    func_8001BAB4(D_800A6F2C[func_80045A9C()][func_80045124()]);
    func_800236B0(trivia, func_80045290(func_80045124()));
    first = func_800452F0(func_80045124(), 0);
    second = func_800452F0(func_80045124(), 1);
    third = func_800452F0(func_80045124(), 2);
    fourth = func_800452F0(func_80045124(), 3);
    func_80033F3C(trivia, first, second, third, fourth, D_8007DA18);
    trivia->player = -1;
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_8001BB90);

void func_8001FBA4(Trivia *trivia, f32 elapsed)
{
    s32 i;

    for (i = 0; i < PROPS; i++)
    {
        if ((trivia->props[i].id < 7 || trivia->props[i].id > 8) && trivia->props[i].shown)
        {
            func_8001019C(trivia->props[i].frames, trivia->props[i].frameCount);
            if ((trivia->props[i].id >= 0x43 && trivia->props[i].id <= 0x46) || trivia->props[i].id == 2 ||
                trivia->props[i].id == 3 || trivia->props[i].id == 4 || trivia->props[i].id == 5 ||
                trivia->props[i].id == 6 || trivia->props[i].id == 13 || trivia->props[i].id == 14 ||
                trivia->props[i].id == 9 || trivia->props[i].id == 10 || trivia->props[i].id == 11 ||
                trivia->props[i].id == 12)
            {
                if (trivia->props[i].id >= 0x43 && trivia->props[i].id <= 0x46)
                {
                    func_80012FD4(&trivia->props[i].actor, 1, elapsed * 1000.0f);
                }
                else
                {
                    func_80012FD4(&trivia->props[i].actor, 0, elapsed * 1000.0f);
                }
            }
            else
            {
                func_80012FD4(&trivia->props[i].actor, 1, elapsed * 1000.0f);
            }
        }
    }
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_8001FD48);

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_80021F30);
#else
/* The loop over the answers counts up in the original, with its addresses from one base */
void func_80021F30(Trivia *trivia, f32 ticks)
{
    f32 elapsed = ticks * 0.001f;
    s32 i;
    s32 left;
    s32 length;
    s32 offset;

    if (elapsed > 0.25f)
    {
        func_8001FBA4(trivia, elapsed);
        return;
    }
    trivia->unk140F8 -= elapsed;
    if ((trivia->unk140F8 <= 0.0f && trivia->speech == 0) || trivia->speech != 0)
    {
        if (trivia->speech != -1 && !func_8001B970(trivia->speech))
        {
            func_80034524(trivia);
            trivia->speech = -1;
        }
    }
    if (trivia->playerVoice != -1 && !func_8001B970(trivia->playerVoice))
    {
        func_80032DE4(trivia, trivia->speaker);
        trivia->playerVoice = -1;
    }
    if (trivia->blinking == 1)
    {
        trivia->blinkLeft -= elapsed;
        trivia->blinkTime -= elapsed;
        if (trivia->blinkTime <= 0.0f)
        {
            trivia->blinkTime = 0.1f;
            if (!trivia->lit)
            {
                trivia->lit = 1;
            }
            else
            {
                trivia->lit = 0;
            }
            func_80071584(trivia->unk13AF0[trivia->blinker], trivia->lit);
        }
        if (trivia->blinkLeft <= 0.0f)
        {
            trivia->blinking = 0;
            trivia->lit = 1;
            func_80071584(trivia->unk13AF0[trivia->blinker], 1);
        }
    }
    if ((trivia->state == 1 || trivia->state == 2 || trivia->state == 5 || trivia->state == 4 ||
         trivia->state == 0x67 || trivia->state == 0x19E || trivia->state == 0x19F || trivia->state == 0x1A0 ||
         trivia->state == 0x2E || trivia->state == 0x1AD) &&
        trivia->textTime <= 3.0f)
    {
        trivia->lines[0]->text[0] = '\0';
        trivia->lines[1]->text[0] = '\0';
        trivia->lines[2]->text[0] = '\0';
        trivia->lines[3]->text[0] = '\0';
        trivia->lines[4]->text[0] = '\0';
        trivia->textTime += elapsed;
        trivia->textShown = (u32)(trivia->textLength * (trivia->textTime / 3.0f));
        if (trivia->textShown > trivia->textLength)
        {
            trivia->textShown = trivia->textLength;
        }
        left = trivia->textShown;
        for (i = 0; i < 5 && left > 0; i++)
        {
            length = MIN(left, (s32)func_8005B3C0(trivia->text[i]));
            func_8005B860(trivia->lines[i]->text, trivia->text[i], length);
            left -= length;
            trivia->lines[i]->text[length] = '\0';
        }
        if (trivia->textTime >= 3.0f)
        {
            for (i = 0; i < func_80045E4C(); i++)
            {
            }
            if (trivia->state == 0x2E)
            {
                goto done;
            }
            if (trivia->state != 0x1AD)
            {
                for (i = 0; i < func_80045E4C(); i++)
                {
                    if (trivia->out[i] != 1 && !trivia->unk140D8)
                    {
                        if (!trivia->unk14110[i])
                        {
                            func_8003410C(trivia, i, 11, 0);
                        }
                        else
                        {
                            func_8003410C(trivia, i, 9, 0);
                        }
                    }
                }
                trivia->unk13B90 = 1;
                trivia->answer = 0;
                trivia->unk140D0 = 3;
                trivia->textTime = 3.1f;
                func_8003412C(trivia, 0x65, 0);
                if (!trivia->unk140D8)
                {
                    if (trivia->state != 2)
                    {
                        if (trivia->music != -1)
                        {
                            func_8001B8FC(trivia->music);
                        }
                        trivia->music = PlaySound(trivia, 0x6E5, 1);
                    }
                }
                else
                {
                    trivia->unk140D8 = 0;
                }
            }
        }
        if (trivia->state != 0x2E && trivia->state != 0x1AD && trivia->state != 2)
        {
            trivia->unk13B88 = trivia->wait = 5.2f;
        }
    }
done:
    trivia->time += ticks;
    func_80010250(&trivia->unk13AC0, elapsed * 0.5f);
    offset = trivia->unk13C80 * D_800E08B0.height;
    for (i = 0; i < 4; i++)
    {
        trivia->answers[i]->y = trivia->unk13C78[i] + offset;
    }
    trivia->cursor->x = trivia->unk13C88;
    trivia->cursor->y = trivia->unk13C8A + (s32)(trivia->unk13C80 * D_800E08B0.height) +
                        (s32)((f32)trivia->answer * trivia->cursor->height * 1.2f);
    for (i = 0; i < 5; i++)
    {
        if (i < 4)
        {
            if (trivia->characters[i].loaded == 1)
            {
                trivia->characters[i].movie->x = trivia->characters[i].x;
                trivia->characters[i].movie->y = trivia->characters[i].y;
            }
        }
        else
        {
            trivia->characters[i].movie->x = trivia->characters[i].x;
            trivia->characters[i].movie->y = trivia->characters[i].y;
        }
    }
    func_8001BB90(trivia, elapsed);
    func_8002E058(trivia, elapsed);
    if (trivia->state == 999)
    {
        func_80042008();
    }
}
#endif

void func_800226DC(Trivia *trivia, s32 player)
{
    s32 before;

    if (trivia->unk140C8 != 1 || func_80045E4C() < 2 || (trivia->state != 2 && trivia->state != 5) ||
        !trivia->turns[player] || (func_80045E4C() == 2 && trivia->player != -1))
    {
        return;
    }
    if (func_80045E4C() == 2)
    {
        if (trivia->out[0] == 1 || trivia->out[1] == 1 || trivia->out[2] == 1 || trivia->out[3] == 1)
        {
            return;
        }
    }
    else if (func_80045E4C() == 3)
    {
        if ((!trivia->out[0] && trivia->player == 0) || (!trivia->out[1] && trivia->player == 1) ||
            (!trivia->out[2] && trivia->player == 2) || (!trivia->out[3] && trivia->player == 3))
        {
            if (trivia->out[0] == 1 || trivia->out[1] == 1 || trivia->out[2] == 1 || trivia->out[3] == 1)
            {
                return;
            }
        }
    }
    if (trivia->turns[player] != 6 && trivia->unk13B4C[player] == 1)
    {
        func_800463FC(player, 0);
        func_800134BC(&trivia->props[func_80033C5C(trivia, 0x88)].actor, 0);
        func_800134BC(&trivia->props[func_80033C5C(trivia, 0x89)].actor, 0);
        func_800134BC(&trivia->props[func_80033C5C(trivia, 0x8A)].actor, 0);
        func_800134BC(&trivia->props[func_80033C5C(trivia, 0x8B)].actor, 0);
        trivia->unk13B4C[player] = 2;
        trivia->other = 0;
        if (player == 0)
        {
            trivia->other = 1;
        }
        before = trivia->player;
        trivia->state = 8;
        trivia->player = player;
        trivia->unk140F0 = before;
        func_8001B8C0((s16)PlaySound(trivia, 0x72D, 0), 0.6f);
        if (trivia->player != -1)
        {
            trivia->unk140D4 = func_80031FC0(trivia, 0x6B3);
        }
        else
        {
            trivia->unk140D4 = func_80031FC0(trivia, 0x6AF);
        }
        trivia->unk13B84 = 1;
        trivia->unk13B88 = 10.0f;
        trivia->unk13B80 = 10.0f;
    }
}

void func_80022A74(Trivia *trivia, s32 player, s32 given)
{
    s32 passed;
    s32 i;

    if (trivia->unk140F8 > 0.0f)
    {
        return;
    }
    passed = 0;
    if ((trivia->state == 0x19D && player == trivia->chosen) ||
        (!trivia->out[player] && ((trivia->state == 1 && trivia->turns[player]) || (given && trivia->state == 2))))
    {
        if (trivia->unk14110[player] && !given)
        {
            return;
        }
        trivia->unk14110[player] = 1;
        if (trivia->speech != -1 && func_8001B970(trivia->speech) == 1)
        {
            func_8001BB20();
            func_80034524(trivia);
            trivia->speech = -1;
        }
        if (trivia->music != -1)
        {
            func_8001B8FC(trivia->music);
        }
        trivia->music = PlaySound(trivia, 0x6E6, 1);
        PlaySound(trivia, 0x719, 0);
        trivia->turns[player] = 2;
        trivia->times[player] = 0.1f;
        func_80071584(trivia->cursor, 1);
        switch (player)
        {
            case 0:
                func_8002D6A0(trivia, 1);
                break;
            case 1:
                func_8002D6A0(trivia, 2);
                break;
            case 2:
                func_8002D6A0(trivia, 3);
                break;
            case 3:
                func_8002D6A0(trivia, 4);
                break;
        }
        for (i = 0; i < func_80045E4C(); i++)
        {
            if (i == player)
            {
                passed = 1;
            }
            else
            {
                trivia->turns[i] = 0;
                if (!trivia->out[i])
                {
                    if (!passed)
                    {
                        func_8003410C(trivia, i, 5, 0);
                    }
                    else
                    {
                        func_8003410C(trivia, i, 6, 0);
                    }
                }
            }
        }
        trivia->state = 2;
        trivia->unk13B90 = 1;
        trivia->answer = 0;
        trivia->unk140D0 = trivia->textTime;
        trivia->textTime = 3.1f;
        if (!given)
        {
            func_8003410C(trivia, player, 1, 1);
        }
        else
        {
            trivia->voice = func_80032FD0(trivia, player, 0x668);
            func_8003410C(trivia, player, 12, 1);
            func_8001B8C0((s16)PlaySound(trivia, 0x72B, 0), 0.7f);
        }
        trivia->textTime = 3.0f;
    }
    else if (trivia->state == 4 && trivia->turns[player] && !trivia->out[player])
    {
        if (trivia->unk14110[player] && !given)
        {
            return;
        }
        trivia->unk14110[player] = 1;
        trivia->turns[player] = 2;
        trivia->times[player] = 0.1f;
        for (i = 0; i < func_80045E4C(); i++)
        {
            if (i != player)
            {
                trivia->turns[i] = 0;
            }
        }
        trivia->state = 5;
        if (trivia->music != -1)
        {
            func_8001B8FC(trivia->music);
        }
        trivia->music = PlaySound(trivia, 0x6E6, 1);
        switch (player)
        {
            case 0:
                func_8002D6A0(trivia, 1);
                break;
            case 1:
                func_8002D6A0(trivia, 2);
                break;
            case 2:
                func_8002D6A0(trivia, 3);
                break;
            case 3:
                func_8002D6A0(trivia, 4);
                break;
        }
        PlaySound(trivia, 0x719, 0);
        trivia->unk13B90 = 1;
        trivia->answer = 0;
        trivia->unk140D0 = trivia->textTime;
        trivia->textTime = 3.1f;
        if (!given)
        {
            func_8003410C(trivia, player, 1, 1);
        }
        else
        {
            func_8003410C(trivia, player, 12, 1);
        }
        trivia->textTime = 3.0f;
    }
}

void func_800230BC(Trivia *trivia, s32 player)
{
    s32 place;
    s32 other;
    s32 i;

    if (trivia->turns[player] && trivia->unk13B4C[player] == 2 && trivia->unk140F0 != trivia->other &&
        trivia->out[trivia->other] != 1)
    {
        if (func_8001B970(trivia->unk140D4) == 1)
        {
            func_8001B8FC(trivia->unk140D4);
            trivia->unk140D4 = -1;
        }
        trivia->state = 2;
        other = trivia->other;
        trivia->other = -1;
        for (i = 0; i < func_80045E4C(); i++)
        {
            if (trivia->unk13B4C[i] == 2)
            {
                trivia->unk13B4C[i] = 0;
            }
        }
        func_80022A74(trivia, other, 1);
        trivia->unk140D8 = 1;
        trivia->textTime = 3.0f;
        switch (other)
        {
            case 0:
                place = func_80033C5C(trivia, 0x88);
                break;
            case 1:
                place = func_80033C5C(trivia, 0x89);
                break;
            case 2:
                place = func_80033C5C(trivia, 0x8A);
                break;
            case 3:
                place = func_80033C5C(trivia, 0x8B);
                break;
        }
        func_800134BC(&trivia->props[place].actor, 1);
    }
}

void func_80023288(Trivia *trivia, s32 player)
{
    if (trivia->turns[player] && trivia->unk13B4C[player] == 2)
    {
        PlaySound(trivia, 0x610, 0);
        trivia->other--;
        while (trivia->other == player || trivia->other < 0 || trivia->player == trivia->other)
        {
            if (trivia->other < 0)
            {
                trivia->other = func_80045E4C() - 1;
            }
            else
            {
                trivia->other--;
            }
        }
    }
}

void func_80023398(Trivia *trivia, s32 player)
{
    if (trivia->turns[player] && trivia->unk13B4C[player] == 2)
    {
        PlaySound(trivia, 0x610, 0);
        trivia->other++;
        while (trivia->other == player || trivia->other == func_80045E4C() || trivia->player == trivia->other)
        {
            if (trivia->other == func_80045E4C())
            {
                trivia->other = 0;
            }
            else
            {
                trivia->other++;
            }
        }
    }
}

void func_800234C0(Trivia *trivia, f32 elapsed)
{
    s32 unused[4];
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_800234CC);
#else
/* The address of the letter is loaded an instruction earlier in the original */
void func_800234CC(Trivia *trivia, s32 answer, char *text)
{
    char letter[2];
    char pad[STACK_PAD(letter)];
    char *in;
    u8 c;
    char *out;
    char *end;
    s32 width;
    s32 rest;
    s32 left;

    letter[1] = '\0';
    if ((s32)func_8005B3C0(text) > 64)
    {
        trivia->answers[answer]->text = D_8007DB00;
        return;
    }
    in = text;
    trivia->answers[answer]->text[0] = '\0';
    out = trivia->answers[answer]->text;
    width = trivia->answers[answer]->width;
    left = 64;
    for (; (c = *in) != '\0'; in++)
    {
        if (IsPrint(c))
        {
            rest = width;
            end = in;
            for (; c != '\0' && IsGraph(c); c = *end)
            {
                letter[0] = *end++;
                rest -= func_80071D40((s8)trivia->answers[0]->dimmed, letter, func_8005B3C0(letter));
            }
            if (end - in > left || rest <= 0)
            {
                break;
            }
            left--;
            *out++ = *in;
            letter[0] = *in;
            func_80071D40((s8)trivia->answers[0]->dimmed, letter, func_8005B3C0(letter));
            width -= func_80071D40((s8)trivia->answers[0]->dimmed, letter, func_8005B3C0(letter));
            *out = '\0';
            if (left == 0 || width <= 0)
            {
                break;
            }
        }
    }
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_800236B0);
#else
/* Other registers, since the trivia is kept in memory */
void func_800236B0(Trivia *trivia, char *text)
{
    char letter[2];
    char pad[STACK_PAD(letter)];
    char *in;
    u8 c;
    char *out;
    char *end;
    s32 width;
    s32 rest;
    s32 left;
    s32 total;
    s32 line;
    s32 i;

    trivia->textLength = func_8005B3C0(text);
    if (trivia->textLength == 0)
    {
        trivia->textTime = 3.1f;
    }
    else
    {
        trivia->textTime = 0.0f;
    }
    letter[1] = '\0';
    total = func_8005B3C0(text);
    for (i = 0; i < 5; i++)
    {
        func_8005B888(trivia->lines[i]->text, 0, 128);
    }
    in = text;
    line = 0;
    out = trivia->text[0];
    left = 64;
    width = trivia->lines[0]->width;
    for (; (c = *in) != '\0'; in++)
    {
        if (IsPrint(c))
        {
            rest = width;
            end = in;
            for (; c != '\0' && IsGraph(c); c = *end)
            {
                letter[0] = *end++;
                rest -= func_80071D40((s8)trivia->lines[0]->dimmed, letter, func_8005B3C0(letter));
            }
            if (end - in > left || rest <= 0)
            {
                line++;
                left = 64;
                *out = '\0';
                if (line == 5 && total > 0)
                {
                    break;
                }
                out = trivia->text[line];
                *out = '\0';
                width = trivia->lines[line]->width;
            }
            left--;
            *out++ = *in;
            letter[0] = *in;
            func_80071D40((s8)trivia->lines[0]->dimmed, letter, func_8005B3C0(letter));
            width -= func_80071D40((s8)trivia->lines[0]->dimmed, letter, func_8005B3C0(letter));
            *out = '\0';
            total--;
            if (left == 0 || width <= 0)
            {
                left = 64;
                line++;
                if (line == 5 && total > 0)
                {
                    break;
                }
                out = trivia->text[line];
                *out = '\0';
                width = trivia->lines[line]->width;
            }
        }
    }
}
#endif

void func_80023980(Trivia *trivia)
{
    s32 i;
    s32 j;

    trivia->time = 0.0f;
    trivia->running = 0;
    trivia->clips = NULL;
    for (i = 0; i < PROPS; i++)
    {
        trivia->props[i].id = 0;
        trivia->props[i].unk4 = 0;
        trivia->props[i].animCount = 0;
        for (j = 0; j < 16; j++)
        {
            trivia->props[i].anims[j][0] = trivia->props[i].anims[j][1] = trivia->props[i].anims[j][2] =
                trivia->props[i].anims[j][3] = 0.0f;
        }
        trivia->props[i].frames = NULL;
        trivia->props[i].frameCount = 0;
        trivia->props[i].images = NULL;
        trivia->props[i].shown = 0;
    }
    trivia->places = NULL;
    trivia->loaded = 1;
    for (i = 0; i < 5; i++)
    {
        trivia->lines[i] = NULL;
    }
    for (i = 0; i < 4; i++)
    {
        trivia->answers[i] = NULL;
    }
    for (i = 0; i < 4; i++)
    {
        trivia->unk13AF0[i] = NULL;
    }
}

void func_80023AAC(Trivia *trivia)
{
    s32 i;
    s32 j;

    if (trivia->loaded == 1)
    {
        for (i = 0; i < 5; i++)
        {
            if (i < 4)
            {
                if (trivia->characters[i].loaded == 1)
                {
                    func_800185A8(&trivia->characters[i].shapes);
                }
            }
            else
            {
                func_800185A8(&trivia->characters[i].shapes);
            }
        }
        for (i = 0; i < 4; i++)
        {
            if (trivia->characters[i].loaded == 1)
            {
                func_80059B40(trivia->clips[i]);
            }
        }
        func_80059B40(trivia->characters);
        func_80059B40(trivia->clips[4]);
        func_80059B40(trivia->clips);
        for (i = 0; i < PROPS; i++)
        {
            for (j = 0; j < trivia->props[j].frameCount; j++)
            {
                if (&trivia->props[i].frames[j] != NULL && (trivia->props[i].id < 3 || trivia->props[i].id > 6))
                {
                    func_8001015C(&trivia->props[i].frames[j]);
                }
            }
            func_80059B40(trivia->props[i].frames);
            if (trivia->props[i].images != NULL)
            {
                func_80059B40(trivia->props[i].images);
            }
            if (trivia->props[i].unk1E4 != NULL)
            {
                func_80059B40(trivia->props[i].unk1E4);
            }
        }
        if (trivia->places != NULL)
        {
            func_80059B40(trivia->places);
        }
    }
    func_80023980(trivia);
    func_8001572C(func_800421C0());
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_80023D60);

void func_8002D28C(u8 player, u32 button)
{
    s16 numbers[32];
    Trivia *trivia = &D_800E6180;

    if (func_80045EBC(player))
    {
        NumberPlayers(numbers);
        if (trivia->state == 0x1A0)
        {
            if (button == 9)
            {
                trivia->state = 0x19F;
            }
        }
        else if (trivia->state == 1 || trivia->state == 4 || trivia->state == 0x19D)
        {
            if (button == 9)
            {
                func_80022A74(trivia, numbers[player], 0);
            }
        }
        else if (trivia->state == 2 || trivia->state == 5 || trivia->state == 0x19D)
        {
            switch (button)
            {
                case 9:
                    Choose(trivia, numbers[player]);
                    break;
                case 11:
                    func_800226DC(trivia, numbers[player]);
                    break;
                case 0:
                    PreviousAnswer(trivia, numbers[player]);
                    break;
                case 2:
                    NextAnswer(trivia, numbers[player]);
                    break;
            }
        }
        else if (trivia->state == 8)
        {
            switch (button)
            {
                case 11:
                    func_800230BC(trivia, numbers[player]);
                    break;
                case 4:
                    func_80023288(trivia, numbers[player]);
                    break;
                case 6:
                    func_80023398(trivia, numbers[player]);
                    break;
            }
        }
    }
}

void func_8002D6A0(Trivia *trivia, s32 lights)
{
    Node *root = func_800744A0(1);

    switch (lights)
    {
        case 5:
            func_80071584(func_80071748(root, 0x94), 0);
            func_80071584(func_80071748(root, 0x95), 0);
            func_80071584(func_80071748(root, 0x96), 0);
            func_80071584(func_80071748(root, 0x97), 0);
            func_80071584(func_80071748(root, 0x98), 0);
            func_80071584(func_80071748(root, 0xA5), 0);
            func_80071584(func_80071748(root, 0x99), 0);
            func_80071584(func_80071748(root, 0x9A), 0);
            func_80071584(func_80071748(root, 0x9B), 0);
            func_80071584(func_80071748(root, 0x9C), 0);
            func_80071584(func_80071748(root, 0x9D), 0);
            func_80071584(func_80071748(root, 0x9E), 0);
            func_80071584(func_80071748(root, 0x9F), 0);
            func_80071584(func_80071748(root, 0xA0), 0);
            func_80071584(func_80071748(root, 0xA1), 0);
            func_80071584(func_80071748(root, 0xA2), 0);
            func_80071584(func_80071748(root, 0xA3), 0);
            func_80071584(func_80071748(root, 0xA4), 0);
            break;
        case 0:
            func_80071584(func_80071748(root, 0x94), 1);
            func_80071584(func_80071748(root, 0x95), 0);
            func_80071584(func_80071748(root, 0x96), 0);
            func_80071584(func_80071748(root, 0x97), 0);
            func_80071584(func_80071748(root, 0x98), 0);
            func_80071584(func_80071748(root, 0xA5), 1);
            func_80071584(func_80071748(root, 0x99), 1);
            func_80071584(func_80071748(root, 0x9A), 1);
            func_80071584(func_80071748(root, 0x9B), 1);
            func_80071584(func_80071748(root, 0x9C), 1);
            func_80071584(func_80071748(root, 0x9D), 0);
            func_80071584(func_80071748(root, 0x9E), 0);
            func_80071584(func_80071748(root, 0x9F), 0);
            func_80071584(func_80071748(root, 0xA0), 0);
            func_80071584(func_80071748(root, 0xA1), 0);
            func_80071584(func_80071748(root, 0xA2), 0);
            func_80071584(func_80071748(root, 0xA3), 1);
            func_80071584(func_80071748(root, 0xA4), 1);
            break;
        case 1:
            func_80071584(func_80071748(root, 0x94), 0);
            func_80071584(func_80071748(root, 0x95), 1);
            func_80071584(func_80071748(root, 0x96), 0);
            func_80071584(func_80071748(root, 0x97), 0);
            func_80071584(func_80071748(root, 0x98), 0);
            func_80071584(func_80071748(root, 0xA5), 1);
            func_80071584(func_80071748(root, 0x99), 1);
            func_80071584(func_80071748(root, 0x9A), 1);
            func_80071584(func_80071748(root, 0x9B), 1);
            func_80071584(func_80071748(root, 0x9C), 0);
            func_80071584(func_80071748(root, 0x9D), 1);
            func_80071584(func_80071748(root, 0x9E), 0);
            func_80071584(func_80071748(root, 0x9F), 0);
            func_80071584(func_80071748(root, 0xA0), 0);
            func_80071584(func_80071748(root, 0xA1), 0);
            func_80071584(func_80071748(root, 0xA2), 0);
            func_80071584(func_80071748(root, 0xA3), 1);
            func_80071584(func_80071748(root, 0xA4), 1);
            break;
        case 2:
            func_80071584(func_80071748(root, 0x94), 0);
            func_80071584(func_80071748(root, 0x95), 0);
            func_80071584(func_80071748(root, 0x96), 1);
            func_80071584(func_80071748(root, 0x97), 0);
            func_80071584(func_80071748(root, 0x98), 0);
            func_80071584(func_80071748(root, 0xA5), 1);
            func_80071584(func_80071748(root, 0x99), 1);
            func_80071584(func_80071748(root, 0x9A), 1);
            func_80071584(func_80071748(root, 0x9B), 1);
            func_80071584(func_80071748(root, 0x9C), 0);
            func_80071584(func_80071748(root, 0x9D), 0);
            func_80071584(func_80071748(root, 0x9E), 1);
            func_80071584(func_80071748(root, 0x9F), 1);
            func_80071584(func_80071748(root, 0xA0), 0);
            func_80071584(func_80071748(root, 0xA1), 0);
            func_80071584(func_80071748(root, 0xA2), 0);
            func_80071584(func_80071748(root, 0xA3), 1);
            func_80071584(func_80071748(root, 0xA4), 1);
            break;
        case 3:
            func_80071584(func_80071748(root, 0x94), 0);
            func_80071584(func_80071748(root, 0x95), 0);
            func_80071584(func_80071748(root, 0x96), 0);
            func_80071584(func_80071748(root, 0x97), 1);
            func_80071584(func_80071748(root, 0x98), 0);
            func_80071584(func_80071748(root, 0xA5), 1);
            func_80071584(func_80071748(root, 0x99), 1);
            func_80071584(func_80071748(root, 0x9A), 1);
            func_80071584(func_80071748(root, 0x9B), 1);
            func_80071584(func_80071748(root, 0x9C), 0);
            func_80071584(func_80071748(root, 0x9D), 0);
            func_80071584(func_80071748(root, 0x9E), 0);
            func_80071584(func_80071748(root, 0x9F), 0);
            func_80071584(func_80071748(root, 0xA0), 1);
            func_80071584(func_80071748(root, 0xA1), 1);
            func_80071584(func_80071748(root, 0xA2), 0);
            func_80071584(func_80071748(root, 0xA3), 1);
            func_80071584(func_80071748(root, 0xA4), 1);
            break;
        case 4:
            func_80071584(func_80071748(root, 0x94), 0);
            func_80071584(func_80071748(root, 0x95), 0);
            func_80071584(func_80071748(root, 0x96), 0);
            func_80071584(func_80071748(root, 0x97), 0);
            func_80071584(func_80071748(root, 0x98), 1);
            func_80071584(func_80071748(root, 0xA5), 1);
            func_80071584(func_80071748(root, 0x99), 1);
            func_80071584(func_80071748(root, 0x9A), 1);
            func_80071584(func_80071748(root, 0x9B), 1);
            func_80071584(func_80071748(root, 0x9C), 0);
            func_80071584(func_80071748(root, 0x9D), 0);
            func_80071584(func_80071748(root, 0x9E), 0);
            func_80071584(func_80071748(root, 0x9F), 0);
            func_80071584(func_80071748(root, 0xA0), 0);
            func_80071584(func_80071748(root, 0xA1), 0);
            func_80071584(func_80071748(root, 0xA2), 1);
            func_80071584(func_80071748(root, 0xA3), 1);
            func_80071584(func_80071748(root, 0xA4), 1);
            break;
    }
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_8002E058);

s32 func_80031FC0(Trivia *trivia, s32 event)
{
    s32 result = -1;

    switch (event)
    {
        case 0x6AF:
            result = PlaySound(trivia, 0x6AF, 0);
            break;
        case 0x6B3:
            result = PlaySound(trivia, 0x6B3, 0);
            break;
        case 0x732:
            result = PlaySound(trivia, 0x732, 0);
            break;
        case 0x742:
            result = PlaySound(trivia, 0x742, 0);
            break;
        case 0x751:
            result = PlaySound(trivia, 0x751, 0);
            break;
        case 0x761:
            result = PlaySound(trivia, 0x761, 0);
            break;
        case 0x765:
            result = PlaySound(trivia, 0x765, 0);
            break;
        case 0x767:
            result = PlaySound(trivia, 0x767, 0);
            break;
        case 0x769:
            result = PlaySound(trivia, 0x769, 0);
            break;
        case 0x76B:
            result = PlaySound(trivia, 0x76B, 0);
            break;
        case 0x76E:
            result = PlaySound(trivia, 0x76E, 0);
            break;
        case 0x68E:
            result = PlaySound(trivia, 0x68E, 0);
            break;
    }
    trivia->speech = result;
    func_800344E0(trivia);
    return result;
}

void func_8003239C(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 2:
            MoveMouth(trivia, slot, D_800A6BC4, -1, 0x14F);
            break;
        case 1:
            MoveMouth(trivia, slot, D_800A6C9C, -1, 0x11E);
            break;
        case 3:
            MoveMouth(trivia, slot, D_800A6DAC, -1, 0x14F);
            break;
    }
}

void func_80032588(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 2:
            MoveMouth(trivia, slot, D_800A6C04, -1, 0x12B);
            break;
        case 1:
            MoveMouth(trivia, slot, D_800A6CDC, -1, 0x11B);
            break;
        case 3:
            MoveMouth(trivia, slot, D_800A6DEC, -1, 0x12B);
            break;
    }
}

void func_80032774(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 2:
            MoveMouth(trivia, slot, D_800A6C3C, -1, 0x12A);
            break;
        case 1:
            MoveMouth(trivia, slot, D_800A6D14, -1, 0x11A);
            break;
        case 3:
            MoveMouth(trivia, slot, D_800A6E24, -1, 0x12A);
            break;
    }
}

void func_80032960(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 2:
            MoveMouth(trivia, slot, D_800A6C6C, -1, 0x128);
            break;
        case 1:
            MoveMouth(trivia, slot, D_800A6D44, -1, 0x11C);
            break;
        case 3:
            MoveMouth(trivia, slot, D_800A6E54, -1, 0x128);
            break;
    }
}

void func_80032B4C(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 1:
            MoveMouth(trivia, slot, D_800A6D64, -1, 0x11E);
            break;
    }
}

void func_80032C98(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 1:
            MoveMouth(trivia, slot, D_800A6D64, -1, 0x11B);
            break;
    }
}

void func_80032DE4(Trivia *trivia, s32 player)
{
    s32 slot = GetSlot(player);

    switch (func_80045E08(FindPlayer((s16)player)))
    {
        case 2:
            MoveMouth(trivia, slot, D_800A6C8C, -1, 0x14F);
            break;
        case 1:
            MoveMouth(trivia, slot, D_800A6D9C, -1, 0x11E);
            break;
        case 3:
            MoveMouth(trivia, slot, D_800A6E74, -1, 0x14F);
            break;
    }
}

s32 func_80032FD0(Trivia *trivia, s32 player, s32 event)
{
    s32 result = -1;
    s32 who;

    trivia->speaker = player;
    switch (func_80045E08(FindPlayer(player)))
    {
        case 2:
            who = 0;
            break;
        case 1:
            who = 1;
            break;
        case 3:
            who = 2;
            break;
        case 4:
            who = 3;
            break;
    }
    switch (event)
    {
        case 0x664:
            result = PlaySound(trivia, D_800A74DC[0][who], 0);
            SetPose(trivia, player, 3, 0);
            func_80032774(trivia, player);
            break;
        case 0x666:
            result = PlaySound(trivia, D_800A74DC[1][who], 0);
            SetPose(trivia, player, 14, 0);
            func_8003239C(trivia, player);
            break;
        case 0x662:
            result = PlaySound(trivia, D_800A74DC[2][who], 0);
            SetPose(trivia, player, 13, 1);
            func_80032960(trivia, player);
            break;
        case 0x660:
            result = PlaySound(trivia, D_800A74DC[3][who], 0);
            SetPose(trivia, player, 8, 1);
            func_8003239C(trivia, player);
            break;
        case 0x668:
            result = PlaySound(trivia, D_800A74DC[4][who], 0);
            SetPose(trivia, player, 4, 1);
            func_80032588(trivia, player);
            break;
        case 0x70B:
            result = PlaySound(trivia, D_800A74DC[5][who], 0);
            break;
        case 0x70F:
            result = PlaySound(trivia, D_800A74DC[6][who], 0);
            SetPose(trivia, player, 14, 0);
            func_8003239C(trivia, player);
            break;
        default:
            func_8003239C(trivia, player);
            break;
    }
    trivia->playerVoice = result;
    return result;
}

s32 func_800334E4(Trivia *trivia)
{
    s32 result = 0;
    f32 chance;

    if (func_80045BD0() != func_800461B4())
    {
        switch (func_80046198())
        {
            case 0:
            default:
                chance = !func_80045BD0() ? 0.0f : 0.3f;
                break;
            case 1:
                chance = 0.6f;
                break;
            case 2:
                chance = 0.0f;
                break;
        }
        if (Random() <= chance)
        {
            chance = Random() * 0.9f;
            if (chance > 0.65f)
            {
                result = 1;
                func_800461C4(func_80045BD0());
            }
            else if (chance >= 0.25f)
            {
                if (func_80045110(func_8004504C(trivia->topic)) != 1 ||
                    func_80045E08(GetPlayer(trivia->chosen)) == 1)
                {
                    result = 3;
                    if (Random() > 5.0f)
                    {
                        result = 1;
                    }
                }
                else
                {
                    result = 2;
                }
                func_800461C4(func_80045BD0());
            }
            else
            {
                result = 3;
                func_800461C4(func_80045BD0());
            }
        }
    }
    return result;
}

s32 func_800337BC(Trivia *trivia)
{
    s32 result = 0;
    u8 *topic = &func_8004504C(trivia->topic)->flags;

    switch (func_800334E4(trivia))
    {
        case 1:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450C8(topic);
                result = 0x1A5;
            }
            break;
        case 2:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450A0(topic);
                result = 0x1A6;
            }
            break;
        case 3:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450B4(topic);
                result = 0x1A7;
            }
            break;
    }
    return result;
}

void func_80033900(Trivia *trivia, s32 kind)
{
    s32 i;
    s32 player = GetPlayer(trivia->chosen);

    func_80046430(trivia->chosen);
    func_80045EDC();
    for (i = 0; i < 4; i++)
    {
        func_80045EA0(i, 0);
    }
    func_80045EA0(player, 1);
    func_8004617C(player);
    func_8004610C(kind);
    switch (kind)
    {
        case 1:
            func_80046080(8);
            break;
        case 2:
            func_80046080(11);
            break;
        case 3:
            func_80046080(13);
            break;
    }
    func_80045B8C(-1);
    func_80042008();
    func_80076FB4();
    trivia->state = 0x29A;
}

s32 func_80033AA0(Trivia *trivia, s32 except)
{
    s32 players[16];
    s32 count = 0;
    s32 i;

    players[0] = 0;
    players[1] = 0;
    players[2] = 0;
    players[3] = 0;
    for (i = 0; i < func_80045E4C(); i++)
    {
        if (i != except)
        {
            players[count++] = i;
        }
    }
    trivia->chosen = RandomTo(count);
    if (trivia->chosen >= count)
    {
        trivia->chosen = count - 1;
    }
    trivia->chosen = players[trivia->chosen];
    if (trivia->chosen >= func_80045E4C())
    {
        trivia->chosen = func_80045E4C() - 1;
    }
    return trivia->chosen;
}

EventFunc func_80033C04(s32 which)
{
    switch (which)
    {
        case 1:
            return func_80034690;
    }
    return NULL;
}

void func_80033C20(Trivia *trivia, s32 which)
{
    trivia->blinking = 1;
    trivia->lit = 1;
    trivia->blinker = which;
    trivia->blinkLeft = 1.5f;
    trivia->blinkTime = 0.1f;
}

s32 func_80033C50(Trivia *trivia)
{
    return trivia->running;
}

s32 func_80033C5C(Trivia *trivia, s32 id)
{
    return PropPlace(trivia, id);
}

f32 func_80033C7C(f32 limit)
{
    return RandomTo(limit);
}

void func_80033CFC(Trivia *trivia, s32 player)
{
    NextAnswer(trivia, player);
}

void func_80033DAC(Trivia *trivia, s32 player)
{
    PreviousAnswer(trivia, player);
}

void func_80033E60(Trivia *trivia, s32 player)
{
    Choose(trivia, player);
}

void func_80033F3C(Trivia *trivia, char *first, char *second, char *third, char *fourth, char *spare)
{
    func_800234CC(trivia, 0, first);
    func_800234CC(trivia, 1, second);
    func_800234CC(trivia, 2, third);
    func_800234CC(trivia, 3, fourth);
}

void func_80033FC0(Trivia *trivia, s32 which)
{
    trivia->before = trivia->state;
    trivia->unk13CCC = which;
    trivia->state = 13;
    trivia->unk13CD0 = 2.0f;
}

void func_80033FE8(Trivia *trivia, f32 time)
{
    trivia->before = trivia->state;
    trivia->unk13CD0 = time;
    trivia->state = 14;
}

void func_80034008(void)
{
    func_80046080(12);
    func_80045B8C(-1);
    func_80042008();
    func_80076FB4();
}

void func_80034040(Trivia *trivia, s32 character, s32 clip, s32 once)
{
    if (func_800187FC(trivia->characters[character].movie) != trivia->clips[character][clip].order)
    {
        func_80018778(trivia->characters[character].movie, trivia->clips[character][clip].shapes,
                      trivia->clips[character][clip].period, trivia->clips[character][clip].order,
                      trivia->clips[character][clip].count, once != 1, 1);
    }
}

void func_8003410C(Trivia *trivia, s32 player, s32 pose, s32 once)
{
    SetPose(trivia, player, pose, once);
}

void func_8003412C(Trivia *trivia, s32 pose, s32 once)
{
    trivia->unk13FB8 = pose;
    trivia->unk13FBC = once;
}

s32 func_80034140(Trivia *trivia, s32 event)
{
    return PlaySound(trivia, event, 0);
}

s32 func_80034194(Trivia *trivia, s32 event)
{
    return PlaySound(trivia, event, 1);
}

void func_800341E8(Trivia *trivia)
{
    AskQuestion(trivia);
}

s32 func_800342FC(s32 number)
{
    return GetPlayer(number);
}

s32 func_800343A0(s32 player)
{
    s16 numbers[32];

    NumberPlayers(numbers);
    return numbers[player];
}

s32 func_80034448(Trivia *trivia, s32 except)
{
    s32 players[16];
    s32 i = 0;
    s32 count = 0;

    for (; i < func_80045E4C(); i++)
    {
        if (i != except)
        {
            players[count++] = i;
        }
    }
    return players[(s32)func_80033C7C(count)];
}

void func_800344E0(Trivia *trivia)
{
    MoveMouth(trivia, 4, D_800A6ABC, 0x68, 0x104);
}

void func_80034524(Trivia *trivia)
{
    MoveMouth(trivia, 4, D_800A6B5C, 0x68, 0x104);
}

void func_80034568(Trivia *trivia)
{
    trivia->state = 0x19E;
}

void func_8003457C(Trivia *trivia)
{
    AskQuestion(trivia);
}

s32 func_80034690(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800A744C[i].func != NULL; i++)
    {
        if (D_800A744C[i].type == type && (D_800A744C[i].id == event->id || D_800A744C[i].id == ANY_ID))
        {
            return D_800A744C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

s32 func_8003472C(void)
{
    func_80023AAC(&D_800E6180);
    return 0;
}

s32 func_80034750(Node *root, s32 type, s32 elapsed)
{
    Trivia *trivia = &D_800E6180;
    f32 time = elapsed;

    func_800420E4((u32)time);
    func_80021F30(trivia, time);
    return 0;
}
