#include "slus_009.97/trivia.h"

/* Get a sound ready */
static inline void LoadSound(Trivia *trivia, s32 number, s32 event)
{
    trivia->sounds[number].event = event;
    trivia->sounds[number].sound = func_8001B7D4(event);
}

static inline void ShowProp(Trivia *trivia, s32 id, s32 shown)
{
    func_800134BC(&trivia->props[func_80033C5C(trivia, id)].actor, shown);
}

static inline Actor *GetActor(Trivia *trivia, s32 id)
{
    return &trivia->props[func_80033C5C(trivia, id)].actor;
}

static inline void ShowNode(Node *root, s32 id, s32 shown)
{
    func_80071584(func_80071748(root, id), shown);
}

static inline void PlayClip(Trivia *trivia, s32 character, s32 clip, s32 once)
{
    if (func_800187FC(trivia->characters[character].movie) != trivia->clips[character][clip].order)
    {
        func_80018778(trivia->characters[character].movie, trivia->clips[character][clip].shapes,
                      trivia->clips[character][clip].period, trivia->clips[character][clip].order,
                      trivia->clips[character][clip].count, once != 1, 1);
    }
}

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
    func_80033F3C(trivia, first, second, third, fourth, "spare");
    trivia->player = -1;
}

/* Stop the music */
static inline void StopMusic(Trivia *trivia)
{
    if (trivia->music != -1)
    {
        func_8001B8FC(trivia->music);
        trivia->music = -1;
    }
}

/* Change the music */
static inline void PlayMusic(Trivia *trivia, s32 music)
{
    if (trivia->music != -1)
    {
        func_8001B8FC(trivia->music);
    }
    trivia->music = music;
}

void func_8001BB90(Trivia *trivia, f32 elapsed)
{
    s32 i;
    s32 j;
    s32 who;
    s32 last;
    s32 nextLast;
    s32 total;
    s32 average;
    s32 place;
    s32 given;
    s32 bonus;
    s32 y;
    char *first;
    char *second;
    char *third;
    char *fourth;
    Node *root = func_800744A0(1);

    func_80071584(root, 1);
    func_800234C0(trivia, elapsed);
    switch (trivia->state)
    {
        case 0x1A5:
            func_80033900(trivia, 1);
            break;
        case 0x1A6:
            func_80033900(trivia, 2);
            break;
        case 0x1A7:
            func_80033900(trivia, 3);
            break;
        case 0x1A8:
            if (trivia->music == -1 || !func_8001B970(trivia->music))
            {
                trivia->state = 0x1A7;
            }
            break;
        case 0x1A9:
            if (trivia->music == -1 || !func_8001B970(trivia->music))
            {
                trivia->state = 0x1A5;
            }
            break;
        case 0x1AA:
            if (trivia->music == -1 || !func_8001B970(trivia->music))
            {
                for (j = 0; j < func_80045E4C(); j++)
                {
                    if (func_80045E08(func_800342FC(j)) == 1)
                    {
                        break;
                    }
                }
                if (j == func_80045E4C())
                {
                    trivia->state = 0x1A6;
                }
                else
                {
                    trivia->state = 0x190;
                }
            }
            break;
        case 0x1AB:
        case 0x1AC:
        case 0x1A1:
            trivia->state = 0x1A2;
            break;
        case 0x1A2:
            trivia->voice = func_80031FC0(trivia, 0x68E);
            func_8001B8C0((s16)func_80034140(trivia, 0x728), 0.7f);
            trivia->state = 0x1A3;
            break;
        case 0x1A3:
            if (!func_8001B970(trivia->voice))
            {
                trivia->voice = -1;
                trivia->state = 0x1A4;
            }
            break;
        case 0x1A4:
            trivia->state = 0x2C;
            trivia->chosen = func_80046150();
            break;
        case 0x19E:
            trivia->unk13B90 = 1;
            trivia->state = 0x19F;
            func_80045534();
            break;
        case 0x19F:
            func_80044ED4();
            func_800236B0(trivia, func_80045290(func_80045124()));
            first = func_800452F0(func_80045124(), 0);
            second = func_800452F0(func_80045124(), 1);
            third = func_800452F0(func_80045124(), 2);
            fourth = func_800452F0(func_80045124(), 3);
            func_80033F3C(trivia, first, second, third, fourth, "spare");
            trivia->state = 0x1A0;
            trivia->textTime = 3.0f;
            break;
        case 0x19B:
            trivia->voice = func_80031FC0(trivia, 0x769);
            trivia->state = 0x19C;
            break;
        case 0x19C:
            if (!func_8001B970(trivia->voice))
            {
                trivia->state = 0x29C;
                trivia->wait = 0.75f;
            }
            break;
        case 0x29C:
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0;
            }
            break;
        case 0x199:
            func_8001B8C0((s16)func_80034140(trivia, 0x724), 0.7f);
            trivia->voice = func_80034140(trivia, 0x6C3);
            trivia->state = 0x19A;
            break;
        case 0x19A:
            if (!func_8001B970(trivia->voice))
            {
                who = func_800342FC(trivia->unk140B8);
                func_80046430(trivia->unk140B8);
                func_80045EDC();
                for (i = 0; i < 4; i++)
                {
                    func_80045EA0(i, 0);
                }
                func_80045EA0(who, 1);
                func_8004617C(who);
                func_80046128(1);
                func_8004610C(5);
                trivia->voice = -1;
                func_80046080(12);
                func_80045B8C(-1);
                func_80045B54(1);
                func_80042008();
                func_80076FB4();
            }
            break;
        case 0x191:
            if (!func_8001B970(trivia->voice))
            {
                trivia->voice = func_80031FC0(trivia, 0x742);
                trivia->state = 0x192;
            }
            break;
        case 0x192:
            if (!func_8001B970(trivia->voice))
            {
                if (trivia->unk140C0 == 1)
                {
                    func_8001B8C0((s16)func_80034140(trivia, 0x724), 0.9f);
                }
                else if (trivia->unk140C4 == 1)
                {
                    func_8001B8C0((s16)func_80034140(trivia, 0x723), 0.9f);
                }
                else
                {
                    func_8001B8C0((s16)func_80034140(trivia, 0x728), 0.9f);
                }
                trivia->voice = func_80032FD0(trivia, trivia->unk140B8, 0x664);
                func_8003410C(trivia, trivia->unk140B8, 2, 0);
                trivia->state = 0x193;
            }
            break;
        case 0x193:
            if (!func_8001B970(trivia->voice))
            {
                trivia->state = 0;
                for (i = 0; i < 4; i++)
                {
                    trivia->out[i] = 0;
                }
                func_80046354(0, 0);
                func_80046354(1, 0);
                func_80046354(2, 0);
                func_80046354(3, 0);
            }
            break;
        case 0x194:
            if (!func_8001B970(trivia->voice))
            {
                trivia->voice = func_80031FC0(trivia, 0x732);
                trivia->state = 0x195;
            }
            break;
        case 0x195:
            if (!func_8001B970(trivia->voice))
            {
                func_8001B8C0((s16)func_80034140(trivia, 0x72C), 0.7f);
                func_8003410C(trivia, trivia->unk140B8, 4, 0);
                trivia->voice = func_80032FD0(trivia, trivia->unk140B8, 0x666);
                if (trivia->unk140C0 == 1)
                {
                    func_8003410C(trivia, trivia->player, 3, 0);
                    trivia->unk140C0 = 0;
                }
                for (j = 0; j < func_80045E4C(); j++)
                {
                    if (trivia->unk140B8 != j && trivia->out[j] == 0)
                    {
                        func_8003410C(trivia, j, 3, 1);
                    }
                }
                trivia->state = 0x196;
            }
            break;
        case 0x196:
            if (!func_8001B970(trivia->voice))
            {
                if (func_80033C7C(1.0f) > 0.5f)
                {
                    trivia->state = 0x197;
                }
                else
                {
                    trivia->state = 0x198;
                }
            }
            break;
        case 0x197:
            if (!func_8001B970(trivia->voice))
            {
                trivia->state = 0x198;
            }
            break;
        case 0x198:
            if (trivia->unk140BC == 1)
            {
                trivia->unk140A0[3] = 0;
                trivia->unk140A0[2] = 0;
                trivia->unk140A0[1] = 0;
                trivia->unk140A0[0] = 0;
                trivia->state = 4;
                trivia->textTime = trivia->unk140D0;
                ShowProp(trivia, 0x88, 0);
                ShowProp(trivia, 0x89, 0);
                ShowProp(trivia, 0x8A, 0);
                ShowProp(trivia, 0x8B, 0);
                trivia->unk13B84 = 1;
                trivia->wait = 6.0f;
                trivia->unk13B88 = 6.0f;
                trivia->turns[trivia->unk140B8] = 0;
                for (j = 0; j < func_80045E4C(); j++)
                {
                    if (trivia->unk140B8 != j && trivia->out[j] == 0)
                    {
                        trivia->turns[j] = 1;
                    }
                }
                if (trivia->music != -1)
                {
                    func_8001B8FC(trivia->music);
                }
                trivia->music = func_80034194(trivia, 0x6E5);
            }
            else
            {
                if (trivia->music != -1)
                {
                    func_8001B8FC(trivia->music);
                }
                trivia->music = -1;
                trivia->unk140A0[3] = 0;
                trivia->unk140A0[2] = 0;
                trivia->unk140A0[1] = 0;
                trivia->unk140A0[0] = 0;
                trivia->state = 6;
                trivia->unk13B84 = 0;
                trivia->unk13B88 = 0.1f;
                for (j = 0; j < func_80045E4C(); j++)
                {
                    trivia->turns[j] = 0;
                }
            }
            break;
        case 0x65:
            func_800461A8(func_80046198() + 1);
            trivia->state = 0x66;
            func_8001B8C0((s16)func_80034140(trivia, 0x728), 0.7f);
            trivia->wait = 2.0f;
            break;
        case 0x66:
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0x67;
                trivia->unk13CC0--;
                for (i = 0; i < func_80045E4C(); i++)
                {
                    func_8003410C(trivia, i, 9, 0);
                }
                func_8003410C(trivia, trivia->chosen, 11, 0);
                func_800344E0(trivia);
                trivia->speech = func_8001BAF4(0);
                trivia->unk140F8 = 1.5f;
                func_8003412C(trivia, 0x6B, 0);
                ShowProp(trivia, 0x88, 0);
                ShowProp(trivia, 0x89, 0);
                ShowProp(trivia, 0x8A, 0);
                ShowProp(trivia, 0x8B, 0);
            }
            break;
        case 0x67:
            if (trivia->textTime >= 3.0f)
            {
                trivia->state = 0x19D;
                trivia->wait = 5.0f;
                trivia->unk13B88 = 5.0f;
            }
            break;
        case 0x19D:
            if (trivia->textTime >= 3.0f)
            {
                if ((trivia->unk140F8 <= 0.0f && trivia->speech == 0) || trivia->speech != 0)
                {
                    if (trivia->speech != -1 && !func_8001B970(trivia->speech))
                    {
                        trivia->speech = -1;
                        trivia->wait -= elapsed;
                    }
                    else if (trivia->speech == -1)
                    {
                        trivia->wait -= elapsed;
                    }
                }
            }
            trivia->unk13B84 = 1;
            trivia->unk13B88 = trivia->wait;
            if (trivia->wait <= 0.1f)
            {
                func_80034140(trivia, 0x720);
                func_80031FC0(trivia, 0x76B);
                trivia->unk13B88 = 0.1f;
                trivia->unk13B84 = 0;
                ShowNode(root, 0x5C, 0);
                trivia->unk13B90 = 3;
                trivia->state = 0x18;
                trivia->wait = 4.0f;
                func_8003412C(trivia, 0x6B, 0);
                func_80045CC0(func_800342FC(trivia->chosen), func_800460E0());
                func_80033C20(trivia, trivia->chosen);
                func_8005BD0C(trivia->scores[trivia->chosen]->text, "%d",
                              func_80045D04(func_800342FC(trivia->chosen)));
            }
            break;
        case 0x2C:
            for (i = 0; i < func_80045E4C(); i++)
            {
                if (trivia->out[i] == 0)
                {
                    func_8003410C(trivia, i, 9, 0);
                }
            }
            trivia->unk14098 = 0;
            trivia->unk140C0 = 0;
            trivia->unk140C4 = 0;
            trivia->unk140D8 = 0;
            for (i = 0; i < 4; i++)
            {
                trivia->unk14110[i] = 0;
            }
            if (func_80045E4C() >= 2)
            {
                trivia->unk140C8 = 1;
            }
            else
            {
                trivia->unk140C8 = 0;
            }
            func_80045198();
            func_80045134();
            for (i = 0; i < 3; i++)
            {
                func_80044AD0();
            }
            trivia->topic = func_80033C7C(3.0f);
            func_80045A90(func_80045080(trivia->topic));
            if (func_8004616C() < 0)
            {
                trivia->state = 0x64;
                func_80045BC4(func_80045BD0() + 1);
                switch ((s32)(3.0f / (f32)func_80045BB4() * (f32)func_80045BD0()))
                {
                    default:
                    case 0:
                    case 1:
                        func_80045A74(1);
                        break;
                    case 2:
                        func_80045A74(2);
                        break;
                    case 3:
                    case 4:
                        func_80045A74(3);
                        break;
                }
                break;
            }
            switch (func_800337BC(trivia))
            {
                case 0:
                    trivia->state = 0x2D;
                    break;
                case 0x1A7:
                    trivia->state = 0x1A8;
                    trivia->wait = 5.0f;
                    switch (trivia->chosen)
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
                    func_800236B0(trivia, "Double Down!");
                    trivia->textTime = 3.0f;
                    PlayMusic(trivia, func_80034140(trivia, 0x6BF));
                    break;
                case 0x1A6:
                    trivia->state = 0x1AA;
                    trivia->wait = 5.0f;
                    switch (trivia->chosen)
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
                    func_800236B0(trivia, "Pressure Round!");
                    trivia->textTime = 3.0f;
                    PlayMusic(trivia, func_80034140(trivia, 0x6BD));
                    break;
                case 0x1A5:
                    func_800236B0(trivia, "Wheel of Fortuituousness!");
                    trivia->state = 0x1A9;
                    trivia->wait = 5.0f;
                    trivia->textTime = 3.0f;
                    switch (trivia->chosen)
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
                    PlayMusic(trivia, func_80034140(trivia, 0x6C1));
                    break;
            }
            break;
        case 0x64:
            if (!func_8001B970(trivia->voice))
            {
                func_8001B8C0((s16)func_80034140(trivia, 0x724), 0.7f);
                trivia->voice = func_80034140(trivia, 0x6C3);
                trivia->state = 0x132;
            }
            break;
        case 0x132:
            func_800342FC(trivia->chosen);
            func_80045EDC();
            if (!func_8001B970(trivia->voice))
            {
                func_80046128(1);
                func_8004610C(4);
                trivia->voice = -1;
                func_80046080(12);
                func_80045B8C(-1);
                if (func_80045E4C() >= 2)
                {
                    func_80045B54(2);
                }
                else
                {
                    func_80045B54(1);
                }
                func_80042008();
                func_80076FB4();
            }
            break;
        case 0x2D:
            if (func_80045E4C() >= 2)
            {
                last = 0;
                j = 0;
                total = 0;
                for (i = 0; i < func_80045E4C(); i++)
                {
                    total += func_80045D04(i);
                    if (func_80045D04(func_800342FC(i)) < func_80045D04(func_800342FC(last)))
                    {
                        j = last;
                        last = i;
                    }
                    else if (last == j ||
                             func_80045D04(func_800342FC(i)) < func_80045D04(func_800342FC(j)))
                    {
                        j = i;
                    }
                }
                average = total / func_80045E4C();
                func_80045D04(func_800342FC(last));
                func_80045D04(func_800342FC(j));
            }
            trivia->state = 0x2E;
            if (trivia->turns[trivia->chosen] != 4)
            {
                trivia->turns[trivia->chosen] = 4;
                trivia->times[trivia->chosen] = 0.1f;
                for (i = 0; i < func_80045E4C(); i++)
                {
                    if (i != trivia->chosen)
                    {
                        trivia->turns[i] = 0;
                        if (trivia->out[i] == 0)
                        {
                            func_8003410C(trivia, i, 9, 0);
                        }
                    }
                }
            }
            break;
        case 0x2E:
            trivia->state = 0x1AD;
            trivia->wait = 2.5f;
            func_800236B0(trivia, func_80045258(func_80045080(trivia->topic)));
            trivia->unk1410C = 1;
            trivia->textTime = 3.0f;
            trivia->unk14108 = 0.25f;
            break;
        case 0x1AD:
            trivia->unk14108 -= elapsed;
            if (trivia->unk14108 <= 0.0f)
            {
                func_80034140(trivia, 0x611);
                if (trivia->unk1410C == 1)
                {
                    trivia->unk1410C = 0;
                }
                else
                {
                    trivia->unk1410C = 1;
                }
                trivia->unk14108 = 0.25f;
                for (i = 0; i < 5; i++)
                {
                    func_80071584((Node *)trivia->lines[i], trivia->unk1410C);
                }
            }
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0x1AE;
                for (i = 0; i < 5; i++)
                {
                    func_80071584((Node *)trivia->lines[i], 1);
                }
            }
            break;
        case 0x1AE:
            func_800341E8(trivia);
            trivia->state = 0;
            for (j = 0; j < func_80045E4C(); j++)
            {
                trivia->turns[j] = 1;
                trivia->unk13B3C[j] = 0;
                trivia->times[j] = 0.1f;
            }
            trivia->state = 0;
            trivia->unk13CC0 = 1;
            break;
        case 0:
            func_80046160(func_8004616C() - 1);
            func_8005BD0C(trivia->round->text, "%d", func_80045BD0() + 1);
            if (func_80046198() < 3)
            {
                func_8005BD0C(trivia->part->text, "%d", func_80046198() + 1);
            }
            else
            {
                func_8005BD0C(trivia->part->text, "3");
                func_80046160(-1);
            }
            trivia->unk140C4 = 0;
            trivia->unk140C0 = 0;
            StopMusic(trivia);
            if (trivia->voice != -1 || !func_8001B970(trivia->voice))
            {
                trivia->voice = -1;
                if (trivia->unk13CC0 <= 0)
                {
                    func_800236B0(trivia, "");
                    if (func_80045E4C() < 2)
                    {
                        trivia->chosen = 0;
                    }
                    trivia->state = 0x2C;
                }
                else
                {
                    func_800461A8(func_80046198() + 1);
                    trivia->state = 1;
                    trivia->unk13CC0--;
                    StopMusic(trivia);
                    for (i = 0; i < func_80045E4C(); i++)
                    {
                        if (trivia->out[i] != 1)
                        {
                            func_8003410C(trivia, i, 0, 0);
                        }
                    }
                    trivia->speech = func_8001BAF4(0);
                    trivia->unk140F8 = 1.5f;
                    func_800344E0(trivia);
                    func_8003412C(trivia, 0x6B, 0);
                    ShowProp(trivia, 0x88, 0);
                    ShowProp(trivia, 0x89, 0);
                    ShowProp(trivia, 0x8A, 0);
                    ShowProp(trivia, 0x8B, 0);
                }
            }
            break;
        case 1:
            if ((trivia->unk140F8 <= 0.0f && trivia->speech == 0) || trivia->speech != 0)
            {
                if (trivia->speech != -1 && !func_8001B970(trivia->speech))
                {
                    trivia->speech = -1;
                    trivia->wait -= elapsed;
                }
                else if (trivia->speech == -1)
                {
                    trivia->wait -= elapsed;
                }
            }
            trivia->unk13B84 = 1;
            trivia->unk13B88 = trivia->wait;
            if (trivia->wait <= 0.1f)
            {
                func_80034140(trivia, 0x720);
                func_80031FC0(trivia, 0x76B);
                trivia->unk13B88 = 0.1f;
                trivia->unk13B84 = 0;
                ShowNode(root, 0x5C, 0);
                trivia->unk13B90 = 3;
                trivia->state = 0x18;
                trivia->wait = 4.0f;
                func_8003412C(trivia, 0x6B, 0);
            }
            break;
        case 0x18:
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0;
                func_8003412C(trivia, 0x65, 0);
                for (i = 0; i < 4; i++)
                {
                    trivia->out[i] = 0;
                }
                func_80046354(0, 0);
                func_80046354(1, 0);
                func_80046354(2, 0);
                func_80046354(3, 0);
            }
            break;
        case 4:
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                func_80034140(trivia, 0x720);
                trivia->unk13B84 = 0;
                trivia->state = 7;
                trivia->unk13B88 = 0.1f;
                trivia->wait = 2.0f;
            }
            break;
        case 6:
            trivia->unk13B84 = 0;
            trivia->state = 7;
            trivia->unk13B88 = 0.1f;
            trivia->wait = 2.0f;
            break;
        case 7:
            if (!func_8001B970(trivia->voice))
            {
                trivia->voice = -1;
                trivia->unk13B84 = 0;
                trivia->unk13B88 = 0.1f;
                for (j = 0; j < func_80045E4C(); j++)
                {
                    trivia->turns[j] = 1;
                    trivia->unk13B3C[j] = 0;
                    trivia->times[j] = 0.1f;
                }
                ShowNode(root, 0x5C, 0);
                trivia->unk13B90 = 3;
                trivia->state = 0;
                for (i = 0; i < 4; i++)
                {
                    trivia->out[i] = 0;
                }
                func_80046354(0, 0);
                func_80046354(1, 0);
                func_80046354(2, 0);
                func_80046354(3, 0);
            }
            break;
        case 0x2F:
            trivia->state = 0x30;
            trivia->voice = func_80034140(trivia, 0x6B8);
            break;
        case 0x30:
            if (!func_8001B970(trivia->voice))
            {
                trivia->voice = -1;
                trivia->state = 0x28;
            }
            break;
        case 0x28:
            func_80046128(4);
            func_80046080(16);
            func_80045B8C(-1);
            func_80042008();
            func_80076FB4();
            break;
        case 0x190:
            trivia->state = 0x29B;
            trivia->wait = 0.5f;
            func_80034140(trivia, 0x6E4);
            break;
        case 0x29B:
            func_80013394(GetActor(trivia, trivia->unk14074),
                          func_800133A8(GetActor(trivia, trivia->unk14074)) + elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14074)) >= trivia->unk14068)
            {
                func_80013394(GetActor(trivia, trivia->unk14074), trivia->unk14068);
            }
            func_80013394(GetActor(trivia, trivia->unk14078),
                          func_800133A8(GetActor(trivia, trivia->unk14078)) + elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14078)) >= trivia->unk14068)
            {
                func_80013394(GetActor(trivia, trivia->unk14078), trivia->unk14068);
            }
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0x21;
                trivia->wait = 0.75f;
                func_80032B4C(trivia, trivia->unk14070);
            }
            break;
        case 0x21:
            func_80013394(GetActor(trivia, trivia->unk14074),
                          func_800133A8(GetActor(trivia, trivia->unk14074)) + elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14074)) >= trivia->unk14068)
            {
                func_80013394(GetActor(trivia, trivia->unk14074), trivia->unk14068);
            }
            func_80013394(GetActor(trivia, trivia->unk14078),
                          func_800133A8(GetActor(trivia, trivia->unk14078)) + elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14078)) >= trivia->unk14068)
            {
                func_80013394(GetActor(trivia, trivia->unk14078), trivia->unk14068);
            }
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                trivia->state = 0x22;
                trivia->wait = 0.75f;
                func_8003410C(trivia, trivia->unk14070, 16, 1);
                func_80032C98(trivia, trivia->unk14070);
            }
            break;
        case 0x22:
            if (trivia->unk1407C[trivia->unk14070] == 0)
            {
                trivia->state = 0x23;
                trivia->wait = 1.0f;
            }
            break;
        case 0x23:
            func_80013394(GetActor(trivia, trivia->unk14074),
                          func_800133A8(GetActor(trivia, trivia->unk14074)) - elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14074)) <= trivia->unk14068 - 1.0f)
            {
                func_80013394(GetActor(trivia, trivia->unk14074), trivia->unk14068 - 1.0f);
            }
            func_80013394(GetActor(trivia, trivia->unk14078),
                          func_800133A8(GetActor(trivia, trivia->unk14078)) - elapsed);
            if (func_800133A8(GetActor(trivia, trivia->unk14078)) <= trivia->unk14068 - 1.0f)
            {
                func_80013394(GetActor(trivia, trivia->unk14078), trivia->unk14068 - 1.0f);
            }
            trivia->wait -= elapsed;
            if (trivia->wait <= 0.0f)
            {
                who = func_800342FC(trivia->chosen);
                func_80046430(trivia->chosen);
                func_80045EDC();
                for (i = 0; i < 4; i++)
                {
                    func_80045EA0(i, 0);
                }
                func_80045EA0(who, 1);
                func_8004617C(who);
                func_8004610C(2);
                func_80046080(11);
                func_80045B8C(-1);
                func_80042008();
                func_80076FB4();
                trivia->state = 0x29A;
            }
            break;
        case 8:
            trivia->unk13B80 -= elapsed;
            if (trivia->unk13B80 <= 0.0f)
            {
                if (trivia->unk140F0 == trivia->other || trivia->out[trivia->other] == 1)
                {
                    trivia->other = -1;
                    for (i = 0; i < func_80045E4C(); i++)
                    {
                        if (trivia->unk13B4C[i] == 2)
                        {
                            trivia->unk13B4C[i] = 0;
                            who = i;
                        }
                    }
                    func_8002D6A0(trivia, 5);
                    func_80045CC0(func_800342FC(who), 500);
                    func_80033C20(trivia, who);
                    trivia->turns[who] = 0;
                    func_8005BD0C(trivia->scores[who]->text, "%d", func_80045D04(func_800342FC(who)));
                    trivia->unk140BC = 0;
                    trivia->unk140B8 = who;
                    trivia->voice = func_80031FC0(trivia, 0x76B);
                    trivia->state = 0x195;
                }
                else
                {
                    given = trivia->other;
                    trivia->state = 2;
                    trivia->other = -1;
                    for (i = 0; i < func_80045E4C(); i++)
                    {
                        if (trivia->unk13B4C[i] == 2)
                        {
                            trivia->unk13B4C[i] = 0;
                        }
                    }
                    func_80022A74(trivia, given, 1);
                    trivia->textTime = 3.0f;
                    switch (given)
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
            break;
        case 2:
        case 3:
        case 5:
        case 0x1A0:
        case 0x29A:
            break;
    }
    switch (trivia->other)
    {
        case -1:
            ShowProp(trivia, 0x90, 0);
            ShowProp(trivia, 0x91, 0);
            ShowProp(trivia, 0x92, 0);
            ShowProp(trivia, 0x93, 0);
            break;
        case 0:
            ShowProp(trivia, 0x90, 1);
            ShowProp(trivia, 0x91, 0);
            ShowProp(trivia, 0x92, 0);
            ShowProp(trivia, 0x93, 0);
            trivia->unk13CB4 -= elapsed;
            if (trivia->unk13CB4 <= 0.0f)
            {
                trivia->unk13CB8++;
                if (trivia->unk13CB8 >= 5)
                {
                    trivia->unk13CB8 = 0;
                }
                func_800132A0(GetActor(trivia, 0x90), trivia->unk13CB8);
            }
            break;
        case 1:
            ShowProp(trivia, 0x90, 0);
            ShowProp(trivia, 0x91, 1);
            ShowProp(trivia, 0x92, 0);
            ShowProp(trivia, 0x93, 0);
            trivia->unk13CB4 -= elapsed;
            if (trivia->unk13CB4 <= 0.0f)
            {
                trivia->unk13CB8++;
                if (trivia->unk13CB8 >= 5)
                {
                    trivia->unk13CB8 = 0;
                }
                func_800132A0(GetActor(trivia, 0x91), trivia->unk13CB8);
            }
            break;
        case 2:
            ShowProp(trivia, 0x90, 0);
            ShowProp(trivia, 0x91, 0);
            ShowProp(trivia, 0x92, 1);
            ShowProp(trivia, 0x93, 0);
            trivia->unk13CB4 -= elapsed;
            if (trivia->unk13CB4 <= 0.0f)
            {
                trivia->unk13CB8++;
                if (trivia->unk13CB8 >= 5)
                {
                    trivia->unk13CB8 = 0;
                }
                func_800132A0(GetActor(trivia, 0x92), trivia->unk13CB8);
            }
            break;
        case 3:
            ShowProp(trivia, 0x90, 0);
            ShowProp(trivia, 0x91, 0);
            ShowProp(trivia, 0x92, 0);
            ShowProp(trivia, 0x93, 1);
            trivia->unk13CB4 -= elapsed;
            if (trivia->unk13CB4 <= 0.0f)
            {
                trivia->unk13CB8++;
                if (trivia->unk13CB8 >= 5)
                {
                    trivia->unk13CB8 = 0;
                }
                func_800132A0(GetActor(trivia, 0x93), trivia->unk13CB8);
            }
            break;
    }
    switch (trivia->unk13B90)
    {
        case 1:
            for (i = 0; i < 4; i++)
            {
                func_80071584((Node *)trivia->answers[i], 1);
            }
            func_80071584(trivia->cursor, 1);
            if (trivia->heights[0] < func_800133A8(GetActor(trivia, 0x63)))
            {
                for (i = 0; i < 42; i++)
                {
                    func_80013394(GetActor(trivia, D_800A6E84[i]),
                                  func_800133A8(GetActor(trivia, D_800A6E84[i])) - elapsed * 2.0f);
                }
                trivia->unk140CC -= elapsed * 2.0f;
                func_80071748(root, 0x87)->y = trivia->unk140CC * D_800E08B0.height;
                trivia->unk13C80 -= elapsed * 2.0f;
            }
            else
            {
                for (i = 0; i < 42; i++)
                {
                    func_80013394(GetActor(trivia, D_800A6E84[i]), trivia->heights[i]);
                }
                trivia->unk140CC = trivia->unk13C40;
                func_80071748(root, 0x87)->y = trivia->unk140CC * D_800E08B0.height;
                trivia->unk13B90 = 2;
                ShowNode(root, 0x5C, 1);
                trivia->unk13C80 = 0.0f;
            }
            break;
        case 3:
            if (trivia->heights[0] + 1.0f > func_800133A8(GetActor(trivia, 0x63)))
            {
                for (i = 0; i < 42; i++)
                {
                    func_80013394(GetActor(trivia, D_800A6E84[i]),
                                  func_800133A8(GetActor(trivia, D_800A6E84[i])) + elapsed * 2.0f);
                }
                trivia->unk140CC += elapsed * 2.0f;
                func_80071748(root, 0x87)->y = trivia->unk140CC * D_800E08B0.height;
                trivia->unk13C80 += elapsed * 2.0f;
                for (i = 0; i < 4; i++)
                {
                    trivia->answers[i]->y = trivia->answersY[i] + (s32)(trivia->unk13C80 * D_800E08B0.height);
                }
                trivia->cursor->x = trivia->cursorX;
                y = trivia->cursorY + (s32)(trivia->unk13C80 * D_800E08B0.height);
                trivia->cursor->y = (s32)((f32)trivia->answer * trivia->cursor->height * 1.2f) + y;
            }
            else
            {
                for (i = 0; i < 42; i++)
                {
                    func_80013394(GetActor(trivia, D_800A6E84[i]), trivia->heights[i] + 1.0f);
                }
                trivia->unk140CC = trivia->unk13C40 + 1.0f;
                func_80071748(root, 0x87)->y = trivia->unk140CC * D_800E08B0.height;
                trivia->unk13B90 = 0;
                trivia->unk13C80 = 1.0f;
            }
            break;
        case 5:
            trivia->unk13B94 -= elapsed;
            if (trivia->unk13B94 <= 0.0f)
            {
                trivia->unk13C44++;
                trivia->unk13B94 = 0.25f;
                if (trivia->unk13C44 >= 2)
                {
                    trivia->unk13C44 = 0;
                }
                func_80071584(trivia->cursor, trivia->unk13C44 != 0);
            }
            break;
        case 0:
        case 2:
        case 4:
            break;
    }
    switch (trivia->unk13B84)
    {
        case 0:
            trivia->unk13B88 -= elapsed;
            if (trivia->unk13B88 <= 0.0f)
            {
                trivia->unk13B8C++;
                if (trivia->unk13B8C >= 2)
                {
                    trivia->unk13B8C = 0;
                }
                trivia->unk13B88 = 0.1f;
            }
            func_800132A0(GetActor(trivia, 0x3A), trivia->unk13B8C + 12);
            trivia->unk140B4 = 1;
            break;
        case 1:
            trivia->unk13B88 -= elapsed;
            if (func_80013294(GetActor(trivia, 0x3A)) != (s16)(11.0f - trivia->unk13B88))
            {
                if (trivia->unk140B4 == 0)
                {
                    trivia->voice = func_80034140(trivia, 0x71F);
                }
                trivia->unk140B4 = 0;
            }
            func_800132A0(GetActor(trivia, 0x3A), 11.0f - trivia->unk13B88);
            break;
    }
    for (i = func_80045E4C(); i < 4; i++)
    {
        switch (i)
        {
            case 0:
                place = 0x48;
                break;
            case 1:
                place = 0x47;
                break;
            case 2:
                place = 0x4A;
                break;
            case 3:
                place = 0x49;
                break;
        }
        func_800132A0(GetActor(trivia, place), 0);
    }
    for (i = 0; i < func_80045E4C(); i++)
    {
        switch (i)
        {
            case 0:
                place = 0x8C;
                break;
            case 1:
                place = 0x8D;
                break;
            case 2:
                place = 0x8E;
                break;
            case 3:
                place = 0x8F;
                break;
        }
        switch (trivia->unk13B4C[i])
        {
            case 0:
                ShowProp(trivia, place, 0);
                break;
            case 1:
                func_800132A0(GetActor(trivia, place), 0);
                break;
            case 2:
                trivia->unk13B6C[i] -= elapsed;
                if (trivia->unk13B6C[i] <= 0.0f)
                {
                    trivia->unk13B6C[i] = 0.05f;
                    trivia->unk13B5C[i]++;
                    if (trivia->unk13B5C[i] >= 2)
                    {
                        trivia->unk13B5C[i] = 0;
                    }
                    func_800132A0(GetActor(trivia, place), trivia->unk13B5C[i]);
                }
                break;
        }
        switch (i)
        {
            case 0:
                place = 0x48;
                break;
            case 1:
                place = 0x47;
                break;
            case 2:
                place = 0x4A;
                break;
            case 3:
                place = 0x49;
                break;
        }
        switch (trivia->turns[i])
        {
            case 0:
                func_800132A0(GetActor(trivia, place), 0);
                break;
            case 1:
                trivia->times[i] -= elapsed;
                if (trivia->times[i] <= 0.0f)
                {
                    trivia->times[i] = 0.1f;
                    trivia->unk13B3C[i]++;
                    if (trivia->unk13B3C[i] >= 2)
                    {
                        trivia->unk13B3C[i] = 0;
                    }
                    func_800132A0(GetActor(trivia, place), trivia->unk13B3C[i] + 5);
                }
                break;
            case 2:
                trivia->times[i] -= elapsed;
                if (trivia->times[i] <= 0.0f)
                {
                    trivia->times[i] = 0.1f;
                    trivia->unk13B3C[i]++;
                    if (trivia->unk13B3C[i] < 2)
                    {
                        trivia->unk13B3C[i] = 2;
                    }
                    if (trivia->unk13B3C[i] == 5)
                    {
                        trivia->unk13B3C[i] = 1;
                        trivia->turns[i] = 3;
                        trivia->unk13B84 = 1;
                        trivia->times[i] = 10.0f;
                        trivia->unk13B88 = 10.0f;
                    }
                    func_800132A0(GetActor(trivia, place), trivia->unk13B3C[i]);
                }
                break;
            case 4:
                trivia->times[i] -= elapsed;
                if (trivia->times[i] <= 0.0f)
                {
                    trivia->times[i] = 0.1f;
                    trivia->unk13B3C[i]++;
                    if (trivia->unk13B3C[i] < 2)
                    {
                        trivia->unk13B3C[i] = 2;
                    }
                    if (trivia->unk13B3C[i] == 5)
                    {
                        trivia->unk13B3C[i] = 1;
                        trivia->turns[i] = 5;
                        trivia->topic = 0;
                        trivia->times[i] = 10.0f;
                    }
                    func_800132A0(GetActor(trivia, place), trivia->unk13B3C[i]);
                }
                break;
            case 3:
            case 6:
                if (trivia->state != 8)
                {
                    trivia->times[i] -= elapsed;
                }
                if ((trivia->voice == -1 || !func_8001B970(trivia->voice)) &&
                    trivia->times[i] < 6.5f && trivia->unk140A0[0] == 0)
                {
                    trivia->voice = func_80032FD0(trivia, i, 0x70B);
                    trivia->unk140A0[0] = 1;
                }
                if ((trivia->voice == -1 || !func_8001B970(trivia->voice)) &&
                    trivia->times[i] < 3.75f && trivia->unk140A0[1] == 0)
                {
                    trivia->voice = func_80032FD0(trivia, i, 0x70B);
                    trivia->unk140A0[1] = 1;
                }
                if ((trivia->voice == -1 || !func_8001B970(trivia->voice)) &&
                    trivia->times[i] < 1.5f && trivia->times[i] > 1.0f && trivia->unk140A0[2] == 0)
                {
                    if (func_80033C7C(1.0f) > 0.5f)
                    {
                        if (func_80045E4C() >= 2 && func_80033C7C(1.0f) > 0.5f)
                        {
                            trivia->voice = func_80032FD0(trivia, func_80034448(trivia, i), 0x660);
                        }
                        else
                        {
                            trivia->voice = func_80031FC0(trivia, 0x76E);
                        }
                    }
                    else
                    {
                        trivia->voice = func_80032FD0(trivia, i, 0x662);
                    }
                    trivia->unk140A0[2] = 1;
                }
                if (trivia->times[i] < 0.75f && trivia->unk140A0[3] == 0)
                {
                    func_80034140(trivia, 0x720);
                    trivia->unk140A0[3] = 1;
                }
                if (trivia->times[i] <= 0.0f)
                {
                    if (trivia->voice != -1 && func_8001B970(trivia->voice))
                    {
                        break;
                    }
                    func_8002D6A0(trivia, 5);
                    func_80071584(trivia->cursor, 0);
                    if (func_80045360(func_80045124()) == trivia->answer)
                    {
                        trivia->chosen = i;
                        func_80046144(trivia->chosen);
                        trivia->unk13B84 = 0;
                        trivia->unk13B3C[i] = 0;
                        trivia->turns[i] = 1;
                        trivia->unk13B88 = 0.1f;
                        trivia->times[i] = 0.1f;
                        for (j = 0; j < func_80045E4C(); j++)
                        {
                            trivia->turns[j] = 1;
                        }
                        ShowNode(root, 0x5C, 0);
                        trivia->unk13B90 = 3;
                        trivia->unk140A0[3] = 0;
                        trivia->unk140A0[2] = 0;
                        trivia->unk140A0[1] = 0;
                        trivia->unk140A0[0] = 0;
                        PlayMusic(trivia, -1);
                        switch (i)
                        {
                            case 0:
                                bonus = func_80033C5C(trivia, 0x88);
                                break;
                            case 1:
                                bonus = func_80033C5C(trivia, 0x89);
                                break;
                            case 2:
                                bonus = func_80033C5C(trivia, 0x8A);
                                break;
                            case 3:
                                bonus = func_80033C5C(trivia, 0x8B);
                                break;
                        }
                        if (func_800134FC(&trivia->props[bonus].actor) == 1)
                        {
                            func_80045C98(func_800342FC(i), 1000);
                            func_80033C20(trivia, i);
                            trivia->unk140C0 = 1;
                        }
                        else if (trivia->unk14098 != 0)
                        {
                            func_80045C98(func_800342FC(i), func_800460E0());
                            func_80033C20(trivia, i);
                            trivia->unk140C4 = 1;
                        }
                        else
                        {
                            func_80045C98(func_800342FC(i), 500);
                            func_80033C20(trivia, i);
                        }
                        ShowProp(trivia, 0x88, 0);
                        ShowProp(trivia, 0x89, 0);
                        ShowProp(trivia, 0x8A, 0);
                        ShowProp(trivia, 0x8B, 0);
                        func_8005BD0C(trivia->scores[i]->text, "%d",
                                      func_80045D04(func_800342FC(i)));
                        func_8003410C(trivia, i, 0, 1);
                        trivia->voice = func_80034140(trivia, 0x71A);
                        trivia->state = 0x191;
                        trivia->unk140B8 = i;
                    }
                    else
                    {
                        StopMusic(trivia);
                        trivia->voice = func_80034140(trivia, 0x71C);
                        switch (i)
                        {
                            case 0:
                                bonus = func_80033C5C(trivia, 0x88);
                                break;
                            case 1:
                                bonus = func_80033C5C(trivia, 0x89);
                                break;
                            case 2:
                                bonus = func_80033C5C(trivia, 0x8A);
                                break;
                            case 3:
                                bonus = func_80033C5C(trivia, 0x8B);
                                break;
                        }
                        if (func_800134FC(&trivia->props[bonus].actor) == 1)
                        {
                            trivia->unk140C0 = 1;
                        }
                        if (trivia->unk14098 != 0)
                        {
                            func_80045CC0(func_800342FC(i), func_800460E0());
                            func_80033C20(trivia, i);
                        }
                        else if (func_800134FC(&trivia->props[bonus].actor) == 1)
                        {
                            func_80045CC0(func_800342FC(i), 1000);
                            func_80033C20(trivia, i);
                        }
                        else
                        {
                            func_80045CC0(func_800342FC(i), 500);
                            func_80033C20(trivia, i);
                        }
                        trivia->turns[i] = 0;
                        func_8005BD0C(trivia->scores[i]->text, "%d",
                                      func_80045D04(func_800342FC(i)));
                        if (((trivia->state == 2 || trivia->state == 5) && func_80045E4C() >= 2) ||
                            func_80045E4C() == 1)
                        {
                            if (func_80045E4C() == 1 || trivia->state == 5)
                        {
                            trivia->unk140BC = 0;
                        }
                        else if (func_80045E4C() == 2)
                        {
                            if (trivia->out[0] == 1 || trivia->out[1] == 1 || trivia->out[2] == 1 ||
                                trivia->out[3] == 1)
                            {
                                trivia->unk140BC = 0;
                            }
                            else
                            {
                                trivia->unk140BC = 1;
                            }
                        }
                        else
                        {
                            trivia->unk140BC = 1;
                        }
                        trivia->state = 0x194;
                        }
                        else
                        {
                            trivia->unk140BC = 0;
                            trivia->state = 0x198;
                        }
                        trivia->unk140B8 = i;
                    }
                }
                func_800132A0(GetActor(trivia, place), 1);
                break;
        }
    }
    func_8001FBA4(trivia, elapsed);
}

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

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/trivia", func_8001FD48);
const u32 jtbl_8007DAD0[12] __attribute__((aligned(8))) = {
    0x80021D6C, 0x80021D6C, 0x80021D6C, 0x80021CFC, 0x80021D6C, 0x80021D6C,
    0x80021D6C, 0x80021D6C, 0x80021D6C, 0x80021C98, 0x80021D6C, 0x80021D6C
};
#else
/* Same instructions, but the addresses of the sounds take other places of the stack */
void func_8001FD48(Trivia *trivia, f32 elapsed)
{
    Node *root = func_800744A0(1);
    s32 place;
    s32 i;
    s32 j;
    s32 player;
    s32 y;

    trivia->running = 1;
    trivia->voice = -1;
    for (i = 0; i < PROPS; i++)
    {
        if ((trivia->props[i].id < 7 || trivia->props[i].id > 8) && trivia->props[i].shown)
        {
            trivia->props[i].frames = func_80059CE0(trivia->props[i].frameCount * sizeof(AnimFrame), "", 0);
            func_800118B4(&trivia->props[i].actor, trivia->props[i].frames, trivia->props[i].boxes,
                          trivia->props[i].boxCount);
            func_80013044(&trivia->props[i].actor, trivia->props[i].node);
            func_800130D0(&trivia->props[i].actor);
            func_800134BC(&trivia->props[i].actor, 1);
            func_800134A8(&trivia->props[i].actor, 1);
            func_80013528(&trivia->props[i].actor, 2, 0);
            for (j = 0; j < trivia->props[i].frameCount; j++)
            {
                if ((trivia->props[i].id >= 0x43 && trivia->props[i].id <= 0x46) || trivia->props[i].id == 2 ||
                    trivia->props[i].id == 13 || trivia->props[i].id == 14 || trivia->props[i].id == 9 ||
                    trivia->props[i].id == 10 || trivia->props[i].id == 11 || trivia->props[i].id == 12)
                {
                    func_80010098(&trivia->props[i].frames[j], trivia->props[i].images[j], 1, 1);
                    if (trivia->props[i].id == 11 || trivia->props[i].id == 12 || trivia->props[i].id == 14)
                    {
                        func_80012FA4(&trivia->props[i].actor, 1, 1);
                    }
                    else
                    {
                        func_80012FA4(&trivia->props[i].actor, 4, 0);
                    }
                }
                else if (trivia->props[i].id >= 3 && trivia->props[i].id <= 6)
                {
                    trivia->props[i].frames[j] = trivia->props[func_80033C5C(trivia, 2)].frames[j];
                    func_80012FA4(&trivia->props[i].actor, 4, 1);
                }
                else
                {
                    func_80010000(&trivia->props[i].frames[j], trivia->props[i].images[j]);
                }
            }
            trivia->props[i].anim.frameCount = trivia->props[i].frameCount;
            trivia->props[i].anim.speed = 100000.0f;
            trivia->props[i].anim.frames =
                func_80059CE0(trivia->props[i].anim.frameCount * sizeof(s16), "", 0);
            for (j = 0; j < trivia->props[i].anim.frameCount; j++)
            {
                trivia->props[i].anim.frames[j] = j;
            }
            trivia->props[i].anim.next = NULL;
            func_80013220(&trivia->props[i].actor, &trivia->props[i].anim, 0);
        }
    }
    trivia->unk13AA4 = 1;
    for (i = 0; i < func_80045E4C(); i++)
    {
        trivia->turns[i] = 1;
        trivia->unk13B3C[i] = 0;
        trivia->unk14110[i] = 0;
        trivia->times[i] = 0.1f;
        if (func_80046414(i) == 1)
        {
            trivia->unk13B4C[i] = 1;
            switch (i)
            {
                case 0:
                    place = 0x8C;
                    break;
                case 1:
                    place = 0x8D;
                    break;
                case 2:
                    place = 0x8E;
                    break;
                case 3:
                    place = 0x8F;
                    break;
            }
            ShowProp(trivia, place, 1);
        }
        else
        {
            trivia->unk13B4C[i] = 0;
            switch (i)
            {
                case 0:
                    place = 0x8C;
                    break;
                case 1:
                    place = 0x8D;
                    break;
                case 2:
                    place = 0x8E;
                    break;
                case 3:
                    place = 0x8F;
                    break;
            }
            ShowProp(trivia, place, 0);
        }
        trivia->unk13B5C[i] = 0;
        trivia->unk13B6C[i] = 0.0f;
        switch (i)
        {
            case 0:
                ShowProp(trivia, 0x88, 0);
                ShowProp(trivia, 0x90, 0);
                if (func_80045E4C() < 2)
                {
                    ShowProp(trivia, 0x8C, 0);
                }
                break;
            case 1:
                ShowProp(trivia, 0x89, 0);
                ShowProp(trivia, 0x91, 0);
                if (func_80045E4C() < 2)
                {
                    ShowProp(trivia, 0x8D, 0);
                }
                break;
            case 2:
                ShowProp(trivia, 0x8A, 0);
                ShowProp(trivia, 0x92, 0);
                if (func_80045E4C() < 2)
                {
                    ShowProp(trivia, 0x8E, 0);
                }
                break;
            case 3:
                ShowProp(trivia, 0x8B, 0);
                ShowProp(trivia, 0x93, 0);
                if (func_80045E4C() < 2)
                {
                    ShowProp(trivia, 0x8F, 0);
                }
                break;
        }
    }
    for (i = func_80045E4C(); i < 4; i++)
    {
        trivia->turns[i] = 0;
        switch (i)
        {
            case 0:
                ShowProp(trivia, 0x4B, 0);
                ShowProp(trivia, 0x88, 0);
                ShowProp(trivia, 0x8C, 0);
                ShowProp(trivia, 0x90, 0);
                ShowNode(root, 0x3F, 0);
                break;
            case 1:
                ShowProp(trivia, 0x4C, 0);
                ShowProp(trivia, 0x89, 0);
                ShowProp(trivia, 0x8D, 0);
                ShowProp(trivia, 0x91, 0);
                ShowNode(root, 0x40, 0);
                break;
            case 2:
                ShowProp(trivia, 0x4D, 0);
                ShowProp(trivia, 0x8A, 0);
                ShowProp(trivia, 0x8E, 0);
                ShowProp(trivia, 0x92, 0);
                ShowNode(root, 0x41, 0);
                break;
            case 3:
                ShowProp(trivia, 0x4E, 0);
                ShowProp(trivia, 0x8B, 0);
                ShowProp(trivia, 0x8F, 0);
                ShowProp(trivia, 0x93, 0);
                ShowNode(root, 0x42, 0);
                break;
        }
        func_80071584((Node *)trivia->scores[i], 0);
    }
    func_8002D6A0(trivia, 5);
    for (i = 0; i < 42; i++)
    {
        trivia->heights[i] = func_800133A8(&trivia->props[func_80033C5C(trivia, D_800A6E84[i])].actor);
    }
    trivia->unk13C40 = func_80071748(root, 0x87)->y * D_800E08B0.scaleY;
    trivia->unk13B94 = 0.0f;
    trivia->unk13B90 = 0;
    for (i = 0; i < 42; i++)
    {
        func_80013394(GetActor(trivia, D_800A6E84[i]), trivia->heights[i] + 1.0f);
    }
    trivia->unk140CC = trivia->unk13C40 - 1.0f;
    func_80071748(root, 0x87)->y = trivia->unk140CC * D_800E08B0.height;
    trivia->unk13B88 = 0.0f;
    trivia->unk13C80 = 1.0f;
    trivia->unk13B84 = 0;
    trivia->unk13B8C = 0;
    func_800132A0(&trivia->props[func_80033C5C(trivia, 0x3A)].actor, 13);
    for (i = 0; i < 4; i++)
    {
        trivia->scoresX[i] = trivia->scores[i]->x;
        trivia->scoresY[i] = trivia->scores[i]->y;
        func_8005BD0C(trivia->scores[i]->text, "%d", func_80045D04((s16)func_800342FC(i)));
    }
    for (i = 0; i < 5; i++)
    {
        trivia->linesX[i] = trivia->lines[i]->x;
        trivia->linesY[i] = trivia->lines[i]->y;
    }
    for (i = 0; i < 4; i++)
    {
        trivia->answersX[i] = trivia->answers[i]->x;
        trivia->answersY[i] = trivia->answers[i]->y;
        trivia->answers[i]->x = trivia->answersX[i];
        trivia->answers[i]->y = trivia->answersY[i] + (s32)(trivia->unk13C80 * D_800E08B0.height);
    }
    trivia->cursorX = trivia->cursor->x;
    trivia->cursorY = trivia->cursor->y;
    trivia->cursor->x = trivia->cursorX;
    y = trivia->cursorY + (s32)(trivia->unk13C80 * D_800E08B0.height);
    trivia->cursor->y = (s32)((f32)trivia->answer * trivia->cursor->height * 1.2f) + y;
    trivia->state = 10;
    func_800236B0(trivia, "");
    trivia->unk13CD0 = 0.0f;
    trivia->unk140D4 = -1;
    trivia->other = -1;
    trivia->player = -1;
    trivia->unk13CC0 = -1;
    trivia->before = 0;
    trivia->unk13CCC = -1;
    trivia->unk13F88[0] = 0;
    trivia->unk13F88[1] = 0;
    trivia->unk13F88[2] = 0;
    trivia->unk13F88[3] = 0;
    trivia->unk13F98[0] = 0;
    trivia->unk13F98[1] = 0;
    trivia->unk13F98[2] = 0;
    trivia->unk13F98[3] = 0;
    trivia->unk13FB8 = 0;
    trivia->textTime = 3.1f;
    trivia->unk13F78 = func_80071748(root, 0xAB)->x;
    trivia->unk13F7C = func_80071748(root, 0xAC)->x;
    trivia->unk13F74 = func_80071748(root, 0xAB)->x;
    func_80071748(root, 0x53)->x = trivia->unk13F7C;
    trivia->unk13F80 = trivia->unk13F7C;
    trivia->characters[4].x = trivia->unk13F80;
    trivia->unk14068 = func_800133A8(&trivia->props[func_80033C5C(trivia, 0x43)].actor);
    func_80013394(GetActor(trivia, 0x43), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x44), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x45), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x46), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x3B), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x3C), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x3D), trivia->unk14068 - 1.0f);
    func_80013394(GetActor(trivia, 0x3E), trivia->unk14068 - 1.0f);
    func_8001FBA4(trivia, 0.0f);
    trivia->unk140A0[3] = 0;
    trivia->unk140A0[2] = 0;
    trivia->unk140A0[1] = 0;
    trivia->unk140A0[0] = 0;
    trivia->music = -1;
    if (func_80046118() == 0)
    {
        if (!func_80046134())
        {
            trivia->chosen = -1;
            if (func_80045E4C() < 2)
            {
                trivia->chosen = 0;
            }
            if (trivia->chosen == -1)
            {
                trivia->chosen = func_80033C7C(func_80045E4C() + 1);
                if (trivia->chosen >= func_80045E4C())
                {
                    trivia->chosen = func_80045E4C() - 1;
                }
            }
            func_80046144(trivia->chosen);
        }
    }
    else if (func_80046118() == 1 && func_800460C4() == 9)
    {
        trivia->chosen = func_80046150();
        func_80046354(trivia->chosen, 1);
        if (func_800342FC(trivia->chosen) == func_80046188())
        {
            trivia->chosen = func_80033AA0(trivia, trivia->chosen);
            func_80046144(trivia->chosen);
        }
    }
    trivia->chosen = func_80046150();
    LoadSound(trivia, 0, 0x66A);
    LoadSound(trivia, 1, 0x66C);
    LoadSound(trivia, 2, 0x66E);
    LoadSound(trivia, 3, 0x670);
    LoadSound(trivia, 4, 0x672);
    LoadSound(trivia, 5, 0x674);
    LoadSound(trivia, 6, 0x676);
    LoadSound(trivia, 7, 0x678);
    LoadSound(trivia, 8, 0x67A);
    LoadSound(trivia, 9, 0x67C);
    LoadSound(trivia, 10, 0x67E);
    LoadSound(trivia, 11, 0x680);
    LoadSound(trivia, 12, 0x682);
    LoadSound(trivia, 13, 0x684);
    LoadSound(trivia, 14, 0x686);
    LoadSound(trivia, 15, 0x660);
    LoadSound(trivia, 16, 0x662);
    LoadSound(trivia, 17, 0x664);
    LoadSound(trivia, 18, 0x666);
    LoadSound(trivia, 19, 0x668);
    LoadSound(trivia, 20, 0x6AF);
    LoadSound(trivia, 21, 0x6B3);
    LoadSound(trivia, 22, 0x6C3);
    LoadSound(trivia, 23, 0x610);
    LoadSound(trivia, 24, 0x6E4);
    LoadSound(trivia, 25, 0x6E7);
    LoadSound(trivia, 26, 0x6EB);
    LoadSound(trivia, 27, 0x6F3);
    LoadSound(trivia, 28, 0x6F7);
    LoadSound(trivia, 29, 0x6FF);
    LoadSound(trivia, 30, 0x703);
    LoadSound(trivia, 31, 0x70B);
    LoadSound(trivia, 32, 0x70F);
    LoadSound(trivia, 33, 0x6E5);
    LoadSound(trivia, 34, 0x6E6);
    LoadSound(trivia, 35, 0x719);
    LoadSound(trivia, 36, 0x71A);
    LoadSound(trivia, 37, 0x71B);
    LoadSound(trivia, 38, 0x71C);
    LoadSound(trivia, 39, 0x71D);
    LoadSound(trivia, 40, 0x71F);
    LoadSound(trivia, 41, 0x720);
    LoadSound(trivia, 42, 0x721);
    LoadSound(trivia, 43, 0x723);
    LoadSound(trivia, 44, 0x724);
    LoadSound(trivia, 45, 0x725);
    LoadSound(trivia, 46, 0x726);
    LoadSound(trivia, 47, 0x727);
    LoadSound(trivia, 48, 0x728);
    LoadSound(trivia, 49, 0x729);
    LoadSound(trivia, 50, 0x72A);
    LoadSound(trivia, 51, 0x72B);
    LoadSound(trivia, 52, 0x72C);
    LoadSound(trivia, 53, 0x72D);
    LoadSound(trivia, 54, 0x72E);
    LoadSound(trivia, 55, 0x72F);
    LoadSound(trivia, 56, 0x732);
    LoadSound(trivia, 57, 0x742);
    LoadSound(trivia, 58, 0x751);
    LoadSound(trivia, 59, 0x767);
    LoadSound(trivia, 60, 0x769);
    LoadSound(trivia, 61, 0x76B);
    LoadSound(trivia, 62, 0x76E);
    LoadSound(trivia, 63, 0x68E);
    LoadSound(trivia, 64, 0x773);
    LoadSound(trivia, 65, 0x611);
    LoadSound(trivia, 66, 0x6BD);
    LoadSound(trivia, 67, 0x6BF);
    LoadSound(trivia, 68, 0x6C1);
    PlayClip(trivia, 4, 3, 0);
    for (player = 0; player < func_80045E4C(); player++)
    {
        PlayClip(trivia, player, 6, 1);
    }
    ShowNode(root, 0xF, 1);
    ShowNode(root, 0x5C, 0);
    func_8003412C(trivia, 0x65, 0);
    trivia->music = -1;
    for (player = 0; player < func_80045E4C(); player++)
    {
        if (func_80045E08(func_800342FC(player)) == 1)
        {
            switch (player)
            {
                case 0:
                    trivia->unk14074 = 0x43;
                    trivia->unk14078 = 0x3B;
                    break;
                case 1:
                    trivia->unk14074 = 0x44;
                    trivia->unk14078 = 0x3C;
                    break;
                case 2:
                    trivia->unk14074 = 0x45;
                    trivia->unk14078 = 0x3D;
                    break;
                case 3:
                    trivia->unk14074 = 0x46;
                    trivia->unk14078 = 0x3E;
                    break;
            }
            break;
        }
    }
    for (i = 0; i < 4; i++)
    {
        trivia->out[i] = 0;
    }
    if (func_80045E4C() >= 2)
    {
        trivia->unk140C8 = 1;
    }
    else
    {
        trivia->unk140C8 = 0;
    }
    trivia->unk14098 = 0;
    if (func_80046118() == 0)
    {
        if (!func_80046134())
        {
            trivia->unk14090 = 0;
            func_80045BC4(0);
            trivia->state = 0x2C;
            func_80046128(2);
            func_80046160(4);
            func_80046128(1);
            func_800461A8(0);
            func_800461C4(-1);
            func_80046354(0, 0);
            func_80046354(1, 0);
            func_80046354(2, 0);
            func_80046354(3, 0);
            func_80046388(1);
            func_800463FC(0, 1);
            func_800463FC(1, 1);
            func_800463FC(2, 1);
            func_800463FC(3, 1);
        }
    }
    else
    {
        switch (func_80046118())
        {
            case 4:
                trivia->state = 0x1A1;
                func_8004610C(0);
                func_800461A8(0);
                func_80046160(4);
                break;
            case 3:
                func_800341E8(trivia);
                trivia->state = 0x65;
                trivia->unk14098 = 1;
                func_8004610C(0);
                trivia->unk140C8 = 0;
                trivia->chosen = func_80046150();
                break;
            case 1:
                func_800461A8(func_80046198() + 1);
                trivia->state = 0x1AC;
                trivia->chosen = func_80046150();
                switch (func_800460C4())
                {
                    case 9:
                        for (i = 0; i < 4; i++)
                        {
                            if (func_8004636C(i))
                            {
                                trivia->out[i] = 1;
                                func_8003410C(trivia, i, 15, 0);
                                func_80046354(i, 0);
                                trivia->state = 0x19B;
                            }
                        }
                        break;
                    case 3:
                        for (player = 0; player < func_80045E4C(); player++)
                        {
                            if (func_80045E08(func_800342FC(player)) == 1)
                            {
                                break;
                            }
                        }
                        if (player == func_80045E4C())
                        {
                            func_80033900(trivia, 2);
                        }
                        else
                        {
                            trivia->state = 0x190;
                        }
                        break;
                    case 0:
                    case 1:
                    case 2:
                    case 4:
                    case 5:
                    case 6:
                    case 7:
                    case 8:
                    case 10:
                    case 11:
                        break;
                }
                if (func_800460C4() != 3)
                {
                    func_8004610C(0);
                }
                break;
            case 2:
                func_800461A8(func_80046198() + 1);
                trivia->state = 0x1AB;
                func_8004610C(0);
                break;
        }
    }
    trivia->chosen = func_80046150();
    trivia->unk140B4 = 1;
    trivia->unk140B0 = 0.0f;
    trivia->unk140C0 = 0;
    trivia->unk140C4 = 0;
    trivia->unk140D8 = 0;
    trivia->blinking = 0;
    trivia->unk140F0 = -1;
    trivia->speech = -1;
    trivia->playerVoice = -1;
    func_8005BD0C(trivia->round->text, "%d", func_80045BD0() + 1);
    if (func_80046198() < 3)
    {
        func_8005BD0C(trivia->part->text, "%d", func_80046198() + 1);
    }
    else
    {
        func_8005BD0C(trivia->part->text, "3");
    }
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
}
#endif

void func_80021F30(Trivia *trivia, f32 ticks)
{
    f32 elapsed = ticks * 0.001f;
    s32 i;
    s32 left;
    s32 length;
    s32 y;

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
            func_80071584((Node *)trivia->scores[trivia->blinker], trivia->lit);
        }
        if (trivia->blinkLeft <= 0.0f)
        {
            trivia->blinking = 0;
            trivia->lit = 1;
            func_80071584((Node *)trivia->scores[trivia->blinker], 1);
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
    for (i = 0; i < 4; i++)
    {
        trivia->answers[i]->y = trivia->answersY[i] + (s32)(trivia->unk13C80 * D_800E08B0.height);
    }
    trivia->cursor->x = trivia->cursorX;
    y = trivia->cursorY + (s32)(trivia->unk13C80 * D_800E08B0.height);
    trivia->cursor->y = (s32)((f32)trivia->answer * trivia->cursor->height * 1.2f) + y;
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
const char D_8007DB00[] = "WARNING: Answer too long";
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
        trivia->answers[answer]->text = "WARNING: Answer too long";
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
        trivia->props[i].node = NULL;
        trivia->props[i].boxCount = 0;
        for (j = 0; j < 16; j++)
        {
            trivia->props[i].boxes[j].left = trivia->props[i].boxes[j].right = trivia->props[i].boxes[j].top =
                trivia->props[i].boxes[j].bottom = 0.0f;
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
        trivia->scores[i] = NULL;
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
            if (trivia->props[i].anim.frames != NULL)
            {
                func_80059B40(trivia->props[i].anim.frames);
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
const s32 D_8007DB1C[5] = { 0, 0, 12, -42, -66 };
const char D_8007DB30[] = "%i";
const char D_8007DB34[] = "N";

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

/* Whether a character shows some clip */
static inline s32 IsClip(Trivia *trivia, s32 character, s32 clip)
{
    return func_800187FC(trivia->characters[character].movie) == trivia->clips[character][clip].order;
}

static inline s32 GetFlags(Trivia *trivia, s32 character)
{
    return func_80018740(trivia->characters[character].movie);
}

/* Animate the presenter and the players */
void func_8002E058(Trivia *trivia, f32 elapsed)
{
    s32 i;
    f32 random;

    func_800744A0(1);
    trivia->unk140B0 -= elapsed;
    if (trivia->unk140B0 <= 0.0f)
    {
        trivia->unk140B0 = 0.0f;
    }
    switch (trivia->unk13FB8)
    {
        case 0x64:
            if (IsClip(trivia, 4, 0))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 1, 0);
                }
            }
            else if (IsClip(trivia, 4, 1))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 2, 0);
                }
            }
            else if (IsClip(trivia, 4, 2))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 0, 0);
                }
            }
            else
            {
                PlayClip(trivia, 4, 0, 0);
            }
            break;
        case 0x65:
            if (IsClip(trivia, 4, 3))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    if (trivia->unk140B0 <= 0.0f)
                    {
                        trivia->unk140B0 = Random() + 1.0f;
                        PlayClip(trivia, 4, 4, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 4))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    if (trivia->unk140B0 <= 0.0f)
                    {
                        if (Random() > 0.5f)
                        {
                            PlayClip(trivia, 4, 5, 0);
                        }
                        else
                        {
                            trivia->unk140B0 = RandomTo(2.0f) + 1.0f;
                            PlayClip(trivia, 4, 3, 0);
                        }
                    }
                }
            }
            else if (IsClip(trivia, 4, 5))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 6, 0);
                }
            }
            else if (IsClip(trivia, 4, 6))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    trivia->unk140B0 = RandomTo(3.0f) + 2.0f;
                    PlayClip(trivia, 4, 3, 0);
                }
            }
            else
            {
                trivia->unk140B0 = RandomTo(2.0f) + 1.0f;
                PlayClip(trivia, 4, 3, 0);
            }
            break;
        case 0x66:
            if (IsClip(trivia, 4, 7))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 8, 0);
                }
            }
            else if (IsClip(trivia, 4, 8))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 9, 0);
                }
            }
            else if (IsClip(trivia, 4, 9))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 10, 0);
                }
            }
            else if (IsClip(trivia, 4, 10))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 7, 0);
                }
            }
            else
            {
                PlayClip(trivia, 4, 7, 0);
            }
            break;
        case 0x67:
            PlayClip(trivia, 4, 11, 1);
            break;
        case 0x68:
            PlayClip(trivia, 4, 12, 1);
            break;
        case 0x69:
            PlayClip(trivia, 4, 13, 1);
            break;
        case 0x6A:
            if (IsClip(trivia, 4, 14))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 15, 0);
                }
            }
            else if (IsClip(trivia, 4, 15))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 16, 0);
                }
            }
            else if (IsClip(trivia, 4, 16))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 17, 0);
                }
            }
            else if (IsClip(trivia, 4, 17))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 18, 0);
                }
            }
            else if (IsClip(trivia, 4, 18))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 14, 0);
                }
            }
            else
            {
                PlayClip(trivia, 4, 14, 0);
            }
            break;
        case 0x6B:
            if (IsClip(trivia, 4, 19))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 20, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 21, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 22, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 23, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 20))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 21, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 22, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 23, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 24, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 21))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 22, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 23, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 24, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 25, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 22))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 23, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 24, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 25, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 26, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 23))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 24, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 25, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 26, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 27, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 24))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 25, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 26, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 27, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 28, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 25))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 26, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 27, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 28, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 19, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 26))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 27, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 28, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 19, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 20, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 27))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    random = Random();
                    if (random >= 0.75f)
                    {
                        PlayClip(trivia, 4, 28, 0);
                    }
                    else if (random >= 0.5f)
                    {
                        PlayClip(trivia, 4, 19, 0);
                    }
                    else if (random >= 0.25f)
                    {
                        PlayClip(trivia, 4, 20, 0);
                    }
                    else
                    {
                        PlayClip(trivia, 4, 21, 0);
                    }
                }
            }
            else if (IsClip(trivia, 4, 28))
            {
                if (GetFlags(trivia, 4) == 1)
                {
                    PlayClip(trivia, 4, 19, 0);
                }
            }
            else
            {
                PlayClip(trivia, 4, 19, 1);
            }
            break;
        case 0x6C:
            PlayClip(trivia, 4, 29, 1);
            break;
        case 0x6D:
            PlayClip(trivia, 4, 30, 1);
            break;
        case 0x6E:
            PlayClip(trivia, 4, 31, 1);
            break;
    }
    for (i = 0; i < func_80045E4C(); i++)
    {
        switch (trivia->unk13F88[i])
        {
            case 0:
                PlayClip(trivia, i, 6, 1);
                break;
            case 1:
                if (IsClip(trivia, i, 0))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] != 0)
                        {
                            if (trivia->unk13F98[i] == 1)
                            {
                                SetPose(trivia, i, 0, 0);
                            }
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 0, 0);
                }
                break;
            case 2:
                if (IsClip(trivia, i, 2))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 3, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else if (IsClip(trivia, i, 3))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 4, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else if (IsClip(trivia, i, 4))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 2, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 2, 0);
                }
                break;
            case 3:
                if (IsClip(trivia, i, 5))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 5, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 5, 0);
                }
                break;
            case 4:
                if (IsClip(trivia, i, 7))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 8, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else if (IsClip(trivia, i, 8))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 9, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else if (IsClip(trivia, i, 9))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 7, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 7, 0);
                }
                break;
            case 6:
                PlayClip(trivia, i, 15, 1);
                break;
            case 5:
                PlayClip(trivia, i, 14, 1);
                break;
            case 8:
                if (IsClip(trivia, i, 17))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 17, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 17, 0);
                }
                break;
            case 7:
                if (IsClip(trivia, i, 16))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 16, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 16, 0);
                }
                break;
            case 9:
                if (!IsClip(trivia, i, 20) && !IsClip(trivia, i, 21))
                {
                    if (Random() >= 0.5f)
                    {
                        PlayClip(trivia, i, 21, 1);
                    }
                    else
                    {
                        PlayClip(trivia, i, 20, 1);
                    }
                }
                break;
            case 10:
                PlayClip(trivia, i, 22, 1);
                break;
            case 11:
                if (!IsClip(trivia, i, 11) && !IsClip(trivia, i, 12))
                {
                    if (Random() >= 0.5f)
                    {
                        PlayClip(trivia, i, 12, 1);
                    }
                    else
                    {
                        PlayClip(trivia, i, 11, 1);
                    }
                }
                break;
            case 12:
                if (IsClip(trivia, i, 10))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 10, 0);
                        }
                        else if (trivia->unk13F98[i] == 1)
                        {
                            SetPose(trivia, i, 0, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 10, 0);
                }
                break;
            case 13:
                PlayClip(trivia, i, 18, 1);
                break;
            case 14:
                if (IsClip(trivia, i, 23))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        if (trivia->unk13F98[i] == 0)
                        {
                            PlayClip(trivia, i, 19, 0);
                        }
                        else
                        {
                            PlayClip(trivia, i, 6, 0);
                        }
                    }
                }
                else
                {
                    PlayClip(trivia, i, 19, 0);
                }
                break;
            case 15:
                if (IsClip(trivia, i, 23))
                {
                    if (GetFlags(trivia, i) == 1)
                    {
                        PlayClip(trivia, i, 24, 1);
                    }
                }
                else if (!IsClip(trivia, i, 24))
                {
                    PlayClip(trivia, i, 23, 0);
                }
                break;
            case 16:
                PlayClip(trivia, i, 25, 0);
                break;
        }
        trivia->unk1407C[i] = !(func_80018740(trivia->characters[i].movie) & 1);
    }
}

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
    PlayClip(trivia, character, clip, once);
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
