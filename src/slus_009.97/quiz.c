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

static inline void NextTopic(Quiz *quiz, s32 player)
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

static inline void PreviousTopic(Quiz *quiz, s32 player)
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

void func_8003D820(u8 player, u32 button)
{
    s16 numbers[32];

    if (func_80045EBC(player))
    {
        NumberPlayers(numbers);
        if (D_800FA548.state == 12)
        {
            switch (button)
            {
                case 9:
                    func_8003A340(&D_800FA548, numbers[player]);
                    break;
                case 0:
                    PreviousTopic(&D_800FA548, numbers[player]);
                    break;
                case 2:
                    NextTopic(&D_800FA548, numbers[player]);
                    break;
            }
        }
    }
}

EventFunc func_8003DAB4(s32 which)
{
    switch (which)
    {
        case 1:
            return func_8003E52C;
    }
    return NULL;
}

void func_8003DAD0(void)
{
    func_80046080(12);
    func_80045B8C(-1);
    func_80042008();
    func_80076FB4();
}

s32 func_8003DB08(Quiz *quiz, s32 index)
{
    return quiz->unkA3C0[index];
}

void func_8003DB28(Quiz *quiz, char *first, char *second, char *third)
{
    func_80039A10(quiz, 0, first);
    func_80039A10(quiz, 1, second);
    func_80039A10(quiz, 2, third);
}

void func_8003DB90(Quiz *quiz, s32 first, s32 second)
{
    quiz->unkA900 = first;
    quiz->unkA904 = second;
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
    NextTopic(quiz, player);
}

void func_8003DF78(Quiz *quiz, s32 player)
{
    PreviousTopic(quiz, player);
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

    NumberPlayers(numbers);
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

s32 func_8003E39C(Quiz *quiz, s32 except)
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
    quiz->player = func_8003DC60(count);
    if (quiz->player >= count)
    {
        quiz->player = count - 1;
    }
    quiz->player = players[quiz->player];
    if (quiz->player >= func_80045E4C())
    {
        quiz->player = func_80045E4C() - 1;
    }
    return quiz->player;
}

void func_8003E4A4(Quiz *quiz)
{
    func_80018954(quiz->movies->movie, D_800BB070, 0x4A, 0x8E, 1);
}

void func_8003E4E8(Quiz *quiz)
{
    func_80018954(quiz->movies->movie, D_800BB110, 0x4A, 0x8E, 1);
}

s32 func_8003E52C(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800BB184[i].func != NULL; i++)
    {
        if (D_800BB184[i].type == type && (D_800BB184[i].id == event->id || D_800BB184[i].id == ANY_ID))
        {
            return D_800BB184[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

s32 func_8003E5C8(void)
{
    func_80038C28(&D_800FA548);
    return 0;
}

s32 func_8003E5EC(Node *root, s32 type, s32 elapsed)
{
    Quiz *quiz = &D_800FA548;
    f32 time = elapsed;

    func_800420E4(time);
    func_80035FF8(quiz, time);
    return 0;
}
