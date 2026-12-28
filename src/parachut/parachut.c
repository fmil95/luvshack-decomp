#include "parachut/parachut.h"

s32 D_800C90F4[3] = { 15, 20, 26 }; /* things of each level */

Spawn D_800C9100[3][26] =
{
    {
        { 80, -0.2f, 0.05f },
        { 0, -0.75f, 0.0f },
        { 85, -0.8f, 0.4f },
        { 105, -0.9f, 0.0f },
        { 80, -1.2f, 0.15f },
        { 85, -1.75f, 0.25f },
        { 85, -2.4f, 0.4f },
        { 2, -3.0f, 0.0f },
        { 85, -3.25f, 0.275f },
        { 80, -3.9f, 0.15f },
        { 105, -4.05f, 0.0f },
        { 85, -4.3f, 0.025f },
        { 0, -4.6f, 0.0f },
        { 85, -5.0f, 0.2f },
        { 80, -6.0f, 0.1f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f }
    },
    {
        { 0, -0.1f, 0.0f },
        { 85, -0.2f, 0.3f },
        { 80, -0.7f, 0.0f },
        { 105, -0.9f, 0.0f },
        { 80, -1.2f, 0.2f },
        { 2, -1.9f, 0.0f },
        { 85, -2.2f, 0.05f },
        { 85, -2.5f, 0.4f },
        { 85, -3.0f, 0.2f },
        { 80, -3.4f, 0.125f },
        { 0, -3.5f, 0.0f },
        { 105, -3.6f, 0.0f },
        { 85, -3.7f, 0.25f },
        { 0, -3.9f, 0.0f },
        { 85, -4.1f, 0.01f },
        { 80, -4.3f, 0.25f },
        { 2, -4.5f, 0.0f },
        { 15, -5.0f, 0.025f },
        { 0, -5.4f, 0.0f },
        { 85, -5.7f, 0.4f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f },
        { 0, 0.0f, 0.0f }
    },
    {
        { 85, -0.1f, 0.2f },
        { 0, -0.2f, 0.0f },
        { 85, -0.7f, 0.1f },
        { 105, -0.85f, 0.0f },
        { 80, -1.1f, 0.3f },
        { 85, -1.3f, 0.01f },
        { 80, -1.4f, 0.1f },
        { 2, -1.6f, 0.0f },
        { 85, -1.9f, 0.1f },
        { 2, -2.3f, 0.0f },
        { 85, -2.4f, 0.2f },
        { 15, -3.1f, 0.12f },
        { 105, -3.21f, 0.0f },
        { 80, -3.3f, 0.35f },
        { 0, -3.4f, 0.0f },
        { 85, -3.5f, 0.3f },
        { 85, -3.6f, 0.2f },
        { 80, -3.8f, 0.1f },
        { 105, -3.95f, 0.0f },
        { 0, -4.0f, 0.0f },
        { 85, -4.2f, 0.32f },
        { 2, -4.4f, 0.0f },
        { 80, -4.8f, 0.35f },
        { 0, -5.2f, 0.05f },
        { 85, -5.2f, 0.1f },
        { 15, -5.9f, 0.3f }
    }
};

s32 D_800C94A8 = 0;
f32 D_800C94AC = 0.0f;

s16 D_800C94B0[16] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11, 12, 13, 14, 15 };
Anim D_800C94D0 = { 16, 1000.0f, D_800C94B0, NULL };
s16 D_800C94E0[1] = { 0 };
Anim D_800C94E4 = { 1, 1000.0f, D_800C94E0, NULL };
s16 D_800C94F4[1] = { 1 };
Anim D_800C94F8 = { 1, 1000.0f, D_800C94F4, NULL };
s32 D_800C9508 = 0;

EventHandler D_800C950C[] =
{
    { 0xE07, 1, (EventFunc)func_800C35D8 },
    { 0xE08, 1, (EventFunc)func_800C9044 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE03, 1, (EventFunc)func_800C8FEC },
    { 0, 0, NULL },
};

u8 D_800C980C; /* updates until the scene shows */
ParachutScreen *D_800C9810;

#ifdef NON_MATCHING
#define ALLOC_NAME ""
#define NUMBER_FORMAT "%d"
#else
/* The functions in assembly need the names of the strings */
extern const char D_800C959C[];
extern const char D_800C977C[];
#define ALLOC_NAME ((char *)D_800C959C)
#define NUMBER_FORMAT ((char *)D_800C977C)
#endif

/* Load the images and put everything in its place
 * Not matching: the compiler loads one register earlier in the loop that prepares the things. Build with
 * -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/parachut/nonmatchings/parachut", func_800C04B4);
const char D_800C959C[] = "";
#else
void func_800C04B4(ParachutScreen *screen)
{
    s32 i;
    s32 k;
    s32 n;

    screen->pressed[0] = 0;
    screen->pressed[1] = 0;
    screen->pressed[2] = 0;
    screen->pressed[3] = 0;
    func_80043DE4(func_800C476C);
    screen->winner = -1;
    screen->unkC00E = -1;
    screen->planeHeard = 0;
    screen->crowdHeard = 0;
    screen->bullseye = 0;
    screen->best = 0;
    screen->unkC014 = 0x7FFF;
    screen->ended = 0;
    screen->resultsState = 0;
    screen->resultsRow = 0;
    screen->resultsTime = -0.1f;
    for (i = 127; i >= 0; i--)
    {
        screen->things[i].active = 0;
    }
    screen->time = 0.0f;
    D_800C94AC = 0.0f;
    screen->jumpTime = 0.0f;
    screen->activeCount = 0;
    screen->unk0 = 1;
    screen->state = 0;
    screen->planeState = 0;
    for (i = 0; i < 3; i++)
    {
        func_8001182C(&screen->scrolls[i]);
        func_80011624(&screen->wraps[i], -0.5f, 1.0f, 0.0f, 1.0f);
    }
    func_80011624(&screen->wraps[0], -6.5f, 6.0f, -1.0f, 2.0f);
    screen->rates[0] = 1.0f;
    screen->rates[1] = 0.5f;
    screen->rates[2] = 0.25f;
    screen->camera = 4.0f;
    screen->scrolls[0].x = 4.0f;
    for (i = 0; i < 30; i++)
    {
        if (screen->sprites[i].id != 28 && screen->sprites[i].id != 33 && screen->sprites[i].id != 25 &&
            screen->sprites[i].id != 4)
        {
            screen->sprites[i].frames = func_80059CE0(screen->sprites[i].frameCount * sizeof(AnimFrame), ALLOC_NAME,
                                                      0);
            for (k = 0; k < screen->sprites[i].frameCount; k++)
            {
                func_80010098(&screen->sprites[i].frames[k], screen->sprites[i].images[k], 3, 0);
            }
            func_800118B4(&screen->sprites[i].actor, screen->sprites[i].frames, screen->sprites[i].boxes,
                    screen->sprites[i].boxCount);
            func_80013044(&screen->sprites[i].actor, screen->sprites[i].node);
            func_800130D0(&screen->sprites[i].actor);
            func_800134BC(&screen->sprites[i].actor, 1);
            func_800134A8(&screen->sprites[i].actor, 1);
            func_80013528(&screen->sprites[i].actor, 2, 0);
            if (screen->sprites[i].id >= 5)
            {
                if (screen->sprites[i].id < 15)
                {
                    func_800134BC(&screen->sprites[i].actor, 0);
                    continue;
                }
                if (screen->sprites[i].id < 25)
                {
                    func_8001391C(&screen->sprites[i].actor, &screen->scrolls[1]);
                    func_80013914(&screen->sprites[i].actor, &screen->wraps[1]);
                    continue;
                }
            }
            func_8001391C(&screen->sprites[i].actor, &screen->scrolls[0]);
        }
    }
    n = func_800C8B10(screen, 27);
    func_8001338C(&screen->sprites[n].actor, -6.0f);
    n = func_800C8B10(screen, 26);
    func_8001338C(&screen->sprites[n].actor, 5.8f);
    screen->playerCount = func_80045E4C();
    for (i = 0; i < 4; i++)
    {
        switch (i)
        {
        case 0:
            n = func_800C8B10(screen, 29);
            break;
        case 1:
            n = func_800C8B10(screen, 32);
            break;
        case 2:
            n = func_800C8B10(screen, 31);
            break;
        case 3:
            n = func_800C8B10(screen, 30);
            break;
        }
        func_8001338C(&screen->sprites[n].actor, 0.0f);
        func_80013394(&screen->sprites[n].actor, func_800133A8(&screen->sprites[n].actor) + 1.0f);
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        func_80045D4C(func_80045F64(i), 1);
        switch (func_80045E08(func_80045F64(i)))
        {
        case 1:
            n = func_800C8B10(screen, 29);
            break;
        case 2:
            n = func_800C8B10(screen, 32);
            break;
        case 3:
            n = func_800C8B10(screen, 31);
            break;
        case 4:
            n = func_800C8B10(screen, 30);
            break;
        }
        func_8001338C(&screen->sprites[n].actor, 0.0f);
        func_80013220(&screen->sprites[n].actor, &D_800C94D0, 0);
        screen->players[i].sprite = &screen->sprites[n];
        screen->players[i].state = 1;
        screen->players[i].player = func_80045F64(i);
        screen->players[i].offset = i * 0.05f + 0.2f;
        screen->counts[i][0] = 0;
        screen->counts[i][1] = 0;
        screen->counts[i][2] = 0;
        screen->counts[i][3] = 0;
        screen->shownCounts[i][0] = 0;
        screen->shownCounts[i][1] = 0;
        screen->shownCounts[i][2] = 0;
        screen->shownCounts[i][3] = 0;
        screen->points[i][0] = 0;
        screen->points[i][1] = 0;
        screen->points[i][2] = 0;
        screen->points[i][3] = 0;
        screen->points[i][4] = 0;
        screen->players[i].canFly = 0;
        screen->players[i].unk48 = 0.1f;
        screen->players[i].button = 0.0f;
        screen->players[i].speed = 0.0f;
        screen->players[i].falling = 0;
        screen->players[i].kid = func_80045E08(screen->players[i].player);
    }
    for (i = 0; i < 9; i++)
    {
        screen->kinds[i].frames = func_80059CE0(screen->kinds[i].frameCount * sizeof(AnimFrame), ALLOC_NAME, 0);
        for (k = 0; k < screen->kinds[i].frameCount; k++)
        {
            func_80010098(&screen->kinds[i].frames[k], screen->kinds[i].images[k], 3, 0);
        }
        screen->kinds[i].anim.frameCount = screen->kinds[i].frameCount;
        screen->kinds[i].anim.speed = 100.0f;
        screen->kinds[i].anim.frames = func_80059CE0(screen->kinds[i].anim.frameCount * sizeof(s16), ALLOC_NAME, 0);
        for (k = 0; k < screen->kinds[i].anim.frameCount; k++)
        {
            screen->kinds[i].anim.frames[k] = k;
        }
        screen->kinds[i].anim.next = NULL;
    }
    func_800C8BA8(screen);
    for (i = 0; i < screen->spawnCount; i++)
    {
        if (screen->spawns[i].id == 0x63 || screen->spawns[i].id == 0x61 || screen->spawns[i].id == 0x55)
        {
            n = func_800C7F3C(screen, screen->spawns[i].id, 1);
        }
        else
        {
            n = func_800C7F3C(screen, screen->spawns[i].id, 0);
        }
        func_80014818(screen->things[n].body, screen->spawns[i].x, screen->spawns[i].y);
        screen->things[n].sound = -1;
        if (screen->spawns[i].id == 0)
        {
            func_80073FC0(2);
            func_800148B0(screen->things[n].body, func_80071748(func_800744A0(2), 65)->y * D_800E08B0.scaleY);
            func_8007405C(2);
        }
        else if (screen->spawns[i].id == 2)
        {
            func_80073FC0(2);
            func_800148B0(screen->things[n].body, func_80071748(func_800744A0(2), 37)->y * D_800E08B0.scaleY);
            func_8007405C(2);
        }
    }
}
#endif

/* Load the sounds */
void func_800C0EFC(ParachutScreen *screen)
{
    s16 kyle[47] = {
        416, 417, 418, 419, 420, 421, 422, 423, 424, 425, 426, 427, 428, 429, 430, 431, 432, 433, 434, 435, 436, 437,
        438, 439, 440, 441, 442, 443, 444, 445, 446, 447, 448, 449, 450, 451, 452, 453, 454, 455, 456, 457, 458, 459,
        460, 461, -999
    };
    char pad1[STACK_PAD(kyle)];
    s16 stan[47] = {
        462, 463, 464, 465, 466, 467, 468, 469, 470, 471, 472, 473, 474, 475, 476, 477, 478, 479, 480, 481, 482, 483,
        484, 485, 486, 487, 488, 489, 490, 491, 492, 493, 494, 495, 496, 497, 498, 499, 500, 501, 502, 503, 504, 505,
        506, 507, -999
    };
    char pad2[STACK_PAD(stan)];
    s16 kenny[47] = {
        508, 509, 510, 511, 512, 513, 514, 515, 516, 517, 518, 519, 520, 521, 522, 523, 524, 525, 526, 527, 528, 529,
        530, 531, 532, 533, 534, 535, 536, 537, 538, 539, 540, 541, 542, 543, 544, 545, 546, 547, 548, 549, 550, 551,
        552, 553, -999
    };
    char pad3[STACK_PAD(kenny)];
    s16 eric[54] = {
        554, 555, 556, 557, 558, 559, 560, 561, 562, 563, 564, 565, 566, 567, 568, 569, 570, 571, 572, 573, 574, 575,
        576, 577, 578, 579, 580, 581, 582, 583, 584, 585, 586, 587, 588, 589, 590, 591, 592, 593, 594, 595, 596, 597,
        598, 599, 600, 601, 602, 603, 604, 605, 606, -999
    };
    char pad4[STACK_PAD(eric)];
    Player *player;
    s16 *list;
    s16 n;
    s16 k;
    s16 j;
    s16 i;

    screen->thingSound = func_8001B7D4(608);
    screen->birdSound = func_8001B7D4(609);
    screen->poopSound = func_8001B7D4(610);
    screen->hitSound = func_8001B7D4(611);
    screen->crowdSound = func_8001B7D4(612);
    screen->planeSound = func_8001B7D4(613);
    screen->countSound = func_8001B7D4(614);
    screen->openSound = func_8001B7D4(615);
    screen->throwSound = func_8001B7D4(616);
    screen->tearSound = func_8001B7D4(617);
    if (func_8005B230() % 2)
    {
        screen->startSound = func_8001B7D4(618);
    }
    else
    {
        screen->startSound = func_8001B7D4(619);
    }
    screen->prizeSound1 = func_8001B7D4(620);
    screen->prizeSound2 = func_8001B7D4(621);
    for (i = 0; i < 4; i++)
    {
        player = &screen->players[i];
        switch (player->kid)
        {
        case 0:
            continue;
        case 1:
            list = eric;
            break;
        case 2:
            list = kyle;
            break;
        case 3:
            list = stan;
            break;
        case 4:
            list = kenny;
            break;
        }
        n = func_8005B230() % 3;
        player->sounds[0] = func_8001B7D4(list[n]);
        n = func_8005B230() % 3;
        player->sounds[1] = func_8001B7D4(list[n + 3]);
        n = func_8005B230() % 3;
        player->sounds[2] = func_8001B7D4(list[n + 6]);
        player->sounds[3] = func_8001B7D4(list[9]);
        player->sounds[4] = func_8001B7D4(list[10]);
        n = func_8005B230() % 3;
        player->sounds[5] = func_8001B7D4(list[n + 11]);
        n = func_8005B230() % 3;
        player->sounds[6] = func_8001B7D4(list[n + 14]);
        n = func_8005B230() % 8;
        player->sounds[7] = func_8001B7D4(list[n + 17]);
        player->sounds[8] = func_8001B7D4(list[25]);
        k = 26;
        if (player->kid == 1)
        {
            n = func_8005B230() % 7;
            player->sounds[9] = func_8001B7D4(list[n + 26]);
            k = 33;
        }
        n = func_8005B230() % 10;
        player->sounds[10] = func_8001B7D4(list[k + n]);
        k += 10;
        n = func_8005B230() % 3;
        player->sounds[11] = func_8001B7D4(list[k + n]);
        k += 3;
        player->sounds[12] = func_8001B7D4(list[k]);
        k++;
        player->sounds[13] = func_8001B7D4(list[k]);
        k++;
        player->sounds[14] = func_8001B7D4(list[k]);
        k++;
        player->sounds[15] = func_8001B7D4(list[k]);
        k++;
        player->sounds[16] = func_8001B7D4(list[k]);
        k++;
        player->sounds[17] = func_8001B7D4(list[k]);
        k++;
        player->sounds[18] = func_8001B7D4(list[k]);
        player->voices = NULL;
        player->lastVoice = NULL;
    }
    for (j = 0; j < 20; j++)
    {
        screen->voices[j].next = NULL;
        screen->voices[j].slot = -1;
        screen->voices[j].sound = -1;
    }
    func_8001BAB4(607);
    screen->music = func_8001BAF4(1);
    screen->volume = 1.0f;
    screen->fade = 0.0041666664f;
    func_8001B8C0(screen->music, 1.0f);
    screen->poopVoice = -1;
    screen->winnerVoice = -1;
    screen->unk124 = -1;
    screen->firstBird = 1;
}

/* Create the results */
void func_800C1838(ParachutScreen *screen, Node *root)
{
    u8 rows[5] = { 86, 107, 128, 149, 79 };
    char pad1[STACK_PAD(rows)];
    u8 texts[4][12] = {
        { 90, 91, 93, 95, 96, 98, 100, 101, 103, 104, 105, 106 },
        { 111, 112, 114, 116, 117, 119, 121, 122, 124, 125, 126, 127 },
        { 132, 133, 135, 137, 138, 140, 142, 143, 145, 146, 147, 148 },
        { 153, 154, 156, 158, 159, 161, 163, 164, 166, 167, 168, 169 }
    };
    char pad2[STACK_PAD(texts)];
    u8 portraits[4] = { 88, 109, 130, 151 };
    char pad3[STACK_PAD(portraits)];
    Actor *actor;
    Node *node;
    f32 height;
    f32 gap;
    f32 top;
    u8 count;
    u8 i;
    u8 k;

    actor = &screen->rows[4];
    count = 0;
    node = func_80071748(root, rows[4]);
    func_800118B4(actor, NULL, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_8001317C(actor);
    func_800134BC(actor, 0);
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) != 0)
        {
            for (k = 0; k < 12; k++)
            {
                node = func_80071748(root, texts[count][k]);
                screen->texts[count][k] = node;
                func_80071584(node, 0);
            }
            node = func_80071748(root, portraits[count]);
            switch (func_80045E08(i))
            {
            case 2:
                func_80010000(&screen->portraitFrames[count][0], 102);
                func_80010000(&screen->portraitFrames[count][1], 101);
                break;
            case 3:
                func_80010000(&screen->portraitFrames[count][0], 92);
                func_80010000(&screen->portraitFrames[count][1], 91);
                break;
            case 4:
                func_80010000(&screen->portraitFrames[count][0], 94);
                func_80010000(&screen->portraitFrames[count][1], 95);
                break;
            case 1:
                func_80010000(&screen->portraitFrames[count][0], 89);
                func_80010000(&screen->portraitFrames[count][1], 90);
                break;
            }
            actor = &screen->portraits[count];
            func_800118B4(actor, screen->portraitFrames[count], NULL, -1);
            func_80013044(actor, node);
            func_8001317C(actor);
            func_80013220(actor, &D_800C94E4, 1);
            count++;
        }
    }
    for (i = 0; i < 5; i++)
    {
        actor = &screen->rows[i];
        node = func_80071748(root, rows[i]);
        func_800118B4(actor, NULL, NULL, -1);
        func_80013044(actor, node);
        func_800134BC(actor, 0);
    }
    height = func_80013460(&screen->rows[0]);
    gap = height + 0.0208333f;
    top = (1.0f - gap * (screen->resultsCount + 1) + height) * 0.5f;
    for (i = 0; i < screen->resultsCount; i++)
    {
        func_80013394(&screen->rows[i], (i + 1) * gap + top);
    }
    func_80013394(&screen->rows[4], top);
    screen->titleNode = func_80071748(root, 78);
    func_80071584(screen->titleNode, 0);
}

#ifndef NON_MATCHING
const char D_800C977C[] = "%d";
#endif

/* Show the results. Returns 0 at the end */
s32 func_800C1DE8(ParachutScreen *screen, f32 ticks)
{
    u8 i;
    u8 k;

    switch (screen->resultsState)
    {
    case 0:
        func_800134BC(&screen->rows[4], 1);
        for (i = 0; i < screen->resultsCount; i++)
        {
            func_800134BC(&screen->rows[i], 1);
        }
        for (i = 0; i < screen->resultsCount; i++)
        {
            func_800134BC(&screen->portraits[i], 1);
        }
        for (i = 0; i < screen->resultsCount; i++)
        {
            for (k = 0; k < 12; k++)
            {
                func_80071584(screen->texts[i][k], 1);
                switch (k)
                {
                case 1:
                case 2:
                case 4:
                case 5:
                case 7:
                case 8:
                case 9:
                case 11:
                    func_8005BD0C(screen->texts[i][k]->text, NUMBER_FORMAT, 0);
                    break;
                case 0:
                case 3:
                case 6:
                case 10:
                    break;
                }
            }
        }
        func_80071584(screen->titleNode, 1);
        screen->resultsState = 1;
        screen->resultsTime = 2000.0f;
        break;
    case 1:
        if (screen->resultsTime < 0.0f)
        {
            screen->resultsState = 2;
        }
        else
        {
            screen->resultsTime -= ticks;
        }
        break;
    case 2:
        if (func_800C215C(screen, ticks) == 0)
        {
            screen->resultsState = 3;
        }
        break;
    case 3:
        if (func_800C33F4(screen, ticks) != 0)
        {
            screen->resultsState = 4;
            screen->endTime = 4000.0f;
        }
        break;
    case 4:
        screen->endTime -= ticks;
        if (screen->endTime < 0.0f)
        {
            return 0;
        }
        if (screen->volume > 0.0f)
        {
            if (screen->music != -1)
            {
                func_8001B8C0(screen->music, screen->volume);
            }
            if (screen->crowdVoice != -1)
            {
                func_8001B8C0(screen->crowdVoice, screen->volume);
            }
            screen->volume -= screen->fade * func_80041FF0();
        }
        break;
    }
    return 1;
}

/* Count the results. Returns 0 at the end
 * Not matching: the two registers that hold the addresses of the counts are swapped. Build with -DNON_MATCHING
 * to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/parachut/nonmatchings/parachut", func_800C215C);
const char D_800C97CC[3] = { 1, 4, 7 };
const u8 D_800C97D0[4] = { 2, 5, 8, 9 };
const u8 D_800C97D4[4] = { 0, 1, 2, 3 };
#else
s32 func_800C215C(ParachutScreen *screen, f32 ticks)
{
    char countTexts[3] = { 1, 4, 7 };
    char pad1[STACK_PAD(countTexts)];
    u8 pointTexts[4] = { 2, 5, 8, 9 };
    char pad2[STACK_PAD(pointTexts)];
    u8 kinds[4] = { 0, 1, 2, 3 };
    char pad3[STACK_PAD(kinds)];
    s32 done = 1;
    u8 text = countTexts[screen->resultsRow];
    u8 pointText = pointTexts[screen->resultsRow];
    u8 kind = kinds[screen->resultsRow];
    u8 i;

    if (screen->resultsTime <= 0.0f)
    {
        switch (screen->resultsRow)
        {
        case 0:
            for (i = 0; i < screen->resultsCount; i++)
            {
                s16 *shown = screen->shownCounts[i];
                s16 count = screen->counts[i][kind];

                if (shown[kind] < count)
                {
                    done = 0;
                    shown[kind]++;
                    func_8005BD0C(screen->texts[i][text]->text, NUMBER_FORMAT, shown[kind]);
                    screen->points[i][kind] += 200;
                    func_8005BD0C(screen->texts[i][pointText]->text, NUMBER_FORMAT, screen->points[i][kind]);
                    screen->points[i][4] += 200;
                    func_8005BD0C(screen->texts[i][11]->text, NUMBER_FORMAT, screen->points[i][4]);
                }
            }
            break;
        case 1:
            for (i = 0; i < screen->resultsCount; i++)
            {
                s16 *shown = screen->shownCounts[i];
                s16 count = screen->counts[i][kind];

                if (shown[kind] < count)
                {
                    done = 0;
                    shown[kind]++;
                    func_8005BD0C(screen->texts[i][text]->text, NUMBER_FORMAT, shown[kind]);
                    screen->points[i][kind] += 100;
                    func_8005BD0C(screen->texts[i][pointText]->text, NUMBER_FORMAT, screen->points[i][kind]);
                    screen->points[i][4] += 100;
                    func_8005BD0C(screen->texts[i][11]->text, NUMBER_FORMAT, screen->points[i][4]);
                }
            }
            break;
        case 2:
            for (i = 0; i < screen->resultsCount; i++)
            {
                s16 *shown = screen->shownCounts[i];
                s16 count = screen->counts[i][kind];

                if (shown[kind] < count)
                {
                    done = 0;
                    shown[kind]++;
                    func_8005BD0C(screen->texts[i][text]->text, NUMBER_FORMAT, shown[kind]);
                    screen->points[i][kind] += 10;
                    func_8005BD0C(screen->texts[i][pointText]->text, NUMBER_FORMAT, screen->points[i][kind]);
                    screen->points[i][4] += 10;
                    func_8005BD0C(screen->texts[i][11]->text, NUMBER_FORMAT, screen->points[i][4]);
                }
            }
            break;
        case 3:
            for (i = 0; i < screen->resultsCount; i++)
            {
                s16 *points = screen->points[i];

                func_8005BD0C(screen->texts[i][pointText]->text, NUMBER_FORMAT, points[3]);
                screen->points[i][4] += points[3];
                func_8005BD0C(screen->texts[i][11]->text, NUMBER_FORMAT, screen->points[i][4]);
            }
            break;
        }
        if (done == 1)
        {
            screen->resultsRow++;
            if (screen->resultsRow == 4)
            {
                return 0;
            }
        }
        else
        {
            func_8001B838(screen->countSound, 0);
            screen->resultsTime = 125.0f;
        }
    }
    else
    {
        screen->resultsTime -= ticks;
    }
    return 1;
}
#endif

/* Update the game */
void func_800C2748(ParachutScreen *screen, f32 time)
{
    s32 leave = 0;
    f32 ticks = time * 0.001f;
    f32 x;
    f32 width;
    f32 rnd;
    f32 place;
    s32 landed;
    s32 n;
    s32 i;

    screen->unkC0AC = 0;
    D_800C94AC += ticks;
    switch (screen->state)
    {
    case 0:
        func_800C491C(screen, ticks);
        if (screen->camera <= 0.0f)
        {
            screen->state = 1;
            screen->birdTime = func_800C8B28(3.0f) + 3.0f;
            screen->birdState = 0;
        }
        n = func_800C8B10(screen, 26);
        func_800C8764(screen, &screen->sprites[n].actor, &screen->planeVoice, 5);
        switch (screen->planeState)
        {
        case 0:
            n = func_800C8B10(screen, 26);
            if (func_8001339C(&screen->sprites[n].actor) > 3.25f)
            {
                func_8001338C(&screen->sprites[n].actor, func_8001339C(&screen->sprites[n].actor) + ticks * -0.5f);
            }
            else
            {
                func_8001338C(&screen->sprites[n].actor, func_8001339C(&screen->sprites[n].actor) + ticks * -0.3f);
            }
            x = func_8001339C(&screen->sprites[n].actor);
            if (screen->planeHeard == 0 && x <= 3.25f)
            {
                func_8001B838(screen->startSound, 0);
                screen->planeHeard = 1;
            }
            if (x > 3.25f && x <= 5.8f)
            {
                func_80071584(screen->readyNode, 1);
            }
            else if (x > 2.75f && x <= 3.25f)
            {
                func_80071584(screen->readyNode, 0);
                func_80071584(screen->setNode, 1);
            }
            else if (x > 2.0f && x <= 2.75f)
            {
                func_80071584(screen->setNode, 0);
                func_80071584(screen->goNode, 1);
            }
            if (x <= 2.75f)
            {
                screen->planeState = 1;
                screen->jumpCount = 0;
                screen->jumpTime = 5.0f;
                screen->nextJump = 0.1f;
            }
            break;
        case 1:
            n = func_800C8B10(screen, 26);
            x = func_8001339C(&screen->sprites[n].actor);
            func_8001338C(&screen->sprites[n].actor, x + ticks * -0.3f);
            screen->jumpTime -= ticks;
            screen->nextJump -= ticks;
            if (screen->jumpTime <= 0.0f)
            {
                screen->planeState = 2;
                screen->jumpTime = 0.0f;
            }
            if (screen->nextJump <= 0.0f)
            {
                screen->nextJump = 1.2f;
                if (screen->jumpCount < screen->playerCount)
                {
                    screen->players[screen->jumpCount].state = 0;
                    screen->players[screen->jumpCount].timer = func_800C8B28(0.75f) + 0.5f;
                    func_8001338C(&screen->players[screen->jumpCount].sprite->actor,
                            func_8001339C(&screen->sprites[func_800C8B10(screen, 26)].actor));
                    func_80013394(&screen->players[screen->jumpCount].sprite->actor,
                            func_800133A8(&screen->players[screen->jumpCount].sprite->actor) - 1.0f);
                    func_800C85D0(screen, screen->jumpCount, 3);
                }
                screen->jumpCount++;
            }
            for (i = 0; i < MIN(screen->jumpCount, screen->playerCount); i++)
            {
                func_800C5894(screen, i, ticks);
            }
            if (x < 2.0f)
            {
                func_80071584(screen->goNode, 0);
            }
            if (screen->camera <= 2.25f)
            {
                for (i = 0; i < screen->playerCount; i++)
                {
                    screen->players[i].canFly = 1;
                    if (screen->pressed[i] == 1)
                    {
                        screen->players[i].button = 1.0f;
                    }
                }
            }
            break;
        case 2:
            n = func_800C8B10(screen, 26);
            if (func_8001339C(&screen->sprites[n].actor) > screen->camera - func_80013418(&screen->sprites[n].actor) WIDE_MARGIN(-))
            {
                func_8001338C(&screen->sprites[n].actor, func_8001339C(&screen->sprites[n].actor) + ticks * -0.5f);
            }
            else
            {
                func_8001338C(&screen->sprites[n].actor, func_8001339C(&screen->sprites[n].actor) + ticks * -0.25f);
            }
            for (i = 0; i < screen->playerCount; i++)
            {
                func_800C5894(screen, i, ticks);
            }
            break;
        }
        break;
    case 1:
        screen->time += ticks;
        func_800C491C(screen, ticks);
        if (screen->camera <= -6.0f)
        {
            screen->state = 2;
            screen->endDelay = 7.5f;
        }
        if (screen->birdState == 0)
        {
            screen->birdTime -= ticks;
            if (screen->birdTime <= 0.0f)
            {
                screen->birdState = 1;
                screen->birdTime = func_800C8B28(5.0f) + 5.0f;
            }
        }
        landed = 1;
        for (i = 0; i < screen->playerCount; i++)
        {
            func_800C5894(screen, i, ticks);
            if (screen->players[i].landed == 0)
            {
                landed = 0;
            }
        }
        if (landed != 0 || screen->state == 2)
        {
            screen->state = 2;
            screen->endDelay = 7.5f;
            for (i = 0; i < screen->playerCount; i++)
            {
                if (screen->players[i].state == 3)
                {
                    width = func_80013418(&screen->players[i].sprite->actor);
                    rnd = 0.1f;
                    rnd = func_800C8B28(rnd);
                    place = screen->camera - width - i * 0.1f - rnd;
                    func_8001338C(&screen->players[i].sprite->actor, place);
                }
            }
        }
        for (i = 0; i < 128; i++)
        {
            if (screen->things[i].active == 1)
            {
                func_800C4D88(screen, i, ticks);
            }
        }
        func_800C4A04(screen, ticks);
        break;
    case 2:
        for (i = 0; i < screen->playerCount; i++)
        {
            func_800C5894(screen, i, ticks);
        }
        for (i = 0; i < 128; i++)
        {
            if (screen->things[i].active == 1)
            {
                func_800C4D88(screen, i, ticks);
            }
        }
        func_800C4A04(screen, ticks);
        screen->endDelay -= time * 0.001f;
        if (screen->ended == 0)
        {
            if (screen->endDelay <= 0.0f)
            {
                func_800760B4(3);
                func_80076FB4();
                screen->ended = 1;
            }
        }
        else if (func_800C1DE8(screen, time) == 0)
        {
            if (screen->crowdVoice > 0)
            {
                func_8001B8FC(screen->crowdVoice);
            }
            for (i = 0; i < screen->resultsCount; i++)
            {
                func_80045C5C(screen->players[i].player, screen->points[i][4]);
            }
            leave = 1;
        }
        break;
    }
    for (i = 0; i < 30; i++)
    {
        if (screen->sprites[i].id != 28 && screen->sprites[i].id != 33 && screen->sprites[i].id != 25 &&
            screen->sprites[i].id != 4)
        {
            if (i < 2 || i >= 12)
            {
                func_8001019C(screen->sprites[i].frames, screen->sprites[i].frameCount);
                func_80012FD4(&screen->sprites[i].actor, 1, time);
            }
        }
    }
    for (i = 0; i < 5; i++)
    {
        func_80012FD4(&screen->rows[i], 1, time);
    }
    for (i = 0; i < screen->resultsCount; i++)
    {
        func_8001019C(screen->portraitFrames[i], 2);
        func_80012FD4(&screen->portraits[i], 1, time);
    }
    for (i = 0; i < 128; i++)
    {
        if (screen->things[i].active == 1)
        {
            func_8001019C(screen->kinds[screen->things[i].kind].frames,
                          screen->kinds[screen->things[i].kind].frameCount);
            func_80012FD4(&screen->things[i].actor, 0, time);
        }
    }
    if (leave == 1)
    {
        func_80042008();
    }
}

/* Let the winner speak. Returns 1 when it ends */
s32 func_800C33F4(ParachutScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->winner == -1)
    {
        for (i = 0; i < screen->playerCount; i++)
        {
            if (screen->points[i][4] > screen->best)
            {
                screen->winner = i;
                screen->best = screen->points[i][4];
            }
        }
        if (screen->winner == -1)
        {
            return 1;
        }
        if (screen->resultsCount >= 2)
        {
            screen->winnerVoice = func_8001B838(screen->players[screen->winner].sounds[8], 0);
        }
        else
        {
            screen->winnerVoice = func_8001B838(screen->players[screen->winner].sounds[7], 0);
        }
        screen->unkC0A0 = 1000.0f;
        for (i = 0; i < screen->resultsCount; i++)
        {
            if (screen->points[i][4] < screen->best)
            {
                func_80013220(&screen->portraits[i], &D_800C94F8, 1);
            }
        }
    }
    else if (screen->winner != 1000 && func_8001B970(screen->winnerVoice) == 0)
    {
        return 1;
    }
    return 0;
}

/* Create the game
 * Not matching: other registers and stack slots for some constants and addresses of the thing kinds. Build with
 * -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/parachut/nonmatchings/parachut", func_800C35D8);
#else
s32 func_800C35D8(Node *root)
{
    ParachutScreen *screen;
    Node *texts;
    Node *images;
    s32 last;
    s32 i;

    D_800C9810 = func_80059CE0(sizeof(ParachutScreen), ALLOC_NAME, 0);
    func_8005B888(D_800C9810, 0, sizeof(ParachutScreen));
    screen = D_800C9810;
    D_800C980C = 10;
    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    screen->loaded = 0;
    func_800C8AC4(screen);
    func_80073FC0(1);
    texts = func_800744A0(1);
    screen->resultsCount = func_80045E4C();
    func_80073FC0(2);
    images = func_800744A0(2);
    i = 0;
    screen->sprites[i].id = 25;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 108;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 4;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 107;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 5;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 7;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 6;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 4;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 7;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 5;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 8;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 6;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 9;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 6;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 10;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 7;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 11;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 4;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 12;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 5;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 13;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 6;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 14;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 6;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 15;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 8;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 16;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 9;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 17;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 10;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 18;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 11;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 19;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 11;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 20;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 8;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 21;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 9;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 22;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 10;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 23;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 11;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 24;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 11;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 26;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 3;
    screen->sprites[i].boxCount = 1;
    i++;
    screen->sprites[i].id = 27;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 1;
    screen->sprites[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 1;
    screen->sprites[i].boxCount = 5;
    func_800114F0(&screen->sprites[i].boxes[0], func_80071748(images, 59), func_80071748(images, 60));
    func_800114F0(&screen->sprites[i].boxes[1], func_80071748(images, 59), func_80071748(images, 61));
    func_800114F0(&screen->sprites[i].boxes[2], func_80071748(images, 59), func_80071748(images, 63));
    func_800114F0(&screen->sprites[i].boxes[3], func_80071748(images, 59), func_80071748(images, 62));
    func_800114F0(&screen->sprites[i].boxes[4], func_80071748(images, 59), func_80071748(images, 64));
    i++;
    screen->sprites[i].id = 29;
    screen->sprites[i].node = NULL;
    screen->sprites[i].boxCount = 1;
    screen->sprites[i].frameCount = 16;
    screen->sprites[i].images = func_80059CE0(16 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 33;
    screen->sprites[i].images[1] = 34;
    screen->sprites[i].images[2] = 35;
    screen->sprites[i].images[3] = 36;
    screen->sprites[i].images[4] = 37;
    screen->sprites[i].images[5] = 38;
    screen->sprites[i].images[6] = 39;
    screen->sprites[i].images[7] = 40;
    screen->sprites[i].images[8] = 41;
    screen->sprites[i].images[9] = 42;
    screen->sprites[i].images[10] = 43;
    screen->sprites[i].images[11] = 44;
    screen->sprites[i].images[12] = 45;
    screen->sprites[i].images[13] = 46;
    screen->sprites[i].images[14] = 47;
    screen->sprites[i].images[15] = 48;
    screen->sprites[i].boxCount = 1;
    func_800114F0(&screen->sprites[i].boxes[0], func_80071748(images, 38), func_80071748(images, 42));
    i++;
    screen->sprites[i].id = 30;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 16;
    screen->sprites[i].images = func_80059CE0(16 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 49;
    screen->sprites[i].images[1] = 50;
    screen->sprites[i].images[2] = 51;
    screen->sprites[i].images[3] = 20;
    screen->sprites[i].images[4] = 22;
    screen->sprites[i].images[5] = 54;
    screen->sprites[i].images[6] = 26;
    screen->sprites[i].images[7] = 16;
    screen->sprites[i].images[8] = 57;
    screen->sprites[i].images[9] = 58;
    screen->sprites[i].images[10] = 19;
    screen->sprites[i].images[11] = 60;
    screen->sprites[i].images[12] = 61;
    screen->sprites[i].images[13] = 62;
    screen->sprites[i].images[14] = 63;
    screen->sprites[i].images[15] = 17;
    screen->sprites[i].boxCount = 1;
    func_800114F0(&screen->sprites[i].boxes[0], func_80071748(images, 39), func_80071748(images, 43));
    i++;
    screen->sprites[i].id = 31;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 16;
    screen->sprites[i].images = func_80059CE0(16 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 18;
    screen->sprites[i].images[1] = 66;
    screen->sprites[i].images[2] = 53;
    screen->sprites[i].images[3] = 23;
    screen->sprites[i].images[4] = 52;
    screen->sprites[i].images[5] = 69;
    screen->sprites[i].images[6] = 59;
    screen->sprites[i].images[7] = 71;
    screen->sprites[i].images[8] = 72;
    screen->sprites[i].images[9] = 73;
    screen->sprites[i].images[10] = 74;
    screen->sprites[i].images[11] = 68;
    screen->sprites[i].images[12] = 70;
    screen->sprites[i].images[13] = 76;
    screen->sprites[i].images[14] = 77;
    screen->sprites[i].images[15] = 78;
    screen->sprites[i].boxCount = 1;
    func_800114F0(&screen->sprites[i].boxes[0], func_80071748(images, 40), func_80071748(images, 44));
    i++;
    screen->sprites[i].id = 32;
    screen->sprites[i].node = NULL;
    screen->sprites[i].frameCount = 16;
    screen->sprites[i].images = func_80059CE0(16 * sizeof(s32), ALLOC_NAME, 0);
    screen->sprites[i].images[0] = 75;
    screen->sprites[i].images[1] = 79;
    screen->sprites[i].images[2] = 67;
    screen->sprites[i].images[3] = 55;
    screen->sprites[i].images[4] = 21;
    screen->sprites[i].images[5] = 65;
    screen->sprites[i].images[6] = 64;
    screen->sprites[i].images[7] = 56;
    screen->sprites[i].images[8] = 32;
    screen->sprites[i].images[9] = 31;
    screen->sprites[i].images[10] = 30;
    screen->sprites[i].images[11] = 29;
    screen->sprites[i].images[12] = 28;
    screen->sprites[i].images[13] = 27;
    screen->sprites[i].images[14] = 25;
    screen->sprites[i].images[15] = 24;
    screen->sprites[i].boxCount = 1;
    func_800114F0(&screen->sprites[i].boxes[0], func_80071748(images, 41), func_80071748(images, 45));
    i++;
    screen->sprites[i].id = 28;
    screen->sprites[i].node = NULL;
    i++;
    screen->sprites[i].id = 33;
    screen->sprites[i].node = NULL;
    last = 0;
    for (i = 1; i < 30; i++)
    {
        if (screen->sprites[last].id < screen->sprites[i].id)
        {
            last = i;
        }
    }
    screen->spriteIndex = func_80059CE0((screen->sprites[last].id + 1) * sizeof(s32), ALLOC_NAME, 0);
    for (i = 0; i < 30; i++)
    {
        screen->spriteIndex[screen->sprites[i].id] = i;
    }
    screen->readyNode = func_80071748(texts, 34);
    func_80071584(screen->readyNode, 0);
    screen->setNode = func_80071748(texts, 35);
    func_80071584(screen->setNode, 0);
    screen->goNode = func_80071748(texts, 36);
    func_80071584(screen->goNode, 0);
    i = 0;
    screen->kinds[i].id = 0;
    screen->kinds[i].frameCount = 1;
    screen->kinds[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 0;
    screen->kinds[i].boxCount = 8;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 65), func_80071748(images, 66));
    func_800114F0(&screen->kinds[i].boxes[1], func_80071748(images, 65), func_80071748(images, 67));
    func_800114F0(&screen->kinds[i].boxes[2], func_80071748(images, 65), func_80071748(images, 68));
    func_800114F0(&screen->kinds[i].boxes[3], func_80071748(images, 65), func_80071748(images, 69));
    func_800114F0(&screen->kinds[i].boxes[4], func_80071748(images, 65), func_80071748(images, 70));
    func_800114F0(&screen->kinds[i].boxes[5], func_80071748(images, 65), func_80071748(images, 71));
    func_800114F0(&screen->kinds[i].boxes[6], func_80071748(images, 65), func_80071748(images, 72));
    func_800114F0(&screen->kinds[i].boxes[7], func_80071748(images, 65), func_80071748(images, 73));
    i++;
    screen->kinds[i].id = 2;
    screen->kinds[i].frameCount = 1;
    screen->kinds[i].images = func_80059CE0(1 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 2;
    screen->kinds[i].boxCount = 7;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 37), func_80071748(images, 46));
    func_800114F0(&screen->kinds[i].boxes[1], func_80071748(images, 37), func_80071748(images, 47));
    func_800114F0(&screen->kinds[i].boxes[2], func_80071748(images, 37), func_80071748(images, 48));
    func_800114F0(&screen->kinds[i].boxes[3], func_80071748(images, 37), func_80071748(images, 49));
    func_800114F0(&screen->kinds[i].boxes[4], func_80071748(images, 37), func_80071748(images, 50));
    func_800114F0(&screen->kinds[i].boxes[5], func_80071748(images, 37), func_80071748(images, 51));
    func_800114F0(&screen->kinds[i].boxes[6], func_80071748(images, 37), func_80071748(images, 52));
    i++;
    screen->kinds[i].id = 85;
    screen->kinds[i].frameCount = 4;
    screen->kinds[i].images = func_80059CE0(4 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 85;
    screen->kinds[i].images[1] = 88;
    screen->kinds[i].images[2] = 86;
    screen->kinds[i].images[3] = 87;
    screen->kinds[i].boxCount = 1;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 57), func_80071748(images, 58));
    i++;
    screen->kinds[i].id = 97;
    screen->kinds[i].frameCount = 2;
    screen->kinds[i].images = func_80059CE0(2 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 97;
    screen->kinds[i].images[1] = 96;
    screen->kinds[i].boxCount = 1;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 76), func_80071748(images, 77));
    i++;
    screen->kinds[i].id = 99;
    screen->kinds[i].frameCount = 2;
    screen->kinds[i].images = func_80059CE0(2 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 99;
    screen->kinds[i].images[1] = 98;
    screen->kinds[i].boxCount = 1;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 74), func_80071748(images, 75));
    i++;
    screen->kinds[i].id = 80;
    screen->kinds[i].frameCount = 3;
    screen->kinds[i].images = func_80059CE0(3 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 80;
    screen->kinds[i].images[1] = 82;
    screen->kinds[i].images[2] = 81;
    screen->kinds[i].boxCount = 1;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 53), func_80071748(images, 55));
    i++;
    screen->kinds[i].id = 15;
    screen->kinds[i].frameCount = 3;
    screen->kinds[i].images = func_80059CE0(3 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 15;
    screen->kinds[i].images[1] = 14;
    screen->kinds[i].images[2] = 13;
    screen->kinds[i].boxCount = 1;
    func_800114F0(&screen->kinds[i].boxes[0], func_80071748(images, 54), func_80071748(images, 56));
    i++;
    screen->kinds[i].id = 83;
    screen->kinds[i].frameCount = 2;
    screen->kinds[i].images = func_80059CE0(2 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 83;
    screen->kinds[i].images[1] = 12;
    screen->kinds[i].boxCount = 1;
    i++;
    screen->kinds[i].id = 105;
    screen->kinds[i].frameCount = 2;
    screen->kinds[i].images = func_80059CE0(2 * sizeof(s32), ALLOC_NAME, 0);
    screen->kinds[i].images[0] = 105;
    screen->kinds[i].images[1] = 104;
    screen->kinds[i].boxCount = 1;
    func_80071748(root, 28)->layer = 10000;
    func_80071748(root, 33)->layer = 10000;
    for (i = 0; i < 30; i++)
    {
        screen->sprites[i].node = func_80071748(root, screen->sprites[i].id);
    }
    D_800C94A8 = 1;
    func_8007405C(2);
    func_800C04B4(D_800C9810);
    func_800C0EFC(D_800C9810);
    func_80073FC0(3);
    func_800C1838(D_800C9810, func_800744A0(3));
    func_8007405C(1);
    return 0;
}
#endif

/* Random number from 0 to a limit */
inline f32 func_800C8B28(f32 limit)
{
    return func_8005B230() % 10000 / 10000.0f * limit;
}

/* Press or release a button */
void func_800C476C(u8 player, u32 button)
{
    ParachutScreen *screen = D_800C9810;
    s16 order[4];
    char pad[STACK_PAD(order)];
    s16 count;
    s32 flying;
    s16 i;
    s16 n;

    if (func_80045EBC(player) != 0)
    {
        count = 0;
        for (i = 0; i < 4; i++)
        {
            order[i] = count;
            if (func_80045EBC(i) != 0)
            {
                count++;
            }
        }
        n = order[player];
        flying = screen->players[n].canFly == 1 && screen->players[n].falling == 1;
        switch (button)
        {
        case 8:
            if (flying)
            {
                screen->players[n].flap = 1.0f;
                func_800C85D0(screen, n, 14);
            }
            break;
        case 4:
            if (flying)
            {
                screen->players[n].button = 1.0f;
            }
            else
            {
                screen->pressed[n] = 1;
            }
            break;
        case 5:
            screen->players[n].button = 0.0f;
            screen->pressed[n] = 0;
            break;
        }
    }
}

/* Move the camera */
void func_800C491C(ParachutScreen *screen, f32 ticks)
{
    f32 step = ticks * -0.25f;
    s32 i;

    screen->camera += step;
    if (screen->camera < -6.0f)
    {
        screen->camera = -6.0f;
    }
    for (i = 0; i < 2; i++)
    {
        step *= screen->rates[i];
        screen->scrolls[i].x += step;
        if (screen->scrolls[i].x < -6.0f)
        {
            screen->scrolls[i].x = -6.0f;
        }
    }
}

/* Move the plane, which drops prizes */
void func_800C4A04(ParachutScreen *screen, f32 ticks)
{
    Actor *plane;
    s32 n;

    n = screen->spriteIndex[26];
    plane = &screen->sprites[n].actor;
    func_800C8764(screen, plane, &screen->planeVoice, 5);
    switch (screen->birdState)
    {
    case 0:
        func_8001338C(plane, func_8001339C(plane) + ticks * -0.25f);
        break;
    case 1:
        func_8001338C(plane, func_8001339C(plane) + ticks * -0.125f);
        if (func_8001339C(plane) >= screen->camera + 0.1f)
        {
            if (func_800C8B28(1.0f) > 0.8f)
            {
                n = func_800C7F3C(screen, 0x63, 1);
            }
            else
            {
                n = func_800C7F3C(screen, 0x61, 1);
            }
            func_8001B838(screen->throwSound, 0);
            func_80014880(screen->things[n].body, func_8001339C(&screen->sprites[screen->spriteIndex[26]].actor) +
                                                func_80013418(&screen->sprites[screen->spriteIndex[26]].actor) * 0.5f);
            func_800148B0(screen->things[n].body, func_800133A8(&screen->sprites[screen->spriteIndex[26]].actor) +
                                                func_80013460(&screen->sprites[screen->spriteIndex[26]].actor) * 0.25f);
            screen->birdState = 2;
        }
        break;
    case 2:
        func_8001338C(plane, func_8001339C(plane) + ticks * -0.5f);
        if (func_8001339C(plane) <= screen->camera - func_80013418(plane) WIDE_MARGIN(-))
        {
            screen->birdState = 0;
        }
        break;
    }
}

/* Move a thing */
void func_800C4D88(ParachutScreen *screen, s32 i, f32 ticks)
{
    f32 lowest;
    s32 near;
    s32 found;
    s32 n;
    s32 k;

    switch (screen->kinds[screen->things[i].kind].id)
    {
    case 0x61:
    case 0x63:
        func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor) + ticks * -0.125f);
        func_800148B0(screen->things[i].body, func_800133A8(&screen->things[i].actor) + ticks * 0.1f);
        break;
    case 0:
    case 2:
        func_80013350(&screen->things[i].actor, 1);
        break;
    case 0xF:
    case 0x50:
        screen->things[i].pooped = 0;
        if (screen->camera <= func_8001339C(&screen->things[i].actor) + func_80013418(&screen->things[i].actor))
        {
            if (screen->camera + 1.0f >= func_8001339C(&screen->things[i].actor))
            {
                func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor) + ticks * 0.125f);
            }
        }
        if (screen->things[i].timer != 0.0f)
        {
            screen->things[i].flapTime -= ticks;
            if (screen->things[i].flapTime < 0.0f)
            {
                screen->things[i].flapTime = 0.1f;
                func_800132A0(&screen->things[i].actor, func_80013294(&screen->things[i].actor) + 1 < 2);
            }
            screen->things[i].poopTime -= ticks;
            if (screen->things[i].poopTime < 0.0f)
            {
                screen->things[i].poopTime = func_800C8B28(0.25f) + 0.15f;
                n = func_800C7F3C(screen, 0x53, 0);
                if (n != -1)
                {
                    func_80014A24(screen->things[n].body, 0);
                    func_80014A10(screen->things[n].body, 500.0f);
                    func_80014818(screen->things[n].body,
                            func_8001339C(&screen->things[i].actor) - 0.005f +
                                func_80013418(&screen->things[i].actor) * 0.5f,
                            func_800133A8(&screen->things[i].actor) + func_80013460(&screen->things[i].actor) * 0.35f);
                    screen->things[i].pooped = 1;
                    if (func_8001B970(screen->poopVoice) == 0)
                    {
                        screen->poopVoice = func_8001B838(screen->poopSound, 0);
                    }
                    func_80013350(&screen->things[n].actor, 1);
                    func_80013350(&screen->things[i].actor, 0);
                }
            }
            screen->things[i].timer -= ticks;
            if (screen->things[i].timer < 0.0f)
            {
                screen->things[i].timer = 0.0f;
                func_800132A0(&screen->things[i].actor, 0);
            }
        }
        break;
    case 0x55:
        if (screen->camera <= func_8001339C(&screen->things[i].actor) + func_80013418(&screen->things[i].actor))
        {
            if (screen->camera + 1.0f >= func_8001339C(&screen->things[i].actor))
            {
                func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor) + ticks * 0.25f);
            }
        }
        func_800C8764(screen, &screen->things[i].actor, &screen->things[i].sound, 0);
        break;
    case 0x69:
        func_80013350(&screen->things[i].actor, 0);
        if (func_800133A8(&screen->things[i].actor) != 0.88f)
        {
            func_80013394(&screen->things[i].actor, 0.88f);
        }
        if (screen->camera <= func_8001339C(&screen->things[i].actor) + func_80013418(&screen->things[i].actor))
        {
            if (screen->camera + 1.0f >= func_8001339C(&screen->things[i].actor))
            {
                near = -1;
                lowest = 0.0f;
                found = 0;
                for (k = 0; k < screen->playerCount; k++)
                {
                    if (func_8001339C(&screen->players[k].sprite->actor) >= screen->camera)
                    {
                        if (screen->players[k].state == 3)
                        {
                            if (func_800133A8(&screen->players[k].sprite->actor) > lowest)
                            {
                                near = k;
                                found = 1;
                                lowest = func_800133A8(&screen->players[k].sprite->actor);
                            }
                        }
                        else if (screen->players[k].state != 3 && screen->players[k].state != 4 && found == 0)
                        {
                            if (func_800133A8(&screen->players[k].sprite->actor) > lowest)
                            {
                                near = k;
                                lowest = func_800133A8(&screen->players[k].sprite->actor);
                            }
                        }
                    }
                }
                if (near != -1)
                {
                    if (screen->things[i].timer <= 0.0f)
                    {
                        screen->things[i].timer = 250.0f;
                        if (func_8001339C(&screen->things[i].actor)
                            < func_8001339C(&screen->players[near].sprite->actor))
                        {
                            if (found == 1)
                            {
                                func_80014880(screen->things[i].body,
                                        func_8001339C(&screen->things[i].actor) + ticks * 0.125f * 1.5f);
                                func_800132A0(&screen->things[i].actor, 1);
                                screen->things[i].speed = 1.5f;
                                screen->things[i].image = 1;
                            }
                            else
                            {
                                func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor)
                                              + ticks * 0.125f);
                                func_800132A0(&screen->things[i].actor, 1);
                                screen->things[i].speed = 1.0f;
                                screen->things[i].image = 1;
                            }
                        }
                        else if (found == 1)
                        {
                            func_80014880(screen->things[i].body,
                                    func_8001339C(&screen->things[i].actor) - ticks * 0.125f * 1.5f * 1.5f);
                            func_800132A0(&screen->things[i].actor, 2);
                            screen->things[i].speed = -2.25f;
                            screen->things[i].image = 2;
                        }
                        else
                        {
                            func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor) - ticks
                                          * 0.125f * 1.5f);
                            func_800132A0(&screen->things[i].actor, 2);
                            screen->things[i].speed = -1.5f;
                            screen->things[i].image = 2;
                        }
                    }
                    else
                    {
                        screen->things[i].timer -= ticks * 1000.0f;
                        func_80014880(screen->things[i].body,
                                func_8001339C(&screen->things[i].actor) + ticks * 0.125f * screen->things[i].speed);
                        func_800132A0(&screen->things[i].actor, screen->things[i].image);
                    }
                }
                else
                {
                    func_80014880(screen->things[i].body, func_8001339C(&screen->things[i].actor) + ticks * 0.125f
                                  * 1.5f);
                    func_800132A0(&screen->things[i].actor, 1);
                }
            }
        }
        break;
    }
}

/* Update a player
 * Not matching: the compiler keeps the pointer to the sprite numbers in a register at the start of the loop over
 * the boxes. Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/parachut/nonmatchings/parachut", func_800C5894);
/* The jump table of the states */
const u32 jtbl_800C97DC[6] __attribute__((aligned(8))) =
{
    0x800C607C, 0x800C63BC, 0x800C6B44, 0x800C6CE4, 0x800C703C, 0x800C6EFC
};
#else
void func_800C5894(ParachutScreen *screen, s32 i, f32 ticks)
{
    s32 zone = 0;
    s32 sprite;
    f32 bottom;
    s32 above;
    f32 middle;
    f32 x;
    Actor *hit;
    s32 n;
    s32 k;

    func_800C8E78(screen, &screen->players[i]);
    if (screen->players[i].state != 4)
    {
        bottom = func_800133A8(&screen->players[i].sprite->actor) + func_80013460(&screen->players[i].sprite->actor);
        above = 0;
        middle = func_8001339C(&screen->players[i].sprite->actor) +
                 func_80013418(&screen->players[i].sprite->actor) * 0.5f;
        if (func_80011F34(&screen->players[i].sprite->actor, &screen->sprites[screen->spriteIndex[27]].actor, 1) != 0)
        {
            for (k = 0; k < screen->sprites[screen->spriteIndex[27]].actor.boxCount; k++)
            {
                f32 y;
                f32 left;
                f32 right;

                sprite = screen->spriteIndex[27];
                y = screen->sprites[sprite].actor.boxes[k].bottom + func_80013460(&screen->sprites[sprite].actor);
                sprite = screen->spriteIndex[27];
                left = screen->sprites[sprite].actor.boxes[k].left + func_8001339C(&screen->sprites[sprite].actor);
                sprite = screen->spriteIndex[27];
                right = screen->sprites[sprite].actor.boxes[k].right + func_8001339C(&screen->sprites[sprite].actor);
                if (left <= middle && middle <= right)
                {
                    zone = k + 1;
                }
                if (bottom <= y)
                {
                    above = 1;
                }
            }
            if (above == 0)
            {
                zone = 0;
            }
        }
        if (zone != 0)
        {
            n = zone - 1;
            if (screen->crowdHeard == 0)
            {
                screen->crowdVoice = func_8001B838(screen->crowdSound, 1);
                func_8001B8C0(screen->crowdVoice, 1.0f);
                screen->crowdHeard = 1;
            }
            func_800C85D0(screen, i, 13);
            if (n == 0)
            {
                func_800C81B8(screen, i, 0);
                if (screen->bullseye == 0)
                {
                    func_800C85D0(screen, i, 12);
                    screen->bullseye = 1;
                }
                else if (screen->players[i].kid == 1)
                {
                    func_800C85D0(screen, i, 9);
                }
                else
                {
                    func_800C85D0(screen, i, 7);
                }
            }
            else if (n == 1 || n == 2)
            {
                func_800C81B8(screen, i, 1);
                func_800C85D0(screen, i, 7);
            }
            else
            {
                func_800C81B8(screen, i, 2);
                func_800C85D0(screen, i, 7);
            }
            screen->players[i].state = 4;
            screen->players[i].frame = 4;
            screen->players[i].canFly = 0;
            screen->players[i].timer = 0.4f;
            func_800132A0(&screen->players[i].sprite->actor, (s16)screen->players[i].frame);
            func_800C81B8(screen, i, 3);
        }
    }
    if (screen->players[i].state == 1)
    {
        hit = func_800136E4(&screen->players[i].sprite->actor, screen->activeActors, screen->activeCount);
        if (hit != NULL)
        {
            for (n = 0; n < 128; n++)
            {
                if (&screen->things[n].actor == hit)
                {
                    break;
                }
            }
            if (n < 128)
            {
                switch (screen->kinds[screen->things[n].kind].id)
                {
                case 0:
                case 2:
                    screen->players[i].state = 2;
                    func_800C85D0(screen, i, 0);
                    func_8001B838(screen->tearSound, 0);
                    func_800C85D0(screen, i, 4);
                    break;
                case 0x55:
                    screen->players[i].state = 2;
                    func_800C85D0(screen, i, 1);
                    func_8001B838(screen->tearSound, 0);
                    func_800C85D0(screen, i, 4);
                    break;
                case 0x61:
                    func_800C8C60(screen, n, 1);
                    func_800C81B8(screen, i, 4);
                    func_8001B838(screen->prizeSound1, 0);
                    func_800C85D0(screen, i, 5);
                    break;
                case 0x63:
                    func_800C8C60(screen, n, 1);
                    func_800C81B8(screen, i, 5);
                    func_8001B838(screen->prizeSound2, 0);
                    func_800C85D0(screen, i, 6);
                    break;
                case 0xF:
                case 0x50:
                    if (screen->things[n].timer <= 0.0f)
                    {
                        screen->things[n].timer = 1.0f;
                        screen->things[n].flapTime = 0.1f;
                        screen->things[n].poopTime = func_800C8B28(0.25f) + 0.125f;
                    }
                    if (screen->things[n].pooped == 1)
                    {
                        screen->players[i].state = 5;
                        screen->players[i].timer = 0.5f;
                        func_800C85D0(screen, i, 2);
                    }
                    break;
                }
            }
        }
    }
    switch (screen->players[i].state)
    {
    case 0:
        if (func_8001339C(&screen->players[i].sprite->actor) - screen->camera < 1.0f - screen->players[i].offset)
        {
            func_8001338C(&screen->players[i].sprite->actor,
                    func_8001339C(&screen->players[i].sprite->actor) + func_800C8B28(0.5f) * -0.25f * ticks);
        }
        else
        {
            func_8001338C(&screen->players[i].sprite->actor,
                    func_8001339C(&screen->players[i].sprite->actor) + func_800C8B28(1.0f) * -0.25f * ticks);
        }
        func_80013394(&screen->players[i].sprite->actor,
                func_800133A8(&screen->players[i].sprite->actor) + func_800C8B28(2.0f) * 0.2f * ticks);
        screen->players[i].timer -= ticks;
        func_800132A0(&screen->players[i].sprite->actor, 10);
        if (screen->players[i].timer <= 0.0f)
        {
            screen->players[i].falling = 1;
            screen->players[i].state = 1;
            screen->players[i].timer = func_800C8B28(1.0f) + 2.0f;
            screen->players[i].frame = 0;
            func_8001B838(screen->openSound, 0);
        }
        break;
    case 1:
        x = func_8001339C(&screen->players[i].sprite->actor);
        if (screen->players[i].button == 1.0f)
        {
            screen->players[i].speed += 0.025f;
        }
        else
        {
            screen->players[i].speed *= 1.0f - ticks * 8.0f * 0.5f;
        }
        screen->players[i].speed = screen->players[i].speed > 0.25f ? 0.25f : screen->players[i].speed;
        screen->players[i].speed = screen->players[i].speed < 0.0f ? 0.0f : screen->players[i].speed;
        if (screen->players[i].speed < 0.0001f)
        {
            screen->players[i].speed = 0.0f;
        }
        x -= screen->players[i].speed * ticks;
        if (screen->camera <= -6.0f)
        {
            if (x < -6.0f)
            {
                screen->players[i].canFly = 0;
                if (x < -6.25f)
                {
                    x = -6.25f;
                    if (func_800133A8(&screen->players[i].sprite->actor) < 0.78f)
                    {
                        func_80013394(&screen->players[i].sprite->actor, 0.78f);
                        screen->players[i].flap = 0.0f;
                    }
                }
            }
        }
        else if (x < screen->camera)
        {
            x = screen->camera;
        }
        func_8001338C(&screen->players[i].sprite->actor, x);
        if (func_8001339C(&screen->players[i].sprite->actor) - screen->camera < 1.0f - screen->players[i].offset)
        {
            if (screen->state == 0 || screen->state == 1)
            {
                func_8001338C(&screen->players[i].sprite->actor, func_8001339C(&screen->players[i].sprite->actor)
                              + ticks * -0.125f);
            }
            else
            {
                func_8001338C(&screen->players[i].sprite->actor, func_8001339C(&screen->players[i].sprite->actor)
                              + ticks * -0.25f);
            }
        }
        else
        {
            func_8001338C(&screen->players[i].sprite->actor, func_8001339C(&screen->players[i].sprite->actor)
                          + ticks * -0.25f);
        }
        if (screen->players[i].falling != 0)
        {
            func_80013394(&screen->players[i].sprite->actor, func_800133A8(&screen->players[i].sprite->actor)
                          + ticks * 0.2f);
            if (screen->players[i].flap > 0.0f)
            {
                func_80013394(&screen->players[i].sprite->actor,
                        func_800133A8(&screen->players[i].sprite->actor) - screen->players[i].flap * 0.5f * ticks);
                screen->players[i].flap -= ticks * 2.5f;
            }
        }
        else
        {
            func_80013394(&screen->players[i].sprite->actor,
                    func_800133A8(&screen->players[i].sprite->actor) + ticks * 0.010000001f);
            screen->players[i].flap = 0.0f;
        }
        if (func_800133A8(&screen->players[i].sprite->actor) < -0.1f)
        {
            func_80013394(&screen->players[i].sprite->actor, -0.1f);
        }
        screen->players[i].timer -= ticks;
        if (screen->players[i].timer <= 0.0f)
        {
            screen->players[i].frame++;
            if (screen->players[i].frame >= 2)
            {
                screen->players[i].frame = 0;
                if (screen->players[i].flap > 0.0f)
                {
                    screen->players[i].timer = func_800C8B28(0.5f) + 0.5f;
                }
                else
                {
                    screen->players[i].timer = func_800C8B28(1.0f) + 2.0f;
                }
            }
            else if (screen->players[i].flap > 0.0f)
            {
                screen->players[i].timer = 0.2f;
            }
            else
            {
                screen->players[i].timer = 0.1f;
            }
        }
        if (screen->players[i].frame == 0)
        {
            if (screen->players[i].flap > 0.0f)
            {
                func_800132A0(&screen->players[i].sprite->actor, 2);
            }
            else
            {
                func_800132A0(&screen->players[i].sprite->actor, 0);
            }
        }
        else
        {
            if (screen->players[i].flap > 0.0f)
            {
                func_800132A0(&screen->players[i].sprite->actor, 3);
            }
            else
            {
                func_800132A0(&screen->players[i].sprite->actor, 1);
            }
        }
        if (func_800133A8(&screen->players[i].sprite->actor) >= 0.78f)
        {
            screen->players[i].state = 2;
            func_8001B838(screen->tearSound, 0);
            func_800C85D0(screen, i, 4);
        }
        break;
    case 2:
        screen->players[i].falling = 0;
        func_8001338C(&screen->players[i].sprite->actor,
                func_8001339C(&screen->players[i].sprite->actor) + (func_800C8B28(0.25f) + 0.75f) * -0.25f * ticks);
        func_80013394(&screen->players[i].sprite->actor, func_800133A8(&screen->players[i].sprite->actor) + ticks
                      * 0.4f);
        func_800132A0(&screen->players[i].sprite->actor, 10);
        if (func_800133A8(&screen->players[i].sprite->actor) > 0.78f)
        {
            screen->players[i].state = 3;
            screen->players[i].frame = 0;
            screen->players[i].timer = 0.1f;
            func_800C8E04(screen, &screen->players[i]);
            func_8001B838(screen->hitSound, 0);
            screen->players[i].canFly = 0;
            func_800C81B8(screen, i, 3);
        }
        break;
    case 3:
        screen->players[i].timer -= ticks;
        if (screen->players[i].timer <= 0.0f)
        {
            screen->players[i].frame++;
            if (screen->players[i].frame >= 6)
            {
                screen->players[i].frame = 4;
            }
            if (screen->players[i].frame < 4)
            {
                screen->players[i].timer = 0.1f;
            }
            else
            {
                screen->players[i].timer = func_800C8B28(0.25f) + 0.25f;
            }
        }
        if (screen->players[i].frame < 4)
        {
            func_800132A0(&screen->players[i].sprite->actor, (s16)(screen->players[i].frame + 11));
        }
        else if (screen->players[i].frame == 4)
        {
            func_800132A0(&screen->players[i].sprite->actor, 14);
        }
        else if (screen->players[i].frame == 5)
        {
            func_800132A0(&screen->players[i].sprite->actor, 15);
            screen->players[i].landed = 1;
        }
        if (screen->state == 2)
        {
            func_8001338C(&screen->players[i].sprite->actor, func_8001339C(&screen->players[i].sprite->actor)
                          + ticks * 0.2f);
        }
        break;
    case 5:
        screen->players[i].timer -= ticks;
        func_8001338C(&screen->players[i].sprite->actor,
                func_8001339C(&screen->players[i].sprite->actor) + (func_800C8B28(0.25f) + 0.75f) * -0.25f * ticks);
        if (screen->players[i].timer <= 0.0f)
        {
            screen->players[i].state = 2;
            screen->players[i].timer = 0.0f;
            func_800C85D0(screen, i, 4);
            func_8001B838(screen->tearSound, 0);
        }
        func_800132A0(&screen->players[i].sprite->actor, 9);
        break;
    case 4:
        screen->players[i].timer -= ticks;
        if (screen->players[i].timer <= 0.0f)
        {
            if (screen->players[i].frame < 7)
            {
                screen->players[i].frame++;
                screen->players[i].timer = 0.25f;
            }
            else
            {
                screen->players[i].frame++;
                if (screen->players[i].frame >= 9)
                {
                    screen->players[i].frame = 7;
                    screen->players[i].landed = 1;
                }
                screen->players[i].timer = 0.1f;
            }
        }
        func_800132A0(&screen->players[i].sprite->actor, (s16)screen->players[i].frame);
        break;
    }
}
#endif

/* Choose random places for the things. Not used */
void func_800C7130(ParachutScreen *screen)
{
    f32 trees;
    f32 birds;
    f32 planes;
    f32 dogs;
    f32 treeStep;
    f32 birdStep;
    f32 planeStep;
    f32 dogStep;
    f32 treeCount;
    f32 birdCount;
    f32 planeCount;
    f32 dogCount;
    f32 x;

    screen->spawnCount = 0;
    switch (func_80045A80())
    {
    case 1:
        trees = func_800C8B28(1.5f) + 1.0f;
        birds = func_800C8B28(3.0f) + 2.0f;
        planes = func_800C8B28(3.0f) + 1.0f;
        dogs = func_800C8B28(4.0f) + 2.0f;
        break;
    case 2:
        trees = func_800C8B28(3.0f) + 2.0f;
        birds = func_800C8B28(6.0f) + 4.0f;
        planes = func_800C8B28(6.0f) + 2.0f;
        dogs = func_800C8B28(4.0f) + 2.0f;
        break;
    case 3:
        trees = func_800C8B28(4.5f) + 3.0f;
        birds = func_800C8B28(9.0f) + 6.0f;
        planes = func_800C8B28(9.0f) + 3.0f;
        dogs = func_800C8B28(4.0f) + 2.0f;
        break;
    }
    treeStep = trees / 5.0f;
    birdStep = birds / 5.0f;
    planeStep = planes / 5.0f;
    dogStep = dogs / 5.0f;
    treeCount = func_800C8B28(trees * func_800C8B28(1.0f));
    birdCount = func_800C8B28(birds * func_800C8B28(1.0f));
    planeCount = func_800C8B28(planes * func_800C8B28(1.0f));
    dogCount = func_800C8B28(dogs * func_800C8B28(1.0f));
    for (x = -5.0f; x < 0.0f; x += 1.0f)
    {
        treeCount += treeStep;
        birdCount += birdStep;
        planeCount += planeStep;
        dogCount += dogStep;
        while (treeCount >= 1.0f)
        {
            screen->spawns[screen->spawnCount].id = 0;
            screen->spawns[screen->spawnCount].x = x + func_800C8B28(1.0f);
            screen->spawns[screen->spawnCount].y = 0.0f;
            screen->spawnCount++;
            treeCount -= 1.0f;
        }
        while (birdCount >= 1.0f)
        {
            if (func_800C8B28(1.0f) > 0.5f)
            {
                screen->spawns[screen->spawnCount].id = 0x50;
            }
            else
            {
                screen->spawns[screen->spawnCount].id = 0xF;
            }
            screen->spawns[screen->spawnCount].x = x + func_800C8B28(1.0f);
            screen->spawns[screen->spawnCount].y = func_800C8B28(0.25f) + 0.0f;
            screen->spawnCount++;
            birdCount -= 1.0f;
        }
        while (planeCount >= 1.0f)
        {
            screen->spawns[screen->spawnCount].id = 0x55;
            screen->spawns[screen->spawnCount].x = x + func_800C8B28(1.0f);
            screen->spawns[screen->spawnCount].y = func_800C8B28(0.5f);
            screen->spawnCount++;
            planeCount -= 1.0f;
        }
        while (dogCount >= 1.0f)
        {
            screen->spawns[screen->spawnCount].id = 0x69;
            screen->spawns[screen->spawnCount].x = x + func_800C8B28(1.0f);
            screen->spawns[screen->spawnCount].y = 0.9f;
            screen->spawnCount++;
            dogCount -= 1.0f;
        }
    }
}

/* Create a thing. Returns its number, or -1 */
s32 func_800C7F3C(ParachutScreen *screen, s32 id, s32 front)
{
    s32 n;
    s32 kind;
    s32 sprite;

    for (n = 0; n < 128; n++)
    {
        if (screen->things[n].active == 0)
        {
            break;
        }
    }
    if (n == 128)
    {
        return -1;
    }
    for (kind = 0; kind < 9; kind++)
    {
        if (screen->kinds[kind].id == id)
        {
            break;
        }
    }
    if (kind == 9)
    {
        return -1;
    }
    screen->things[n].timer = 0.0f;
    screen->things[n].active = 1;
    screen->things[n].kind = kind;
    if (front == 1)
    {
        sprite = screen->spriteIndex[33];
    }
    else
    {
        sprite = screen->spriteIndex[28];
    }
    func_800118B4(&screen->things[n].actor, screen->kinds[kind].frames, screen->kinds[kind].boxes,
                  screen->kinds[kind].boxCount);
    func_80013044(&screen->things[n].actor, screen->sprites[sprite].node);
    func_800134BC(&screen->things[n].actor, 1);
    func_800134A8(&screen->things[n].actor, 1);
    func_80013364(&screen->things[n].actor, 0.5f, 0.5f);
    func_80013528(&screen->things[n].actor, 2, 0);
    screen->things[n].body = func_80015554(func_800421C0(), &screen->things[n].actor);
    func_80014A24(screen->things[n].body, 1);
    func_80014C80(screen->things[n].body, 1.0f, 1.0f);
    func_80014818(screen->things[n].body, 0.5f, 0.5f);
    func_800149C0(screen->things[n].body, 0.0f);
    func_80013220(&screen->things[n].actor, &screen->kinds[kind].anim, 0);
    func_8001391C(&screen->things[n].actor, &screen->scrolls[0]);
    screen->activeActors[screen->activeCount] = &screen->things[n].actor;
    screen->activeCount++;
    return n;
}

/* Give points to a player */
void func_800C81B8(ParachutScreen *screen, s32 i, s32 what)
{
    switch ((u8)what)
    {
    case 0:
        screen->counts[i][3]++;
        screen->points[i][3] += 1500;
        break;
    case 1:
        screen->counts[i][3]++;
        screen->points[i][3] += 1000;
        break;
    case 2:
        screen->counts[i][3]++;
        screen->points[i][3] += 500;
        break;
    case 3:
        screen->counts[i][2] += (s32)screen->time;
        break;
    case 4:
        screen->counts[i][1]++;
        break;
    case 5:
        screen->counts[i][0]++;
        break;
    }
}

/* Release everything */
void func_800C8338(ParachutScreen *screen)
{
    s16 player;
    s32 i;
    s32 k;
    s16 count;

    if (screen->loaded == 1)
    {
        count = 0;
        for (player = 0; player < 4; player++)
        {
            if (func_80045EBC(player) != 0)
            {
                func_8001015C(&screen->portraitFrames[count][0]);
                count++;
            }
        }
        for (i = 0; i < 30; i++)
        {
            if (screen->sprites[i].frames != NULL)
            {
                for (k = 0; k < screen->sprites[i].frameCount; k++)
                {
                    func_8001015C(&screen->sprites[i].frames[k]);
                }
                if (screen->sprites[i].frames != NULL)
                {
                    func_80059B40(screen->sprites[i].frames);
                }
            }
            if (screen->sprites[i].images != NULL)
            {
                func_80059B40(screen->sprites[i].images);
            }
        }
        if (screen->spriteIndex != NULL)
        {
            func_80059B40(screen->spriteIndex);
        }
        for (i = 0; i < 9; i++)
        {
            if (screen->kinds[i].frames != NULL)
            {
                for (k = 0; k < screen->kinds[i].frameCount; k++)
                {
                    func_8001015C(&screen->kinds[i].frames[k]);
                }
                if (screen->kinds[i].frames != NULL)
                {
                    func_80059B40(screen->kinds[i].frames);
                }
            }
            if (screen->kinds[i].images != NULL)
            {
                func_80059B40(screen->kinds[i].images);
            }
            if (screen->kinds[i].anim.frames != NULL)
            {
                func_80059B40(screen->kinds[i].anim.frames);
            }
        }
        for (i = 0; i < 128; i++)
        {
        }
    }
    func_8005B888(D_800C9810, 0, sizeof(ParachutScreen));
    screen->planeVoice = -1;
    screen->loaded = 1;
    func_8001572C(func_800421C0());
}

/* Find a free voice */
inline Voice *func_800C8D58(ParachutScreen *screen)
{
    Voice *voice = NULL;
    u8 tries = 0;

    for (;;)
    {
        if (screen->voices[screen->nextVoice].slot == -1)
        {
            voice = &screen->voices[screen->nextVoice];
            screen->nextVoice++;
            break;
        }
        tries++;
        screen->nextVoice = (screen->nextVoice + 1) % 20;
        if (tries >= 20)
        {
            break;
        }
    }
    return voice;
}

/* Let a kid say something */
void func_800C85D0(ParachutScreen *screen, s32 i, s16 slot)
{
    Player *player = &screen->players[i];
    Voice *voice;

    if (slot != 9)
    {
        if (slot == 14)
        {
            if (player->voices != NULL)
            {
                return;
            }
            slot = func_8005B230() % 4 + 14;
        }
        else if (slot == 0 || slot == 1 || slot == 2)
        {
            func_800C8E04(screen, player);
        }
    }
    voice = func_800C8D58(screen);
    if (voice != NULL)
    {
        voice->next = NULL;
        voice->playing = 0;
        voice->slot = slot;
        if (player->voices == NULL)
        {
            player->lastVoice = voice;
            player->voices = voice;
        }
        else
        {
            player->lastVoice->next = voice;
            player->lastVoice = voice;
        }
    }
}

/* Set the volume of a sound by its distance to the screen */
void func_800C8764(ParachutScreen *screen, Actor *actor, s16 *voice, u8 kind)
{
    f32 left = screen->camera;
    f32 right = left + 1.0f;
    f32 volume;
    f32 distance;
    f32 x;
    s32 start;

    if (kind == 5)
    {
        if (screen->resultsState == 4)
        {
            if (*voice != -1)
            {
                func_8001B8FC(*voice);
                *voice = -1;
            }
            return;
        }
        if (*voice == -1)
        {
            *voice = func_8001B838(screen->planeSound, 1);
        }
        if (*voice >= 0)
        {
            x = func_8001339C(actor) + func_80013418(actor) * 0.5f;
            if (x >= left && x <= right)
            {
                func_8001B8C0(*voice, 1.0f);
            }
            else
            {
                if (x < left)
                {
                    distance = left - x;
                }
                else
                {
                    distance = x - right;
                }
                volume = 1.0f - distance * 1.45f;
                if (volume < 0.0f)
                {
                    volume = 0.08f;
                }
                func_8001B8C0(*voice, volume);
            }
        }
    }
    else if (kind == 0)
    {
        start = *voice == -1;
        x = func_8001339C(actor) + func_80013418(actor) * 0.5f;
        if (x >= left && x <= right)
        {
            volume = 0.8f;
            if (screen->firstBird == 1)
            {
                screen->firstBird = 0;
                func_8001B838(screen->birdSound, 0);
            }
        }
        else
        {
            if (screen->state == 2)
            {
                if (*voice != -1)
                {
                    func_8001B8FC(*voice);
                    *voice = -1;
                }
                return;
            }
            if (x < left)
            {
                distance = left - x;
            }
            else
            {
                distance = x - right;
            }
            volume = 0.8f - distance * 1.55f;
            if (volume < 0.0f)
            {
                if (*voice != -1)
                {
                    func_8001B8FC(*voice);
                    *voice = -1;
                }
                else
                {
                    start = 0;
                }
            }
        }
        if (start != 0)
        {
            *voice = func_8001B838(screen->thingSound, 1);
        }
        if (*voice != -1)
        {
            func_8001B8C0(*voice, volume);
        }
    }
}

/* Returns the event handler of the scene */
inline EventFunc func_800C8A9C(s32 id)
{
    if (id == 1)
    {
        return func_800C8F50;
    }
    return NULL;
}

inline s32 func_800C8AB8(s32 *value)
{
    return *value;
}

/* Clear everything */
inline void func_800C8AC4(ParachutScreen *screen)
{
    func_8005B888(D_800C9810, 0, sizeof(ParachutScreen));
    screen->planeVoice = -1;
    screen->loaded = 1;
}

/* Number of the sprite with an id */
inline s32 func_800C8B10(ParachutScreen *screen, s32 id)
{
    return screen->spriteIndex[id];
}

/* Take the things of the level */
inline void func_800C8BA8(ParachutScreen *screen)
{
    s32 level = 0;

    switch (func_80045A80())
    {
    case 1:
        level = 0;
        break;
    case 2:
        level = 1;
        break;
    case 3:
        level = 2;
        break;
    }
    screen->spawnCount = D_800C90F4[level];
    func_8005B860(screen->spawns, D_800C9100[level], screen->spawnCount * sizeof(Spawn));
}

/* Remove a thing */
inline void func_800C8C60(ParachutScreen *screen, s32 n, s32 taken)
{
    s32 i;
    s32 k;

    for (i = 0; i < screen->activeCount; i++)
    {
        if (screen->activeActors[i] == &screen->things[n].actor)
        {
            for (k = i + 1; k < screen->activeCount; k++)
            {
                screen->activeActors[k - 1] = screen->activeActors[k];
            }
            break;
        }
    }
    screen->things[n].active = 0;
    func_80015770(func_800421C0(), screen->things[n].body);
    screen->activeCount--;
}

/* Let a kid be quiet */
inline void func_800C8E04(ParachutScreen *screen, Player *player)
{
    while (player->voices != NULL)
    {
        if (player->voices->sound != -1)
        {
            func_8001B8FC(player->voices->sound);
        }
        player->voices->sound = -1;
        player->voices->slot = -1;
        player->voices = player->voices->next;
    }
}

/* Say the next thing */
inline void func_800C8E78(ParachutScreen *screen, Player *player)
{
    if (player->voices != NULL)
    {
        if (player->voices->playing == 0)
        {
            player->voices->sound = func_8001B838(player->sounds[player->voices->slot], 0);
            player->voices->playing = 1;
            if (player->voices->slot >= 14 && player->voices->slot < 19)
            {
                func_8001B8C0(player->voices->sound, 0.8f);
            }
        }
        else if (func_8001BA20(player->sounds[player->voices->slot]) == 0)
        {
            player->voices->slot = -1;
            player->voices->sound = -1;
            player->voices = player->voices->next;
        }
    }
}

inline /* Pass an event to the first handler registered for its type and id. */
s32 func_800C8F50(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C950C[i].func != NULL; i++)
    {
        if (D_800C950C[i].type == type &&
            (D_800C950C[i].id == event->id || D_800C950C[i].id == ANY_ID))
        {
            return D_800C950C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

/* Destroy the game */
inline s32 func_800C8FEC(void)
{
    ParachutScreen *screen = D_800C9810;

    func_8001BB20();
    func_800C8338(screen);
    func_8007405C(3);
    func_80059B40(D_800C9810);
    D_800C9810 = NULL;
    return 0;
}

/* Update the game */
inline s32 func_800C9044(Node *root, s32 type, s32 time)
{
    ParachutScreen *screen = D_800C9810;
    f32 ticks = time;

    if (D_800C980C != 0)
    {
        D_800C980C--;
        func_80071584(func_800744A0(1), 0);
        return 0;
    }
    func_80071584(func_800744A0(1), 1);
    func_800420E4(ticks);
    if (func_800462F0() == 0)
    {
        func_800C2748(screen, ticks);
    }
    return 0;
}
