#include "anal/anal.h"
#include "slus_009.97/maths.h"

EventHandler D_800C5908[] =
{
    { 0xE07, 1, (EventFunc)func_800C0518 },
    { 0xE08, 1, (EventFunc)func_800C0590 },
    { 0xE03, 1, (EventFunc)func_800C05D8 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0, 0, NULL },
};

/* What the host says. For each speech: shapes, last shape of each frame, images */
Shape D_800C5998[22] =
{
#include "anal/D_800C5998.inc"
};

s16 D_800C5B50[] = { 11, 22 };
s32 D_800C5B54[] = { 17, 7, 14, 69, 64, 55, 72, 18, 86 };

Shape D_800C5B78[22] =
{
#include "anal/D_800C5B78.inc"
};

s16 D_800C5D30[] = { 11, 22 };
s32 D_800C5D34[] = { 17, 7, 14, 69, 64, 55, 72, 18, 86 };

Shape D_800C5D58[33] =
{
#include "anal/D_800C5D58.inc"
};

s16 D_800C5FEC[] = { 11, 22, 33 };
s32 D_800C5FF4[] = { 17, 7, 14, 69, 64, 55, 70, 18, 86, 66 };

Shape D_800C601C[86] =
{
#include "anal/D_800C601C.inc"
};

s16 D_800C66D4[] = { 11, 21, 32, 43, 54, 65, 76, 86 };
s32 D_800C66E4[] =
{
    17, 7, 14, 69, 64, 55, 72, 18, 86, 59, 67, 68,
    65,
};

Shape D_800C6718[22] =
{
#include "anal/D_800C6718.inc"
};

s16 D_800C68D0[] = { 11, 22 };
s32 D_800C68D4[] = { 17, 7, 14, 48, 71, 18, 65, 68, 86 };

Shape D_800C68F8[22] =
{
#include "anal/D_800C68F8.inc"
};

s16 D_800C6AB0[] = { 11, 22 };
s32 D_800C6AB4[] = { 17, 42, 8, 14, 48, 71, 18, 67, 86 };

Shape D_800C6AD8[36] =
{
#include "anal/D_800C6AD8.inc"
};

s16 D_800C6DA8[] = { 9, 18, 27, 36 };
s32 D_800C6DB0[] = { 17, 7, 14, 48, 71, 18, 44, 86, 67 };

Shape D_800C6DD4[18] =
{
#include "anal/D_800C6DD4.inc"
};

s16 D_800C6F3C[] = { 9, 18 };
s32 D_800C6F40[] = { 17, 7, 14, 53, 70, 18, 67, 86 };

Shape D_800C6F60[20] =
{
#include "anal/D_800C6F60.inc"
};

s16 D_800C70F0[] = { 10, 20 };
s32 D_800C70F4[] = { 17, 7, 14, 69, 64, 53, 70, 18, 67, 86 };

Shape D_800C711C[18] =
{
#include "anal/D_800C711C.inc"
};

s16 D_800C7284[] = { 9, 18 };
s32 D_800C7288[] = { 17, 7, 14, 53, 70, 18, 44, 86 };

Shape D_800C72A8[18] =
{
#include "anal/D_800C72A8.inc"
};

s16 D_800C7410[] = { 9, 18 };
s32 D_800C7414[] = { 16, 7, 14, 53, 70, 18, 67, 86 };

/* Animations */
s16 D_800C7434[] = { 0, 1, 2 };
s16 D_800C743C[] = { 3, 4, 5 };
s16 D_800C7444[] = { 6, 7, 3, 4, 5, 6, 7 };
s16 D_800C7454[] = { 8, 9, 10 };
s16 D_800C745C[] = { 11, 12, 13 };
s16 D_800C7464[] = { 14, 15 };
s16 D_800C7468[] = { 11, 12, 16, 13, 14, 16, 15 };
s16 D_800C7478[] = { 16 };
s16 D_800C747C[] = { 17 };

Anim D_800C7480 = { 3, 500.0f, D_800C7434, NULL };
Anim D_800C7490 = { 3, 103.3f, D_800C743C, NULL };
Anim D_800C74A0 = { 2, 103.3f, D_800C7444, NULL };
Anim D_800C74B0 = { 3, 500.3f, D_800C7454, NULL };
Anim D_800C74C0 = { 3, 103.3f, D_800C745C, NULL };
Anim D_800C74D0 = { 2, 103.3f, D_800C7464, NULL };
Anim D_800C74E0 = { 7, 103.3f, D_800C7468, NULL };
Anim D_800C74F0 = { 1, 1500.0f, D_800C7478, NULL };
Anim D_800C7500 = { 1, 5000.0f, D_800C747C, NULL };

s16 D_800C7510[] = { 0 };
s16 D_800C7514[] = { 0, 1, 2 };

Anim D_800C751C = { 1, 5000.0f, D_800C7510, NULL };
Anim D_800C752C = { 3, 103.0f, D_800C7514, NULL };

s16 D_800C753C[] = { 0 };
s16 D_800C7540[] = { 1 };
s16 D_800C7544[] = { 2 };

Anim D_800C7548 = { 1, 5000.0f, D_800C753C, NULL };
Anim D_800C7558[2] =
{
    { 1, 5000.0f, D_800C7540, NULL },
    { 1, 5000.0f, D_800C7544, NULL },
};

s16 D_800C7578[] = { 0 };
s16 D_800C757C[] = { 1 };
s16 D_800C7580[] = { 2 };
s16 D_800C7584[] = { 3 };
s16 D_800C7588[] = { 4 };
s16 D_800C758C[] = { 1, 3 };
s16 D_800C7590[] = { 2, 4 };
s16 D_800C7594[] = { 3, 1 };
s16 D_800C7598[] = { 4, 2 };

Anim D_800C759C = { 1, 2000.0f, D_800C7578, NULL };
Anim D_800C75AC = { 1, 1500.0f, D_800C757C, NULL };
Anim D_800C75BC = { 1, 1500.0f, D_800C7580, NULL };
Anim D_800C75CC = { 1, 3000.0f, D_800C7584, NULL };
Anim D_800C75DC = { 1, 3000.0f, D_800C7588, NULL };
Anim D_800C75EC = { 2, 500.0f, D_800C758C, &D_800C75CC };
Anim D_800C75FC = { 2, 500.0f, D_800C7590, &D_800C75DC };
Anim D_800C760C = { 2, 500.0f, D_800C7594, &D_800C759C };
Anim D_800C761C = { 2, 500.0f, D_800C7598, &D_800C759C };

Anim *D_800C762C[7] = { &D_800C759C, &D_800C75AC, &D_800C75BC, &D_800C75EC, &D_800C75FC, &D_800C760C, &D_800C761C };

AnalScreen *D_800C77E0;

EventFunc func_800C04B4(s32 which)
{
    EventFunc func = NULL;

    if (which == 1)
    {
        func = func_800C05F8;
    }
    return func;
}

/* Buttons */
void func_800C04D0(u8 player, u32 button)
{
    switch (button)
    {
    case 6:
        func_800C5478(player, 1);
        break;
    case 4:
        func_800C5478(player, 0);
        break;
    }
}

s32 func_800C0518(Node *root)
{
    func_80042044();
    func_80043DE4(func_800C04D0);
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_800C0694(root);
    return 0;
}

/* Update */
s32 func_800C0590(Event *event, s32 type, s32 time)
{
    f32 ticks = time;

    func_800420E4(time);
    func_800C4878(ticks);
    return 0;
}

/* Leave */
s32 func_800C05D8(void)
{
    func_800C5434();
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C05F8(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C5908[i].func != NULL; i++)
    {
        if (D_800C5908[i].type == type &&
            (D_800C5908[i].id == event->id || D_800C5908[i].id == ANY_ID))
        {
            return D_800C5908[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

/* Set up the round */
void func_800C0694(Node *root)
{
    D_800C77E0 = func_80059CE0(sizeof(AnalScreen), "", 0);
    func_8005B888(D_800C77E0, 0, sizeof(AnalScreen));
    D_800C77E0->difficulty = -1;
    switch (func_80045A80())
    {
    case 1:
        D_800C77E0->difficulty = 0;
        break;
    case 2:
        D_800C77E0->difficulty = 1;
        break;
    case 3:
        D_800C77E0->difficulty = 2;
        break;
    }
    func_800C0808(root);
    func_800C0B5C(root);
    func_800C0F8C(root);
    func_800C5548(root);
    func_800C1298(root);
    func_800C1418(root);
    func_800C1C90(root);
    func_800C25AC();
    D_800C77E0->state = 0;
    D_800C77E0->done = 0;
    D_800C77E0->firstUpdate = 1;
    func_8001BAB4(0x632);
    D_800C77E0->music = func_8001BAF4(1);
    D_800C77E0->musicVolume = 0.8f;
    D_800C77E0->musicFading = 0;
    D_800C77E0->fadeSpeed = 0.0f;
    D_800C77E0->unk11B8 = 3.0f;
    D_800C77E0->unk11BC = 3.0f;
    if (D_800C77E0->music != -1)
    {
        func_8001B8C0(D_800C77E0->music, 0.8f);
    }
}

/* Host: images, places to jump to, and the first animation */
void func_800C0808(Node *root)
{
    s16 images[18] = { 37, 40, 39, 38, 35, 36, 30, 29, 28, 33, 34, 25, 24, 41, 32, 27, 26, 31 };
    char pad[STACK_PAD(images)];
    s16 spots[8] = { 17, 18, 19, 20, 21, 22, 23, 24 };
    char pad2[STACK_PAD(spots)];
    Node *node;
    Actor *actor;
    s32 random;
    s16 i;

    for (i = 0; i < 18; i++)
    {
        func_80010000(&D_800C77E0->hostFrames[i], images[i]);
    }
    node = func_80071748(root, 4);
    actor = &D_800C77E0->host;
    func_800118B4(actor, D_800C77E0->hostFrames, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_80013220(actor, &D_800C7480, 0);
    for (i = 0; i < 8; i++)
    {
        Node *spot = func_80071748(root, spots[i]);

        D_800C77E0->hostSpots[i].x = spot->x * D_800E08B0.scaleX;
        D_800C77E0->hostSpots[i].y = spot->y * D_800E08B0.scaleY;
    }
    func_800133B4(actor, &D_800C77E0->hostHome);
    D_800C77E0->hostWait = 0.0f;
    random = func_8005B230() % 10;
    if (random & 1)
    {
        func_80013220(actor, &D_800C74C0, 0);
    }
    else
    {
        func_80013220(actor, &D_800C74D0, 0);
    }
    D_800C77E0->hostState = 0;
    D_800C77E0->unk310 = 300.0f;
    D_800C77E0->unk314 = 3000.0f;
    D_800C77E0->unk318 = 1000.0f;
}

/* Probe: images, and a step on its path for each right answer */
void func_800C0B5C(Node *root)
{
    s16 images[3] = { 3, 4, 2 };
    char pad[STACK_PAD(images)];
    s16 spots[8] = { 9, 10, 11, 12, 13, 14, 15, 16 };
    char pad2[STACK_PAD(spots)];
    Point step;
    char pad3[STACK_PAD(step)];
    Node *start;
    Node *node;
    Actor *actor;
    f32 length;
    f32 piece;
    s16 i;

    for (i = 0; i < 3; i++)
    {
        func_80010000(&D_800C77E0->probeFrames[i], images[i]);
    }
    start = func_80071748(root, 5);
    actor = &D_800C77E0->probe;
    func_800118B4(actor, D_800C77E0->probeFrames, NULL, -1);
    func_80013044(actor, start);
    func_80013528(actor, 2, 0);
    node = func_80071748(root, 6);
    D_800C77E0->probeStart.x = node->x * D_800E08B0.scaleX;
    D_800C77E0->probeStart.y = node->y * D_800E08B0.scaleY;
    node = func_80071748(root, 7);
    D_800C77E0->probeEnd.x = node->x * D_800E08B0.scaleX;
    D_800C77E0->probeEnd.y = node->y * D_800E08B0.scaleY;
    step.x = D_800C77E0->probeEnd.x - D_800C77E0->probeStart.x;
    step.y = D_800C77E0->probeEnd.y - D_800C77E0->probeStart.y;
    length = func_80056478(func_80056458(step.x) + func_80056458(step.y));
    step.x /= length;
    step.y /= length;
    piece = length / 6.0f;
    for (i = 0; i < 7; i++)
    {
        D_800C77E0->probeSteps[i].x = D_800C77E0->probeStart.x + step.x * i * piece;
        D_800C77E0->probeSteps[i].y = D_800C77E0->probeStart.y + step.y * i * piece;
    }
    func_80010710(&D_800C77E0->probePath, D_800C77E0->probeStart, D_800C77E0->probeStart);
    for (i = 0; i < 8; i++)
    {
        node = func_80071748(root, spots[i]);
        D_800C77E0->probeSpots[i].x = node->x * D_800E08B0.scaleX;
        D_800C77E0->probeSpots[i].y = node->y * D_800E08B0.scaleY;
    }
    func_80013370(actor, D_800C77E0->probeStart);
    func_80013220(actor, &D_800C751C, 0);
    D_800C77E0->probeSpeed = 0.00005f;
}

/* Signs that slide in and out */
void func_800C0F8C(Node *root)
{
    s16 images[3] = { 0, 1, 5 };
    char pad[STACK_PAD(images)];
    Point from;
    char pad2[STACK_PAD(from)];
    Point to;
    char pad3[STACK_PAD(to)];
    Node *node;
    Actor *actor;
    f32 x;
    s16 i;

    for (i = 0; i < 3; i++)
    {
        func_80010000(&D_800C77E0->signFrames[i], images[i]);
    }

    node = func_80071748(root, 25);
    actor = &D_800C77E0->signA;
    func_800118B4(actor, D_800C77E0->signFrames, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80013220(actor, &D_800C7548, 0);
    D_800C77E0->signAX = func_8001339C(actor);

    node = func_80071748(root, 26);
    actor = &D_800C77E0->signB;
    func_800118B4(actor, D_800C77E0->signFrames, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80013220(actor, &D_800C7548, 0);
    D_800C77E0->signBX = func_8001339C(actor);

    node = func_80071748(root, 27);
    actor = &D_800C77E0->signC;
    func_800118B4(actor, D_800C77E0->signFrames, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80013220(actor, &D_800C7548, 0);
    D_800C77E0->signCX = func_8001339C(actor);

    node = func_80071748(root, 28);
    actor = &D_800C77E0->signD;
    func_800118B4(actor, D_800C77E0->signFrames, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80013220(actor, &D_800C7548, 0);
    D_800C77E0->signDX = func_8001339C(actor);

    x = func_8001339C(&D_800C77E0->signB);
    D_800C77E0->signLeft = x - func_80013418(&D_800C77E0->signB);
    D_800C77E0->signMiddle = func_8001339C(&D_800C77E0->signB);
    x = func_8001339C(&D_800C77E0->signA);
    D_800C77E0->signRight = x;
    from.x = x;
    from.y = func_800133A8(&D_800C77E0->signA);
    to.x = D_800C77E0->signLeft;
    to.y = from.y;
    func_80010710(&D_800C77E0->signPath, from, to);
}

/* Two patients */
void func_800C1298(Node *root)
{
    s16 images[5] = { 19, 22, 21, 20, 23 };
    char pad[STACK_PAD(images)];
    Node *node;
    Actor *actor;
    s16 i;

    for (i = 0; i < 5; i++)
    {
        func_80010000(&D_800C77E0->patientFrames[i], images[i]);
    }

    node = func_80071748(root, 2);
    actor = &D_800C77E0->patients[0];
    func_800118B4(actor, D_800C77E0->patientFrames, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_80013220(actor, &D_800C759C, 0);

    node = func_80071748(root, 3);
    actor = &D_800C77E0->patients[1];
    func_800118B4(actor, D_800C77E0->patientFrames, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_80013220(actor, &D_800C759C, 0);
}

/* Speeches: shapes, images and mouth of each one */
void func_800C1418(Node *root)
{
    s16 sounds[11] = { 0x61A, 0x61B, 0x61C, 0x61D, 0x61E, 0x61F, 0x620, 0x621, 0x622, 0x623, 0x624 };
    char pad[STACK_PAD(sounds)];
    s16 i;

    D_800C77E0->speeches[0].shapes = D_800C5998;
    D_800C77E0->speeches[0].speed = 0.1f;
    D_800C77E0->speeches[0].frames = D_800C5B50;
    D_800C77E0->speeches[0].frameCount = 1;
    D_800C77E0->speeches[0].imageCount = 9;
    D_800C77E0->speeches[0].images = D_800C5B54;
    D_800C77E0->speeches[0].x = 48;
    D_800C77E0->speeches[0].y = 71;
    D_800C77E0->speeches[0].mouths[0].first = 55;
    D_800C77E0->speeches[0].mouths[0].second = 74;
    D_800C77E0->speeches[0].mouths[1].first = 55;
    D_800C77E0->speeches[0].mouths[1].second = 74;
    D_800C77E0->speeches[0].mouths[2].first = 55;
    D_800C77E0->speeches[0].mouths[2].second = 74;
    D_800C77E0->speeches[0].mouths[3].first = 55;
    D_800C77E0->speeches[0].mouths[3].second = 74;
    D_800C77E0->speeches[0].mouths[4].first = 60;
    D_800C77E0->speeches[0].mouths[4].second = 74;
    D_800C77E0->speeches[0].mouths[5].first = 60;
    D_800C77E0->speeches[0].mouths[5].second = 74;
    D_800C77E0->speeches[0].mouths[6].first = 60;
    D_800C77E0->speeches[0].mouths[6].second = 74;
    D_800C77E0->speeches[0].mouths[7].first = 60;
    D_800C77E0->speeches[0].mouths[7].second = 74;
    D_800C77E0->speeches[0].mouths[8].first = 62;
    D_800C77E0->speeches[0].mouths[8].second = 74;
    D_800C77E0->speeches[0].mouths[9].first = 62;
    D_800C77E0->speeches[0].mouths[9].second = 74;
    D_800C77E0->speeches[0].mouths[10].first = 0;
    D_800C77E0->speeches[0].mouths[10].second = 0;
    D_800C77E0->speeches[1].shapes = D_800C5B78;
    D_800C77E0->speeches[1].speed = 0.1f;
    D_800C77E0->speeches[1].frames = D_800C5D30;
    D_800C77E0->speeches[1].frameCount = 1;
    D_800C77E0->speeches[1].imageCount = 9;
    D_800C77E0->speeches[1].images = D_800C5D34;
    D_800C77E0->speeches[1].x = 55;
    D_800C77E0->speeches[1].y = 72;
    D_800C77E0->speeches[1].mouths[0].first = 51;
    D_800C77E0->speeches[1].mouths[0].second = 72;
    D_800C77E0->speeches[1].mouths[1].first = 51;
    D_800C77E0->speeches[1].mouths[1].second = 72;
    D_800C77E0->speeches[1].mouths[2].first = 49;
    D_800C77E0->speeches[1].mouths[2].second = 72;
    D_800C77E0->speeches[1].mouths[3].first = 49;
    D_800C77E0->speeches[1].mouths[3].second = 74;
    D_800C77E0->speeches[1].mouths[4].first = 47;
    D_800C77E0->speeches[1].mouths[4].second = 74;
    D_800C77E0->speeches[1].mouths[5].first = 47;
    D_800C77E0->speeches[1].mouths[5].second = 74;
    D_800C77E0->speeches[1].mouths[6].first = 56;
    D_800C77E0->speeches[1].mouths[6].second = 72;
    D_800C77E0->speeches[1].mouths[7].first = 56;
    D_800C77E0->speeches[1].mouths[7].second = 72;
    D_800C77E0->speeches[1].mouths[8].first = 58;
    D_800C77E0->speeches[1].mouths[8].second = 72;
    D_800C77E0->speeches[1].mouths[9].first = 58;
    D_800C77E0->speeches[1].mouths[9].second = 72;
    D_800C77E0->speeches[1].mouths[10].first = 0;
    D_800C77E0->speeches[1].mouths[10].second = 0;
    D_800C77E0->speeches[2].shapes = D_800C5D58;
    D_800C77E0->speeches[2].speed = 0.2f;
    D_800C77E0->speeches[2].frames = D_800C5FEC;
    D_800C77E0->speeches[2].frameCount = 2;
    D_800C77E0->speeches[2].imageCount = 10;
    D_800C77E0->speeches[2].images = D_800C5FF4;
    D_800C77E0->speeches[2].x = 55;
    D_800C77E0->speeches[2].y = 72;
    D_800C77E0->speeches[2].mouths[0].first = 48;
    D_800C77E0->speeches[2].mouths[0].second = 74;
    D_800C77E0->speeches[2].mouths[1].first = 48;
    D_800C77E0->speeches[2].mouths[1].second = 74;
    D_800C77E0->speeches[2].mouths[2].first = 51;
    D_800C77E0->speeches[2].mouths[2].second = 74;
    D_800C77E0->speeches[2].mouths[3].first = 51;
    D_800C77E0->speeches[2].mouths[3].second = 77;
    D_800C77E0->speeches[2].mouths[4].first = 63;
    D_800C77E0->speeches[2].mouths[4].second = 77;
    D_800C77E0->speeches[2].mouths[5].first = 63;
    D_800C77E0->speeches[2].mouths[5].second = 77;
    D_800C77E0->speeches[2].mouths[6].first = 49;
    D_800C77E0->speeches[2].mouths[6].second = 72;
    D_800C77E0->speeches[2].mouths[7].first = 49;
    D_800C77E0->speeches[2].mouths[7].second = 72;
    D_800C77E0->speeches[2].mouths[8].first = 51;
    D_800C77E0->speeches[2].mouths[8].second = 72;
    D_800C77E0->speeches[2].mouths[9].first = 51;
    D_800C77E0->speeches[2].mouths[9].second = 72;
    D_800C77E0->speeches[2].mouths[10].first = 0;
    D_800C77E0->speeches[2].mouths[10].second = 0;
    D_800C77E0->speeches[3].shapes = D_800C601C;
    D_800C77E0->speeches[3].speed = 0.1f;
    D_800C77E0->speeches[3].frames = D_800C66D4;
    D_800C77E0->speeches[3].frameCount = 7;
    D_800C77E0->speeches[3].imageCount = 13;
    D_800C77E0->speeches[3].images = D_800C66E4;
    D_800C77E0->speeches[3].x = 55;
    D_800C77E0->speeches[3].y = 70;
    D_800C77E0->speeches[3].mouths[0].first = 49;
    D_800C77E0->speeches[3].mouths[0].second = 74;
    D_800C77E0->speeches[3].mouths[1].first = 49;
    D_800C77E0->speeches[3].mouths[1].second = 74;
    D_800C77E0->speeches[3].mouths[2].first = 56;
    D_800C77E0->speeches[3].mouths[2].second = 74;
    D_800C77E0->speeches[3].mouths[3].first = 56;
    D_800C77E0->speeches[3].mouths[3].second = 72;
    D_800C77E0->speeches[3].mouths[4].first = 55;
    D_800C77E0->speeches[3].mouths[4].second = 72;
    D_800C77E0->speeches[3].mouths[5].first = 55;
    D_800C77E0->speeches[3].mouths[5].second = 72;
    D_800C77E0->speeches[3].mouths[6].first = 58;
    D_800C77E0->speeches[3].mouths[6].second = 83;
    D_800C77E0->speeches[3].mouths[7].first = 58;
    D_800C77E0->speeches[3].mouths[7].second = 83;
    D_800C77E0->speeches[3].mouths[8].first = 47;
    D_800C77E0->speeches[3].mouths[8].second = 83;
    D_800C77E0->speeches[3].mouths[9].first = 47;
    D_800C77E0->speeches[3].mouths[9].second = 83;
    D_800C77E0->speeches[3].mouths[10].first = 0;
    D_800C77E0->speeches[3].mouths[10].second = 0;
    D_800C77E0->speeches[4].shapes = D_800C6718;
    D_800C77E0->speeches[4].speed = 0.1f;
    D_800C77E0->speeches[4].frames = D_800C68D0;
    D_800C77E0->speeches[4].frameCount = 1;
    D_800C77E0->speeches[4].imageCount = 9;
    D_800C77E0->speeches[4].images = D_800C68D4;
    D_800C77E0->speeches[4].mouths[0].first = 55;
    D_800C77E0->speeches[4].mouths[0].second = 70;
    D_800C77E0->speeches[4].mouths[1].first = 48;
    D_800C77E0->speeches[4].mouths[1].second = 74;
    D_800C77E0->speeches[4].mouths[2].first = 48;
    D_800C77E0->speeches[4].mouths[2].second = 74;
    D_800C77E0->speeches[4].mouths[3].first = 46;
    D_800C77E0->speeches[4].mouths[3].second = 74;
    D_800C77E0->speeches[4].mouths[4].first = 46;
    D_800C77E0->speeches[4].mouths[4].second = 74;
    D_800C77E0->speeches[4].mouths[5].first = 55;
    D_800C77E0->speeches[4].mouths[5].second = 74;
    D_800C77E0->speeches[4].mouths[6].first = 55;
    D_800C77E0->speeches[4].mouths[6].second = 74;
    D_800C77E0->speeches[4].mouths[7].first = 58;
    D_800C77E0->speeches[4].mouths[7].second = 74;
    D_800C77E0->speeches[4].mouths[8].first = 58;
    D_800C77E0->speeches[4].mouths[8].second = 74;
    D_800C77E0->speeches[4].mouths[9].first = 51;
    D_800C77E0->speeches[4].mouths[9].second = 74;
    D_800C77E0->speeches[4].mouths[10].first = 0;
    D_800C77E0->speeches[4].mouths[10].second = 0;
    D_800C77E0->speeches[5].shapes = D_800C68F8;
    D_800C77E0->speeches[5].speed = 0.1f;
    D_800C77E0->speeches[5].frames = D_800C6AB0;
    D_800C77E0->speeches[5].frameCount = 1;
    D_800C77E0->speeches[5].imageCount = 9;
    D_800C77E0->speeches[5].images = D_800C6AB4;
    D_800C77E0->speeches[5].x = 48;
    D_800C77E0->speeches[5].y = 71;
    D_800C77E0->speeches[5].mouths[0].first = 55;
    D_800C77E0->speeches[5].mouths[0].second = 72;
    D_800C77E0->speeches[5].mouths[1].first = 55;
    D_800C77E0->speeches[5].mouths[1].second = 72;
    D_800C77E0->speeches[5].mouths[2].first = 51;
    D_800C77E0->speeches[5].mouths[2].second = 72;
    D_800C77E0->speeches[5].mouths[3].first = 51;
    D_800C77E0->speeches[5].mouths[3].second = 74;
    D_800C77E0->speeches[5].mouths[4].first = 57;
    D_800C77E0->speeches[5].mouths[4].second = 74;
    D_800C77E0->speeches[5].mouths[5].first = 57;
    D_800C77E0->speeches[5].mouths[5].second = 74;
    D_800C77E0->speeches[5].mouths[6].first = 52;
    D_800C77E0->speeches[5].mouths[6].second = 72;
    D_800C77E0->speeches[5].mouths[7].first = 52;
    D_800C77E0->speeches[5].mouths[7].second = 72;
    D_800C77E0->speeches[5].mouths[8].first = 59;
    D_800C77E0->speeches[5].mouths[8].second = 72;
    D_800C77E0->speeches[5].mouths[9].first = 59;
    D_800C77E0->speeches[5].mouths[9].second = 72;
    D_800C77E0->speeches[5].mouths[10].first = 0;
    D_800C77E0->speeches[5].mouths[10].second = 0;
    D_800C77E0->speeches[6].shapes = D_800C6AD8;
    D_800C77E0->speeches[6].speed = 0.1f;
    D_800C77E0->speeches[6].frames = D_800C6DA8;
    D_800C77E0->speeches[6].frameCount = 3;
    D_800C77E0->speeches[6].imageCount = 9;
    D_800C77E0->speeches[6].images = D_800C6DB0;
    D_800C77E0->speeches[6].x = 48;
    D_800C77E0->speeches[6].y = 71;
    D_800C77E0->speeches[6].mouths[0].first = 51;
    D_800C77E0->speeches[6].mouths[0].second = 72;
    D_800C77E0->speeches[6].mouths[1].first = 51;
    D_800C77E0->speeches[6].mouths[1].second = 72;
    D_800C77E0->speeches[6].mouths[2].first = 48;
    D_800C77E0->speeches[6].mouths[2].second = 72;
    D_800C77E0->speeches[6].mouths[3].first = 48;
    D_800C77E0->speeches[6].mouths[3].second = 74;
    D_800C77E0->speeches[6].mouths[4].first = 55;
    D_800C77E0->speeches[6].mouths[4].second = 74;
    D_800C77E0->speeches[6].mouths[5].first = 55;
    D_800C77E0->speeches[6].mouths[5].second = 74;
    D_800C77E0->speeches[6].mouths[6].first = 47;
    D_800C77E0->speeches[6].mouths[6].second = 74;
    D_800C77E0->speeches[6].mouths[7].first = 47;
    D_800C77E0->speeches[6].mouths[7].second = 83;
    D_800C77E0->speeches[6].mouths[8].first = 62;
    D_800C77E0->speeches[6].mouths[8].second = 83;
    D_800C77E0->speeches[6].mouths[9].first = 62;
    D_800C77E0->speeches[6].mouths[9].second = 83;
    D_800C77E0->speeches[6].mouths[10].first = 0;
    D_800C77E0->speeches[6].mouths[10].second = 0;
    D_800C77E0->speeches[7].shapes = D_800C6DD4;
    D_800C77E0->speeches[7].speed = 0.1f;
    D_800C77E0->speeches[7].frames = D_800C6F3C;
    D_800C77E0->speeches[7].frameCount = 1;
    D_800C77E0->speeches[7].imageCount = 8;
    D_800C77E0->speeches[7].images = D_800C6F40;
    D_800C77E0->speeches[7].x = 53;
    D_800C77E0->speeches[7].y = 70;
    D_800C77E0->speeches[7].mouths[0].first = 50;
    D_800C77E0->speeches[7].mouths[0].second = 74;
    D_800C77E0->speeches[7].mouths[1].first = 53;
    D_800C77E0->speeches[7].mouths[1].second = 74;
    D_800C77E0->speeches[7].mouths[2].first = 53;
    D_800C77E0->speeches[7].mouths[2].second = 74;
    D_800C77E0->speeches[7].mouths[3].first = 53;
    D_800C77E0->speeches[7].mouths[3].second = 74;
    D_800C77E0->speeches[7].mouths[4].first = 50;
    D_800C77E0->speeches[7].mouths[4].second = 74;
    D_800C77E0->speeches[7].mouths[5].first = 53;
    D_800C77E0->speeches[7].mouths[5].second = 74;
    D_800C77E0->speeches[7].mouths[6].first = 53;
    D_800C77E0->speeches[7].mouths[6].second = 74;
    D_800C77E0->speeches[7].mouths[7].first = 53;
    D_800C77E0->speeches[7].mouths[7].second = 81;
    D_800C77E0->speeches[7].mouths[8].first = 53;
    D_800C77E0->speeches[7].mouths[8].second = 81;
    D_800C77E0->speeches[7].mouths[9].first = 50;
    D_800C77E0->speeches[7].mouths[9].second = 81;
    D_800C77E0->speeches[7].mouths[10].first = 0;
    D_800C77E0->speeches[7].mouths[10].second = 0;
    D_800C77E0->speeches[8].shapes = D_800C6F60;
    D_800C77E0->speeches[8].speed = 0.1f;
    D_800C77E0->speeches[8].frames = D_800C70F0;
    D_800C77E0->speeches[8].frameCount = 1;
    D_800C77E0->speeches[8].imageCount = 10;
    D_800C77E0->speeches[8].images = D_800C70F4;
    D_800C77E0->speeches[8].x = 53;
    D_800C77E0->speeches[8].y = 70;
    D_800C77E0->speeches[8].mouths[0].first = 53;
    D_800C77E0->speeches[8].mouths[0].second = 72;
    D_800C77E0->speeches[8].mouths[1].first = 53;
    D_800C77E0->speeches[8].mouths[1].second = 72;
    D_800C77E0->speeches[8].mouths[2].first = 50;
    D_800C77E0->speeches[8].mouths[2].second = 72;
    D_800C77E0->speeches[8].mouths[3].first = 53;
    D_800C77E0->speeches[8].mouths[3].second = 74;
    D_800C77E0->speeches[8].mouths[4].first = 53;
    D_800C77E0->speeches[8].mouths[4].second = 74;
    D_800C77E0->speeches[8].mouths[5].first = 51;
    D_800C77E0->speeches[8].mouths[5].second = 74;
    D_800C77E0->speeches[8].mouths[6].first = 51;
    D_800C77E0->speeches[8].mouths[6].second = 72;
    D_800C77E0->speeches[8].mouths[7].first = 53;
    D_800C77E0->speeches[8].mouths[7].second = 72;
    D_800C77E0->speeches[8].mouths[8].first = 53;
    D_800C77E0->speeches[8].mouths[8].second = 72;
    D_800C77E0->speeches[8].mouths[9].first = 53;
    D_800C77E0->speeches[8].mouths[9].second = 72;
    D_800C77E0->speeches[8].mouths[10].first = 0;
    D_800C77E0->speeches[8].mouths[10].second = 0;
    D_800C77E0->speeches[9].shapes = D_800C711C;
    D_800C77E0->speeches[9].speed = 0.1f;
    D_800C77E0->speeches[9].frames = D_800C7284;
    D_800C77E0->speeches[9].frameCount = 1;
    D_800C77E0->speeches[9].imageCount = 8;
    D_800C77E0->speeches[9].images = D_800C7288;
    D_800C77E0->speeches[9].x = 53;
    D_800C77E0->speeches[9].y = 70;
    D_800C77E0->speeches[9].mouths[0].first = 53;
    D_800C77E0->speeches[9].mouths[0].second = 74;
    D_800C77E0->speeches[9].mouths[1].first = 53;
    D_800C77E0->speeches[9].mouths[1].second = 74;
    D_800C77E0->speeches[9].mouths[2].first = 50;
    D_800C77E0->speeches[9].mouths[2].second = 74;
    D_800C77E0->speeches[9].mouths[3].first = 50;
    D_800C77E0->speeches[9].mouths[3].second = 72;
    D_800C77E0->speeches[9].mouths[4].first = 53;
    D_800C77E0->speeches[9].mouths[4].second = 72;
    D_800C77E0->speeches[9].mouths[5].first = 53;
    D_800C77E0->speeches[9].mouths[5].second = 72;
    D_800C77E0->speeches[9].mouths[6].first = 53;
    D_800C77E0->speeches[9].mouths[6].second = 72;
    D_800C77E0->speeches[9].mouths[7].first = 53;
    D_800C77E0->speeches[9].mouths[7].second = 83;
    D_800C77E0->speeches[9].mouths[8].first = 53;
    D_800C77E0->speeches[9].mouths[8].second = 83;
    D_800C77E0->speeches[9].mouths[9].first = 50;
    D_800C77E0->speeches[9].mouths[9].second = 83;
    D_800C77E0->speeches[9].mouths[10].first = 0;
    D_800C77E0->speeches[9].mouths[10].second = 0;
    D_800C77E0->speeches[10].shapes = D_800C72A8;
    D_800C77E0->speeches[10].speed = 0.1f;
    D_800C77E0->speeches[10].frames = D_800C7410;
    D_800C77E0->speeches[10].frameCount = 1;
    D_800C77E0->speeches[10].imageCount = 8;
    D_800C77E0->speeches[10].images = D_800C7414;
    D_800C77E0->speeches[10].x = 53;
    D_800C77E0->speeches[10].y = 70;
    D_800C77E0->speeches[10].mouths[0].first = 53;
    D_800C77E0->speeches[10].mouths[0].second = 72;
    D_800C77E0->speeches[10].mouths[1].first = 53;
    D_800C77E0->speeches[10].mouths[1].second = 72;
    D_800C77E0->speeches[10].mouths[2].first = 53;
    D_800C77E0->speeches[10].mouths[2].second = 72;
    D_800C77E0->speeches[10].mouths[3].first = 50;
    D_800C77E0->speeches[10].mouths[3].second = 72;
    D_800C77E0->speeches[10].mouths[4].first = 53;
    D_800C77E0->speeches[10].mouths[4].second = 72;
    D_800C77E0->speeches[10].mouths[5].first = 53;
    D_800C77E0->speeches[10].mouths[5].second = 72;
    D_800C77E0->speeches[10].mouths[6].first = 53;
    D_800C77E0->speeches[10].mouths[6].second = 72;
    D_800C77E0->speeches[10].mouths[7].first = 53;
    D_800C77E0->speeches[10].mouths[7].second = 72;
    D_800C77E0->speeches[10].mouths[8].first = 50;
    D_800C77E0->speeches[10].mouths[8].second = 72;
    D_800C77E0->speeches[10].mouths[9].first = 50;
    D_800C77E0->speeches[10].mouths[9].second = 72;
    D_800C77E0->speeches[10].mouths[10].first = 0;
    D_800C77E0->speeches[10].mouths[10].second = 0;
    func_80018474(&D_800C77E0->shapes);
    D_800C77E0->speechNode = func_80071748(root, 48);
    for (i = 0; i < 11; i++)
    {
        func_800185EC(&D_800C77E0->shapes, D_800C77E0->speeches[i].imageCount, D_800C77E0->speeches[i].images);
        func_80018A80(&D_800C77E0->shapes, D_800C77E0->speeches[i].mouths);
    }
    D_800C77E0->movie = func_800186D0(root, 48, &D_800C77E0->shapes);
    for (i = 0; i < 11; i++)
    {
        D_800C77E0->sounds1174[i] = func_8001B7D4(sounds[i]);
    }
    func_800C45FC(0);
}

/* Texts, and ten questions in random order */
void func_800C1C90(Node *root)
{
    s16 nodes[3] = { 31, 32, 33 };
    char pad[STACK_PAD(nodes)];
    char *lines[4];
    char pad2[STACK_PAD(lines)];
    s16 count;
    s8 font;
    Node *node;
    s16 length;
    s16 i;
    s16 j;
    s16 k;
    s16 id;
    s32 used;

    D_800C77E0->topic = func_80045A9C();
    D_800C77E0->title = func_80071748(root, 30);
    func_80071584(D_800C77E0->title, 0);
    D_800C77E0->textLength = 0;
    for (i = 0; i < 3; i++)
    {
        node = func_80071748(root, nodes[i]);
        D_800C77E0->lines[i] = node;
        func_80071584(node, 0);
        D_800C77E0->lineLengths[i] = func_8005B3C0(D_800C77E0->lines[i]->text);
        D_800C77E0->textLength += D_800C77E0->lineLengths[i];
        D_800C77E0->lineWidths[i] = node->width;
    }
    D_800C77E0->caption = func_80071748(root, 34);
    func_80071584(D_800C77E0->caption, 0);
    D_800C77E0->node10D8 = func_80071748(root, 29);
    func_80071584(D_800C77E0->node10D8, 0);
    D_800C77E0->question = 0;
    D_800C77E0->rightAnswers = 0;
    D_800C77E0->lastRightAnswers = 0;
    D_800C77E0->leftTop = func_80071748(root, 41);
    D_800C77E0->leftLengths[0] = func_8005B3C0(D_800C77E0->leftTop->text);
    D_800C77E0->leftWidths[0] = D_800C77E0->leftTop->width;
    func_80071584(D_800C77E0->leftTop, 0);
    D_800C77E0->leftMiddle = func_80071748(root, 42);
    D_800C77E0->leftLengths[1] = func_8005B3C0(D_800C77E0->leftMiddle->text);
    D_800C77E0->leftWidths[1] = D_800C77E0->leftMiddle->width;
    func_80071584(D_800C77E0->leftMiddle, 0);
    D_800C77E0->leftBottom = func_80071748(root, 43);
    D_800C77E0->leftLengths[2] = func_8005B3C0(D_800C77E0->leftBottom->text);
    D_800C77E0->leftWidths[2] = D_800C77E0->leftBottom->width;
    func_80071584(D_800C77E0->leftBottom, 0);
    font = D_800C77E0->leftTop->image;
    func_800C3BAC(func_80045474(D_800C77E0->topic, 0), font, lines, 3, D_800C77E0->leftLengths,
        D_800C77E0->leftWidths, &count);
    D_800C77E0->leftSplit = count >= 2;
    if (D_800C77E0->leftSplit)
    {
        length = lines[1] - lines[0];
        if (lines[1][-1] == ' ')
        {
            length--;
        }
        func_8005B400(D_800C77E0->leftTop->text, lines[0], length);
        D_800C77E0->leftTop->text[length] = '\0';
        length = lines[2] - lines[1];
        if (lines[2][-1] == ' ')
        {
            length--;
        }
        func_8005B400(D_800C77E0->leftBottom->text, lines[1], length);
        D_800C77E0->leftBottom->text[length] = '\0';
        func_8005B3E0(D_800C77E0->leftMiddle->text, "");
    }
    else
    {
        func_8005B3E0(D_800C77E0->leftMiddle->text, lines[0]);
        func_8005B3E0(D_800C77E0->leftTop->text, "");
        func_8005B3E0(D_800C77E0->leftBottom->text, "");
    }
    D_800C77E0->node10F8 = func_80071748(root, 44);
    func_80071584(D_800C77E0->node10F8, 0);
    D_800C77E0->rightTop = func_80071748(root, 47);
    D_800C77E0->rightLengths[0] = func_8005B3C0(D_800C77E0->rightTop->text);
    D_800C77E0->rightWidths[0] = D_800C77E0->rightTop->width;
    func_80071584(D_800C77E0->rightTop, 0);
    D_800C77E0->rightMiddle = func_80071748(root, 46);
    D_800C77E0->rightLengths[1] = func_8005B3C0(D_800C77E0->rightMiddle->text);
    D_800C77E0->rightWidths[1] = D_800C77E0->rightMiddle->width;
    func_80071584(D_800C77E0->rightMiddle, 0);
    D_800C77E0->rightBottom = func_80071748(root, 45);
    D_800C77E0->rightLengths[2] = func_8005B3C0(D_800C77E0->rightBottom->text);
    D_800C77E0->rightWidths[2] = D_800C77E0->rightBottom->width;
    func_80071584(D_800C77E0->rightBottom, 0);
    font = D_800C77E0->rightTop->image;
    func_800C3BAC(func_80045474(D_800C77E0->topic, 1), font, lines, 3, D_800C77E0->leftLengths,
        D_800C77E0->leftWidths, &count);
    D_800C77E0->rightSplit = count >= 2;
    if (D_800C77E0->rightSplit)
    {
        length = lines[1] - lines[0];
        if (lines[1][-1] == ' ')
        {
            length--;
        }
        func_8005B400(D_800C77E0->rightTop->text, lines[0], length);
        D_800C77E0->rightTop->text[length] = '\0';
        length = lines[2] - lines[1];
        if (lines[2][-1] == ' ')
        {
            length--;
        }
        func_8005B400(D_800C77E0->rightBottom->text, lines[1], length);
        D_800C77E0->rightBottom->text[length] = '\0';
        func_8005B3E0(D_800C77E0->rightMiddle->text, "");
    }
    else
    {
        func_8005B3E0(D_800C77E0->rightMiddle->text, lines[0]);
        func_8005B3E0(D_800C77E0->rightTop->text, "");
        func_8005B3E0(D_800C77E0->rightBottom->text, "");
    }
    D_800C77E0->scoreText = func_80071748(root, 40);
    D_800C77E0->score = 0;
    func_8005BD0C(D_800C77E0->scoreText->text, "%d", 0);
    D_800C77E0->readyText = func_80071748(root, 35);
    func_80071584(D_800C77E0->readyText, 0);
    func_8005BD0C(D_800C77E0->readyText->text, "READY");
    D_800C77E0->boostSpeed = 0.0f;
    D_800C77E0->wait = 10000.0f;
    D_800C77E0->node113C = func_80071748(root, 38);
    func_80071584(D_800C77E0->node113C, 1);
    D_800C77E0->timeTextA = func_80071748(root, 36);
    func_80071584(D_800C77E0->timeTextA, 0);
    func_8005BD0C(D_800C77E0->timeTextA->text, "%d", 20);
    D_800C77E0->timeTextB = func_80071748(root, 37);
    func_80071584(D_800C77E0->timeTextB, 1);
    func_8005BD0C(D_800C77E0->timeTextB->text, "%d", 20);
    D_800C77E0->timeBlink = 0.0f;
    D_800C77E0->timeBlinking = 0;
    func_8005B3E0(D_800C77E0->title->text, func_80045258(D_800C77E0->topic));
    func_80071584(D_800C77E0->title, 0);
    for (j = 0; j < 10; j++)
    {
        id = func_8005B230() % 10;
        used = 0;
        for (k = 0; k < j && !used; k++)
        {
            used = id == D_800C77E0->questions[k].id;
        }
        while (used)
        {
            id++;
            if (id >= 10)
            {
                id = 0;
            }
            used = 0;
            for (k = 0; k < j && !used; k++)
            {
                used = id == D_800C77E0->questions[k].id;
            }
        }
        D_800C77E0->questions[j].id = id;
        D_800C77E0->questions[j].answered = 0;
    }
}

/* Load the sounds */
void func_800C25AC(void)
{
    s16 sounds1156[3] = { 0x62A, 0x62B, 0x62C };
    char pad[STACK_PAD(sounds1156)];
    s16 sounds1166[3] = { 0x613, 0x614, 0x615 };
    char pad2[STACK_PAD(sounds1166)];
    s16 i;

    D_800C77E0->sound1150 = func_8001B7D4(0x626);
    D_800C77E0->sound1152 = func_8001B7D4(0x62F);
    D_800C77E0->sound1154 = func_8001B7D4(0x62E);
    for (i = 0; i < 3; i++)
    {
        D_800C77E0->sounds1156[i] = func_8001B7D4(sounds1156[i]);
    }
    D_800C77E0->sound115C = func_8001B7D4(0x627);
    D_800C77E0->sound118E = func_8001B7D4(0x628);
    D_800C77E0->unk11A4 = 0;
    D_800C77E0->sound1160 = func_8001B7D4(0x62D);
    D_800C77E0->sound115E = func_8001B7D4(0x629);
    D_800C77E0->sound1162 = func_8001B7D4(0x616);
    D_800C77E0->sound1164 = func_8001B7D4(0x617);
    for (i = 0; i < 3; i++)
    {
        D_800C77E0->sounds1166[i] = func_8001B7D4(sounds1166[i]);
    }
    D_800C77E0->sound116C = func_8001B7D4(0x630);
    D_800C77E0->sound116E = func_8001B7D4(0x91);
    D_800C77E0->rightSound = func_8001B7D4(0x625);
    D_800C77E0->wrongSound = func_8001B7D4(0x631);
    D_800C77E0->sound118A = func_8001B7D4(0x618);
    D_800C77E0->sound118C = func_8001B7D4(0x619);
    D_800C77E0->voice1190 = -1;
    D_800C77E0->voice1192 = -1;
    D_800C77E0->unk1194 = -1.0f;
    D_800C77E0->lost = 0;
    D_800C77E0->won = 0;
    D_800C77E0->unk11A0 = 0;
}

/* 1 while the host is talking */
static inline s32 Talking(void)
{
    s16 i;
    s32 playing = func_8001BA20(D_800C77E0->sound1150);

    i = 0;
    if (!playing)
    {
        do
        {
            playing = func_8001BA20(D_800C77E0->sounds1156[i]);
            i++;
        } while (i < 3 && !playing);
        if (!playing)
        {
            playing = func_8001BA20(D_800C77E0->sound115C);
            if (!playing)
            {
                playing = func_8001BA20(D_800C77E0->sound1160);
            }
        }
    }
    return playing;
}

static inline void Play(s16 speech)
{
    func_80018778(D_800C77E0->movie, D_800C77E0->speeches[speech].shapes, D_800C77E0->speeches[speech].speed,
        D_800C77E0->speeches[speech].frames, D_800C77E0->speeches[speech].frameCount, 0, 1);
}

/* Move and animate the host */
void func_800C27D0(f32 ticks)
{
    Actor *host = &D_800C77E0->host;
    s32 ended = func_80012FD4(host, 1, ticks);
    s32 talking;
    s32 random;
    s16 sound;
    s16 i;

    if (!D_800C77E0->firstUpdate && D_800C77E0->state > 0)
    {
        talking = Talking();
        if (D_800C77E0->state < 10)
        {
            switch (D_800C77E0->hostState)
            {
            case 1:
                if (ended)
                {
                    sound = -1;
                    func_8005B230();
                    if (D_800C77E0->lastRightAnswers != 2 && D_800C77E0->rightAnswers == 2)
                    {
                        sound = 0;
                    }
                    else if (D_800C77E0->lastRightAnswers != 4 && D_800C77E0->rightAnswers == 4)
                    {
                        sound = 1;
                    }
                    else if (D_800C77E0->lastRightAnswers != 6 && D_800C77E0->rightAnswers == 6)
                    {
                        sound = 2;
                    }
                    else
                    {
                        func_80013220(host, &D_800C7480, 0);
                    }
                    D_800C77E0->lastRightAnswers = D_800C77E0->rightAnswers;
                    if (sound != -1)
                    {
                        random = func_8005B230() % 10;
                        if (random & 1)
                        {
                            func_80013220(host, &D_800C74C0, 0);
                        }
                        else
                        {
                            func_80013220(host, &D_800C74D0, 0);
                        }
                        func_8001B838(D_800C77E0->sounds1156[sound], 0);
                        D_800C77E0->hostState = 2;
                    }
                }
                break;
            case 2:
                if (talking)
                {
                    if (ended)
                    {
                        random = func_8005B230() % 10;
                        if (random & 1)
                        {
                            func_80013220(host, &D_800C7490, 0);
                        }
                        else
                        {
                            func_80013220(host, &D_800C74A0, 0);
                        }
                    }
                }
                else
                {
                    func_80013220(host, &D_800C7480, 0);
                    D_800C77E0->hostState = 1;
                }
                break;
            case 3:
                if (talking)
                {
                    func_80013220(host, &D_800C74E0, 0);
                }
                else if (ended || func_80013288(host) == &D_800C74E0)
                {
                    if (func_8005B230() % 2)
                    {
                        func_80013220(host, &D_800C74B0, 0);
                    }
                    else
                    {
                        func_80013220(host, &D_800C74F0, 0);
                    }
                }
                D_800C77E0->hostWait -= ticks;
                if (D_800C77E0->hostWait <= 0.0f && D_800C77E0->state < 9)
                {
                    i = func_8005B230() % 8;
                    func_80013370(&D_800C77E0->host, D_800C77E0->hostSpots[i]);
                    D_800C77E0->hostWait = 60.0f;
                }
                break;
            case 4:
                if (talking)
                {
                    if (ended)
                    {
                        if (func_8005B230() % 2)
                        {
                            func_80013220(host, &D_800C74C0, 0);
                        }
                        else
                        {
                            func_80013220(host, &D_800C74D0, 0);
                        }
                    }
                }
                else if (func_80013288(host) != &D_800C7500)
                {
                    func_80013220(host, &D_800C7500, 0);
                }
                break;
            case 0:
                if (talking)
                {
                    if (ended)
                    {
                        random = func_8005B230() % 10;
                        if (random & 1)
                        {
                            func_80013220(host, &D_800C74C0, 0);
                        }
                        else
                        {
                            func_80013220(host, &D_800C74D0, 0);
                        }
                    }
                }
                else
                {
                    D_800C77E0->hostState = 1;
                    func_80013220(host, &D_800C7480, 0);
                }
                break;
            }
        }
        else if (D_800C77E0->hostState != 3)
        {
            if (D_800C77E0->unk314 > 0.0f)
            {
                D_800C77E0->unk314 -= ticks;
                if (D_800C77E0->unk314 <= 0.0f)
                {
                    D_800C77E0->unk314 = 0.0f;
                    func_80013220(host, &D_800C74F0, 0);
                }
            }
            else if (D_800C77E0->unk318 > 0.0f)
            {
                D_800C77E0->unk318 -= ticks;
                if (D_800C77E0->unk318 <= 0.0f)
                {
                    D_800C77E0->unk318 = 0.0f;
                    func_80013220(host, &D_800C74C0, 0);
                }
            }
            else if (ended && !talking)
            {
                if (func_8005B230() % 2)
                {
                    func_80013220(host, &D_800C7480, 0);
                }
                else
                {
                    func_80013220(host, &D_800C74B0, 0);
                }
            }
        }
        else if (!talking)
        {
            D_800C77E0->unk310 -= ticks;
            if (D_800C77E0->unk310 >= 0.0f)
            {
                func_80013220(host, &D_800C74F0, 0);
            }
            else
            {
                func_80013220(host, &D_800C7500, 0);
            }
        }
    }
    func_8001019C(D_800C77E0->hostFrames, 18);
}

/* Move and animate the probe */
void func_800C2EB4(f32 ticks)
{
    Point point;
    char pad[STACK_PAD(point)];
    f32 scale;

    if (!D_800C77E0->firstUpdate)
    {
        if (D_800C77E0->state == 7 || D_800C77E0->state == 10)
        {
            scale = D_800C77E0->state != 10 ? 1.0f : 2.0f;
            func_80010764(&D_800C77E0->probePath, ticks * D_800C77E0->probeSpeed * scale);
            point = func_800107D0(&D_800C77E0->probePath);
            func_80013370(&D_800C77E0->probe, point);
        }
        if (D_800C77E0->state == 8)
        {
            D_800C77E0->probeWait -= ticks;
            if (D_800C77E0->probeWait <= 0.0f)
            {
                s16 i = func_8005B230() % 8;

                func_80013370(&D_800C77E0->probe, D_800C77E0->probeSpots[i]);
                D_800C77E0->probeWait = 60.0f;
            }
        }
    }
    func_80012FD4(&D_800C77E0->probe, 1, ticks);
    func_8001019C(D_800C77E0->probeFrames, 3);
}

/* Slide the signs */
void func_800C302C(f32 ticks)
{
    Point point;
    char pad[STACK_PAD(point)];
    s32 ended;
    f32 xA;
    f32 xC;
    f32 moved;
    f32 x;
    f32 width;

    if (!D_800C77E0->firstUpdate && (D_800C77E0->state == 0 || D_800C77E0->state == 11))
    {
        ended = func_80010764(&D_800C77E0->signPath, ticks * 0.001f);
        point = func_800107D0(&D_800C77E0->signPath);
        xA = func_8001339C(&D_800C77E0->signA);
        xC = func_8001339C(&D_800C77E0->signC);
        if (D_800C77E0->state == 0)
        {
            if (xA >= D_800C77E0->signMiddle)
            {
                if (point.x < D_800C77E0->signMiddle)
                {
                    func_80013220(&D_800C77E0->signA, D_800C7558, 0);
                    func_80013220(&D_800C77E0->signC, D_800C7558, 0);
                    func_800134BC(&D_800C77E0->signB, 0);
                    func_800134BC(&D_800C77E0->signD, 0);
                }
            }
            else if (ended)
            {
                func_800134BC(&D_800C77E0->signA, 0);
                func_800134BC(&D_800C77E0->signC, 0);
                point.x = D_800C77E0->signLeft;
                func_8001B838(D_800C77E0->sound1150, 0);
                D_800C77E0->state = 1;
            }
        }
        else
        {
            if (xA <= D_800C77E0->signMiddle)
            {
                if (point.x > D_800C77E0->signMiddle)
                {
                    func_80013220(&D_800C77E0->signB, &D_800C7548, 0);
                    func_80013220(&D_800C77E0->signD, &D_800C7548, 0);
                    func_80013220(&D_800C77E0->signA, &D_800C7548, 0);
                    func_80013220(&D_800C77E0->signC, &D_800C7548, 0);
                    func_800134BC(&D_800C77E0->signB, 1);
                    func_800134BC(&D_800C77E0->signD, 1);
                }
            }
            else if (ended)
            {
                D_800C77E0->done = 1;
                point.x = D_800C77E0->signRight;
            }
        }
        moved = xA - point.x;
        func_8001338C(&D_800C77E0->signA, point.x);
        func_8001338C(&D_800C77E0->signC, xC + moved);
        x = func_8001339C(&D_800C77E0->signA);
        width = func_80013418(&D_800C77E0->signA);
        func_8001338C(&D_800C77E0->signB, x - width);
        x = func_8001339C(&D_800C77E0->signC);
        width = func_80013418(&D_800C77E0->signC);
        func_8001338C(&D_800C77E0->signD, x + width);
        if (D_800C77E0->done)
        {
            func_8001338C(&D_800C77E0->signA, D_800C77E0->signAX);
            func_8001338C(&D_800C77E0->signB, D_800C77E0->signBX);
            func_8001338C(&D_800C77E0->signC, D_800C77E0->signCX);
            func_8001338C(&D_800C77E0->signD, D_800C77E0->signDX);
        }
    }
    func_80012FD4(&D_800C77E0->signA, 1, ticks);
    func_80012FD4(&D_800C77E0->signB, 1, ticks);
    func_80012FD4(&D_800C77E0->signC, 1, ticks);
    func_80012FD4(&D_800C77E0->signD, 1, ticks);
    func_8001019C(D_800C77E0->signFrames, 3);
}

/* Animate the patients, with a random complaint now and then */
void func_800C3420(f32 ticks)
{
    s16 i;
    s32 playing1166 = func_800C5890();
    s32 playing1174 = func_800C5818();

    for (i = 0; i < 2; i++)
    {
        Actor *actor = &D_800C77E0->patients[i];

        if (func_80012FD4(actor, 1, ticks))
        {
            s16 j = func_8005B230() % 7u;
            Anim *anim = D_800C762C[j];

            if (i == 0)
            {
                Anim *drawn = anim;

                if (anim == &D_800C75EC)
                {
                    anim = &D_800C75FC;
                }
                if (drawn == &D_800C760C)
                {
                    anim = &D_800C761C;
                }
            }
            func_80013220(actor, anim, 0);
            if (D_800C77E0->state == 7 && !playing1166 && !playing1174 && func_8005B230() % 4 == 0)
            {
                func_8001B838(D_800C77E0->sounds1166[func_8005B230() % 3], 0);
            }
        }
    }
    func_8001019C(D_800C77E0->patientFrames, 5);
}

/* Keep talking, with a random speech of the same kind */
void func_800C35F4(f32 ticks)
{
    s32 playing = func_800C5818();
    s32 ended = func_80018754(D_800C77E0->movie);
    s16 speech;

    switch (D_800C77E0->speech)
    {
    case 0:
    case 1:
    case 2:
    case 3:
        if (ended)
        {
            D_800C77E0->speech = func_8005B230() % 3;
            speech = D_800C77E0->speech;
            Play(speech);
            func_80018954(D_800C77E0->movie, D_800C77E0->speeches[speech].mouths,
                          D_800C77E0->speeches[speech].x, 70, 0);
        }
        break;
    case 4:
    case 5:
    case 6:
        if (playing)
        {
            if (ended)
            {
                D_800C77E0->speech = func_8005B230() % 2 + 4;
                speech = D_800C77E0->speech;
                Play(speech);
                func_80018954(D_800C77E0->movie, D_800C77E0->speeches[speech].mouths, D_800C77E0->speeches[speech].x,
                    D_800C77E0->speeches[speech].y, 0);
            }
        }
        else
        {
            D_800C77E0->speech = 0;
        }
        break;
    case 7:
    case 8:
    case 9:
        if (playing)
        {
            if (ended)
            {
                D_800C77E0->speech = func_8005B230() % 3 + 7;
                speech = D_800C77E0->speech;
                Play(speech);
                func_80018954(D_800C77E0->movie, D_800C77E0->speeches[speech].mouths, D_800C77E0->speeches[speech].x,
                    D_800C77E0->speeches[speech].y, 0);
            }
        }
        else
        {
            D_800C77E0->speech = 0;
        }
        break;
    }
}

/* Go to the next question after an answer, and blink the time when it is running out */
void func_800C3858(f32 ticks)
{
    s16 i;
    s32 found;

    if (D_800C77E0->state == 7)
    {
        if (D_800C77E0->answered)
        {
            D_800C77E0->question++;
            if (D_800C77E0->question < 10)
            {
                func_800C5788(func_80045408(D_800C77E0->questions[D_800C77E0->question].id));
            }
            else
            {
                D_800C77E0->question = 0;
            }
            while (D_800C77E0->questions[D_800C77E0->question].answered)
            {
                D_800C77E0->question++;
                found = 0;
                for (i = D_800C77E0->question; i < 10 && !found; i++)
                {
                    found = !D_800C77E0->questions[i].answered;
                    if (found)
                    {
                        D_800C77E0->question = i;
                    }
                }
                if (D_800C77E0->question >= 10)
                {
                    D_800C77E0->question = 0;
                }
            }
            func_800C5788(func_80045408(D_800C77E0->questions[D_800C77E0->question].id));
        }
        if (D_800C77E0->wait < 5500.0f)
        {
            D_800C77E0->timeBlink -= ticks;
            if (D_800C77E0->timeBlink <= 0.0f)
            {
                D_800C77E0->timeBlinking = !D_800C77E0->timeBlinking;
                func_80071584(D_800C77E0->timeTextA, D_800C77E0->timeBlinking);
                func_80071584(D_800C77E0->timeTextB, !D_800C77E0->timeBlinking);
                D_800C77E0->timeBlink = 500.0f;
                if (!D_800C77E0->timeBlinking)
                {
                    func_8001B838(D_800C77E0->sound116C, 0);
                }
            }
        }
    }
    if (D_800C77E0->blinkTime > 0.0f)
    {
        D_800C77E0->blinkTime -= ticks;
        if (D_800C77E0->blinkTime < 0.0f)
        {
            func_800715E4(D_800C77E0->leftTop, 0);
            func_800715E4(D_800C77E0->leftMiddle, 0);
            func_800715E4(D_800C77E0->leftBottom, 0);
            func_800715E4(D_800C77E0->node10F8, 0);
            func_80071614(D_800C77E0->rightTop, 0);
            func_80071614(D_800C77E0->rightMiddle, 0);
            func_80071614(D_800C77E0->rightBottom, 0);
            D_800C77E0->blinkTime = 0.0f;
        }
    }
    D_800C77E0->answered = 0;
}

/* Split a text in up to three lines, at the spaces. Each line has its own size. */
void func_800C3BAC(char *text, s32 font, char **lines, s16 lineCount, s16 *lengths, s16 *widths, s16 *count)
{
    s16 i;
    s16 line;
    s16 length;
    s16 width;
    s16 maxLength;
    s16 maxWidth;
    char *start;
    char *space;
    char *end;

    for (i = 0; i < lineCount; i++)
    {
    }
    func_8005B3C0(text);
    line = 0;
    length = 0;
    width = 0;
    space = text;
    maxLength = lengths[0];
    maxWidth = widths[0];
    start = text;
    while (text != NULL && *text != '\0' && line < 3)
    {
        if (*text == ' ')
        {
            space = text;
        }
        length++;
        width += func_80071D40(font, text, 1);
        if (length >= maxLength || width >= maxWidth || text[1] == '\0')
        {
            if (text[1] == '\0')
            {
                end = text + 1;
            }
            else
            {
                end = text;
                if (*text != ' ' && space != start)
                {
                    end = space;
                }
            }
            lines[line] = start;
            lines[line + 1] = end;
            if (*end == ' ')
            {
                text = end;
                end++;
                space = end;
                start = end;
            }
            else if (*end != '\0')
            {
                text = end;
                space = end;
                start = text;
            }
            length = 0;
            width = 0;
            line++;
            if (line < lineCount)
            {
                maxLength = lengths[line];
                maxWidth = widths[line];
            }
        }
        text++;
    }
    *count = line;
}

/* Show the title and the answers, with a text split in lines */
void func_800C3DC8(char *text)
{
    char *lines[4];
    char pad[STACK_PAD(lines)];
    char line[256];
    s16 count;
    s32 shown;
    s16 i;

    func_800C3BAC(text, (s8)D_800C77E0->leftTop->image, lines, 3, D_800C77E0->lineLengths,
                  D_800C77E0->lineWidths, &count);
    for (i = 0; i < 3; i++)
    {
        shown = i < count;
        if (shown)
        {
            s16 length = lines[i + 1] - lines[i];

            func_8005B400(line, lines[i], length);
            line[length] = '\0';
            func_8005B3E0(D_800C77E0->lines[i]->text, line);
        }
        func_80071584(D_800C77E0->lines[i], shown);
    }
    shown = count > 0;
    func_80071584(D_800C77E0->title, shown);
    func_80071584(D_800C77E0->node10D8, shown);
    func_80071584(D_800C77E0->leftTop, shown && D_800C77E0->leftSplit);
    func_80071584(D_800C77E0->leftMiddle, shown && !D_800C77E0->leftSplit);
    func_80071584(D_800C77E0->leftBottom, shown && D_800C77E0->leftSplit);
    func_80071584(D_800C77E0->node10F8, shown);
    func_80071584(D_800C77E0->rightTop, shown && D_800C77E0->rightSplit);
    func_80071584(D_800C77E0->rightMiddle, shown && !D_800C77E0->rightSplit);
    func_80071584(D_800C77E0->rightBottom, shown && D_800C77E0->rightSplit);
    func_80071584(D_800C77E0->caption, shown);
}

inline void func_800C5434(void)
{
    func_800185A8(&D_800C77E0->shapes);
    func_8001BB20();
    func_80059B40(D_800C77E0);
    D_800C77E0 = NULL;
}

/* A player presses a button */
inline void func_800C5478(s16 player, s16 button)
{
    if (func_80045EBC(player))
    {
        if (D_800C77E0->state == 7)
        {
            if (button == 0)
            {
                func_800C4018(1);
            }
            if (button == 1)
            {
                func_800C4018(0);
            }
        }
        else if (D_800C77E0->state == 2)
        {
            if (button == 0)
            {
                D_800C77E0->wait = 0.0f;
                if (func_8001BA20(D_800C77E0->sound1152))
                {
                    func_8001BA64(D_800C77E0->sound1152);
                    func_8001B838(D_800C77E0->sound1154, 0);
                }
            }
        }
    }
}

inline void func_800C5548(Node *root)
{
    Node *node = func_80071748(root, 8);
    Actor *actor = &D_800C77E0->actor878;

    func_800118B4(actor, NULL, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 0);
}

inline void func_800C55C8(f32 ticks)
{
    if (!D_800C77E0->firstUpdate)
    {
        D_800C77E0->wait -= ticks;
    }
}

inline void func_800C560C(f32 ticks)
{
    func_80012FD4(&D_800C77E0->actor878, 1, ticks);
}

/* Fade the music out */
inline void func_800C563C(f32 ticks)
{
    if (D_800C77E0->musicFading && D_800C77E0->music != -1)
    {
        D_800C77E0->musicVolume -= D_800C77E0->fadeSpeed * (ticks / 1000.0f);
        if (D_800C77E0->musicVolume <= 0.0f)
        {
            D_800C77E0->musicVolume = 0.0f;
        }
        func_8001B8C0(D_800C77E0->music, D_800C77E0->musicVolume);
    }
}

/* Random number for a range in thousandths */
inline f32 func_800C56F0(f32 from, f32 to)
{
    f32 range = (to - from) * 1000.0f;

    return func_8005B230() % (s32)range;
}

/* Show a caption, or hide it if the text is empty */
inline void func_800C5788(char *text)
{
    char empty[] = "";
    char *shown = text;

    if (shown == NULL || *shown == '\0')
    {
        shown = empty;
    }
    func_8005B3E0(D_800C77E0->caption->text, text);
    func_80071584(D_800C77E0->caption, shown != empty);
}

/* 1 while any of the sounds is playing */
inline s32 func_800C5818(void)
{
    s16 i;
    s32 playing;

    i = 0;
    do
    {
        playing = func_8001BA20(D_800C77E0->sounds1174[i]);
        i++;
    } while (i < 11 && !playing);
    return playing;
}

inline s32 func_800C5890(void)
{
    s16 i;
    s32 playing;

    i = 0;
    do
    {
        playing = func_8001BA20(D_800C77E0->sounds1166[i]);
        i++;
    } while (i < 3 && !playing);
    return playing;
}

/* Answer the question: 1 for left, 0 for right */
void func_800C4018(s32 answer)
{
    Point point;
    char pad[STACK_PAD(point)];
    s32 rightLeft;
    s32 wrongLeft;
    s32 rightRight;
    s32 wrongRight;
    s32 voice;

    if (D_800C77E0->state == 7)
    {
        rightLeft = 0;
        wrongLeft = 0;
        rightRight = 0;
        wrongRight = 0;
        if (answer == func_800454C4(D_800C77E0->questions[D_800C77E0->question].id))
        {
            D_800C77E0->score += 100;
            D_800C77E0->rightAnswers++;
            if (answer)
            {
                rightLeft = 1;
            }
            else
            {
                rightRight = 1;
            }
            D_800C77E0->questions[D_800C77E0->question].answered = 1;
            voice = func_8001B838(D_800C77E0->rightSound, 0);
            if (voice != -1)
            {
                func_8001B8C0(voice, 0.8f);
            }
            func_800133B4(&D_800C77E0->probe, &point);
            func_80010710(&D_800C77E0->probePath, point, D_800C77E0->probeSteps[D_800C77E0->rightAnswers]);
            D_800C77E0->boost += 20000.0f;
            D_800C77E0->boostSpeed += 20.0f;
            func_800C45FC(1);
        }
        else
        {
            D_800C77E0->score -= 150;
            D_800C77E0->questions[D_800C77E0->question].answered = 0;
            if (answer)
            {
                wrongLeft = 1;
            }
            else
            {
                wrongRight = 1;
            }
            voice = func_8001B838(D_800C77E0->wrongSound, 0);
            if (voice != -1)
            {
                func_8001B8C0(voice, 0.8f);
            }
            func_800C45FC(2);
        }
        func_800715E4(D_800C77E0->leftTop, rightLeft && D_800C77E0->leftSplit);
        func_800715E4(D_800C77E0->leftMiddle, rightLeft && !D_800C77E0->leftSplit);
        func_800715E4(D_800C77E0->leftBottom, rightLeft && D_800C77E0->leftSplit);
        func_80071614(D_800C77E0->leftTop, wrongLeft && D_800C77E0->leftSplit);
        func_80071614(D_800C77E0->leftMiddle, wrongLeft && !D_800C77E0->leftSplit);
        func_80071614(D_800C77E0->leftBottom, wrongLeft && D_800C77E0->leftSplit);
        func_800715E4(D_800C77E0->rightTop, rightRight && D_800C77E0->rightSplit);
        func_800715E4(D_800C77E0->rightMiddle, rightRight && !D_800C77E0->rightSplit);
        func_800715E4(D_800C77E0->rightBottom, rightRight && D_800C77E0->rightSplit);
        func_80071614(D_800C77E0->rightTop, wrongRight && D_800C77E0->rightSplit);
        func_80071614(D_800C77E0->rightMiddle, wrongRight && !D_800C77E0->rightSplit);
        func_80071614(D_800C77E0->rightBottom, wrongRight && D_800C77E0->rightSplit);
        func_8005BD0C(D_800C77E0->scoreText->text, "%d", D_800C77E0->score);
        func_80071584(D_800C77E0->scoreText, 1);
        D_800C77E0->answered = 1;
        D_800C77E0->blinkTime = 1500.0f;
    }
}

/* Show the instructions, or hide them */
void func_800C4414(s32 show)
{
    char instructions[] =
        "20 seconds. 10 questions. Left/right chooses answer. Answer 7 out of 10 questions correctly!";
    char pad[STACK_PAD(instructions)];
    char empty[] = "";
    char *text;

    if (show)
    {
        text = instructions;
        func_8005B3E0(D_800C77E0->caption->text, "Press 'Left' to continue.");
    }
    else
    {
        text = empty;
    }
    func_800C3DC8(text);
    func_80071584(D_800C77E0->title, 0);
    func_80071584(D_800C77E0->leftTop, 0);
    func_80071584(D_800C77E0->leftMiddle, 0);
    func_80071584(D_800C77E0->leftBottom, 0);
    func_80071584(D_800C77E0->node10F8, 0);
    func_80071584(D_800C77E0->rightTop, 0);
    func_80071584(D_800C77E0->rightMiddle, 0);
    func_80071584(D_800C77E0->rightBottom, 0);
}

/* Say something: 0 at the start, 1 after a right answer, 2 after a wrong one */
void func_800C45FC(s16 kind)
{
    s32 talking;
    s16 speech;
    s16 next;

    if (!func_800C5818())
    {
        talking = Talking();
        speech = 0;
        switch (kind)
        {
        case 0:
            speech = func_8005B230() % 3;
            break;
        case 1:
            if (!talking)
            {
                next = func_8005B230() % 2 + 4;
                func_8001B838(D_800C77E0->sounds1174[next], 0);
                speech = next;
            }
            break;
        case 2:
            if (!talking)
            {
                next = func_8005B230() % 3 + 7;
                func_8001B838(D_800C77E0->sounds1174[next], 0);
                speech = next;
            }
            break;
        }
        D_800C77E0->speech = speech;
        Play(speech);
    }
}

/* Update the round */
void func_800C4878(f32 ticks)
{
    Point from;
    char pad[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];
    f32 extra = 0.0f;
    f32 over;
    s16 i;

    switch (D_800C77E0->state)
    {
    case 7:
        if (D_800C77E0->wait <= 0.0f || D_800C77E0->rightAnswers >= 7 || D_800C77E0->question >= 10)
        {
            func_80071584(D_800C77E0->timeTextA, 0);
            func_80071584(D_800C77E0->timeTextB, 1);
            func_800C3DC8("");
            func_800C5788("");
            if (D_800C77E0->voice1190 != -1)
            {
                func_8001B8FC(D_800C77E0->voice1190);
            }
            D_800C77E0->voice1190 = -1;
            for (i = 0; i < 3; i++)
            {
                func_8001BA64(D_800C77E0->sounds1156[i]);
            }
            func_8001BA64(D_800C77E0->sound115C);
            func_8001BA64(D_800C77E0->sound1160);
            if (D_800C77E0->rightAnswers >= 7)
            {
                D_800C77E0->won = 1;
                func_80013220(&D_800C77E0->host, &D_800C74F0, 0);
                func_800134BC(&D_800C77E0->actor878, 1);
                D_800C77E0->probeWait = 0.0f;
                D_800C77E0->hostState = 3;
                D_800C77E0->voice1192 = func_8001B838(D_800C77E0->sound1164, 1);
                func_8001B838(D_800C77E0->sound115E, 0);
                D_800C77E0->wait = 5000.0f;
                D_800C77E0->state = 8;
            }
            else
            {
                D_800C77E0->lost = 1;
                D_800C77E0->hostState = 4;
                func_80013220(&D_800C77E0->host, &D_800C74C0, 0);
                D_800C77E0->state = 9;
                func_8001B838(D_800C77E0->sound1160, 0);
                func_8001B838(D_800C77E0->sound116E, 0);
                D_800C77E0->fadeSpeed = D_800C77E0->musicVolume / D_800C77E0->unk11BC;
                D_800C77E0->musicFading = 1;
                func_8005BD0C(D_800C77E0->timeTextA->text, "%d", 0);
                func_8005BD0C(D_800C77E0->timeTextB->text, "%d", 0);
            }
        }
        else
        {
            func_8005BD0C(D_800C77E0->timeTextA->text, "%d", (s32)(D_800C77E0->wait / 1000.0f + 0.5f));
            func_8005BD0C(D_800C77E0->timeTextB->text, "%d", (s32)(D_800C77E0->wait / 1000.0f + 0.5f));
        }
        if (D_800C77E0->boost > 0.0f)
        {
            extra = ticks * D_800C77E0->boostSpeed;
            D_800C77E0->boost -= extra;
            if (D_800C77E0->boost <= 0.0f)
            {
                over = -D_800C77E0->boost;
                extra += over;
                D_800C77E0->boost = 0.0f;
                D_800C77E0->boostSpeed = 0.0f;
            }
        }
        break;
    case 10:
        if (D_800C77E0->wait <= 0.0f)
        {
            from.x = D_800C77E0->signLeft;
            from.y = func_800133A8(&D_800C77E0->signA);
            to.x = D_800C77E0->signRight;
            to.y = from.y;
            func_80010710(&D_800C77E0->signPath, from, to);
            func_800134BC(&D_800C77E0->signA, 1);
            func_800134BC(&D_800C77E0->signC, 1);
            func_80013220(&D_800C77E0->signA, D_800C7558, 0);
            func_80013220(&D_800C77E0->signC, D_800C7558, 0);
            func_80013220(&D_800C77E0->probe, &D_800C751C, 0);
            D_800C77E0->state = 11;
        }
        if (D_800C77E0->unk11A4 && !func_8001BA20(D_800C77E0->sound115C))
        {
            func_8001B838(D_800C77E0->sound118E, 0);
            D_800C77E0->unk11A4 = 0;
        }
        break;
    case 1:
        if (!func_8001BA20(D_800C77E0->sound1150))
        {
            func_8001B838(D_800C77E0->sound1152, 0);
            func_800C4414(1);
            D_800C77E0->wait = 10000.0f;
            D_800C77E0->state = 2;
        }
        break;
    case 2:
        if (!func_8001BA20(D_800C77E0->sound1152))
        {
            func_800C4414(0);
            func_80071584(D_800C77E0->readyText, 1);
            D_800C77E0->wait = 2000.0f;
            D_800C77E0->state = 3;
        }
        break;
    case 3:
        D_800C77E0->wait -= ticks;
        if (D_800C77E0->wait <= 0.0f)
        {
            func_8005BD0C(D_800C77E0->readyText->text, "SET");
            D_800C77E0->wait = 1000.0f;
            D_800C77E0->state = 4;
        }
        break;
    case 4:
        D_800C77E0->wait -= ticks;
        if (D_800C77E0->wait <= 0.0f)
        {
            func_8005BD0C(D_800C77E0->readyText->text, "GO!");
            D_800C77E0->wait = 1000.0f;
            D_800C77E0->state = 5;
        }
        break;
    case 5:
        D_800C77E0->wait -= ticks;
        if (D_800C77E0->wait <= 0.0f)
        {
            func_80071584(D_800C77E0->readyText, 0);
            D_800C77E0->wait = 3000.0f;
            func_8005BD0C(D_800C77E0->timeTextA->text, "%d", 20);
            func_8005BD0C(D_800C77E0->timeTextB->text, "%d", 20);
            func_80071584(D_800C77E0->timeTextB, 1);
            func_800C3DC8(func_800453C4(D_800C77E0->topic));
            func_800C5788("");
            D_800C77E0->state = 6;
        }
        break;
    case 6:
        D_800C77E0->wait -= ticks;
        if (D_800C77E0->wait <= 0.0f)
        {
            D_800C77E0->voice1190 = func_8001B838(D_800C77E0->sound1162, 1);
            if (D_800C77E0->voice1190 != -1)
            {
                func_8001B8C0(D_800C77E0->voice1190, 0.7f);
            }
            func_80013220(&D_800C77E0->probe, &D_800C752C, 0);
            func_800C5788(func_80045408(D_800C77E0->questions[D_800C77E0->question].id));
            D_800C77E0->wait = 20000.0f;
            D_800C77E0->state = 7;
        }
        break;
    case 0:
    case 11:
        if (D_800C77E0->done)
        {
            func_80045C98(func_80046188(), D_800C77E0->score);
            func_80046080(14);
            D_800C77E0->score = 0;
            func_80042008();
        }
        break;
    case 8:
        if (!D_800C77E0->unk11A0 && D_800C77E0->wait <= 1.0f)
        {
            func_8001B838(D_800C77E0->sound115C, 0);
            D_800C77E0->unk11A0 = 1;
            D_800C77E0->unk11A4 = 1;
            D_800C77E0->fadeSpeed = D_800C77E0->musicVolume / D_800C77E0->unk11B8;
            D_800C77E0->musicFading = 1;
        }
        if (D_800C77E0->wait <= 0.0f)
        {
            if (D_800C77E0->voice1192 != -1)
            {
                func_8001B8FC(D_800C77E0->voice1192);
            }
            D_800C77E0->voice1192 = -1;
            func_80013370(&D_800C77E0->host, D_800C77E0->hostHome);
            D_800C77E0->state = 9;
        }
        break;
    case 9:
        func_800133B4(&D_800C77E0->probe, &to);
        func_80010710(&D_800C77E0->probePath, to, D_800C77E0->probeStart);
        if (D_800C77E0->lost)
        {
            func_8001B838(D_800C77E0->sound118A, 0);
        }
        if (D_800C77E0->won)
        {
            func_8001B838(D_800C77E0->sound118C, 0);
        }
        D_800C77E0->lost = 0;
        D_800C77E0->won = 0;
        D_800C77E0->wait = 5000.0f;
        D_800C77E0->state = 10;
        break;
    }
    func_800C27D0(ticks);
    func_800C2EB4(ticks + extra);
    func_800C302C(ticks);
    func_800C560C(ticks);
    func_800C3420(ticks);
    func_800C35F4(ticks);
    func_800C3858(ticks);
    func_800C55C8(ticks);
    func_800C563C(ticks);
    D_800C77E0->firstUpdate = 0;
}
