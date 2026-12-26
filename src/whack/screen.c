#include "whack/screen.h"
#include "whack/whack.h"

CharacterInfo D_800C3464[4] =
{
    {
        25,
        { 31, 32, 33, 34, 35, 36, 37, 38, 39 },
        { 11, 10, 43, 9, 44, 1, 13, 35, 8, 3, 4, 2, 12 },
        1145,
        1144,
        { 1102, 1103, 1104 },
        { 1105, 1106, 1107 },
    },
    {
        26,
        { 40, 41, 42, 43, 44, 45, 46, 47, 48 },
        { 40, 17, 45, 16, 46, 5, 27, 48, 24, 22, 30, 28, 41 },
        1145,
        1144,
        { 1108, 1109, 1110 },
        { 1111, 1112, 1113 },
    },
    {
        27,
        { 49, 50, 51, 52, 53, 54, 55, 56, 57 },
        { 34, 15, 37, 14, 38, 7, 29, 36, 21, 39, 25, 54, 33 },
        1145,
        1144,
        { 1114, 1115, 1116 },
        { 1117, 1118, 1119 },
    },
    {
        28,
        { 58, 59, 60, 61, 62, 63, 64, 65, 66 },
        { 51, 19, 49, 20, 50, 6, 26, 53, 31, 42, 23, 55, 52 },
        1145,
        1144,
        { 1120, 1121, 1122 },
        { 1123, 1124, 1125 },
    },
};

s16 D_800C355C[] = { 12 };
s16 D_800C3560[] = { 0, 12 };
s16 D_800C3564[] = { 1 };
s16 D_800C3568[] = { 2 };
s16 D_800C356C[] = { 3 };
s16 D_800C3570[] = { 4 };
s16 D_800C3574[] = { 5 };
s16 D_800C3578[] = { 6 };
s16 D_800C357C[] = { 7 };
s16 D_800C3580[] = { 8 };
s16 D_800C3584[] = { 9, 10 };
s16 D_800C3588[] = { 11 };

Anim D_800C358C = { 1, 100000.0f, D_800C355C, NULL };
Anim D_800C359C = { 2, 100.0f, D_800C3560, NULL };
Anim D_800C35AC = { 1, 100000.0f, D_800C3564, NULL };
Anim D_800C35BC = { 1, 100000.0f, D_800C3568, NULL };
Anim D_800C35CC = { 1, 100000.0f, D_800C356C, NULL };
Anim D_800C35DC = { 1, 100000.0f, D_800C3570, NULL };
Anim D_800C35EC = { 1, 100000.0f, D_800C3574, NULL };
Anim D_800C35FC = { 1, 100000.0f, D_800C3578, NULL };
Anim D_800C360C = { 1, 100000.0f, D_800C357C, NULL };
Anim D_800C361C = { 1, 100000.0f, D_800C3580, NULL };
Anim D_800C362C = { 2, 83.0f, D_800C3584, NULL };
Anim D_800C363C = { 1, 83.0f, D_800C3588, NULL };

HoleInfo D_800C364C[4] =
{
    {
        11,
        12,
        13,
        14,
        70,
        { 73, 74, 83, 78, 86, 84 },
        1126,
        1130,
    },
    {
        15,
        16,
        17,
        18,
        67,
        { 76, 75, 69, 70, 71, 72 },
        1127,
        1131,
    },
    {
        23,
        24,
        29,
        30,
        68,
        { 88, 87, 60, 57, 58, 59 },
        1128,
        1132,
    },
    {
        19,
        20,
        21,
        22,
        69,
        { 91, 90, 68, 67, 79, 82 },
        1129,
        1133,
    },
};

s16 D_800C36B4[] = { 2 };
s16 D_800C36B8[] = { 0 };
s16 D_800C36BC[] = { 1 };
s16 D_800C36C0[] = { 1 };
s16 D_800C36C4[] = { 0 };
s16 D_800C36C8[] = { 2 };
s16 D_800C36CC[] = { 4 };
s16 D_800C36D0[] = { 1 };
s16 D_800C36D4[] = { 3 };
s16 D_800C36D8[] = { 5 };

Anim D_800C36DC = { 1, 83.0f, D_800C36B4, NULL };
Anim D_800C36EC = { 1, 83.0f, D_800C36B8, NULL };
Anim D_800C36FC = { 1, 283.0f, D_800C36BC, &D_800C36DC };
Anim D_800C370C = { 1, 283.0f, D_800C36C0, &D_800C36EC };
Anim D_800C371C = { 1, 283.0f, D_800C36C4, NULL };
Anim D_800C372C = { 1, 283.0f, D_800C36C8, NULL };
Anim D_800C373C = { 1, 283.0f, D_800C36CC, NULL };
Anim D_800C374C = { 1, 283.0f, D_800C36D0, NULL };
Anim D_800C375C = { 1, 283.0f, D_800C36D4, NULL };
Anim D_800C376C = { 1, 283.0f, D_800C36D8, NULL };

Difficulty D_800C377C[3] =
{
    {
        0.06f, 0.2f, 1.0f,
        {
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
        },
        1.0f, 0.5f, 1.25f, 40.0f, 20,
    },
    {
        0.05f, 0.2f, 0.75f,
        {
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
        },
        0.75f, 0.4f, 1.0f, 50.0f, 30,
    },
    {
        0.04f, 0.2f, 0.5f,
        {
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
            { { -100, -50, -10 }, { 100, 50, 10 } },
        },
        0.65f, 0.3f, 0.75f, 60.0f, 40,
    },
};

/* 1 when the time is almost up */
inline s32 func_800C2F58(void)
{
    return D_800C39CC->time < 500.0f && D_800C39CC->state == 3;
}

inline void func_800C3008(Extra *extra, f32 elapsed, f32 volume)
{
    f32 min;
    f32 max;

    extra->time -= elapsed;
    if (extra->time <= 0.0f)
    {
        extra->visible = !extra->visible;
        if (extra->visible)
        {
            min = extra->minShown;
            max = extra->maxShown;
            func_8001B8C0(func_8001B838(extra->sound, 0), volume);
        }
        else
        {
            min = extra->minHidden;
            max = extra->maxHidden;
        }
        extra->time = func_800C30E0(min, max);
        func_800134BC(&extra->actor, extra->visible);
    }
    func_80012FD4(&extra->actor, 1, elapsed);
}

void func_800C04B4(Node *root)
{
    D_800C39CC->difficulty = -1;
    switch (func_80045A80())
    {
    case 1:
        D_800C39CC->difficulty = 0;
        break;
    case 2:
        D_800C39CC->difficulty = 1;
        break;
    case 3:
        D_800C39CC->difficulty = 2;
        break;
    }
    func_800C0CD0(root);
    func_800C12AC(root);
    func_800C1664(root);
    func_800C06E4(root);
    func_800C2FB8();
    D_800C39CC->message = func_80071748(root, 71);
    func_8005BD0C(D_800C39CC->message->text, "READY");
    D_800C39CC->time = 6500.0f;
    D_800C39CC->timeLow = func_80071748(root, 72);
    func_80071584(D_800C39CC->timeLow, 0);
    func_8005BD0C(D_800C39CC->timeLow->text, "%d", (s32)D_800C377C[D_800C39CC->difficulty].time);
    D_800C39CC->timeText = func_80071748(root, 73);
    func_80071584(D_800C39CC->timeText, 1);
    func_8005BD0C(D_800C39CC->timeText->text, "%d", (s32)D_800C377C[D_800C39CC->difficulty].time);
    D_800C39CC->flashTime = 250.0f;
    D_800C39CC->flash = 0;
    func_8001BAB4(1150);
    D_800C39CC->volume = 1.0f;
    D_800C39CC->fadeSpeed = 0.005555555f;
    D_800C39CC->startMusic = 1;
    D_800C39CC->delay = 5;
    D_800C39CC->state = 0;
    D_800C39CC->miss = -1;
}

/* Set up the results */
void func_800C06E4(Node *root)
{
    char *names[4] = { "CARTMAN", "STAN", "KYLE", "KENNY" };
    char pad1[STACK_PAD(names)];
    s16 faces[4][2] = { { 94, 93 }, { 100, 99 }, { 96, 95 }, { 97, 98 } }; /* won, lost */
    char pad2[STACK_PAD(faces)];

    D_800C39CC->goodHits = 0;
    D_800C39CC->badHits = 0;
    D_800C39CC->badPoints = 0;
    D_800C39CC->goodPoints = 0;
    D_800C39CC->results = func_80071748(root, 74);
    func_80071584(D_800C39CC->results, 0);
    D_800C39CC->name = func_80071748(root, 76);
    func_8005BD0C(D_800C39CC->name->text, "%s", names[func_80045E08(func_80045F64(0)) - 1]);
    D_800C39CC->player = func_80071748(root, 75);
    func_8005BD0C(D_800C39CC->player->text, "%d", func_80045F64(0) + 1);
    D_800C39CC->badHitsText = func_80071748(root, 79);
    func_8005BD0C(D_800C39CC->badHitsText->text, "%d", 0);
    D_800C39CC->goodHitsText = func_80071748(root, 80);
    func_8005BD0C(D_800C39CC->goodHitsText->text, "%d", 0);
    D_800C39CC->badPointsText = func_80071748(root, 81);
    func_8005BD0C(D_800C39CC->badPointsText->text, "%d", 0);
    D_800C39CC->goodPointsText = func_80071748(root, 82);
    func_8005BD0C(D_800C39CC->goodPointsText->text, "%d", 0);
    D_800C39CC->totalText = func_80071748(root, 83);
    D_800C39CC->face = func_80071748(root, 77);
    D_800C39CC->face->image = faces[func_80045E08(func_80045F64(0)) - 1][0];
    D_800C39CC->bonus = func_80071748(root, 78);
    D_800C39CC->bonus->image = 64;
    D_800C39CC->resultState = 0;
    D_800C39CC->resultSound = func_8001B7D4(1149);
}

/* Show the results */
void func_800C0964(void)
{
    s16 faces[4][2] = { { 94, 93 }, { 100, 99 }, { 96, 95 }, { 97, 98 } };
    char pad[STACK_PAD(faces)];

    func_80071584(D_800C39CC->results, 1);
    func_8005BD0C(D_800C39CC->badHitsText->text, "%d", D_800C39CC->badHits);
    func_8005BD0C(D_800C39CC->badPointsText->text, "%d", D_800C39CC->badPoints);
    func_8005BD0C(D_800C39CC->goodHitsText->text, "%d", D_800C39CC->goodHits);
    func_8005BD0C(D_800C39CC->goodPointsText->text, "%d", D_800C39CC->goodPoints);
    func_8005BD0C(D_800C39CC->totalText->text, "%d", D_800C39CC->total);
    func_80071584(D_800C39CC->badHitsText, 0);
    func_80071584(D_800C39CC->badPointsText, 0);
    func_80071584(D_800C39CC->goodHitsText, 0);
    func_80071584(D_800C39CC->goodPointsText, 0);
    func_80071584(D_800C39CC->totalText, 0);
    D_800C39CC->perfect = !D_800C39CC->hitBad && !D_800C39CC->missedGood;
    if (!D_800C39CC->perfect)
    {
        func_80071584(D_800C39CC->bonus, 0);
        if (D_800C39CC->total > 0)
        {
            D_800C39CC->face->image = faces[func_80045E08(func_80045F64(0)) - 1][0];
        }
        else
        {
            D_800C39CC->face->image = faces[func_80045E08(func_80045F64(0)) - 1][1];
        }
    }
    else
    {
        func_80071584(D_800C39CC->bonus, 1);
    }
}

/* Show the results line by line. Returns 0 after the last one. */
s32 func_800C0BA4(f32 elapsed)
{
    if (D_800C39CC->lineTime < 0.0f)
    {
        switch (D_800C39CC->line)
        {
        case 0:
            func_80071584(D_800C39CC->badHitsText, 1);
            func_80071584(D_800C39CC->badPointsText, 1);
            func_8001B838(D_800C39CC->resultSound, 0);
            break;
        case 1:
            func_80071584(D_800C39CC->goodHitsText, 1);
            func_80071584(D_800C39CC->goodPointsText, 1);
            func_8001B838(D_800C39CC->resultSound, 0);
            break;
        case 2:
            func_80071584(D_800C39CC->totalText, 1);
            func_8001B838(D_800C39CC->resultSound, 0);
            break;
        case 3:
            return 0;
        }
        D_800C39CC->lineTime = 1000.0f;
        D_800C39CC->line++;
    }
    else
    {
        D_800C39CC->lineTime -= elapsed;
    }
    return 1;
}

/* Set up the character */
void func_800C0CD0(Node *root)
{
    s16 i;
    s16 j;
    s16 character;
    Node *node;
    Actor *actor;

    D_800C39CC->character = -1;
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        D_800C39CC->character = 0;
        break;
    case 3:
        D_800C39CC->character = 1;
        break;
    case 2:
        D_800C39CC->character = 2;
        break;
    case 4:
        D_800C39CC->character = 3;
        break;
    }
    character = D_800C39CC->character;
    for (i = 0; i < 13; i++)
    {
        func_80010000(&D_800C39CC->frames[i], D_800C3464[character].images[i]);
    }
    for (j = 0; j < 4; j++)
    {
        node = func_80071748(root, D_800C3464[j].node);
        actor = &D_800C39CC->characters[j];
        if (j != character)
        {
            func_800118B4(actor, NULL, 0, -1);
            func_80013044(actor, node);
            func_800134BC(actor, 0);
        }
        else
        {
            func_800118B4(actor, D_800C39CC->frames, 0, -1);
            func_80013044(actor, node);
            func_800130D0(actor);
            func_80013528(actor, 2, 0);
            func_80013220(actor, &D_800C358C, 1);
            D_800C39CC->actor = actor;
            func_800C1008(root);
            func_800C213C(0);
            D_800C39CC->startSound = func_8001B7D4(D_800C3464[j].startSound);
            D_800C39CC->missSound = func_8001B7D4(D_800C3464[j].missSound);
            D_800C39CC->goodSounds[0] = func_8001B7D4(D_800C3464[j].goodSounds[0]);
            D_800C39CC->goodSounds[1] = func_8001B7D4(D_800C3464[j].goodSounds[1]);
            D_800C39CC->goodSounds[2] = func_8001B7D4(D_800C3464[j].goodSounds[2]);
            D_800C39CC->badSounds[0] = func_8001B7D4(D_800C3464[j].badSounds[0]);
            D_800C39CC->badSounds[1] = func_8001B7D4(D_800C3464[j].badSounds[1]);
            D_800C39CC->badSounds[2] = func_8001B7D4(D_800C3464[j].badSounds[2]);
        }
    }
    D_800C39CC->total = 0;
    D_800C39CC->voice = -1;
    D_800C39CC->missedGood = 0;
    D_800C39CC->hitBad = 0;
}

/* Set up the swings in each direction */
void func_800C1008(Node *root)
{
    Point places[9];
    char pad[STACK_PAD(places)];
    Node *node;
    s16 i;
    s16 character = D_800C39CC->character;

    for (i = 0; i < 9; i++)
    {
        node = func_80071748(root, D_800C3464[character].places[i]);
        places[i].x = node->x * D_800E08B0.scaleX;
        places[i].y = node->y * D_800E08B0.scaleY;
    }
    D_800C39CC->swings[0][0].anim = &D_800C358C;
    D_800C39CC->swings[0][0].position = places[0];
    D_800C39CC->swings[0][1].anim = &D_800C358C;
    D_800C39CC->swings[0][1].position = places[0];
    D_800C39CC->swings[0][2].anim = &D_800C358C;
    D_800C39CC->swings[0][2].position = places[0];
    D_800C39CC->swings[1][0].anim = &D_800C35BC;
    D_800C39CC->swings[1][0].position = places[2];
    D_800C39CC->swings[1][1].anim = &D_800C35BC;
    D_800C39CC->swings[1][1].position = places[2];
    D_800C39CC->swings[1][2].anim = &D_800C35AC;
    D_800C39CC->swings[1][2].position = places[1];
    D_800C39CC->swings[2][0].anim = &D_800C35DC;
    D_800C39CC->swings[2][0].position = places[4];
    D_800C39CC->swings[2][1].anim = &D_800C35DC;
    D_800C39CC->swings[2][1].position = places[4];
    D_800C39CC->swings[2][2].anim = &D_800C35CC;
    D_800C39CC->swings[2][2].position = places[3];
    D_800C39CC->swings[3][0].anim = &D_800C35FC;
    D_800C39CC->swings[3][0].position = places[6];
    D_800C39CC->swings[3][1].anim = &D_800C35FC;
    D_800C39CC->swings[3][1].position = places[6];
    D_800C39CC->swings[3][2].anim = &D_800C35EC;
    D_800C39CC->swings[3][2].position = places[5];
    D_800C39CC->swings[4][0].anim = &D_800C361C;
    D_800C39CC->swings[4][0].position = places[8];
    D_800C39CC->swings[4][1].anim = &D_800C361C;
    D_800C39CC->swings[4][1].position = places[8];
    D_800C39CC->swings[4][2].anim = &D_800C360C;
    D_800C39CC->swings[4][2].position = places[7];
}

/* Set up the holes */
void func_800C12AC(Node *root)
{
    s16 sounds[8] = { 1136, 1137, 1138, 1139, 1140, 1141, 1142, 1143 };
    char pad[STACK_PAD(sounds)];
    s16 i;
    s16 j;
    u8 k;
    Node *door;
    Node *badHit;
    Node *goodHit;
    Node *targetNode;
    Actor *target;
    Hole *hole;

    func_80010000(&D_800C39CC->doorFrames[0], 47);
    func_80010000(&D_800C39CC->doorFrames[1], 32);
    func_80010000(&D_800C39CC->doorFrames[2], 18);
    for (k = 0; k < 4; k++)
    {
        D_800C39CC->openSounds[k] = func_8001B7D4(sounds[k]);
    }
    for (k = 0; k < 4; k++)
    {
        D_800C39CC->closeSounds[k] = func_8001B7D4(sounds[k + 4]);
    }
    for (i = 0; i < 4; i++)
    {
        hole = &D_800C39CC->holes[i];
        door = func_80071748(root, D_800C364C[i].door);
        func_800118B4(&hole->door, D_800C39CC->doorFrames, 0, -1);
        func_80013044(&hole->door, door);
        func_8001317C(&hole->door);
        badHit = func_80071748(root, D_800C364C[i].badHit);
        func_800118B4(&hole->badHit, NULL, 0, -1);
        func_80013044(&hole->badHit, badHit);
        func_8001317C(&hole->badHit);
        func_800134BC(&hole->badHit, 0);
        goodHit = func_80071748(root, D_800C364C[i].goodHit);
        func_800118B4(&hole->goodHit, NULL, 0, -1);
        func_80013044(&hole->goodHit, goodHit);
        func_8001317C(&hole->goodHit);
        func_800134BC(&hole->goodHit, 0);
        hole->text = func_80071748(root, D_800C364C[i].text);
        func_8005BD0C(hole->text->text, "0");
        func_80071584(hole->text, 0);
        target = &hole->target;
        for (j = 0; j < 6; j++)
        {
            func_80010000(&hole->frames[j], D_800C364C[i].images[j]);
        }
        targetNode = func_80071748(root, D_800C364C[i].target);
        func_800118B4(target, hole->frames, 0, -1);
        func_80013044(target, targetNode);
        func_8001317C(target);
        func_800134BC(target, 0);
        hole->goodSound = func_8001B7D4(D_800C364C[i].goodSound);
        hole->badSound = func_8001B7D4(D_800C364C[i].badSound);
        hole->good = 1;
        hole->state = 0;
    }
}

/* Set up the background */
void func_800C1664(Node *root)
{
    Extra *extra;
    Extra *extra2;
    Node *node;
    Node *frameNode;
    Node *node2;
    Actor *actor;

    extra = &D_800C39CC->extra;
    node = func_80071748(root, 4);
    func_800118B4(&extra->actor, NULL, 0, -1);
    func_80013044(&extra->actor, node);
    func_8001317C(&extra->actor);
    extra->visible = 1;
    extra->minShown = 0.1f;
    extra->maxShown = 1.0f;
    extra->minHidden = 3.0f;
    extra->maxHidden = 8.0f;
    extra->time = 0.0f;
    extra->sound = func_8001B7D4(1134);

    extra2 = &D_800C39CC->extras[0];
    actor = &extra2->actor;
    func_800118B4(actor, NULL, 0, -1);
    node2 = func_80071748(root, 5);
    func_800118B4(actor, NULL, 0, -1);
    func_80013044(actor, node2);
    func_8001317C(actor);
    extra2->visible = 1;
    extra2->minShown = 0.01f;
    extra2->maxShown = 0.1f;
    extra2->minHidden = 4.0f;
    extra2->maxHidden = 9.0f;
    extra2->time = 0.0f;
    extra2->sound = func_8001B7D4(1135);

    extra2 = &D_800C39CC->extras[1];
    actor = &extra2->actor;
    func_800118B4(actor, NULL, 0, -1);
    node2 = func_80071748(root, 6);
    func_800118B4(actor, NULL, 0, -1);
    func_80013044(actor, node2);
    func_8001317C(actor);
    extra2->visible = 1;
    extra2->minShown = 0.01f;
    extra2->maxShown = 0.1f;
    extra2->minHidden = 4.0f;
    extra2->maxHidden = 9.0f;
    extra2->time = 0.0f;
    extra2->sound = func_8001B7D4(1135);

    func_80010098(&D_800C39CC->frame16BC, 0, 1, 1);
    frameNode = func_80071748(root, 3);
    func_800118B4(&D_800C39CC->actor15F8, &D_800C39CC->frame16BC, 0, 0);
    func_80013044(&D_800C39CC->actor15F8, frameNode);
    func_800130D0(&D_800C39CC->actor15F8);
    func_80012FA4(&D_800C39CC->actor15F8, 4, 1);
    func_800134BC(&D_800C39CC->actor15F8, 1);
    func_80013528(&D_800C39CC->actor15F8, 2, 0);
}

/* Update the character */
void func_800C1904(f32 elapsed)
{
    s16 i;

    if (D_800C39CC->swinging)
    {
        D_800C39CC->stepTime -= elapsed;
        if (D_800C39CC->stepTime <= 0.0f)
        {
            if (D_800C39CC->step < 2)
            {
                D_800C39CC->step++;
            }
            else
            {
                func_800C213C(0);
            }
            D_800C39CC->stepTime = D_800C377C[D_800C39CC->difficulty].frameTime * 1000.0f;
            func_80013220(D_800C39CC->actor, D_800C39CC->swings[D_800C39CC->direction][D_800C39CC->step].anim, 0);
        }
    }
    func_80013370(D_800C39CC->actor, D_800C39CC->swings[D_800C39CC->direction][D_800C39CC->step].position);
    func_800C2250();
    if (!D_800C39CC->swinging && D_800C39CC->voice >= 0)
    {
        if (func_8001BA20(D_800C39CC->voice) == 0)
        {
            func_80013220(D_800C39CC->actor, &D_800C358C, 1);
            D_800C39CC->voice = -1;
        }
        else
        {
            func_80013220(D_800C39CC->actor, &D_800C359C, 0);
        }
    }
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&D_800C39CC->characters[i], 1, elapsed);
    }
}

/* Update the holes */
void func_800C1B08(f32 elapsed)
{
    s16 i;
    Hole *hole;
    Actor *door;
    Actor *target;
    s32 doorDone;
    s32 targetDone;

    for (i = 0; i < 4; i++)
    {
        hole = &D_800C39CC->holes[i];
        door = &hole->door;
        target = &hole->target;
        doorDone = func_80012FD4(door, 1, elapsed);
        targetDone = func_80012FD4(target, 1, elapsed);
        func_80012FD4(&hole->badHit, 1, elapsed);
        func_80012FD4(&hole->goodHit, 1, elapsed);
        switch (hole->state)
        {
        case 0:
            break;
        case 1:
            if (doorDone)
            {
                func_80013220(door, &D_800C36DC, 0);
                func_8001B8C0(func_8001B838(D_800C39CC->openSounds[func_8005B230() % 4], 0), 0.4f);
                if (hole->good)
                {
                    func_80013220(target, &D_800C374C, 0);
                }
                else
                {
                    func_80013220(target, &D_800C371C, 0);
                }
                func_800134BC(target, 1);
                hole->state = 2;
            }
            break;
        case 2:
            if (targetDone)
            {
                if (hole->good)
                {
                    func_80013220(target, &D_800C375C, 0);
                }
                else
                {
                    func_80013220(target, &D_800C372C, 0);
                }
                hole->state = 3;
            }
            break;
        case 3:
            hole->time -= elapsed;
            if (hole->time < 0.0f)
            {
                hole->state = 7;
            }
            break;
        case 4:
            if (targetDone)
            {
                func_800134BC(target, 0);
                func_80013220(door, &D_800C370C, 0);
                hole->state = 5;
            }
            break;
        case 5:
            if (doorDone)
            {
                hole->state = 0;
                func_8001B8C0(func_8001B838(D_800C39CC->closeSounds[func_8005B230() % 4], 0), 0.4f);
                if (hole->good && !hole->hit && D_800C39CC->state == 3)
                {
                    D_800C39CC->missedGood = 1;
                }
            }
            break;
        case 6:
            hole->time -= elapsed;
            if (hole->time < 0.0f)
            {
                func_800134BC(&hole->badHit, 0);
                func_800134BC(&hole->goodHit, 0);
                hole->state = 7;
            }
            break;
        case 7:
            if (hole->good)
            {
                func_80013220(target, &D_800C374C, 0);
            }
            else
            {
                func_80013220(target, &D_800C371C, 0);
            }
            func_80071584(hole->text, 0);
            hole->state = 4;
            break;
        }
        func_8001019C(hole->frames, 6);
    }
    func_8001019C(D_800C39CC->doorFrames, 3);
}

/* Open a hole from time to time and count the time down */
void func_800C1EB0(f32 elapsed)
{
    s16 closed[4];
    char pad[STACK_PAD(closed)];
    s16 count;
    s16 i;
    Hole *hole;

    if (D_800C39CC->state == 3)
    {
        D_800C39CC->wait -= elapsed;
        if (D_800C39CC->wait <= 0.0f)
        {
            count = 0;
            for (i = 0; i < 4; i++)
            {
                if (D_800C39CC->holes[i].state == 0)
                {
                    closed[count] = i;
                    count++;
                }
            }
            if (count > 0)
            {
                hole = &D_800C39CC->holes[closed[func_8005B230() % count]];
                hole->good = func_8005B230() & 1;
                func_80013220(&hole->door, &D_800C36FC, 0);
                hole->time = func_800C30E0(D_800C377C[D_800C39CC->difficulty].minOpen,
                                           D_800C377C[D_800C39CC->difficulty].maxOpen);
                hole->state = 1;
                hole->hit = 0;
                D_800C39CC->wait = func_800C30E0(D_800C377C[D_800C39CC->difficulty].minWait,
                                                 D_800C377C[D_800C39CC->difficulty].maxWait);
            }
        }
        if (D_800C39CC->time <= 6000.0f)
        {
            D_800C39CC->flashTime -= elapsed;
            if (D_800C39CC->flashTime <= 0.0f)
            {
                D_800C39CC->flash = !D_800C39CC->flash;
                func_80071584(D_800C39CC->timeLow, D_800C39CC->flash);
                func_80071584(D_800C39CC->timeText, !D_800C39CC->flash);
                D_800C39CC->flashTime = 250.0f;
            }
        }
    }
    D_800C39CC->time -= elapsed;
}

/* Start a swing. Direction 0 goes back to the starting position. */
void func_800C213C(s16 direction)
{
    if (D_800C39CC->state == 3 && (!D_800C39CC->swinging || direction == 0))
    {
        D_800C39CC->direction = direction;
        D_800C39CC->step = 0;
        func_80013220(D_800C39CC->actor, D_800C39CC->swings[D_800C39CC->direction][D_800C39CC->step].anim, 0);
        func_80013370(D_800C39CC->actor, D_800C39CC->swings[D_800C39CC->direction][D_800C39CC->step].position);
        D_800C39CC->stepTime = D_800C377C[D_800C39CC->difficulty].frameTime * 1000.0f;
        D_800C39CC->swinging = direction;
        if (D_800C39CC->swinging == 0)
        {
            func_8001B838(D_800C39CC->startSound, 0);
        }
    }
}

/* Check whether the swing hits something */
void func_800C2250(void)
{
    s32 which;
    s32 timing;
    s16 points;
    s16 sound;
    s16 voice;
    Hole *hole;
    Actor *hit;

    if (D_800C39CC->direction != 0 && D_800C39CC->step != 0)
    {
        switch (D_800C39CC->direction)
        {
        case 1:
            which = 1;
            break;
        case 2:
            which = 3;
            break;
        case 3:
            which = 0;
            break;
        case 4:
            which = 2;
            break;
        }
        if (!D_800C39CC->holes[which].hit)
        {
            switch (D_800C39CC->holes[which].state)
            {
            case 2:
                timing = 0;
                break;
            case 3:
                timing = 1;
                break;
            case 4:
                timing = 2;
                break;
            default:
                timing = -1;
                break;
            }
            if (timing >= 0)
            {
                hole = &D_800C39CC->holes[which];
                points = D_800C377C[D_800C39CC->difficulty].points[which][hole->good][timing];
                if (hole->good)
                {
                    func_80013220(&hole->target, &D_800C376C, 0);
                    hit = &hole->goodHit;
                    D_800C39CC->goodPoints += points;
                    D_800C39CC->goodHits++;
                }
                else
                {
                    D_800C39CC->hitBad = 1;
                    func_80013220(&hole->target, &D_800C373C, 0);
                    hit = &hole->badHit;
                    D_800C39CC->badPoints += points;
                    D_800C39CC->badHits++;
                }
                hole->time = D_800C377C[D_800C39CC->difficulty].hitTime * 1000.0f;
                func_800134BC(hit, 1);
                func_8005BD0C(hole->text->text, "%d", points);
                func_80071584(hole->text, 1);
                D_800C39CC->total += points;
                hole->state = 6;
                hole->hit = 1;
                if (hole->good)
                {
                    sound = hole->goodSound;
                    voice = D_800C39CC->goodSounds[func_8005B230() % 3];
                }
                else
                {
                    sound = hole->badSound;
                    voice = D_800C39CC->badSounds[func_8005B230() % 3];
                }
                func_8001B838(sound, 0);
                if (func_8005B230() % 100 < 30 && func_8001BA20(D_800C39CC->voice) == 0)
                {
                    func_8001B838(voice, 0);
                    D_800C39CC->voice = voice;
                }
            }
            else if (func_8001B970(D_800C39CC->miss) == 0)
            {
                D_800C39CC->miss = func_8001B838(D_800C39CC->missSound, 0);
                func_8001B8C0(D_800C39CC->miss, 0.8f);
            }
        }
    }
}

void func_800C264C(f32 elapsed)
{
    s16 i;

    if (D_800C39CC->startMusic)
    {
        D_800C39CC->startMusic = 0;
        D_800C39CC->music = func_8001BAF4(1);
    }
    switch (D_800C39CC->state)
    {
    case 0:
        D_800C39CC->time -= elapsed;
        if (D_800C39CC->time <= 0.0f)
        {
            func_8005BD0C(D_800C39CC->message->text, "SET");
            D_800C39CC->time = 3000.0f;
            D_800C39CC->state = 1;
        }
        break;
    case 1:
        D_800C39CC->time -= elapsed;
        if (D_800C39CC->time <= 0.0f)
        {
            func_8005BD0C(D_800C39CC->message->text, "GO!");
            D_800C39CC->time = 500.0f;
            D_800C39CC->state = 2;
        }
        break;
    case 2:
        D_800C39CC->time -= elapsed;
        if (D_800C39CC->time <= 0.0f)
        {
            func_80071584(D_800C39CC->message, 0);
            func_800134BC(D_800C39CC->actor, 1);
            D_800C39CC->state = 3;
            D_800C39CC->time = D_800C377C[D_800C39CC->difficulty].time * 1000.0f;
            func_8005BD0C(D_800C39CC->timeLow->text, "%d", (s32)(D_800C39CC->time / 1000.0f + 0.5f));
            func_8005BD0C(D_800C39CC->timeText->text, "%d", (s32)(D_800C39CC->time / 1000.0f + 0.5f));
            func_80071584(D_800C39CC->timeText, 1);
        }
        break;
    case 3:
        func_8005BD0C(D_800C39CC->timeLow->text, "%d", (s32)(D_800C39CC->time / 1000.0f + 0.5f));
        func_8005BD0C(D_800C39CC->timeText->text, "%d", (s32)(D_800C39CC->time / 1000.0f + 0.5f));
        if (func_800C2F58())
        {
            func_8001B838(D_800C39CC->endSound, 0);
            func_800C213C(0);
            func_80071584(D_800C39CC->timeLow, 0);
            func_80071584(D_800C39CC->timeText, 1);
            func_8005BD0C(D_800C39CC->message->text, "Game Over");
            func_80071584(D_800C39CC->message, 1);
            D_800C39CC->time = 5000.0f;
            if (D_800C39CC->total >= D_800C377C[D_800C39CC->difficulty].goal)
            {
                func_80013220(D_800C39CC->actor, &D_800C362C, 0);
            }
            else
            {
                func_80013220(D_800C39CC->actor, &D_800C363C, 0);
            }
            D_800C39CC->state = 4;
        }
        else if ((s32)(D_800C39CC->time / 1000.0f + 0.5f) > (s32)((D_800C39CC->time - elapsed) / 1000.0f + 0.5f))
        {
            if (D_800C39CC->time > 6000.0f)
            {
                func_8001B8C0(func_8001B838(D_800C39CC->tickSound, 0), 0.75f);
            }
            else if (D_800C39CC->time > 1000.0f)
            {
                func_8001B8C0(func_8001B838(D_800C39CC->lastTickSound, 0), 0.75f);
            }
        }
        break;
    case 4:
        if (D_800C39CC->time <= 0.0f)
        {
            D_800C39CC->time = 2000.0f;
            D_800C39CC->state = 5;
        }
        break;
    case 5:
        switch (D_800C39CC->resultState)
        {
        case 0:
            func_800C0964();
            D_800C39CC->resultState = 1;
            break;
        case 1:
            if (D_800C39CC->time < 0.0f)
            {
                D_800C39CC->resultState = 2;
                D_800C39CC->line = 0;
                D_800C39CC->lineTime = -1.0f;
            }
            break;
        case 2:
            if (func_800C0BA4(elapsed) == 0)
            {
                D_800C39CC->resultState = 3;
            }
            break;
        case 3:
            D_800C39CC->time = 3000.0f;
            D_800C39CC->resultState = 4;
            break;
        case 4:
            if (D_800C39CC->time <= 0.0f)
            {
                func_80045C34(func_80045F64(0), D_800C39CC->total);
                func_80042008();
            }
            else if (D_800C39CC->volume > 0.0f)
            {
                func_8001B8C0(D_800C39CC->music, D_800C39CC->volume);
                D_800C39CC->volume -= D_800C39CC->fadeSpeed * func_80041FF0();
            }
            break;
        }
        break;
    }
    func_800C1904(elapsed);
    func_800C1B08(elapsed);
    func_800C1EB0(elapsed);
    func_800C3008(&D_800C39CC->extra, elapsed, 0.6f);
    for (i = 0; i < 2; i++)
    {
        func_800C3008(&D_800C39CC->extras[i], elapsed, 0.65f);
    }
    func_80012FD4(&D_800C39CC->actor15F8, 0, elapsed);
    func_8001019C(&D_800C39CC->frame16BC, 1);
    func_8001019C(D_800C39CC->frames, 13);
}

void func_800C2EBC(void)
{
    s16 i;

    func_8001BB20();
    func_8001015C(D_800C39CC->frames);
    func_8001015C(D_800C39CC->doorFrames);
    for (i = 0; i < 4; i++)
    {
        func_8001015C(D_800C39CC->holes[i].frames);
    }
    func_8001015C(&D_800C39CC->frame16BC);
}

inline void func_800C2FB8(void)
{
    D_800C39CC->tickSound = func_8001B7D4(1146);
    D_800C39CC->lastTickSound = func_8001B7D4(1147);
    D_800C39CC->endSound = func_8001B7D4(1148);
}

/* Random time, from a range in seconds */
inline f32 func_800C30E0(f32 min, f32 max)
{
    f32 range = (max - min) * 1000.0f;

    return (f32)(func_8005B230() % (s32)range) + min * 1000.0f;
}
