#include "slus_009.97/quiz.h"

/* Play the sound of some event */
static inline s32 PlaySound(Quiz *quiz, s32 event, s32 loop)
{
    s32 result = 0;
    s32 i;

    for (i = 0; i < 92; i++)
    {
        if (quiz->sounds[i].event == event)
        {
            result = func_8001B838(quiz->sounds[i].sound, loop);
            break;
        }
    }
    return result;
}

void func_8003DBA4(Quiz *quiz, s32 first, s32 second)
{
    quiz->unkA908 = first;
    quiz->unkA90C = second;
}

s32 func_8003DBB8(Quiz *quiz, s32 event)
{
    return PlaySound(quiz, event, 0);
}

s32 func_8003DC0C(Quiz *quiz, s32 event)
{
    return PlaySound(quiz, event, 1);
}

f32 func_8003DC60(f32 limit)
{
    return func_8005B230() % 10000 / 10000.0f * limit;
}

void func_8003DCE0(Quiz *quiz, s32 movie, s32 clip, s32 once)
{
    if (func_800187FC(quiz->movies[movie].movie) != quiz->clips[movie][clip].order)
    {
        func_80018778(quiz->movies[movie].movie, quiz->clips[movie][clip].shapes, quiz->clips[movie][clip].period,
                      quiz->clips[movie][clip].order, quiz->clips[movie][clip].count, once != 1, 1);
    }
}

void func_8003DDB4(Quiz *quiz)
{
    s32 i;
    char *first;
    char *second;
    char *third;

    func_80045198();
    func_80045134();
    for (i = 0; i < 3; i++)
    {
        func_80044AD0();
    }
    quiz->unkA618 = 1;
    first = func_80045258(func_80045080(0));
    second = func_80045258(func_80045080(1));
    third = func_80045258(func_80045080(2));
    func_80039A10(quiz, 0, first);
    func_80039A10(quiz, 1, second);
    func_80039A10(quiz, 2, third);
}

void func_8003DE80(Quiz *quiz, s32 player)
{
    if (quiz->player == player)
    {
        PlaySound(quiz, 0x610, 0);
        quiz->topic++;
        if (quiz->topic == 3)
        {
            quiz->topic = 0;
        }
        switch (quiz->topic)
        {
            case 0:
                func_80038FAC(quiz, 3);
                break;
            case 1:
                func_80038FAC(quiz, 2);
                break;
            case 2:
                func_80038FAC(quiz, 1);
                break;
        }
    }
}

void func_8003DF78(Quiz *quiz, s32 player)
{
    if (quiz->player == player)
    {
        PlaySound(quiz, 0x610, 0);
        quiz->topic--;
        if (quiz->topic == -1)
        {
            quiz->topic = 2;
        }
        switch (quiz->topic)
        {
            case 0:
                func_80038FAC(quiz, 3);
                break;
            case 1:
                func_80038FAC(quiz, 2);
                break;
            case 2:
                func_80038FAC(quiz, 1);
                break;
        }
    }
}

void func_8003E074(Quiz *quiz, s32 kind)
{
    s32 i;
    s32 player = func_8003E180(quiz->player);

    func_80046430(quiz->player);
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
}

s32 func_8003E180(s32 number)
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

s32 func_8003E224(s32 player)
{
    s16 numbers[32];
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
    return numbers[player];
}

s32 func_8003E2CC(Quiz *quiz, s32 unused, s32 event)
{
    s32 result = -1;

    switch (event)
    {
        case 0x70B:
            result = PlaySound(quiz, 0x70B, 0);
            break;
        case 0x70F:
            result = PlaySound(quiz, 0x70F, 0);
            break;
    }
    return result;
}

Node *func_8003E37C(void)
{
    return func_800744A0(1);
}
