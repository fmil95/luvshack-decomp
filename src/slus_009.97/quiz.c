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

static inline s32 PropPlace(Quiz *quiz, s32 id)
{
    return quiz->places[id];
}

static inline void ShowProp(Quiz *quiz, s32 id, s32 shown)
{
    func_800134BC(&quiz->props[PropPlace(quiz, id)].actor, shown);
}

static inline s32 IsPrint(s32 letter)
{
    return letter >= ' ' && letter < 0x7F;
}

static inline s32 IsGraph(s32 letter)
{
    return letter > ' ' && letter < 0x7F;
}

static inline f32 Random(void)
{
    return func_8005B230() % 10000 / 10000.0f;
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/quiz", func_800347A8);

void func_80035E60(Quiz *quiz, f32 elapsed)
{
    s32 i;

    for (i = 0; i < QUIZ_PROPS; i++)
    {
        if (quiz->props[i].id != 2 && quiz->props[i].shown)
        {
            func_8001019C(quiz->props[i].frames, quiz->props[i].frameCount);
            if ((quiz->props[i].id >= 3 && quiz->props[i].id <= 9) || quiz->props[i].id == 0x40 ||
                quiz->props[i].id == 0x46 || quiz->props[i].id == 0x47 || quiz->props[i].id == 0x48 ||
                quiz->props[i].id == 0x49 || quiz->props[i].id == 0x4A || quiz->props[i].id == 0x4B ||
                quiz->props[i].id == 0x4C || quiz->props[i].id == 0x4D || quiz->props[i].id == 0x4E ||
                quiz->props[i].id == 0x4F || quiz->props[i].id == 0x50 || quiz->props[i].id == 0x51 ||
                quiz->props[i].id == 0x52 || quiz->props[i].id == 0x38 || quiz->props[i].id == 0x39 ||
                quiz->props[i].id == 0x3A || quiz->props[i].id == 0x3B)
            {
                func_80012FD4(&quiz->props[i].actor, 0, elapsed * 1000.0f);
            }
            else
            {
                func_80012FD4(&quiz->props[i].actor, 1, elapsed * 1000.0f);
            }
        }
    }
}

void func_80035FF8(Quiz *quiz, f32 ticks)
{
    f32 elapsed = ticks * 0.001f;
    s32 i;
    s32 y;
    s32 top;

    if (elapsed > 0.25f)
    {
        func_80035E60(quiz, elapsed);
        return;
    }
    if (quiz->voice != -1 && !func_8001B970(quiz->voice))
    {
        func_8003E4E8(quiz);
        quiz->voice = -1;
    }
    quiz->time += ticks;
    quiz->cursor->x = quiz->cursorX - (s32)(quiz->unkA3D4 * D_800E08B0.width);
    y = quiz->cursorY - (s32)(quiz->unkA3D8 * D_800E08B0.height);
    top = (s32)(quiz->unkA5DC * D_800E08B0.height) + y;
    quiz->cursor->y = (s32)((f32)quiz->topic * quiz->cursor->height * 1.1f) + top;
    for (i = 0; i < 2; i++)
    {
        quiz->movies[i].movie->x = quiz->movies[i].x;
        quiz->movies[i].movie->y = quiz->movies[i].y;
    }
    func_800347A8(quiz, elapsed);
    func_800361F0(quiz, elapsed);
    if (quiz->state == 999)
    {
        func_80042008();
    }
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/quiz", func_800361F0);

INCLUDE_ASM("asm/slus_009.97/nonmatchings/quiz", func_8003729C);

void func_80038C28(Quiz *quiz)
{
    s32 i;
    s32 j;

    if (quiz->loaded == 1)
    {
        for (i = 0; i < 2; i++)
        {
            func_800185A8(&quiz->movies[i].shapes);
        }
        func_80059B40(quiz->movies);
        for (i = 0; i < 2; i++)
        {
            func_80059B40(quiz->clips[i]);
        }
        func_80059B40(quiz->clips);
        for (i = 0; i < QUIZ_PROPS; i++)
        {
            for (j = 0; j < quiz->props[j].frameCount; j++)
            {
                if (&quiz->props[i].frames[j] != NULL && (quiz->props[i].id < 4 || quiz->props[i].id > 8))
                {
                    func_8001015C(&quiz->props[i].frames[j]);
                }
            }
            func_80059B40(quiz->props[i].frames);
            if (quiz->props[i].images != NULL)
            {
                func_80059B40(quiz->props[i].images);
            }
            if (quiz->props[i].anim.frames != NULL)
            {
                func_80059B40(quiz->props[i].anim.frames);
            }
        }
        if (quiz->places != NULL)
        {
            func_80059B40(quiz->places);
        }
    }
    func_80038E6C(quiz);
    func_8001572C(func_800421C0());
    func_8001BB20();
}

void func_80038E6C(Quiz *quiz)
{
    s32 i;
    s32 j;

    quiz->time = 0.0f;
    quiz->running = 0;
    quiz->clips = NULL;
    for (i = 0; i < QUIZ_PROPS; i++)
    {
        quiz->props[i].id = 0;
        quiz->props[i].node = NULL;
        quiz->props[i].boxCount = 0;
        for (j = 0; j < 16; j++)
        {
            quiz->props[i].boxes[j].left = quiz->props[i].boxes[j].right = quiz->props[i].boxes[j].top =
                quiz->props[i].boxes[j].bottom = 0.0f;
        }
        quiz->props[i].frames = NULL;
        quiz->props[i].frameCount = 0;
        quiz->props[i].images = NULL;
        quiz->props[i].shown = 0;
    }
    quiz->places = NULL;
    quiz->loaded = 1;
}

void func_80038FAC(Quiz *quiz, s32 lights)
{
    quiz->lights = lights;
    switch (lights)
    {
        case 0:
            ShowProp(quiz, 78, 1);
            ShowProp(quiz, 79, 0);
            ShowProp(quiz, 80, 0);
            ShowProp(quiz, 81, 0);
            ShowProp(quiz, 82, 0);
            if (quiz->unkA9DC == 1)
            {
                ShowProp(quiz, 76, 1);
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 77, 0);
            }
            else
            {
                ShowProp(quiz, 71, 1);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 76, 0);
                ShowProp(quiz, 77, 0);
            }
            break;
        case 1:
            ShowProp(quiz, 78, 0);
            ShowProp(quiz, 79, 1);
            ShowProp(quiz, 80, 0);
            ShowProp(quiz, 81, 0);
            ShowProp(quiz, 82, 0);
            if (quiz->unkA9DC == 1)
            {
                ShowProp(quiz, 76, 1);
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 77, 0);
            }
            else
            {
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 1);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 76, 0);
                ShowProp(quiz, 77, 0);
            }
            break;
        case 2:
            ShowProp(quiz, 78, 0);
            ShowProp(quiz, 79, 0);
            ShowProp(quiz, 80, 1);
            ShowProp(quiz, 81, 0);
            ShowProp(quiz, 82, 0);
            if (quiz->unkA9DC == 1)
            {
                ShowProp(quiz, 76, 1);
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 77, 0);
            }
            else
            {
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 1);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 76, 0);
                ShowProp(quiz, 77, 0);
            }
            break;
        case 3:
            ShowProp(quiz, 78, 0);
            ShowProp(quiz, 79, 0);
            ShowProp(quiz, 80, 0);
            ShowProp(quiz, 81, 1);
            ShowProp(quiz, 82, 0);
            if (quiz->unkA9DC == 1)
            {
                ShowProp(quiz, 76, 1);
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 77, 0);
            }
            else
            {
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 1);
                ShowProp(quiz, 76, 0);
                ShowProp(quiz, 77, 0);
            }
            break;
        case 4:
            ShowProp(quiz, 78, 0);
            ShowProp(quiz, 79, 0);
            ShowProp(quiz, 80, 0);
            ShowProp(quiz, 81, 0);
            ShowProp(quiz, 82, 1);
            if (quiz->unkA9DC == 1)
            {
                ShowProp(quiz, 76, 1);
                ShowProp(quiz, 71, 0);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 77, 0);
            }
            else
            {
                ShowProp(quiz, 71, 1);
                ShowProp(quiz, 72, 0);
                ShowProp(quiz, 73, 0);
                ShowProp(quiz, 74, 0);
                ShowProp(quiz, 75, 0);
                ShowProp(quiz, 76, 0);
                ShowProp(quiz, 77, 0);
            }
            break;
    }
}

void func_80039A10(Quiz *quiz, s32 line, char *text)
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
    func_8005B3C0(text);
    in = text;
    quiz->lines[line]->text[0] = '\0';
    out = quiz->lines[line]->text;
    width = quiz->lines[line]->width;
    left = 64;
    for (; (c = *in) != '\0'; in++)
    {
        if (IsPrint(c))
        {
            rest = width;
            end = in;
            for (; c != '\0' && IsGraph(c); c = *end)
            {
                letter[0] = *end;
                rest -= func_80071D40((s8)quiz->lines[0]->dimmed, letter, func_8005B3C0(letter));
                end++;
            }
            if (end - in > left || rest <= 0)
            {
                break;
            }
            *out++ = *in;
            letter[0] = *in;
            func_80071D40((s8)quiz->lines[0]->dimmed, letter, func_8005B3C0(letter));
            width -= func_80071D40((s8)quiz->lines[0]->dimmed, letter, func_8005B3C0(letter));
            left--;
            *out = '\0';
            if (left == 0 || width <= 0)
            {
                break;
            }
        }
    }
}

void func_80039BC8(Quiz *quiz, f32 elapsed)
{
    quiz->lightTime -= elapsed;
    if (quiz->lightTime <= 0.0f)
    {
        quiz->lightTime = 0.25f;
        quiz->light++;
        if (quiz->light == 4)
        {
            quiz->light = 0;
        }
        switch (quiz->light)
        {
            case 0:
                ShowProp(quiz, 56, 1);
                ShowProp(quiz, 57, 0);
                ShowProp(quiz, 58, 0);
                ShowProp(quiz, 59, 0);
                break;
            case 1:
                ShowProp(quiz, 56, 0);
                ShowProp(quiz, 57, 1);
                ShowProp(quiz, 58, 0);
                ShowProp(quiz, 59, 0);
                break;
            case 2:
                ShowProp(quiz, 56, 0);
                ShowProp(quiz, 57, 0);
                ShowProp(quiz, 58, 1);
                ShowProp(quiz, 59, 0);
                break;
            case 3:
                ShowProp(quiz, 56, 0);
                ShowProp(quiz, 57, 0);
                ShowProp(quiz, 58, 0);
                ShowProp(quiz, 59, 1);
                break;
        }
    }
}

void func_80039E90(Quiz *quiz, f32 elapsed)
{
    f32 step;

    func_80071748(func_800744A0(1), 0x41);
    step = D_800E08B0.width * 0.0001f;
    if (quiz->movies[0].x > quiz->target)
    {
        quiz->unkA900 = 0x6E;
        quiz->unkA904 = 0;
        quiz->movies[0].x -= (s32)(1024.0f / D_800E08B0.width * 0.2f * elapsed * D_800E08B0.width);
        if ((f32)quiz->target > quiz->movies[0].x - step || (f32)quiz->target > quiz->movies[0].x + step ||
            quiz->movies[0].x < quiz->target)
        {
            quiz->unkA900 = 0x65;
            quiz->unkA904 = 0;
            quiz->movies[0].x = quiz->target;
        }
    }
    else if (quiz->movies[0].x < quiz->target)
    {
        quiz->unkA900 = 0x6D;
        quiz->unkA904 = 0;
        quiz->movies[0].x += (s32)(1024.0f / D_800E08B0.width * 0.2f * elapsed * D_800E08B0.width);
        if ((f32)quiz->target < quiz->movies[0].x - step || (f32)quiz->target < quiz->movies[0].x + step ||
            quiz->movies[0].x > quiz->target)
        {
            quiz->unkA900 = 0x65;
            quiz->unkA904 = 0;
            quiz->movies[0].x = quiz->target;
        }
    }
}

s32 func_8003A120(Quiz *quiz, s32 event)
{
    s32 result = -1;

    switch (event)
    {
        case 0x696:
            result = PlaySound(quiz, 0x696, 0);
            break;
        case 0x69E:
            result = PlaySound(quiz, 0x69E, 0);
            break;
        case 0x6A3:
            result = PlaySound(quiz, 0x6A3, 0);
            break;
        case 0x6A7:
            result = PlaySound(quiz, 0x6A7, 0);
            break;
        case 0x6B6:
            result = PlaySound(quiz, 0x6B6, 0);
            break;
        case 0x6B7:
            result = PlaySound(quiz, 0x6B7, 0);
            break;
        case 0x68E:
            result = PlaySound(quiz, 0x68E, 0);
            break;
    }
    quiz->voice = result;
    func_8003E4A4(quiz);
    return result;
}

void func_8003A340(Quiz *quiz, s32 player)
{
    s32 music;
    s32 i;

    if (quiz->player == player)
    {
        func_8003E2CC(quiz, player, 0x70F);
        PlaySound(quiz, 0x611, 0);
        quiz->unkA9DC = 0;
        func_80038FAC(quiz, 4);
        quiz->unkA634 = 0;
        quiz->state = 16;
        quiz->unkA62C = 2.25f;
        quiz->unkA630 = 0.1f;
        func_80045A90(func_80045080(quiz->topic));
        music = PlaySound(quiz, 0x718, 0);
        if (quiz->music != -1)
        {
            func_8001B8FC(quiz->music);
        }
        quiz->music = music;
        for (i = 0; i < 3; i++)
        {
            if (i != quiz->topic)
            {
                func_80071584((Node *)quiz->lines[i], 0);
            }
        }
    }
}

/* Whether a minigame comes, and what kind */
s32 func_8003A4C8(Quiz *quiz)
{
    s32 result = 0;
    f32 chance;

    if (func_80045BD0() != func_800461B4())
    {
        switch (func_80046198())
        {
            case 0:
                if (func_80045BD0() == 0)
                {
                    chance = 0.0f;
                }
                else
                {
                    chance = 0.3f;
                }
                break;
            case 1:
                chance = 0.6f;
                break;
            case 2:
                chance = 1.0f;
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
                if (func_80045110((u8 *)func_8004504C(quiz->topic)) == 1 &&
                    func_80045E08(func_8003E180(quiz->player)) != 1)
                {
                    result = 2;
                }
                else
                {
                    if (Random() > 5.0f)
                    {
                        result = 1;
                    }
                    else
                    {
                        result = 3;
                    }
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

s32 func_8003A770(Quiz *quiz)
{
    s32 result = 0;
    u8 *topic = (u8 *)func_8004504C(quiz->topic);

    switch (func_8003A4C8(quiz))
    {
        case 1:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450C8(topic);
                result = 0x19;
            }
            break;
        case 2:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450A0(topic);
                result = 0x1A;
            }
            break;
        case 3:
            if (!func_800450FC(topic) && !func_800450DC(topic) && !func_800450F0(topic))
            {
                func_800450B4(topic);
                result = 0x1B;
            }
            break;
    }
    return result;
}

INCLUDE_ASM("asm/slus_009.97/nonmatchings/quiz", func_8003A8B4);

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

s32 func_8003DB08(Quiz *quiz, s32 id)
{
    return PropPlace(quiz, id);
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
