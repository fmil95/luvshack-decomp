#include "rodeo/screen.h"

s16 D_800C42D4[] = { 0 };
Anim D_800C42D8 = { 1, 999000.0f, D_800C42D4, NULL };

s16 D_800C42E8[] = {
    0, 1, 0, 2, 3, 4, 5, 6, 7, 8, 9, 10,
    11,
};
Anim D_800C4304 = { 13, 700.0f, D_800C42E8, NULL };

s16 D_800C4314[] = { 13 };
Anim D_800C4318 = { 1, 999000.0f, D_800C4314, NULL };

s16 D_800C4328[] = { 0, 1, 12, 2 };
Anim D_800C4330 = { 4, 700.0f, D_800C4328, &D_800C4318 };

s16 D_800C4340[] = { 0 };
Anim D_800C4344 = { 1, 999000.0f, D_800C4340, NULL };

s16 D_800C4354[] = { 0 };
Anim D_800C4358 = { 1, 0.0f, D_800C4354, NULL };

s16 D_800C4368[] = {
    2, 1, 2, 1, 2, 0, 2, 0, 1, 0, 2, 1,
    2, 0, 0, 0, 1, 2, 1, 2, 1, 0,
};
Anim D_800C4394 = { 22, 150.0f, D_800C4368, NULL };

s16 D_800C43A4[] = { 0, 1, 2, 4, 15, 2, 0, 4, 1, 15 };
Anim D_800C43B8 = { 10, 500.0f, D_800C43A4, NULL };

s16 D_800C43C8[] = {
    2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13,
    14,
};
Anim D_800C43E4 = { 13, 700.0f, D_800C43C8, NULL };

s16 D_800C43F4[] = { 18 };
Anim D_800C43F8 = { 1, 999000.0f, D_800C43F4, NULL };

s16 D_800C4408[] = { 19 };
Anim D_800C440C = { 1, 999000.0f, D_800C4408, NULL };

s16 D_800C441C[] = { 2, 3, 16, 5 };
Anim D_800C4424 = { 4, 700.0f, D_800C441C, &D_800C43F8 };

s16 D_800C4434[] = { 1 };
Anim D_800C4438 = { 1, 999000.0f, D_800C4434, NULL };

s16 D_800C4448[] = { 0 };
Anim D_800C444C = { 1, 999000.0f, D_800C4448, NULL };

s16 D_800C445C[] = { 0, 0, 0, 1 };
Anim D_800C4464 = { 4, 400.0f, D_800C445C, &D_800C4438 };

s16 D_800C4474[] = { 1, 1, 1, 0, 0, 1 };
Anim D_800C4480 = { 6, 400.0f, D_800C4474, &D_800C4438 };

s16 D_800C4490[] = { 0 };
Anim D_800C4494 = { 1, 999000.0f, D_800C4490, NULL };

s16 D_800C44A4[] = { 0, 1, 2, 1, 0 };
Anim D_800C44B0 = { 5, 400.0f, D_800C44A4, &D_800C4494 };

s16 D_800C44C0[] = { 0, 3, 0 };
Anim D_800C44C8 = { 3, 400.0f, D_800C44C0, NULL };

s16 D_800C44D8[] = { 0, 4, 0 };
Anim D_800C44E0 = { 3, 400.0f, D_800C44D8, NULL };

s16 D_800C44F0[] = { 0, 5, 5, 5, 0 };
Anim D_800C44FC = { 5, 400.0f, D_800C44F0, NULL };

s16 D_800C450C[] = { 1 };
Anim D_800C4510 = { 1, 999000.0f, D_800C450C, NULL };

s16 D_800C4520[] = { 0 };
Anim D_800C4524 = { 1, 999000.0f, D_800C4520, NULL };

s16 D_800C4534[] = { 0 };
Anim D_800C4538 = { 1, 999000.0f, D_800C4534, NULL };

s16 D_800C4548[] = { 1 };
Anim D_800C454C = { 1, 999000.0f, D_800C4548, NULL };

s16 D_800C455C[] = { 2 };
Anim D_800C4560 = { 1, 999000.0f, D_800C455C, NULL };

s16 D_800C4570[] = { 3 };
Anim D_800C4574 = { 1, 999000.0f, D_800C4570, NULL };

s16 D_800C4584[] = { 4 };
Anim D_800C4588 = { 1, 999000.0f, D_800C4584, NULL };

s16 D_800C4598[] = { 2 };
Anim D_800C459C = { 1, 0.0f, D_800C4598, NULL };

s16 D_800C45AC[] = { 0, 1, 2 };
Anim D_800C45B4 = { 3, 200.0f, D_800C45AC, &D_800C459C };

/* Sheets with the points the figures move along, -1 at the end */
s16 D_800C45C4[] = { 2, 3, 4, 5, 6, 7, 8, 9, 10, -1 };

/* Three children of a sheet for each point: origin, rider, chef */
s16 D_800C45D8[] =
{
    19, 20, 21,
    16, 17, 18,
    25, 26, 27,
    22, 23, 24,
    31, 32, 33,
    28, 29, 30,
    37, 38, 39,
    34, 35, 36,
    43, 44, 45,
    40, 41, 42,
    49, 50, 51,
    46, 47, 48,
    52, 53, 54,
    55, 56, 57,
    58, 59, 60,
    61, 62, 63,
    64, 65, 66,
    67, 68, 69,
    -1, -1, -1,
};

RodeoScreen *D_800C4858;
Step D_800C4860[18];

/* Play one of a list of sounds, which ends with -1 */
s32 func_800C04B4(s16 *sounds)
{
    s16 count;

    for (count = 0; sounds[count] != -1; count++)
    {
    }
    return func_8001B7D4(sounds[randomBelow(count)]);
}

/* Show a formatted line of text */
void func_800C05C8(RodeoScreen *rodeo, s16 line, char *format, ...)
{
    char text[64];
    Node *node = NULL;

    func_8005CE28(text, format, &format + 1);
    switch (line)
    {
    case 0:
        node = rodeo->line0;
        break;
    case 1:
        node = rodeo->line1;
        break;
    case 2:
        node = rodeo->line2;
        break;
    }
    func_80071584(node, 1);
    func_8005BD0C(node->text, "%s", text);
    func_80071584(rodeo->board, 1);
}

inline void func_800C3B38(RodeoScreen *rodeo)
{
}

inline void func_800C3B40(RodeoScreen *rodeo)
{
}

/* Position of a node on the screen */
inline void func_800C3B48(Node *node, f32 *x, f32 *y)
{
    *x = node->x * D_800E08B0.scaleX;
    *y = node->y * D_800E08B0.scaleY;
}

inline void func_800C3BC4(Actor *actor, s32 visible)
{
    func_800134BC(actor, visible);
    func_80071584(actor->node, visible);
}

/* Show or hide a line of text, or all of them (-1) */
inline void func_800C3C00(RodeoScreen *rodeo, s16 line, s32 visible)
{
    switch (line)
    {
    case 0:
        func_80071584(rodeo->line0, visible);
        break;
    case 1:
        func_80071584(rodeo->line1, visible);
        break;
    case 2:
        func_80071584(rodeo->line2, visible);
        break;
    case -1:
        func_80071584(rodeo->line0, visible);
        func_80071584(rodeo->line1, visible);
        func_80071584(rodeo->line2, visible);
        break;
    }
    func_80071584(rodeo->board, visible);
}

/* Show the seconds left. Returns 1 when they change, with a sound unless it is -1. */
inline s32 func_800C3CC8(RodeoScreen *rodeo, s16 line, s16 sound)
{
    Node *node = NULL;
    s32 changed;

    switch (line)
    {
    case 0:
        node = rodeo->line0;
        break;
    case 1:
        node = rodeo->line1;
        break;
    case 2:
        node = rodeo->line2;
        break;
    }
    func_80071584(node, 1);
    func_8005BD0C(node->text, "%3d", rodeo->secondsLeft);
    changed = rodeo->secondsLeft != rodeo->lastSecondsLeft;
    if (changed && sound != -1)
    {
        func_8001B838(sound, 0);
    }
    return changed;
}

inline void func_800C3DB0(RodeoScreen *rodeo, s16 line)
{
    Node *node = NULL;

    switch (line)
    {
    case 0:
        node = rodeo->line0;
        break;
    case 1:
        node = rodeo->line1;
        break;
    case 2:
        node = rodeo->line2;
        break;
    }
    func_80071584(node, 1);
    func_8005BD0C(node->text, "%3d", (s16)rodeo->timer.time);
}

inline void func_800C3E68(RodeoScreen *rodeo, s16 countdown)
{
    rodeo->countdown = countdown;
}

/* Count down on a line of text. Returns 1 in the last second. */
inline s32 func_800C3E70(RodeoScreen *rodeo, s16 line)
{
    func_800C05C8(rodeo, line, "%d", rodeo->countdown / 1000);
    rodeo->unkB8 = 0;
    rodeo->countdown -= (s32)rodeo->elapsed;
    return rodeo->countdown < 1000;
}

void func_800C06A0(Node *root, s16 width, s16 height)
{
    RodeoScreen *rodeo = D_800C4858;
    Node *sheet;
    Node *places;

    rodeo->brightness = 1.0f;
    rodeo->scaleX = 1.0f / width;
    rodeo->scaleY = 1.0f / height;
    rodeo->unk10 = 0;
    rodeo->state = 1;
    func_800C3754(rodeo, 0);
    rodeo->done = 0;
    rodeo->unk64 = 0;
    rodeo->unk6C = 0;
    rodeo->correct = 0;
    rodeo->unk48 = 0;
    rodeo->unk44 = 0;
    rodeo->unk40 = 0;
    rodeo->unk3C = 0;
    func_80045D4C(rodeo->player, 1);
    func_80073FC0(12);
    sheet = func_800744A0(12);
    func_80073FC0(1);
    places = func_800744A0(1);
    func_800C099C(rodeo, sheet, places);
    func_800C0F24(rodeo, sheet, places);
    func_800C1150(rodeo, sheet, places);
    func_800C30AC(rodeo, sheet, places);
    func_800C3168(rodeo, sheet, places);
    func_800C12C4(rodeo, sheet, places);
    func_800C31B4(rodeo, sheet, places);
    rodeo->gateSound = func_8001B7D4(1058);
    rodeo->startSound = func_8001B7D4(1059);
    rodeo->slowSound = func_8001B7D4(1060);
    rodeo->midSound = func_8001B7D4(1061);
    rodeo->fastSound = func_8001B7D4(1062);
    rodeo->rideSound = func_8001B7D4(1063);
    rodeo->unkECC = func_8001B7D4(1066);
    rodeo->rightSound = func_8001B7D4(0);
    rodeo->unkED0 = func_8001B7D4(0);
    rodeo->wrongSound = func_8001B7D4(1069);
    rodeo->fallSound = func_8001B7D4(1064);
    rodeo->pointSound = func_8001B7D4(1065);
    rodeo->volume = 0.85f;
    func_8001BAB4(0x421);
    rodeo->music = func_8001BAF4(1);
    func_8001B8C0(rodeo->music, rodeo->volume);
    func_8007405C(1);
}

/* Release the images of the game */
void func_800C08BC(RodeoScreen *rodeo)
{
    s32 i;

    for (i = 0; i < 20; i++)
    {
        func_8001015C(&rodeo->chefFrames[i]);
    }
    for (i = 0; i < 14; i++)
    {
        func_8001015C(&rodeo->bullFrames[i]);
    }
    for (i = 0; i < 6; i++)
    {
        func_8001015C(&rodeo->crowdFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&rodeo->gateFrames[i]);
    }
    for (i = 0; i < 5; i++)
    {
        func_8001015C(&rodeo->arrowFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&rodeo->fallFrames[i]);
    }
    func_8007405C(12);
}

/* Set up the chef, and the points that he and the bull move along */
void func_800C099C(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    Box way;
    char pad[STACK_PAD(way)];
    Node *steps;
    s16 number;
    s16 n;
    s16 i;
    s16 j;
    s16 origin;
    s16 bull;
    s16 chef;
    s32 step;

    rodeo->failed = 0;
    func_80010098(&rodeo->chefFrames[0], 38, 3, 1);
    func_80010098(&rodeo->chefFrames[1], 39, 3, 1);
    func_80010098(&rodeo->chefFrames[2], 42, 3, 1);
    func_80010098(&rodeo->chefFrames[3], 36, 3, 1);
    func_80010098(&rodeo->chefFrames[4], 41, 3, 1);
    func_80010098(&rodeo->chefFrames[5], 33, 3, 1);
    func_80010098(&rodeo->chefFrames[6], 29, 3, 1);
    func_80010098(&rodeo->chefFrames[7], 28, 3, 1);
    func_80010098(&rodeo->chefFrames[8], 26, 3, 1);
    func_80010098(&rodeo->chefFrames[9], 37, 3, 1);
    func_80010098(&rodeo->chefFrames[10], 40, 3, 1);
    func_80010098(&rodeo->chefFrames[11], 31, 3, 1);
    func_80010098(&rodeo->chefFrames[12], 34, 3, 1);
    func_80010098(&rodeo->chefFrames[13], 32, 3, 1);
    func_80010098(&rodeo->chefFrames[14], 35, 3, 1);
    func_80010098(&rodeo->chefFrames[15], 43, 3, 1);
    func_80010098(&rodeo->chefFrames[16], 30, 3, 1);
    func_80010098(&rodeo->chefFrames[17], 24, 3, 1);
    func_80010098(&rodeo->chefFrames[18], 27, 3, 1);
    func_80010098(&rodeo->chefFrames[19], 25, 3, 1);
    func_800118B4(&rodeo->chef, rodeo->chefFrames, 0, -1);
    func_80013044(&rodeo->chef, func_80071748(sheet, 92));
    func_80013528(&rodeo->chef, 2, 0);
    func_800130D0(&rodeo->chef);
    func_80012FA4(&rodeo->chef, 4, 1);
    func_80013220(&rodeo->chef, &D_800C43B8, 0);
    n = 0;
    i = 0;
    step = 0;
    while ((number = D_800C45C4[n++]) != -1)
    {
        func_80073FC0(number);
        steps = func_800744A0(number);
        for (j = 0; j < 2; j++)
        {
            origin = D_800C45D8[i];
            bull = D_800C45D8[i + 1];
            chef = D_800C45D8[i + 2];
            if (origin == -1 || bull == -1 || chef == -1)
            {
                break;
            }
            func_800114F0(&way, func_80071748(steps, origin), func_80071748(steps, bull));
            D_800C4860[step].bull.x = way.left;
            D_800C4860[step].bull.y = way.top;
            func_800114F0(&way, func_80071748(steps, bull), func_80071748(steps, chef));
            i += 3;
            D_800C4860[step].chef.x = way.left;
            D_800C4860[step].chef.y = way.top;
            step++;
        }
        func_8007405C(number);
    }
    func_800C3B48(func_80071748(sheet, 0x5D), &rodeo->home.x, &rodeo->home.y);
    rodeo->unkED8 = func_8001B7D4(1070);
    rodeo->jokeSounds[0] = func_8001B7D4(1071);
    rodeo->jokeSounds[1] = func_8001B7D4(1072);
    rodeo->jokeSounds[2] = func_8001B7D4(1073);
    rodeo->jokeSounds[3] = func_8001B7D4(1074);
    rodeo->jokeSounds[4] = func_8001B7D4(1075);
    rodeo->unkEE4[0] = func_8001B7D4(1076);
    rodeo->unkEE4[1] = func_8001B7D4(1077);
    rodeo->unkEE4[2] = func_8001B7D4(1078);
    rodeo->unkEE4[3] = func_8001B7D4(1079);
    rodeo->unkEE4[4] = func_8001B7D4(1080);
    rodeo->unkEE4[5] = func_8001B7D4(1081);
    rodeo->unkEE4[6] = func_8001B7D4(1082);
    rodeo->unkEE4[7] = func_8001B7D4(1083);
    rodeo->unkEE4[8] = func_8001B7D4(1084);
    rodeo->unkEE4[9] = func_8001B7D4(1085);
    rodeo->rightSounds[0] = func_8001B7D4(1086);
    rodeo->rightSounds[1] = func_8001B7D4(1087);
    rodeo->rightSounds[2] = func_8001B7D4(1088);
    rodeo->rightSounds[3] = func_8001B7D4(1089);
    rodeo->wrongSounds[0] = func_8001B7D4(1090);
    rodeo->wrongSounds[1] = func_8001B7D4(1091);
    rodeo->wrongSounds[2] = func_8001B7D4(1092);
    rodeo->wrongSounds[3] = func_8001B7D4(1093);
    rodeo->jumpSound = func_8001B7D4(1094);
    rodeo->landSound = func_8001B7D4(1095);
}

/* Set up the bull */
void func_800C0F24(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    rodeo->step = 0;
    rodeo->bullState = 0;
    rodeo->fast = 0;
    rodeo->looped = 0;
    rodeo->thrown = 0;
    rodeo->speed = 1.0f;
    func_80010098(&rodeo->bullFrames[0], 4, 3, 1);
    func_80010098(&rodeo->bullFrames[1], 1, 3, 1);
    func_80010098(&rodeo->bullFrames[2], 7, 3, 1);
    func_80010098(&rodeo->bullFrames[3], 12, 3, 1);
    func_80010098(&rodeo->bullFrames[4], 17, 3, 1);
    func_80010098(&rodeo->bullFrames[5], 9, 3, 1);
    func_80010098(&rodeo->bullFrames[6], 2, 3, 1);
    func_80010098(&rodeo->bullFrames[7], 5, 3, 1);
    func_80010098(&rodeo->bullFrames[8], 6, 3, 1);
    func_80010098(&rodeo->bullFrames[9], 11, 3, 1);
    func_80010098(&rodeo->bullFrames[10], 16, 3, 1);
    func_80010098(&rodeo->bullFrames[11], 8, 3, 1);
    func_80010098(&rodeo->bullFrames[12], 0, 3, 1);
    func_80010098(&rodeo->bullFrames[13], 3, 3, 1);
    func_800118B4(&rodeo->bull, rodeo->bullFrames, 0, -1);
    func_80013044(&rodeo->bull, func_80071748(sheet, 89));
    func_80013528(&rodeo->bull, 2, 0);
    func_800130D0(&rodeo->bull);
    func_80012FA4(&rodeo->bull, 4, 1);
    func_80013220(&rodeo->bull, &D_800C42D8, 0);
    func_800C3B48(func_80071748(sheet, 0x5A), &rodeo->bullHome.x, &rodeo->bullHome.y);
}

/* Set up the crowd */
void func_800C1150(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    rodeo->crowdMoving = 1;
    func_80010098(&rodeo->crowdFrames[0], 21, 3, 1);
    func_80010098(&rodeo->crowdFrames[1], 20, 3, 1);
    func_80010098(&rodeo->crowdFrames[2], 23, 3, 1);
    func_80010098(&rodeo->crowdFrames[3], 18, 3, 1);
    func_80010098(&rodeo->crowdFrames[4], 22, 3, 1);
    func_80010098(&rodeo->crowdFrames[5], 19, 3, 1);
    func_800118B4(&rodeo->crowd, rodeo->crowdFrames, 0, -1);
    func_80013044(&rodeo->crowd, func_80071748(sheet, 94));
    func_80013528(&rodeo->crowd, 2, 0);
    func_800130D0(&rodeo->crowd);
    func_80012FA4(&rodeo->crowd, 4, 1);
    func_80013220(&rodeo->crowd, &D_800C4494, 0);
    rodeo->crowdSounds[0] = func_8001B7D4(1096);
    rodeo->crowdSounds[1] = func_8001B7D4(1097);
    rodeo->crowdSounds[2] = func_8001B7D4(1098);
    rodeo->crowdSounds[3] = func_8001B7D4(1099);
    rodeo->crowdSounds[4] = func_8001B7D4(1100);
    rodeo->throwSound = func_8001B7D4(1101);
}

/* Set up the arrow and the bar under it */
void func_800C12C4(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    s32 i;
    f32 left;

    rodeo->unkD8 = 4;
    rodeo->answerCount = 0;
    rodeo->answered = 0;
    rodeo->wrong = 0;
    for (i = 9; i >= 0; i--)
    {
        rodeo->unk1C0[i] = -1.0f;
    }
    func_80010098(&rodeo->arrowFrames[0], 49, 1, 1);
    func_80010098(&rodeo->arrowFrames[1], 49, 1, 1);
    func_80010098(&rodeo->arrowFrames[2], 48, 1, 1);
    func_80010098(&rodeo->arrowFrames[3], 47, 1, 1);
    func_80010098(&rodeo->arrowFrames[4], 49, 1, 1);
    rodeo->arrow.unkD4 = 0;
    rodeo->arrow.visible = 0;
    func_800118B4(&rodeo->arrow.actor, rodeo->arrowFrames, 0, -1);
    func_80013044(&rodeo->arrow.actor, func_80071748(sheet, 102));
    func_80013528(&rodeo->arrow.actor, 4, 4);
    func_8001317C(&rodeo->arrow.actor);
    func_80013220(&rodeo->arrow.actor, &D_800C4538, 0);
    func_80013924(&rodeo->arrow.actor, 1);
    func_800C3BC4(&rodeo->arrow.actor, 0);
    func_80011848(&rodeo->arrow.timer, rodeo->period * 0.25f);
    left = func_80071748(places, 13)->x * D_800E08B0.scaleX;
    rodeo->barWidth = func_80071748(places, 15)->x * D_800E08B0.scaleX - left;
    rodeo->arrowY = func_800133A8(&rodeo->arrow.actor);
    rodeo->bar = func_80071748(sheet, 0x65);
    func_80071584(rodeo->bar, 0);
    rodeo->barBack = func_80071748(sheet, 0x64);
    func_80071584(rodeo->barBack, 0);
}

/* Advance the game */
void func_800C14EC(RodeoScreen *rodeo, f32 elapsed)
{
    if (rodeo->done)
    {
        return;
    }
    func_800C3280(rodeo, elapsed);
    switch (rodeo->state)
    {
    case 0:
        break;
    case 1:
        func_800C33DC(rodeo, 4000.0f);
        rodeo->state = 2;
        break;
    case 2:
        if (func_800C340C(rodeo))
        {
            func_800C34A8(rodeo);
            func_8001B838(rodeo->crowdSounds[func_8005B230() % 5], 0);
            rodeo->state = 3;
        }
        break;
    case 3:
        if (!func_800C349C(rodeo))
        {
            if (func_80012FD4(&rodeo->gate, 1, rodeo->elapsed))
            {
                func_8001B838(rodeo->gateSound, 0);
                func_800C33DC(rodeo, 1200.0f);
            }
        }
        else if (func_800C340C(rodeo))
        {
            func_800C3538(rodeo);
            func_800C33DC(rodeo, 2000.0f);
            rodeo->startVoice = func_8001B838(rodeo->startSound, 1);
            func_8001B8C0(rodeo->startVoice, 0.55f);
            rodeo->state = 4;
        }
        break;
    case 4:
        if (func_800C349C(rodeo))
        {
            if (func_800C340C(rodeo))
            {
                rodeo->voice = func_8001B838(rodeo->unkED8, 0);
            }
        }
        else if (!func_8001BA20(rodeo->unkED8) && rodeo->fast)
        {
            rodeo->state = 5;
        }
        break;
    case 5:
        if (!func_800C349C(rodeo))
        {
            func_800C05C8(rodeo, 0, "GET READY!");
            func_800C05C8(rodeo, 1, "REPEAT THE SEQUENCE");
            func_800C33DC(rodeo, 500.0f);
        }
        else if (func_800C340C(rodeo))
        {
            rodeo->voice = func_8001B838(rodeo->jokeSounds[0], 0);
            rodeo->state = 6;
            rodeo->wait = 15000.0f;
            rodeo->skipWait = 0;
            rodeo->countdown = 3999;
        }
        break;
    case 6:
        rodeo->wait -= elapsed;
        if (rodeo->wait > 0.0f && !rodeo->skipWait)
        {
            if (func_8001BA20(rodeo->jokeSounds[0]))
            {
                rodeo->skipWait = 1;
            }
        }
        else if (func_800C3E70(rodeo, 2))
        {
            func_80071584(rodeo->line0, 0);
            func_80071584(rodeo->line1, 0);
            func_80071584(rodeo->line2, 0);
            func_80071584(rodeo->board, 0);
            rodeo->state = 8;
        }
        break;
    case 8:
        if ((rodeo->correct & 7) == 0)
        {
            func_8001B838(rodeo->jokeSounds[func_8005B230() % 5], 0);
        }
        func_800C20A4(rodeo);
        func_800C2234(rodeo);
        rodeo->right = 0;
        func_80071584(rodeo->score, 1);
        func_800C05C8(rodeo, 0, "Correct: %i", rodeo->correct);
        func_800C3754(rodeo, 1);
        rodeo->state = 10;
        break;
    case 10:
        if (func_800C2380(rodeo, 1))
        {
            if (rodeo->failed)
            {
                func_800C35A8(rodeo);
            }
            else
            {
                func_800C3724(rodeo, 0);
                func_800C33DC(rodeo, rodeo->period * 0.5f);
                rodeo->state = 11;
            }
        }
        break;
    case 11:
        if (func_800C340C(rodeo))
        {
            rodeo->period -= 25.0f;
            rodeo->speed += 0.28f;
            func_80011848(&rodeo->arrow.timer, rodeo->period * 0.25f);
            if (rodeo->correct % 7 == 0)
            {
                func_8001B838(rodeo->crowdSounds[func_8005B230() % 5], 0);
            }
            rodeo->state = 8;
        }
        break;
    case 16:
        rodeo->volume -= elapsed / 2000.0f;
        rodeo->volume = MAX(rodeo->volume, 0.0f);
        func_8001B8C0(rodeo->music, rodeo->volume);
        if (rodeo->thrown)
        {
            func_800C32AC(rodeo, elapsed);
            func_8001B838(rodeo->jumpSound, 0);
            func_8001B8FC(rodeo->startVoice);
            rodeo->state = 17;
        }
        break;
    case 17:
        rodeo->volume -= elapsed / 2000.0f;
        rodeo->volume = MAX(rodeo->volume, 0.0f);
        func_8001B8C0(rodeo->music, rodeo->volume);
        if (func_800C3330(rodeo, elapsed))
        {
            func_800C37C4(rodeo);
            return;
        }
        break;
    }
    func_800C1B68(rodeo);
    func_800C1E7C(rodeo);
    func_800C3620(rodeo);
    func_800C2710(rodeo);
    func_800C3768(rodeo);
}

/* Move the bull and the chef on it */
void func_800C1B68(RodeoScreen *rodeo)
{
    Actor *bull = &rodeo->bull;
    Actor *chef = &rodeo->chef;
    Point bullPosition;
    char pad1[STACK_PAD(bullPosition)];
    Point chefPosition;
    char pad2[STACK_PAD(chefPosition)];

    rodeo->step = rodeo->bull.frame;
    switch (rodeo->bullState)
    {
    case 0:
        break;
    case 1:
        rodeo->looped = 0;
        rodeo->speed += func_80041FF0() * 0.015f;
        if (rodeo->speed >= 4.0f)
        {
            rodeo->fast = 1;
            rodeo->bullState = 3;
        }
        break;
    case 2:
        rodeo->looped = 0;
        rodeo->speed -= 0.007f;
        if (rodeo->speed <= 1.0f)
        {
            rodeo->speed = 1.0f;
            func_80013220(bull, &D_800C42D8, 0);
            rodeo->bullState = 0;
        }
        break;
    case 5:
        if (rodeo->looped)
        {
            rodeo->looped = 0;
            func_80013220(bull, &D_800C4330, 0);
            func_80013220(chef, &D_800C4424, 0);
            rodeo->unk6C = 1;
            rodeo->bullState = 6;
        }
        break;
    case 6:
        if (rodeo->looped)
        {
            rodeo->thrown = 1;
            rodeo->bullState = 7;
        }
        break;
    case 7:
        break;
    }
    if (rodeo->unk6C && rodeo->step != 0)
    {
        rodeo->step += 12;
    }
    if (!rodeo->thrown)
    {
        bullPosition = rodeo->bullHome;
        func_80016ED0(&bullPosition, &D_800C4860[rodeo->step].bull);
        func_80013364(bull, bullPosition.x, bullPosition.y);
        chefPosition = bullPosition;
        func_80016ED0(&chefPosition, &D_800C4860[rodeo->step].chef);
        func_80013364(chef, chefPosition.x, chefPosition.y);
    }
    rodeo->looped = func_80012FD4(bull, 0, rodeo->elapsed * rodeo->speed);
    func_80012FD4(chef, 0, rodeo->elapsed * rodeo->speed);
    if (rodeo->bullState == 1 || rodeo->bullState == 3)
    {
        if (rodeo->step < 3)
        {
            if (!func_8001BA20(rodeo->fastSound))
            {
                func_8001B8C0(func_8001B838(rodeo->fastSound, 0), 0.65f);
            }
        }
        else if (rodeo->step < 8)
        {
            if (!func_8001BA20(rodeo->midSound))
            {
                func_8001B8C0(func_8001B838(rodeo->midSound, 0), 0.65f);
            }
        }
        else if (rodeo->step < 13)
        {
            if (!func_8001BA20(rodeo->slowSound))
            {
                func_8001B8C0(func_8001B838(rodeo->slowSound, 0), 0.65f);
            }
        }
    }
}

/* Make the crowd move now and then */
void func_800C1E7C(RodeoScreen *rodeo)
{
    s16 which;

    if (rodeo->crowdMoving)
    {
        if (func_80012FD4(&rodeo->crowd, 0, rodeo->elapsed))
        {
            func_80013220(&rodeo->crowd, &D_800C4494, 0);
            func_80011848(&rodeo->crowdTimer, randomBelow(2000) + 2000.0f);
            rodeo->crowdMoving = 0;
        }
    }
    else
    {
        if (func_80011858(&rodeo->crowdTimer, rodeo->elapsed))
        {
            which = randomBelow(1000);
            if (which < 333)
            {
                func_80013220(&rodeo->crowd, &D_800C44C8, 0);
            }
            else if (which < 666)
            {
                func_80013220(&rodeo->crowd, &D_800C44E0, 0);
            }
            else
            {
                func_80013220(&rodeo->crowd, &D_800C44FC, 0);
            }
            rodeo->crowdMoving = 1;
        }
        func_80012FD4(&rodeo->crowd, 0, rodeo->elapsed);
    }
}

/* Choose the next direction */
void func_800C20A4(RodeoScreen *rodeo)
{
    s16 direction;
    s16 i;
    f32 angle;

    for (i = 0; i < 10; i++)
    {
        rodeo->arrow.visible = 0;
    }
    direction = randomBelow(4);
    switch (direction)
    {
    case 0:
        angle = 0.0f;
        break;
    case 3:
        angle = 1.5707964f;
        break;
    case 1:
        angle = 3.1415927f;
        break;
    case 2:
        angle = 4.712389f;
        break;
    }
    func_80013950(&rodeo->arrow.actor, angle);
    func_800C3BC4(&rodeo->arrow.actor, 1);
    rodeo->arrow.direction = direction;
    rodeo->arrow.state = 0;
    rodeo->arrow.visible = 1;
    rodeo->arrow.unkD4 = 0;
}

/* Wait for an answer */
void func_800C2234(RodeoScreen *rodeo)
{
    Arrow *arrow;
    s16 left;
    s16 right;
    f32 width;
    f32 y;

    rodeo->answered = 0;
    rodeo->answerCount = 0;
    rodeo->wrong = 0;
    rodeo->failed = 0;
    rodeo->unk268 = -1.0f;
    func_800C3724(rodeo, 0);
    arrow = &rodeo->arrow;
    y = rodeo->arrowY;
    func_800133E4(&arrow->actor, 1.0f, 1.0f);
    func_80013364(&arrow->actor, 0.5f, y);
    rodeo->time = 0.0f;
    arrow->state = 2;
    arrow->visible = 1;
    rodeo->timeLimit = rodeo->period;
    rodeo->unk23C = rodeo->period;
    func_80071584(rodeo->bar, 1);
    func_80071584(rodeo->barBack, 1);
    width = rodeo->barWidth * 0.5f;
    left = (func_8001339C(&arrow->actor) - width) / rodeo->scaleX;
    right = (func_8001339C(&arrow->actor) + width) / rodeo->scaleX;
    rodeo->barBack->x = left;
    rodeo->barBack->width = right - left;
    rodeo->bar->x = left;
    rodeo->bar->width = 0;
}

/* Advance the time to answer. Returns 1 when it is up. */
s32 func_800C2380(RodeoScreen *rodeo, s32 arg1)
{
    s32 up = 0;
    f32 ratio;

    if (rodeo->failed)
    {
        return 1;
    }
    rodeo->time += rodeo->elapsed;
    if (rodeo->time > rodeo->timeLimit && !rodeo->right)
    {
        rodeo->arrow.state = 1;
        rodeo->unk268 = rodeo->time;
        func_8001B838(rodeo->wrongSound, 0);
        rodeo->wrong++;
        if (rodeo->wrong > 0)
        {
            rodeo->failed = 1;
            up = 1;
        }
    }
    if (rodeo->time > rodeo->timeLimit)
    {
        func_800C3754(rodeo, 0);
        up = 1;
    }
    ratio = rodeo->time / rodeo->timeLimit;
    rodeo->bar->width = ratio * rodeo->barBack->width;
    if (rodeo->bar->width > rodeo->barBack->width)
    {
        rodeo->bar->width = rodeo->barBack->width;
    }
    return up;
}

/* Answer with a direction */
void func_800C24D0(RodeoScreen *rodeo, s16 direction)
{
    s32 talking = 0;

    if (rodeo->answered)
    {
        return;
    }
    if (func_8001BA20(rodeo->jokeSounds[0]) == 1 || func_8001BA20(rodeo->jokeSounds[1]) == 1 ||
        func_8001BA20(rodeo->jokeSounds[2]) == 1 || func_8001BA20(rodeo->jokeSounds[3]) == 1 ||
        func_8001BA20(rodeo->jokeSounds[4]) == 1)
    {
        talking = 1;
    }
    rodeo->answers[rodeo->answerCount].direction = direction;
    rodeo->answers[rodeo->answerCount].time = rodeo->time;
    if (rodeo->arrow.direction == direction)
    {
        rodeo->right = 1;
        if (!talking)
        {
            switch (direction)
            {
            case 0:
                func_8001B838(rodeo->rightSounds[0], 0);
                break;
            case 1:
                func_8001B838(rodeo->rightSounds[1], 0);
                break;
            case 2:
                func_8001B838(rodeo->rightSounds[2], 0);
                break;
            case 3:
                func_8001B838(rodeo->rightSounds[3], 0);
                break;
            }
        }
        func_8001B838(rodeo->rightSound, 0);
        rodeo->arrow.state = 3;
        rodeo->correct++;
    }
    else
    {
        rodeo->arrow.state = 4;
        func_8001B838(rodeo->wrongSound, 0);
        if (!talking)
        {
            switch (direction)
            {
            case 0:
                func_8001B838(rodeo->wrongSounds[0], 0);
                break;
            case 1:
                func_8001B838(rodeo->wrongSounds[1], 0);
                break;
            case 2:
                func_8001B838(rodeo->wrongSounds[2], 0);
                break;
            case 3:
                func_8001B838(rodeo->wrongSounds[3], 0);
                break;
            }
        }
        rodeo->wrong++;
        if (rodeo->wrong > 0)
        {
            rodeo->failed = 1;
        }
    }
    rodeo->answered = 1;
}

/* Draw the arrow. It pulses, and its color shows the answer. */
void func_800C2710(RodeoScreen *rodeo)
{
    Arrow *arrow = &rodeo->arrow;
    f32 angle = 0.0f;

    func_800C3BC4(&arrow->actor, arrow->visible);
    switch (arrow->state)
    {
    case 0:
    case 2:
        func_80013220(&arrow->actor, &D_800C4560, 0);
        break;
    case 3:
        func_80013220(&arrow->actor, &D_800C4574, 0);
        break;
    case 1:
    case 4:
        func_80013220(&arrow->actor, &D_800C4588, 0);
        break;
    }
    switch (arrow->direction)
    {
    case 0:
        angle = 0.0f;
        break;
    case 3:
        angle = 1.5707964f;
        break;
    case 1:
        angle = 3.1415927f;
        break;
    case 2:
        angle = 4.712389f;
        break;
    }
    func_80013950(&arrow->actor, angle);
    if (func_80011858(&arrow->timer, rodeo->elapsed) == 1)
    {
        if (func_80013400(&arrow->actor) < 1.0f)
        {
            func_800133F0(&arrow->actor, 1.0f);
            func_800133F8(&arrow->actor, 1.0f);
        }
        else
        {
            func_800133F0(&arrow->actor, 0.75f);
            func_800133F8(&arrow->actor, 0.75f);
        }
    }
    func_80012FD4(&arrow->actor, 0, rodeo->elapsed);
}

/* Set up the scene after the ride */
void func_800C28CC(RodeoScreen *rodeo, Node *root)
{
    func_80010098(&rodeo->groundFrames[0], 14, 3, 1);
    func_80010098(&rodeo->faceFrames[0], 57, 3, 0);
    func_80010098(&rodeo->faceFrames[1], 59, 3, 0);
    func_80010098(&rodeo->faceFrames[2], 58, 3, 0);
    func_800118B4(&rodeo->ground, rodeo->groundFrames, 0, -1);
    func_80013044(&rodeo->ground, func_80071748(root, 70));
    func_80013528(&rodeo->ground, 2, 0);
    func_8001317C(&rodeo->ground);
    func_80012FD4(&rodeo->ground, 1, 0.0f);
    func_800118B4(&rodeo->chef, NULL, 0, -1);
    func_80013044(&rodeo->chef, func_80071748(root, 72));
    func_80013528(&rodeo->chef, 2, 0);
    func_800130D0(&rodeo->chef);
    func_800134A8(&rodeo->chef, 1);
    func_800134BC(&rodeo->chef, 1);
    func_800118B4(&rodeo->face, rodeo->faceFrames, 0, -1);
    func_80013044(&rodeo->face, func_80071748(root, 74));
    func_80013528(&rodeo->face, 2, 0);
    func_800130D0(&rodeo->face);
    func_80013220(&rodeo->face, &D_800C4358, 1);
    func_800134A8(&rodeo->face, 1);
    func_800134BC(&rodeo->face, 0);
    func_80012FD4(&rodeo->face, 1, 0.0f);
    func_800133B4(&rodeo->chef, &rodeo->from);
    func_800C3B48(func_80071748(root, 0x49), &rodeo->to.x, &rodeo->to.y);
    func_800118B4(&rodeo->landed, NULL, 0, -1);
    func_80013044(&rodeo->landed, func_80071748(root, 71));
    func_80013528(&rodeo->landed, 2, 0);
    func_800130D0(&rodeo->landed);
    func_800C3BC4(&rodeo->landed, 0);
    func_80010098(&rodeo->fallFrames[0], 15, 3, 0);
    func_80010098(&rodeo->fallFrames[1], 13, 3, 0);
    func_80010098(&rodeo->fallFrames[2], 44, 3, 0);
    func_800118B4(&rodeo->dust, rodeo->fallFrames, 0, -1);
    func_80013044(&rodeo->dust, func_80071748(root, 75));
    func_80013528(&rodeo->dust, 4, 1);
    func_8001317C(&rodeo->dust);
    func_800C3BC4(&rodeo->dust, 0);
    rodeo->state = 18;
}

static inline void setUpResults(RodeoScreen *rodeo, Node *root)
{
    rodeo->results = func_80071748(root, 0x4C);
    func_80071584(rodeo->results, 0);
    func_8005BD0C(rodeo->correctText, "%i", rodeo->correct);
    rodeo->correctNode = func_80071748(root, 0x56);
    rodeo->correctNode->text = rodeo->correctText;
    func_8005BD0C(rodeo->pointsText, "0");
    rodeo->pointsNode = func_80071748(root, 0x58);
    rodeo->pointsNode->text = rodeo->pointsText;
}

/* Advance the scene after the ride */
void func_800C2C0C(RodeoScreen *rodeo, f32 elapsed)
{
    rodeo->elapsed = elapsed;
    rodeo->realElapsed = func_80041FF0();
    switch (rodeo->state)
    {
    case 0:
        break;
    case 18:
        func_800C33DC(rodeo, 500.0f);
        rodeo->state = 19;
        break;
    case 19:
        if (func_800C349C(rodeo))
        {
            if (func_800C340C(rodeo))
            {
                func_800C37F4(rodeo);
            }
        }
        else if (func_800C3868(rodeo, elapsed))
        {
            func_800134BC(&rodeo->face, 1);
            func_800C3914(rodeo);
            rodeo->state = 20;
        }
        break;
    case 20:
        if (func_800C2EA8(rodeo))
        {
            rodeo->state = 21;
            func_80013220(&rodeo->face, &D_800C4394, 1);
        }
        break;
    case 21:
        if (!func_800C349C(rodeo))
        {
            func_800C3278(rodeo);
            if (!func_8001B970(rodeo->voice))
            {
                func_80013220(&rodeo->face, &D_800C4358, 1);
                func_800C33DC(rodeo, 900.0f);
            }
        }
        else if (func_800C340C(rodeo))
        {
            func_800C39C8(rodeo);
            func_800C33DC(rodeo, 900.0f);
            rodeo->state = 22;
        }
        break;
    case 22:
        if (func_800C340C(rodeo) && func_800C3A04(rodeo))
        {
            func_800C33DC(rodeo, 2000.0f);
            rodeo->state = 23;
        }
        break;
    case 23:
        if (func_800C340C(rodeo))
        {
            rodeo->brightness -= 0.04f;
            if (rodeo->brightness <= 0.0f)
            {
                rodeo->brightness = 0.0f;
                func_80042008();
            }
        }
        break;
    }
    rodeo->volume -= elapsed / 2000.0f;
    rodeo->volume = MAX(rodeo->volume, 0.0f);
    func_8001B8C0(rodeo->music, rodeo->volume);
    func_80012FD4(&rodeo->chef, 1, rodeo->elapsed);
    func_80012FD4(&rodeo->face, 1, rodeo->elapsed);
    func_80012FD4(&rodeo->landed, 1, rodeo->elapsed);
    func_80012FD4(&rodeo->ground, 1, rodeo->elapsed);
    func_800C3AF4(rodeo);
}

/* Let the dust settle. Returns 1 when the sound of the fall is over. */
s32 func_800C2EA8(RodeoScreen *rodeo)
{
    s32 over;

    if (func_80010250(&rodeo->dustY, rodeo->elapsed / (D_800C45B4.speed * D_800C45B4.frameCount)) == 1)
    {
        func_80010214(&rodeo->dustY, func_800133A8(&rodeo->dust), func_800133A8(&rodeo->dust));
    }
    func_80013394(&rodeo->dust, func_800102BC(&rodeo->dustY));
    func_80012FD4(&rodeo->dust, 1, rodeo->elapsed);
    over = func_8001BA20(rodeo->fallSound) != 1;
    if (over)
    {
        rodeo->voice = func_8001B838(rodeo->landSound, 0);
    }
    return over;
}

void func_800C2FA0(Node *root, s16 width, s16 height)
{
    RodeoScreen *rodeo = D_800C4858;

    func_800C28CC(rodeo, root);
    setUpResults(rodeo, root);
}

/* Release the images of the scene after the ride */
void func_800C305C(RodeoScreen *rodeo)
{
    s32 i;

    func_8001BB20();
    func_8001015C(&rodeo->groundFrames[0]);
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&rodeo->faceFrames[i]);
    }
}

/* Show the results */
inline void func_800C39C8(RodeoScreen *rodeo)
{
    func_80071584(rodeo->results, 1);
    rodeo->counted = 0;
    func_800C33DC(rodeo, 100.0f);
}

/* Turn the correct answers into points, one by one. Returns 1 at the end. */
inline s32 func_800C3A04(RodeoScreen *rodeo)
{
    s32 over = 0;
    s16 points;

    if (func_800C340C(rodeo))
    {
        if (rodeo->counted < rodeo->correct)
        {
            func_8001B838(rodeo->pointSound, 0);
            rodeo->counted++;
        }
        else
        {
            over = 1;
        }
        func_800C33DC(rodeo, 100.0f);
    }
    points = rodeo->counted * 75;
    func_8005BD0C(rodeo->correctText, "%i", rodeo->correct - rodeo->counted);
    func_8005BD0C(rodeo->pointsText, "%i", points);
    if (over)
    {
        func_80045C34(rodeo->player, points);
    }
    return over;
}

/* Set up the gate */
inline void func_800C30AC(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    func_80010098(&rodeo->gateFrames[0], 55, 3, 0);
    func_80010098(&rodeo->gateFrames[1], 54, 3, 0);
    func_800118B4(&rodeo->gate, rodeo->gateFrames, 0, -1);
    func_80013044(&rodeo->gate, func_80071748(sheet, 91));
    func_80013528(&rodeo->gate, 2, 0);
    func_800130D0(&rodeo->gate);
    func_80013220(&rodeo->gate, &D_800C444C, 0);
}

inline void func_800C3168(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    rodeo->beatTime = 0.0f;
    rodeo->beating = 0;
    rodeo->beat = 0;
    rodeo->unkB8 = 0;
    rodeo->countdown = 0;
    rodeo->unkC0 = 0;
    rodeo->skipWait = 0;
    rodeo->unkC8 = 0;
    rodeo->period = 1000.0f;
    func_800C36E8(rodeo, 0);
}

/* Set up the text */
inline void func_800C31B4(RodeoScreen *rodeo, Node *sheet, Node *places)
{
    rodeo->line0 = func_80071748(sheet, 0x60);
    rodeo->line1 = func_80071748(sheet, 0x61);
    rodeo->line2 = func_80071748(sheet, 0x62);
    rodeo->board = func_80071748(sheet, 0x5F);
    func_80071584(rodeo->board, 0);
    rodeo->score = func_80071748(sheet, 0x63);
    func_80071584(rodeo->score, 0);
    func_80071584(rodeo->line0, 0);
    func_80071584(rodeo->line1, 0);
    func_80071584(rodeo->line2, 0);
    func_80071584(rodeo->board, 0);
}

inline void func_800C3278(RodeoScreen *rodeo)
{
}

inline void func_800C3280(RodeoScreen *rodeo, f32 elapsed)
{
    rodeo->elapsed = elapsed;
    rodeo->realElapsed = func_80041FF0();
}

/* Throw the chef off the bull */
inline void func_800C32AC(RodeoScreen *rodeo, f32 elapsed)
{
    Point position;
    char pad[STACK_PAD(position)];

    func_800133B4(&rodeo->chef, &position);
    rodeo->moveTime = 333.0f;
    rodeo->velocity.x = (rodeo->home.x - position.x) / rodeo->moveTime;
    rodeo->velocity.y = (rodeo->home.y - position.y) / rodeo->moveTime;
    func_8001B838(rodeo->jumpSound, 0);
}

/* Move the chef through the air. Returns 1 at the end. */
inline s32 func_800C3330(RodeoScreen *rodeo, f32 elapsed)
{
    Point position;
    char pad[STACK_PAD(position)];

    func_800133B4(&rodeo->chef, &position);
    position.x += rodeo->velocity.x * elapsed;
    position.y += rodeo->velocity.y * elapsed;
    func_80013370(&rodeo->chef, position);
    rodeo->moveTime -= elapsed;
    return rodeo->moveTime <= 0.0f;
}

/* Start the timer */
inline void func_800C33DC(RodeoScreen *rodeo, f32 period)
{
    func_80011848(&rodeo->timer, period);
    rodeo->timing = 1;
}

/* Advance the timer. Returns 1 when it is not running or ends now. */
inline s32 func_800C340C(RodeoScreen *rodeo)
{
    s32 ended;

    if (!rodeo->timing)
    {
        return 1;
    }
    ended = func_80011858(&rodeo->timer, rodeo->elapsed);
    rodeo->lastSecondsLeft = rodeo->secondsLeft;
    rodeo->secondsLeft = (rodeo->timer.period - rodeo->timer.time) * 0.001f + 0.5f;
    if (ended)
    {
        rodeo->timing = 0;
    }
    return ended;
}

inline s32 func_800C349C(RodeoScreen *rodeo)
{
    return rodeo->timing;
}

/* Open the gate */
inline void func_800C34A8(RodeoScreen *rodeo)
{
    func_80013220(&rodeo->crowd, &D_800C44B0, 0);
    func_80013220(&rodeo->gate, &D_800C4464, 0);
}

inline void func_800C34F0(RodeoScreen *rodeo)
{
    func_80013220(&rodeo->crowd, &D_800C44B0, 0);
    func_80013220(&rodeo->gate, &D_800C4480, 0);
}

/* Start the ride */
inline void func_800C3538(RodeoScreen *rodeo)
{
    rodeo->speed = 1.0f;
    func_80013220(&rodeo->bull, &D_800C4304, 0);
    func_80013220(&rodeo->chef, &D_800C43E4, 0);
    func_8001B838(rodeo->rideSound, 0);
    rodeo->bullState = 1;
}

inline void func_800C359C(RodeoScreen *rodeo)
{
    rodeo->bullState = 2;
}

/* End the ride */
inline void func_800C35A8(RodeoScreen *rodeo)
{
    rodeo->thrown = 0;
    rodeo->bullState = 5;
    rodeo->state = 16;
    rodeo->speed *= 1.5f;
    rodeo->speed = MAX(rodeo->speed, 8.0f);
    func_8001B838(rodeo->throwSound, 0);
}

inline void func_800C3620(RodeoScreen *rodeo)
{
    if (rodeo->beating)
    {
        rodeo->beatTime -= rodeo->elapsed;
        if (rodeo->beatTime <= 0.0f)
        {
            rodeo->beatTime += rodeo->period * 0.5f;
            rodeo->unkB8 = 1;
            func_80011848(&rodeo->beatTimer, 200.0f);
            rodeo->beat = 1;
            rodeo->unkC8 ^= 1;
        }
        if (rodeo->beat && func_80011858(&rodeo->beatTimer, rodeo->elapsed))
        {
            rodeo->beat = 0;
        }
    }
}

inline void func_800C36E8(RodeoScreen *rodeo, s32 arg1)
{
}

inline void func_800C36F0(RodeoScreen *rodeo, s32 beating)
{
    if (beating)
    {
        rodeo->beatTime = 0.0f;
        rodeo->beating = 0;
        rodeo->beat = 0;
        rodeo->unkB8 = 0;
        rodeo->countdown = 0;
        rodeo->unkC0 = 0;
        rodeo->skipWait = 0;
    }
    rodeo->beating = beating;
}

inline void func_800C371C(RodeoScreen *rodeo, f32 period)
{
    rodeo->period = period;
}

inline void func_800C3724(RodeoScreen *rodeo, s32 visible)
{
    s16 i;

    for (i = 0; i < 10; i++)
    {
        rodeo->arrow.visible = visible;
    }
}

inline void func_800C374C(RodeoScreen *rodeo)
{
}

/* Allow or ignore answers */
inline void func_800C3754(RodeoScreen *rodeo, s32 answering)
{
    rodeo->answering = answering;
}

inline s32 func_800C375C(RodeoScreen *rodeo)
{
    return rodeo->answering;
}

inline void func_800C3768(RodeoScreen *rodeo)
{
    func_8001019C(rodeo->chefFrames, 20);
    func_8001019C(rodeo->bullFrames, 14);
    func_8001019C(rodeo->crowdFrames, 6);
    func_8001019C(rodeo->gateFrames, 2);
    func_8001019C(rodeo->arrowFrames, 5);
}

/* Go to the scene after the ride */
inline void func_800C37C4(RodeoScreen *rodeo)
{
    rodeo->done = 1;
    func_800760B4(11);
    func_80076FB4();
}

inline void func_800C37F4(RodeoScreen *rodeo)
{
    Point position;
    char pad[STACK_PAD(position)];

    func_800133B4(&rodeo->chef, &position);
    rodeo->moveTime = 500.0f;
    rodeo->velocity.x = (rodeo->to.x - rodeo->from.x) / rodeo->moveTime;
    rodeo->velocity.y = (rodeo->to.y - rodeo->from.y) / rodeo->moveTime;
}

inline s32 func_800C3868(RodeoScreen *rodeo, f32 elapsed)
{
    Point position;
    char pad[STACK_PAD(position)];

    func_800133B4(&rodeo->chef, &position);
    position.x += rodeo->velocity.x * elapsed;
    position.y += rodeo->velocity.y * elapsed;
    func_80013370(&rodeo->chef, position);
    rodeo->moveTime -= elapsed;
    return rodeo->moveTime <= 0.0f;
}

/* The chef hits the ground */
inline void func_800C3914(RodeoScreen *rodeo)
{
    func_800C3BC4(&rodeo->chef, 0);
    func_800C3BC4(&rodeo->landed, 1);
    func_800C3BC4(&rodeo->dust, 1);
    func_80013220(&rodeo->dust, &D_800C45B4, 1);
    func_80010214(&rodeo->dustY, func_800133A8(&rodeo->dust), 1.0f);
    func_8001B838(rodeo->fallSound, 0);
}

inline void func_800C3AF4(RodeoScreen *rodeo)
{
    func_8001019C(rodeo->groundFrames, 1);
    func_8001019C(rodeo->faceFrames, 3);
    func_8001019C(rodeo->fallFrames, 3);
}
