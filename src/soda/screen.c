#include "soda/screen.h"
#include "slus_009.97/maths.h"

/* Not used */
f32 D_800C4A98[] = { 250.0f, 450.0f, 386.0f, 492.0f, 522.0f, 492.0f, 658.0f, 450.0f };

/* Lists of changes, -1 at the end */
s16 D_800C4AB8[] = { 0, 1, 1, 2, 2, 3, 1, 2, -1, -1 };
s16 D_800C4ACC[] = { 0, 1, 2, 3, 2, 3, 0, 1, -1, -1 };
s16 D_800C4AE0[] = { 2, 3, 0, 1, 1, 2, 0, 1, -1, -1 };
s16 D_800C4AF4[] = { 1, 2, 0, 1, 2, 3, 1, 2, -1, -1 };
s16 D_800C4B08[] = { 2, 3, 0, 1, 2, 3, 0, 1, -1, -1 };
s16 D_800C4B1C[] = { 0, 1, 1, 2, 0, 1, 1, 2, 2, 3, -1, -1 };
s16 D_800C4B34[] = { 0, 1, 2, 3, 2, 3, 0, 1, 1, 2, -1, -1 };
s16 D_800C4B4C[] = { 2, 3, 0, 1, 1, 2, 0, 1, 2, 3, -1, -1 };
s16 D_800C4B64[] = { 1, 2, 0, 1, 2, 3, 1, 2, 0, 1, -1, -1 };
s16 D_800C4B7C[] = { 2, 3, 0, 1, 2, 3, 0, 1, 1, 2, -1, -1 };
s16 D_800C4B94[] = { 0, 1, 1, 2, 0, 1, 1, 2, 2, 3, 1, 2, -1, -1 };
s16 D_800C4BB0[] = { 0, 1, 2, 3, 2, 3, 0, 1, 1, 2, 2, 3, -1, -1 };
s16 D_800C4BCC[] = { 2, 3, 0, 1, 1, 2, 0, 1, 2, 3, 2, 3, -1, -1 };
s16 D_800C4BE8[] = { 1, 2, 0, 1, 2, 3, 1, 2, 0, 1, 1, 2, -1, -1 };
s16 D_800C4C04[] = { 2, 3, 0, 1, 2, 3, 0, 1, 1, 2, 2, 3, -1, -1 };

s16 *D_800C4C20[] =
{
    D_800C4AB8, D_800C4ACC, D_800C4AE0, D_800C4AF4, D_800C4B08,
    D_800C4B1C, D_800C4B34, D_800C4B4C, D_800C4B64, D_800C4B7C,
    D_800C4B94, D_800C4BB0, D_800C4BCC, D_800C4BE8, D_800C4C04,
    NULL,
};

s16 D_800C4C60[] = { 0 };
Anim D_800C4C64 = { 1, 999000.0f, D_800C4C60, NULL };

s16 D_800C4C74[] = { 2 };
Anim D_800C4C78 = { 1, 999000.0f, D_800C4C74, NULL };

s16 D_800C4C88[] = { 3 };
Anim D_800C4C8C = { 1, 999000.0f, D_800C4C88, NULL };

s16 D_800C4C9C[] = { 4 };
Anim D_800C4CA0 = { 1, 999000.0f, D_800C4C9C, NULL };

s16 D_800C4CB0[] = { 1 };
Anim D_800C4CB4 = { 1, 999000.0f, D_800C4CB0, NULL };

s16 D_800C4CC4[] =
{
    0, 1, 2, 3, 4, 2, 1, 4, 3, 0, 3, 2,
};
Anim D_800C4CDC = { 12, 90.0f, D_800C4CC4, NULL };

s16 D_800C4CEC[] = { 0 };
Anim D_800C4CF0 = { 1, 999500.0f, D_800C4CEC, NULL };

s16 D_800C4D00[] = { 0 };
Anim D_800C4D04 = { 1, 999000.0f, D_800C4D00, NULL };

s16 D_800C4D14[] = { 1 };
Anim D_800C4D18 = { 1, 999000.0f, D_800C4D14, NULL };

s16 D_800C4D28[] = { 2 };
Anim D_800C4D2C = { 1, 999000.0f, D_800C4D28, NULL };

s16 D_800C4D3C[] =
{
    2, 1, 0, 1, 0, 1, 0, 1, 0, 1, 2,
};
Anim D_800C4D54 = { 11, 230.0f, D_800C4D3C, NULL };

s16 D_800C4D64[] = { 0, 1, 2 };
Anim D_800C4D6C = { 3, 300.0f, D_800C4D64, NULL };

s16 D_800C4D7C[] = { 0, 1, 2, 3 };
Anim D_800C4D84 = { 4, 300.0f, D_800C4D7C, NULL };

s16 D_800C4D94[] = { 0 };
Anim D_800C4D98 = { 1, 999000.0f, D_800C4D94, NULL };

s16 D_800C4DA8[] = { 0, 1, 1, 0 };
Anim D_800C4DB0 = { 4, 200.0f, D_800C4DA8, &D_800C4D98 };

/* Lists of sounds, -1 at the end */
s16 D_800C4DC0[] = { 803, 804, 805, 806, 807, 808, 809, 810, -1 };
s16 D_800C4DD4[] = { 811, 812, 813, 814, 815, 816, 817, 818, -1 };
s16 D_800C4DE8[] = { 819, 820, 821, 822, 823, 824, 825, 826, -1 };
s16 D_800C4DFC[] = { 827, 828, 829, 830, 831, 832, 833, 834, -1 };
s16 D_800C4E10[] = { 838, 839, 840, -1 };
s16 D_800C4E18[] = { 841, 842, 843, -1 };
s16 D_800C4E20[] = { 844, 845, 846, -1 };
s16 D_800C4E28[] = { 847, 848, 849, -1 };
s16 D_800C4E30[] = { 850, 851, 852, 853, 854, -1 };
s16 D_800C4E3C[] = { 855, 856, 857, 858, 859, -1 };
s16 D_800C4E48[] = { 860, 861, 862, 863, 864, -1 };
s16 D_800C4E54[] = { 865, 866, 867, 868, 869, -1 };
s16 D_800C4E60[] = { 870, 871, 872, 873, 874, -1 };
s16 D_800C4E6C[] = { 875, 876, 877, 878, 879, -1 };
s16 D_800C4E78[] = { 880, 881, 882, 883, 884, -1 };
s16 D_800C4E84[] = { 895, 896, 897, 898, 899, -1 };
s16 D_800C4E90[] = { 900, 901, 902, 903, 904, -1 };
s16 D_800C4E9C[] = { 885, 886, 887, 888, 889, -1 };
s16 D_800C4EA8[] = { 890, 891, 892, 893, 894, -1 };

/* Where the cans are, in the sheet */
s16 D_800C4EB4[] = { 17, 18, 19, 20 };

inline void func_800C4400(Node *node, f32 *x, f32 *y)
{
    *x = node->x * D_800E08B0.scaleX;
    *y = node->y * D_800E08B0.scaleY;
}

inline void func_800C447C(Actor *actor)
{
    func_80071584(actor->node, actor->visible);
}

/* Loads one of the sounds in a list */
inline s32 func_800C4594(s16 *sounds)
{
    s16 count = 0;
    s16 pick;

    while (sounds[count] != -1)
    {
        count++;
    }
    pick = func_8005B230() % count;
    return func_8001B7D4(sounds[pick]);
}

/* Puts an actor in the world, where a node of the sheet is */
inline Body *func_800C4650(Node *root, Node *parent, Actor *actor, s16 index, AnimFrame *frames)
{
    Body *body;
    Node *node;

    func_800118B4(actor, frames, NULL, -1);
    func_80071584(func_80071748(root, index), 0);
    func_80013044(actor, parent);
    func_80013528(actor, 2, 0);
    body = func_80015554(func_800421C0(), actor);
    if (body != NULL)
    {
        func_800134A8(actor, 1);
        func_80014A24(body, 1);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149C0(body, 0.0f);
        func_800149FC(body, 0.0f);
        node = func_80071748(root, index);
        func_80014818(body, node->x * D_800E08B0.scaleX, node->y * D_800E08B0.scaleY);
    }
    return body;
}

void func_800C04B4(Node *root, s16 width, s16 height)
{
    SodaScreen *soda = D_800C5028;
    Node *sheet;
    Node *marks;
    Node *top;

    soda->brightness = 1.0f;
    soda->scaleX = 1.0f / width;
    soda->scaleY = 1.0f / height;
    soda->time = 0.0f;
    soda->done = 0;
    soda->choosing = 0;
    soda->flashing = 0;
    soda->timeLeft = 10999.0f;
    func_80045D4C(func_80045F64(0), 1);
    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_80073FC0(1);
    marks = func_800744A0(1);
    top = func_80071748(sheet, 21);
    top->layer = 10000;
    func_800C0A74(soda, sheet, marks);
    func_800C1210(soda, sheet, marks, top);
    func_800C178C(soda, sheet, marks);
    func_800C1DE8(soda, sheet, marks, top);
    func_800C37F0(soda, sheet, marks);
    func_800C3878(soda, sheet);
    soda->tickSound = func_8001B7D4(0x344);
    soda->lateTickSound = func_8001B7D4(0x345);
    soda->lastTickSound = func_8001B7D4(0x7E);
    soda->crowdSounds[0] = func_8001B7D4(0x320);
    soda->crowdSounds[1] = func_8001B7D4(0x321);
    soda->crowdSounds[2] = func_8001B7D4(0x322);
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        soda->chooseVoice = func_800C4594(D_800C4DC0);
        break;
    case 3:
        soda->chooseVoice = func_800C4594(D_800C4DD4);
        break;
    case 2:
        soda->chooseVoice = func_800C4594(D_800C4DE8);
        break;
    case 4:
        soda->chooseVoice = func_800C4594(D_800C4DFC);
        break;
    }
    soda->loseSound = func_8001B7D4(0x31D);
    soda->winSound = func_8001B7D4(0x31B);
    soda->lostSound = func_8001B7D4(0x31E);
    soda->wonSound = func_8001B7D4(0x31C);
    soda->cheer = func_8001B7D4(0x31F);
    soda->volume = 0.6f;
    func_8001BAB4(0x312);
    soda->music = func_8001BAF4(1);
    func_8001B8C0(soda->music, soda->volume);
    func_8007405C(1);
}

void func_800C089C(SodaScreen *soda)
{
    u16 i;

    func_8001BB20();
    for (i = 0; i < 5; i++)
    {
        func_8001015C(&soda->eyeFrames[i]);
    }
    for (i = 0; i < 5; i++)
    {
        func_8001015C(&soda->mouthFrames[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&soda->leftArmFrames[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&soda->rightArmFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&soda->handFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&soda->canFrames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_8001015C(&soda->pourFrames[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&soda->drinkFrames[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&soda->burstFrames[i]);
    }
    func_8007405C(2);
}

void func_800C0A74(SodaScreen *soda, Node *sheet, Node *marks)
{
    soda->state = STATE_START;
    soda->patterns = D_800C4C20;
    soda->unkC8 = 0;
    soda->unkCC = 0;
    soda->waiting = 0;
    soda->watching = -1;
    soda->speed = 1.0f;
    func_80010098(&soda->eyeFrames[0], 26, 3, 0);
    func_80010098(&soda->eyeFrames[1], 27, 3, 0);
    func_80010098(&soda->eyeFrames[2], 23, 3, 0);
    func_80010098(&soda->eyeFrames[3], 25, 3, 0);
    func_80010098(&soda->eyeFrames[4], 24, 3, 0);
    func_80011848(&soda->blinkTimer, func_8005B230() % 3000 + 1250.0f);
    func_80010098(&soda->mouthFrames[0], 32, 3, 0);
    func_80010098(&soda->mouthFrames[1], 34, 3, 0);
    func_80010098(&soda->mouthFrames[2], 33, 3, 0);
    func_80010098(&soda->mouthFrames[3], 36, 3, 0);
    func_80010098(&soda->mouthFrames[4], 35, 3, 0);
    func_80010098(&soda->leftArmFrames[0], 28, 3, 0);
    func_80010098(&soda->rightArmFrames[0], 29, 3, 0);

    func_800118B4(&soda->eyes, soda->eyeFrames, NULL, -1);
    func_80013044(&soda->eyes, func_80071748(sheet, 12));
    func_80013528(&soda->eyes, 2, 0);
    func_800130D0(&soda->eyes);
    func_80013220(&soda->eyes, &D_800C4CB4, 0);

    func_800118B4(&soda->mouth, soda->mouthFrames, NULL, -1);
    func_80013044(&soda->mouth, func_80071748(sheet, 11));
    func_80013528(&soda->mouth, 2, 0);
    func_800130D0(&soda->mouth);
    func_80013220(&soda->mouth, &D_800C4CF0, 0);

    func_800118B4(&soda->leftArmActor, NULL, NULL, -1);
    func_80013044(&soda->leftArmActor, func_80071748(sheet, 13));
    func_80013528(&soda->leftArmActor, 2, 0);
    func_800130D0(&soda->leftArmActor);

    func_800118B4(&soda->rightArmActor, NULL, NULL, -1);
    func_80013044(&soda->rightArmActor, func_80071748(sheet, 14));
    func_80013528(&soda->rightArmActor, 2, 0);
    func_800130D0(&soda->rightArmActor);

    soda->startVoice = func_800C4594(D_800C4E10);
    soda->pourVoice = func_800C4594(D_800C4E18);
    soda->askVoice = func_800C4594(D_800C4E28);
    soda->wonVoice = func_800C4594(D_800C4E30);
    soda->lostVoice = func_800C4594(D_800C4E3C);
    soda->lateVoice = func_800C4594(D_800C4E48);
    soda->unkA54 = func_800C4594(D_800C4E20);
}

void func_800C1210(SodaScreen *soda, Node *sheet, Node *marks, Node *top)
{
    Point position;
    char pad1[STACK_PAD(Point)];
    Box offset;
    char pad2[STACK_PAD(Box)];
    s32 i;
    Can *can;

    func_80010098(&soda->canFrames[0], 22, 3, 0);
    func_80010098(&soda->canFrames[1], 12, 3, 0);
    func_80010098(&soda->canFrames[2], 13, 3, 0);
    for (i = 0; i < 4; i++)
    {
        can = &soda->cans[i];
        func_800C4650(sheet, top, &can->actor, D_800C4EB4[i], soda->canFrames);
        func_80013220(&can->actor, &D_800C4D04, 0);
        can->special = 0;
        can->holding = 0;
        can->position.x = func_8001339C(&can->actor);
        can->position.y = func_800133A8(&can->actor);
        soda->order[i] = can;
    }

    func_80010098(&soda->pourFrames[0], 7, 3, 0);
    func_80010098(&soda->pourFrames[1], 8, 3, 0);
    func_80010098(&soda->pourFrames[2], 6, 3, 0);
    func_800C4400(func_80071748(marks, 7), &position.x, &position.y);
    func_800118B4(&soda->pour, soda->pourFrames, NULL, -1);
    func_80013044(&soda->pour, func_80071748(sheet, 16));
    func_80013528(&soda->pour, 2, 0);
    func_80013364(&soda->pour, position.x, position.y);
    func_80013220(&soda->pour, &D_800C4D54, 1);
    func_80012FD4(&soda->pour, 1, 0.0f);
    func_800134BC(&soda->pour, 0);
    func_800C447C(&soda->pour);

    func_80010098(&soda->drinkFrames[0], 5, 3, 0);
    func_80010098(&soda->drinkFrames[1], 2, 3, 0);
    func_80010098(&soda->drinkFrames[2], 3, 3, 0);
    func_80010098(&soda->drinkFrames[3], 4, 3, 0);
    func_800C4400(func_80071748(marks, 8), &position.x, &position.y);
    func_800118B4(&soda->drink, soda->drinkFrames, NULL, -1);
    func_80013044(&soda->drink, func_80071748(sheet, 15));
    func_80013528(&soda->drink, 2, 0);
    func_80013364(&soda->drink, position.x, position.y);
    func_80012FD4(&soda->drink, 1, soda->elapsed);
    func_800134BC(&soda->drink, 0);
    func_800C447C(&soda->drink);

    func_800114F0(&offset, func_80071748(marks, 3), func_80071748(marks, 4));
    soda->leftArm.x = offset.left;
    soda->leftArm.y = offset.top;
    func_800114F0(&offset, func_80071748(marks, 5), func_80071748(marks, 6));
    soda->rightArm.x = offset.left;
    soda->rightArm.y = offset.top;
    func_800114F0(&offset, func_80071748(marks, 8), func_80071748(marks, 9));
    soda->drinking.x = offset.left;
    soda->drinking.y = offset.top;
    soda->pourSound = func_8001B7D4(0x313);
    soda->farSwapSound = func_8001B7D4(0x314);
    soda->middleSwapSound = func_8001B7D4(0x315);
    soda->nearSwapSound = func_8001B7D4(0x316);
    soda->takeSound = func_8001B7D4(0x317);
    soda->drinkSound = func_8001B7D4(0x318);
    soda->burstSound = func_8001B7D4(0x319);
    soda->fineSound = func_8001B7D4(0x31A);
}

void func_800C178C(SodaScreen *soda, Node *sheet, Node *marks)
{
    soda->choice = 0;
    soda->handState = 0;
    soda->chosen = 0;
    soda->can = NULL;
    soda->handSpeed = 1.0f;
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        func_80010098(&soda->handFrames[0], 11, 3, 0);
        func_80010098(&soda->handFrames[1], 10, 3, 0);
        soda->happyVoice = func_800C4594(D_800C4E54);
        soda->sadVoice = func_800C4594(D_800C4E60);
        break;
    case 4:
        func_80010098(&soda->handFrames[0], 14, 3, 0);
        func_80010098(&soda->handFrames[1], 15, 3, 0);
        soda->happyVoice = func_800C4594(D_800C4E6C);
        soda->sadVoice = func_800C4594(D_800C4E78);
        break;
    case 3:
        func_80010098(&soda->handFrames[0], 19, 3, 0);
        func_80010098(&soda->handFrames[1], 16, 3, 0);
        soda->happyVoice = func_800C4594(D_800C4E84);
        soda->sadVoice = func_800C4594(D_800C4E90);
        break;
    case 2:
        func_80010098(&soda->handFrames[0], 17, 3, 0);
        func_80010098(&soda->handFrames[1], 18, 3, 0);
        soda->happyVoice = func_800C4594(D_800C4E9C);
        soda->sadVoice = func_800C4594(D_800C4EA8);
        break;
    }
    func_800118B4(&soda->hand, soda->handFrames, NULL, -1);
    func_80013044(&soda->hand, func_80071748(sheet, 22));
    func_80013528(&soda->hand, 2, 0);
    func_800130D0(&soda->hand);
    func_8001338C(&soda->hand, func_8001339C(&soda->order[0]->actor));
    func_80013220(&soda->hand, &D_800C4D98, 0);
    soda->handHome = func_800133A8(&soda->hand);
    func_80013394(&soda->hand, soda->handHome + 0.35f);
    soda->handState = 3;
    soda->handSound = func_8001B7D4(0x343);
}

void func_800C1DE8(SodaScreen *soda, Node *sheet, Node *marks, Node *top)
{
    Point position;
    char pad[STACK_PAD(Point)];
    Body *body;

    func_80010098(&soda->burstFrames[0], 9, 3, 0);
    func_800118B4(&soda->burst, soda->burstFrames, NULL, -1);
    func_80013044(&soda->burst, top);
    func_80013528(&soda->burst, 4, 4);
    func_800134BC(&soda->burst, 0);
    body = func_80015554(func_800421C0(), &soda->burst);
    soda->burstBody = body;
    func_80014C80(body, 1.0f, 1.0f);
    func_800149D4(body, 0.0f);
    func_80014998(body, 0.0f);
    func_800C4400(func_80071748(marks, 10), &position.x, &position.y);
    func_80014818(body, position.x, position.y);
    func_800149C0(body, 0.0f);
    func_800149FC(body, 0.0f);
    func_80014A24(body, 1);
    func_80013350(&soda->burst, 0);
    func_800134BC(&soda->burst, 0);
}

inline void func_800C3878(SodaScreen *soda, Node *sheet)
{
    char *names[4] = { "ERIC", "STAN", "KYLE", "KENNY" };
    char pad[STACK_PAD(names)];
#ifdef PLATFORM_PC
    Node *shade;
#endif

    soda->nameNode = func_80071748(sheet, 28);
    func_8005BD0C(soda->nameNode->text, "%s", names[func_80045E08(func_80045F64(0)) - 1]);
    soda->playerNode = func_80071748(sheet, 27);
    func_8005BD0C(soda->playerNode->text, "%d", func_80045F64(0) + 1);
    soda->resultTitle = func_80071748(sheet, 26);
    soda->resultPicture = func_80071748(sheet, 30);
    soda->results = func_80071748(sheet, 25);
#ifdef PLATFORM_PC
    /* A bug of the original game: what darkens the screen behind the results is 236 lines high, but
     * the picture is 238, so its last two lines stay bright. The edge of a TV would hide them. */
    for (shade = soda->results->child; shade != NULL; shade = shade->next)
    {
        if (shade->layer == 6 && shade->height == 236) /* it has no number */
        {
            shade->height = 238;
        }
    }
#endif
    func_80071584(soda->results, 0);
}

/* Shows how it went, with a picture of the player */
inline void func_800C397C(SodaScreen *soda, s32 won)
{
    s16 pictures[4][2] = { { 39, 38 }, { 45, 44 }, { 40, 41 }, { 43, 42 } };
    char pad[STACK_PAD(pictures)];

    if (won)
    {
        soda->resultTitle->image = 31;
        soda->resultPicture->image = pictures[func_80045E08(func_80045F64(0)) - 1][0];
    }
    else
    {
        soda->resultTitle->image = 37;
        soda->resultPicture->image = pictures[func_80045E08(func_80045F64(0)) - 1][1];
    }
    func_80071584(soda->results, 1);
}

void func_800C1F6C(SodaScreen *soda)
{
    switch (soda->state)
    {
    case STATE_NONE:
        break;
    case STATE_START:
        func_80011848(&soda->timer, 2000.0f);
        soda->state = STATE_WELCOME;
        break;
    case STATE_WELCOME:
        if (func_80011858(&soda->timer, soda->elapsed))
        {
            func_800C44A8(soda);
            soda->voice = func_8001B838(soda->startVoice, 0);
            soda->unkC8 = 0;
            soda->state = STATE_TALK;
        }
        break;
    case STATE_TALK:
        if (!func_800C40D0(soda))
        {
            if (!func_8001B970(soda->voice))
            {
                func_800C44D4(soda);
                func_800C4058(soda, 1000.0f);
            }
        }
        else if (func_800C4088(soda))
        {
            func_800C3AF8(soda);
            soda->state = STATE_POUR;
            func_8001B8C0(func_8001B838(soda->pourSound, 0), 0.65f);
        }
        break;
    case STATE_POUR:
        if (!func_800C40D0(soda))
        {
            if (func_80012FD4(&soda->pour, 1, soda->elapsed))
            {
                func_800C4058(soda, 500.0f);
            }
        }
        else if (func_800C4088(soda))
        {
            func_800C4120(soda);
            soda->voice = func_8001B838(soda->pourVoice, 0);
            func_800C44A8(soda);
            soda->state = STATE_EXPLAIN;
        }
        break;
    case STATE_EXPLAIN:
        if (!func_800C40D0(soda))
        {
            if (!func_8001B970(soda->voice))
            {
                func_800C44D4(soda);
                func_800C4058(soda, 1500.0f);
            }
        }
        else if (func_800C4088(soda))
        {
            func_800C3B78(soda);
            func_800C3D94(soda);
            soda->state = STATE_SHUFFLE;
        }
        break;
    case STATE_SHUFFLE:
        if (func_800C3C8C(soda))
        {
            func_800C4058(soda, 800.0f);
            soda->state = STATE_ASK;
        }
        break;
    case STATE_ASK:
        if (func_800C40D0(soda))
        {
            if (!func_8001B970(soda->voice) && func_800C4088(soda))
            {
                func_800C4100(soda);
                func_800C4500(soda, 2, 1);
                soda->voice = func_8001B838(soda->askVoice, 0);
                func_800C44A8(soda);
            }
        }
        else if (!func_8001B970(soda->voice))
        {
            func_800C44D4(soda);
            func_800C4204(soda);
            func_8001B8C0(func_8001B838(soda->crowdSounds[func_8005B230() % 3], 0), 0.7f);
            soda->choosing = 1;
            func_800C4338(soda, 1);
            soda->state = STATE_CHOOSE;
        }
        break;
    case STATE_CHOOSE:
        if (soda->chosen)
        {
            if (!func_800C40D0(soda))
            {
                func_800C4058(soda, 1000.0f);
            }
            else if (func_800C4088(soda))
            {
                func_800C4244(soda);
                func_800C3DF8(soda);
                func_800C4058(soda, 1000.0f);
                soda->state = STATE_TAKE;
            }
        }
        else
        {
            func_800C3584(soda);
        }
        break;
    case STATE_TAKE:
        if (func_800C40D0(soda))
        {
            if (func_800C4088(soda))
            {
                func_8001B8C0(func_8001B838(soda->takeSound, 0), 0.6f);
            }
        }
        else if (func_800C3ED8(soda))
        {
            func_800C4058(soda, 1000.0f);
            soda->state = STATE_LIFT;
        }
        break;
    case STATE_LIFT:
        if (func_800C4088(soda))
        {
            func_800C3F4C(soda);
            func_8001B838(soda->drinkSound, 0);
            soda->state = STATE_DRINK;
        }
        break;
    case STATE_DRINK:
        if (func_80012FD4(&soda->drink, 1, soda->elapsed))
        {
            if (soda->can->special)
            {
                func_800C40DC(soda);
                func_8001B838(soda->burstSound, 0);
                soda->state = STATE_BURST;
            }
            else
            {
                func_800C4058(soda, 1000.0f);
                func_8001B838(soda->fineSound, 0);
                soda->state = STATE_FINE;
            }
        }
        break;
    case STATE_BURST:
        if (func_800C2D48(soda))
        {
            func_80045C34(func_80045F64(0), 1500);
            func_8005BD0C(soda->score->text, "%d", func_80045C78(func_80045F64(0)));
            func_800C4058(soda, 1200.0f);
            func_8001B8C0(func_8001B838(soda->winSound, 0), 0.8f);
            soda->state = STATE_RESULTS;
        }
        break;
    case STATE_FINE:
        if (func_800C4088(soda))
        {
            func_800C3FEC(soda);
            func_800C4058(soda, 1200.0f);
            func_8001B8C0(func_8001B838(soda->loseSound, 0), 0.8f);
            func_80045C34(func_80045F64(0), -500);
            func_8005BD0C(soda->score->text, "%d", func_80045C78(func_80045F64(0)));
            soda->state = STATE_RESULTS;
        }
        break;
    case STATE_TIME_UP:
        func_800C4058(soda, 1200.0f);
        soda->state = STATE_RESULTS;
        break;
    case STATE_RESULTS:
        if (func_800C40D0(soda))
        {
            if (func_800C4088(soda))
            {
                if (soda->timeLeft <= 0.0f)
                {
                    soda->voice = func_8001B838(soda->lateVoice, 0);
                    func_800C397C(soda, 0);
                    func_8001B838(soda->lostSound, 0);
                }
                else if (soda->can->special)
                {
                    soda->voice = func_8001B838(soda->wonVoice, 0);
                    func_800C397C(soda, 1);
                    func_8001B838(soda->wonSound, 0);
                    func_8001B8C0(func_8001B838(soda->cheer, 0), 0.75f);
                }
                else
                {
                    soda->voice = func_8001B838(soda->lostVoice, 0);
                    func_800C397C(soda, 0);
                    func_8001B838(soda->lostSound, 0);
                }
                func_800C44A8(soda);
            }
        }
        else if (!func_8001B970(soda->voice))
        {
            func_800C44D4(soda);
            func_800C4058(soda, 1000.0f);
            soda->state = STATE_LAST_WORDS;
            if (soda->unk14 <= 0.0f)
            {
                func_800C4244(soda);
            }
        }
        break;
    case STATE_LAST_WORDS:
        if (func_800C40D0(soda))
        {
            if (func_800C4088(soda))
            {
                if (!(soda->timeLeft <= 0.0f) && soda->can->special)
                {
                    soda->lastVoice = func_8001B838(soda->happyVoice, 0);
                }
                else
                {
                    soda->lastVoice = func_8001B838(soda->sadVoice, 0);
                }
            }
        }
        else if (!func_8001B970(soda->lastVoice))
        {
            func_800C4058(soda, 1000.0f);
            soda->state = STATE_FADE;
        }
        break;
    case STATE_FADE:
        soda->volume -= soda->elapsed / soda->waitTimer.period;
        soda->volume = MAX(soda->volume, 0.0f);
        func_8001B8C0(soda->music, soda->volume);
        if (func_800C4088(soda))
        {
            soda->brightness -= 0.04f;
            if (soda->brightness <= 0.0f)
            {
                soda->brightness = 0.0f;
                func_80042008();
            }
        }
        break;
    }
    func_80012FD4(&soda->mouth, 1, soda->elapsed);
    func_800C2964(soda);
    func_80012FD4(&soda->leftArmActor, 1, soda->elapsed);
    func_80012FD4(&soda->rightArmActor, 1, soda->elapsed);
    func_800C2B60(soda);
}

/* Chef's eyes: he follows a can, and blinks */
void func_800C2964(SodaScreen *soda)
{
    s32 blink = func_80011858(&soda->blinkTimer, soda->elapsed);
    f32 left = soda->blinkTimer.period - soda->blinkTimer.time;
    Can *can;
    Anim *anim;
    Actor *eyes;

    switch (soda->state)
    {
    case STATE_POUR:
        anim = &D_800C4CA0;
        break;
    case STATE_SHUFFLE:
        if (soda->watching == 0)
        {
            can = soda->canB;
        }
        else
        {
            can = soda->canA;
        }
        if (can->position.x < 0.35f)
        {
            anim = &D_800C4C78;
        }
        else if (can->position.x > 0.55f)
        {
            anim = &D_800C4CA0;
        }
        else
        {
            anim = &D_800C4C8C;
        }
        break;
    case STATE_TAKE:
        if (soda->path.time <= 0.5f)
        {
            if (soda->choice == 0)
            {
                anim = &D_800C4C78;
            }
            else if (soda->choice == 3)
            {
                anim = &D_800C4CA0;
            }
            else
            {
                anim = &D_800C4C8C;
            }
        }
        else
        {
            anim = &D_800C4C8C;
        }
        break;
    case STATE_NONE:
    case STATE_START:
    case STATE_WELCOME:
    case STATE_TALK:
    case STATE_EXPLAIN:
    case STATE_ASK:
    case STATE_CHOOSE:
    case STATE_LIFT:
    case STATE_DRINK:
    case STATE_BURST:
    case STATE_FINE:
    case STATE_TIME_UP:
    case STATE_RESULTS:
    case STATE_LAST_WORDS:
    case STATE_FADE:
        anim = &D_800C4C64;
        break;
    }
    eyes = &soda->eyes;
    if (blink)
    {
        func_80011848(&soda->blinkTimer, func_8005B230() % 3000 + 2500.0f);
    }
    if (left < 250.0f)
    {
        func_80013220(eyes, &D_800C4CB4, 0);
    }
    else
    {
        func_80013220(eyes, anim, 0);
    }
    do
    {
        func_80012FD4(eyes, 1, soda->elapsed);
    } while (0);
}

/* Puts the cans in their places, the nearest ones on top */
void func_800C2B60(SodaScreen *soda)
{
    s16 i;
    f32 x;
    f32 y;
    Can *can;
    Body *body;

    for (i = 0; i < 4; i++)
    {
        can = soda->order[i];
        switch (can->holding)
        {
        case 0:
            x = can->position.x;
            y = can->position.y;
            func_80013220(&can->actor, &D_800C4D04, 0);
            break;
        case 1:
            x = can->position.x + soda->leftArm.x;
            y = can->position.y + soda->leftArm.y;
            func_80013220(&can->actor, &D_800C4D18, 0);
            break;
        case 2:
            x = can->position.x + soda->rightArm.x;
            y = can->position.y + soda->rightArm.y;
            func_80013220(&can->actor, &D_800C4D2C, 0);
            break;
        }
        body = func_800156EC(func_800421C0(), &can->actor);
        if (body != NULL)
        {
            func_80013350(&can->actor, 1024.0f - can->position.y * 500.0f - i * 10);
            func_80014818(body, x, y);
        }
        func_80012FD4(&can->actor, 0, soda->elapsed);
    }
}

/* The burst grows; returns 1 once it is at its largest */
s32 func_800C2D48(SodaScreen *soda)
{
    Point scale;
    char pad[STACK_PAD(Point)];
    s32 done = 0;

    scale.x = func_80014B80(soda->burstBody) * (func_80041FF0() * 0.1f + 1.0f);
    scale.y = func_80014BBC(soda->burstBody) * (func_80041FF0() * 0.1f + 1.0f);
    if (scale.x > 5.0f)
    {
        scale.x = 5.0f;
    }
    if (scale.y > 5.0f)
    {
        scale.y = 5.0f;
    }
    func_80014B20(soda->burstBody, scale.x);
    func_80014B50(soda->burstBody, scale.y);
    if (scale.x == 5.0f)
    {
        done = scale.y == 5.0f;
    }
    return done;
}

/* Starts moving two cans to each other's places */
void func_800C2E84(SodaScreen *soda)
{
    Point a;
    char pad1[STACK_PAD(Point)];
    Point b;
    char pad2[STACK_PAD(Point)];
    s32 step;
    s32 from;
    s32 to;
    f32 length;
    f32 distance;
    Can *can;
    s32 sound;

    step = func_8005B230() % 2 + 1;
    if (func_8005B230() % 2 == 0)
    {
        step = -step;
    }
    from = func_8005B230() % 4;
    if (from + step >= 0 && from + step < 4)
    {
        to = from + step;
    }
    else
    {
        to = from - step;
    }
    soda->canA = soda->order[from];
    soda->canA->holding = 1;
    soda->canB = soda->order[to];
    soda->canB->holding = 2;
    a = soda->canA->position;
    b = soda->canB->position;
    func_80010E88(&soda->curveA, a, b, 0.02f);
    func_80010E88(&soda->curveB, b, a, 0.02f);
    length = soda->order[3]->position.x - soda->order[0]->position.x;
    distance = func_80056478(func_80056458(b.x - a.x) + func_80056458(b.y - a.y));
    if (distance < 0.0f)
    {
        distance = -distance;
    }
    soda->speed = 1.0f / (distance / length * 50.0f);
    switch (func_80045A80())
    {
    case 1:
        soda->speed *= 1.25f;
        break;
    case 2:
        soda->speed *= 1.5f;
        break;
    case 3:
        soda->speed *= 1.75f;
        break;
    }
    can = soda->order[from];
    soda->order[from] = soda->order[to];
    soda->order[to] = can;
    switch (func_800568F0(to - from))
    {
    case 1:
        sound = func_8001B838(soda->nearSwapSound, 0);
        break;
    case 2:
        sound = func_8001B838(soda->middleSwapSound, 0);
        break;
    case 3:
        sound = func_8001B838(soda->farSwapSound, 0);
        break;
    default:
        sound = func_8001B838(soda->nearSwapSound, 0);
        break;
    }
    func_8001B8C0(sound, 0.6f);
}

/* Moves the player's hand to the can on either side */
void func_800C319C(SodaScreen *soda, s16 step)
{
    f32 x;
    f32 y;
    f32 target;
    f32 length;
    f32 distance;
    s32 wrapped;
    s32 sound;

    if (soda->handState == 0 && soda->choosing)
    {
        x = func_8001339C(&soda->hand);
        soda->choice += step;
        wrapped = soda->choice < 0 || soda->choice >= 4;
        if (soda->choice < 0)
        {
            soda->choice = 3;
        }
        if (soda->choice >= 4)
        {
            soda->choice = 0;
        }
        target = soda->order[soda->choice]->position.x;
        func_80010214(&soda->handX, x, target);
        y = func_800133A8(&soda->hand);
        if (!wrapped)
        {
            func_80010214(&soda->handY, y, y + 0.05f);
        }
        else
        {
            func_80010214(&soda->handY, y, y + 0.35f);
        }
        length = soda->order[3]->position.x - soda->order[0]->position.x;
        distance = target - x;
        if (distance < 0.0f)
        {
            distance = -distance;
        }
        soda->handSpeed = 1.0f / (distance / length * 50.0f);
        func_8001B838(soda->handSound, 0);
        if (!func_8001BA20(soda->crowdSounds[0]) && !func_8001BA20(soda->crowdSounds[1]) &&
            !func_8001BA20(soda->crowdSounds[2]))
        {
            sound = func_8001B838(soda->crowdSounds[func_8005B230() % 3], 0);
            if (sound != -1)
            {
                func_8001B8C0(sound, 0.7f);
            }
        }
        soda->handState = 2;
    }
}

void func_800C33F8(SodaScreen *soda)
{
    s32 done;
    f32 x;

    switch (soda->handState)
    {
    case 2:
        done = func_80010250(&soda->handX, soda->realElapsed * soda->handSpeed);
        done &= func_80010250(&soda->handY, soda->realElapsed * soda->handSpeed);
        x = func_80010474(&soda->handX);
        func_80013364(&soda->hand, x, func_800103C0(&soda->handY));
        if (done)
        {
            soda->handState = 0;
        }
        break;
    case 4:
        done = func_80010250(&soda->handY, soda->realElapsed * 0.035f);
        func_80013394(&soda->hand, func_80010474(&soda->handY));
        if (done)
        {
            soda->handState = 0;
        }
        break;
    case 5:
        done = func_80010250(&soda->handY, soda->realElapsed * 0.035f);
        func_80013394(&soda->hand, func_80010474(&soda->handY));
        if (done)
        {
            soda->handState = 3;
        }
        break;
    }
    func_80012FD4(&soda->hand, 1, soda->elapsed);
}

/* Time left to choose */
void func_800C3584(SodaScreen *soda)
{
    s16 seconds;
    Node *node;
    char *text;

    if (soda->choosing)
    {
        soda->lastTimeLeft = soda->timeLeft;
        soda->timeLeft = soda->lastTimeLeft - soda->elapsed;
        if (soda->timeLeft <= 0.0f)
        {
            soda->choosing = 0;
            soda->state = STATE_TIME_UP;
        }
        else
        {
            if (soda->timeLeft < 6000.0f)
            {
                if (soda->flashing)
                {
                    if (func_80011858(&soda->flashTimer, soda->elapsed))
                    {
                        func_80071584(soda->timeNode, 1);
                        func_80071584(soda->flashNode, 0);
                        soda->flashing = 0;
                    }
                }
                else if ((s16)(soda->timeLeft * 0.001f) < (s16)(soda->lastTimeLeft * 0.001f))
                {
                    func_80071584(soda->timeNode, 0);
                    func_80071584(soda->flashNode, 1);
                    func_80011848(&soda->flashTimer, 150.0f);
                    soda->flashing = 1;
                    if (soda->timeLeft < 1000.0f)
                    {
                        func_8001B838(soda->lastTickSound, 0);
                    }
                    else
                    {
                        func_8001B838(soda->lateTickSound, 0);
                    }
                }
            }
            seconds = soda->timeLeft * 0.001f;
            if (soda->timeLeft >= 6000.0f && seconds != (s16)(soda->lastTimeLeft * 0.001f))
            {
                func_8001B8C0(func_8001B838(soda->tickSound, 0), 0.65f);
            }
            node = soda->timeNode;
            text = node->text;
            func_8005BD0C(text, "%d", (s32)(soda->timeLeft / 1000.0f));
            node = soda->flashNode;
            text = node->text;
            func_8005BD0C(text, "%d", (s32)(soda->timeLeft / 1000.0f));
        }
    }
}

inline void func_800C37F0(SodaScreen *soda, Node *sheet, Node *marks)
{
    soda->score = func_80071748(sheet, 29);
    func_8005BD0C(soda->score->text, "%d", 0);
    soda->timeNode = func_80071748(sheet, 23);
    func_80071584(soda->timeNode, 0);
    soda->flashNode = func_80071748(sheet, 24);
    func_80071584(soda->flashNode, 0);
}

inline void func_800C3A74(SodaScreen *soda, f32 elapsed)
{
    func_800C3AC0(soda, elapsed);
    func_800C1F6C(soda);
    func_800C33F8(soda);
    func_800C42AC(soda);
    func_80012FD4(&soda->burst, 0, soda->elapsed);
}

inline void func_800C3AC0(SodaScreen *soda, f32 elapsed)
{
    soda->elapsed = elapsed;
    soda->time += elapsed;
    soda->realElapsed = func_80041FF0();
}

inline void func_800C3AF8(SodaScreen *soda)
{
    func_800C4500(soda, 0, 0);
    func_800134BC(&soda->order[3]->actor, 0);
    func_800134BC(&soda->pour, 1);
    func_80013220(&soda->pour, &D_800C4D54, 1);
    func_800C447C(&soda->pour);
    soda->order[3]->special = 1;
}

inline void func_800C3B78(SodaScreen *soda)
{
    s32 count;
    s32 pick;

    func_800C4500(soda, 2, 0);
    count = 0;
    while (soda->patterns[count] != NULL)
    {
        count++;
    }
    pick = func_8005B230() % count;
    switch (func_80045A80())
    {
    case 1:
        soda->swapsLeft = 20;
        break;
    case 2:
        soda->swapsLeft = 25;
        break;
    case 3:
        soda->swapsLeft = 30;
        break;
    }
    soda->pattern = soda->patterns[pick];
    func_800C2E84(soda);
}

/* Moves two cans; returns 1 after the last change */
inline s32 func_800C3C8C(SodaScreen *soda)
{
    Point a;
    char pad1[STACK_PAD(Point)];
    Point b;
    char pad2[STACK_PAD(Point)];
    s32 doneA = func_80011478(&soda->curveA, soda->realElapsed * soda->speed);
    s32 doneB = func_80011478(&soda->curveB, soda->realElapsed * soda->speed);
    s32 done;

    a = func_80010FF4(&soda->curveA);
    b = func_80010FF4(&soda->curveB);
    soda->canA->position = a;
    soda->canB->position = b;
    done = 0;
    if (doneA && doneB)
    {
        soda->swapsLeft--;
        if (soda->swapsLeft <= 0)
        {
            soda->pattern = NULL;
            done = 1;
        }
        else
        {
            func_800C4100(soda);
            func_800C2E84(soda);
        }
    }
    return done;
}

inline void func_800C3D94(SodaScreen *soda)
{
    soda->watching = func_8005B230() % 1000 >= 500;
}

/* Starts taking the can that was chosen to Chef's mouth */
inline void func_800C3DF8(SodaScreen *soda)
{
    Point target;
    char pad[STACK_PAD(Point)];

    target.x = func_8001339C(&soda->drink) + soda->drinking.x;
    target.y = func_800133A8(&soda->drink) + soda->drinking.y;
    func_80010710(&soda->path, soda->can->position, target);
    switch (soda->choice)
    {
    case 0:
    case 1:
        soda->can->holding = 2;
        func_800C4500(soda, 1, 0);
        break;
    case 2:
    case 3:
        soda->can->holding = 1;
        func_800C4500(soda, 0, 0);
        break;
    }
    soda->speed = 0.025f;
}

inline s32 func_800C3ED8(SodaScreen *soda)
{
    Point position;
    char pad[STACK_PAD(Point)];
    s32 done = func_80010764(&soda->path, soda->realElapsed * soda->speed);

    position = func_800108CC(&soda->path);
    soda->can->position = position;
    return done;
}

inline void func_800C3F4C(SodaScreen *soda)
{
    func_800C4500(soda, 2, 0);
    func_800134BC(&soda->can->actor, 0);
    func_800134BC(&soda->drink, 1);
    func_800C447C(&soda->drink);
    if (soda->can->special)
    {
        func_80013220(&soda->drink, &D_800C4D6C, 0);
    }
    else
    {
        func_80013220(&soda->drink, &D_800C4D84, 0);
    }
}

inline void func_800C3FEC(SodaScreen *soda)
{
    func_800134BC(&soda->drink, 0);
    func_800C447C(&soda->drink);
    func_800C4500(soda, 2, 1);
    func_800134BC(&soda->can->actor, 1);
    soda->can->holding = 0;
}

inline void func_800C4058(SodaScreen *soda, f32 time)
{
    func_80011848(&soda->waitTimer, time);
    soda->waiting = 1;
}

inline s32 func_800C4088(SodaScreen *soda)
{
    s32 done;

    if (!soda->waiting)
    {
        return 1;
    }
    done = func_80011858(&soda->waitTimer, soda->elapsed);
    if (done)
    {
        soda->waiting = 0;
    }
    return done;
}

inline s32 func_800C40D0(SodaScreen *soda)
{
    return soda->waiting;
}

inline void func_800C40DC(SodaScreen *soda)
{
    func_800134BC(&soda->burst, 1);
}

inline void func_800C4100(SodaScreen *soda)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        soda->cans[i].holding = 0;
    }
}

inline void func_800C4120(SodaScreen *soda)
{
    func_800C4500(soda, 0, 1);
    func_800134BC(&soda->order[3]->actor, 1);
    func_800134BC(&soda->pour, 0);
    func_800C447C(&soda->pour);
}

/* The player has chosen */
inline void func_800C4178(SodaScreen *soda)
{
    if (soda->handState == 0)
    {
        soda->chosen = 1;
        soda->can = soda->order[soda->choice];
        func_80013220(&soda->hand, &D_800C4DB0, 0);
        func_8001B838(soda->chooseVoice, 0);
        soda->handState = 1;
        func_800C4338(soda, 0);
        func_800C435C(soda, 0);
    }
}

inline void func_800C4204(SodaScreen *soda)
{
    func_80010214(&soda->handY, func_800133A8(&soda->hand), soda->handHome);
    soda->handState = 4;
}

inline void func_800C4244(SodaScreen *soda)
{
    f32 y = func_800133A8(&soda->hand);

    func_80010214(&soda->handY, y, y + 0.35f);
    soda->handState = 5;
}

inline void func_800C42AC(SodaScreen *soda)
{
    func_8001019C(soda->eyeFrames, 5);
    func_8001019C(soda->mouthFrames, 5);
    func_8001019C(soda->leftArmFrames, 1);
    func_8001019C(soda->rightArmFrames, 1);
    func_8001019C(soda->handFrames, 2);
    func_8001019C(soda->canFrames, 3);
    func_8001019C(soda->pourFrames, 3);
    func_8001019C(soda->drinkFrames, 4);
    func_8001019C(soda->burstFrames, 1);
}

inline void func_800C4338(SodaScreen *soda, s32 visible)
{
    func_80071584(soda->timeNode, visible);
}

inline void func_800C435C(SodaScreen *soda, s32 visible)
{
    func_80071584(soda->flashNode, visible);
}

/* Not used */
inline void func_800C4380(SodaScreen *soda)
{
    if (soda->state == STATE_CHOOSE)
    {
        soda->unkD4 = 0.0f;
        soda->state = STATE_EXPLAIN;
    }
}

/* Not used */
inline void func_800C43A4(SodaScreen *soda, s16 index, s32 left)
{
    Can *can;

    if (soda->state == STATE_CHOOSE)
    {
        can = soda->order[index];
        if (can->holding == 0)
        {
            if (left)
            {
                can->holding = 1;
            }
            else
            {
                can->holding = 2;
            }
        }
        else
        {
            can->holding = 0;
        }
    }
}

/* Chef talks */
inline void func_800C44A8(SodaScreen *soda)
{
    func_80013220(&soda->mouth, &D_800C4CDC, 0);
}

/* Chef is quiet */
inline void func_800C44D4(SodaScreen *soda)
{
    func_80013220(&soda->mouth, &D_800C4CF0, 0);
}

/* Shows or hides the left arm (0), the right one (1) or both (2) */
inline void func_800C4500(SodaScreen *soda, s16 which, s32 visible)
{
    switch (which)
    {
    case 0:
        func_800134BC(&soda->leftArmActor, visible);
        break;
    case 1:
        func_800134BC(&soda->rightArmActor, visible);
        break;
    case 2:
        func_800134BC(&soda->leftArmActor, visible);
        func_800134BC(&soda->rightArmActor, visible);
        break;
    }
}
