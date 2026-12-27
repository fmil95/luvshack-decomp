#include "cartkong/screen.h"

/* When the kong throws barrels: 8 patterns are used */
u8 D_800C7FE8[24][8] =
{
    { 1, 0, 1, 0, 1, 0, 1, 0 },
    { 1, 0, 0, 1, 0, 0, 1, 1 },
    { 0, 0, 1, 0, 1, 1, 0, 0 },
    { 1, 0, 0, 1, 0, 0, 1, 0 },
    { 1, 0, 1, 1, 0, 0, 1, 0 },
    { 0, 1, 0, 1, 0, 0, 1, 1 },
    { 1, 0, 0, 1, 0, 0, 1, 0 },
    { 0, 0, 1, 1, 0, 0, 1, 1 },
    { 1, 0, 0, 1, 1, 0, 1, 0 },
    { 1, 0, 1, 0, 0, 1, 1, 0 },
    { 1, 1, 0, 0, 0, 1, 0, 1 },
    { 0, 1, 0, 1, 0, 1, 1, 0 },
    { 0, 1, 1, 0, 0, 1, 1, 0 },
    { 1, 0, 0, 1, 0, 0, 1, 0 },
    { 0, 0, 1, 1, 0, 0, 1, 1 },
    { 1, 0, 1, 1, 0, 0, 1, 0 },
    { 1, 1, 0, 1, 0, 1, 1, 0 },
    { 1, 0, 1, 1, 0, 1, 0, 1 },
    { 1, 1, 0, 1, 1, 0, 1, 0 },
    { 0, 1, 0, 1, 1, 0, 1, 1 },
    { 0, 1, 1, 1, 0, 0, 1, 0 },
    { 1, 1, 0, 1, 1, 1, 0, 0 },
    { 0, 1, 0, 1, 1, 1, 0, 1 },
    { 1, 0, 1, 1, 1, 0, 1, 0 },
};

s16 D_800C80A8[] = { 0 };
s16 D_800C80AC[] = { 1 };
s16 D_800C80B0[] = { 0 };
s16 D_800C80B4[] = { 1 };
s16 D_800C80B8[] = { 0 };
s16 D_800C80BC[] = { 1, 2 };
s16 D_800C80C0[] = { 3, 0 };
s16 D_800C80C4[] = { 5, 6, 7, 8, 9, 10, 11 };
s16 D_800C80D4[] = { 13, 14, 15 };
s16 D_800C80DC[] = { 16, 17, 18 };
s16 D_800C80E4[] = { 19 };
s16 D_800C80E8[] = { 20, 21, 20, 22 };
s16 D_800C80F0[] = { 20, 21, 20, 21, 20, 21 };
s16 D_800C80FC[] = { 20, 22, 20, 22, 20, 22 };
s16 D_800C8108[] = { 23, 23, 24, 25, 26 };
s16 D_800C8114[] = { 27 };
s16 D_800C8118[] = { 0, 1 };
s16 D_800C811C[] = { 0 };
s16 D_800C8120[] = { 0, 1, 2, 3, 4, 5 };
s16 D_800C812C[] = { 6, 7, 8, 9 };
s16 D_800C8134[] = { 10, 11, 10, 11, 10, 11 };
s16 D_800C8140[] = { 13 };
s16 D_800C8144[] = { 12, 13 };

Anim D_800C8148 = { 1, 0.0f, D_800C80A8, NULL };
Anim D_800C8158 = { 1, 0.0f, D_800C80AC, NULL };
Anim D_800C8168 = { 1, 0.0f, D_800C80B0, NULL };
Anim D_800C8178 = { 1, 200.0f, D_800C80B4, NULL };
Anim D_800C8188 = { 2, 100.0f, D_800C8118, NULL };
Anim D_800C8198 = { 1, 0.0f, D_800C80B8, NULL };
Anim D_800C81A8 = { 2, 75.0f, D_800C80BC, &D_800C8198 };
Anim D_800C81B8 = { 2, 75.0f, D_800C80C0, &D_800C8198 };
Anim D_800C81C8 = { 7, 125.0f, D_800C80C4, &D_800C8198 };
Anim D_800C81D8 = { 3, 75.0f, D_800C80D4, &D_800C8198 };
Anim D_800C81E8 = { 3, 75.0f, D_800C80DC, &D_800C8198 };
Anim D_800C81F8 = { 1, 0.0f, D_800C80E4, NULL };
Anim D_800C8208 = { 4, 150.0f, D_800C80E8, NULL };
Anim D_800C8218 = { 6, 125.0f, D_800C80F0, &D_800C8208 };
Anim D_800C8228 = { 6, 125.0f, D_800C80FC, &D_800C8208 };
Anim D_800C8238 = { 5, 200.0f, D_800C8108, &D_800C8198 };
Anim D_800C8248 = { 1, 1250.0f, D_800C8114, &D_800C8198 };
Anim D_800C8258 = { 1, 0.0f, D_800C811C, NULL };
Anim D_800C8268 = { 6, 80.0f, D_800C8120, &D_800C8258 };
Anim D_800C8278 = { 4, 120.0f, D_800C812C, &D_800C8258 };
Anim D_800C8288 = { 6, 100.0f, D_800C8134, &D_800C8278 };
Anim D_800C8298 = { 1, 0.0f, D_800C8140, NULL };
Anim D_800C82A8 = { 2, 100.0f, D_800C8144, &D_800C8298 };

Box D_800C83A8; /* from the player to the puff */
Line D_800C83B8[5]; /* floors */
s16 D_800C8408;
s32 D_800C840C; /* unused */
Box D_800C8410[9];
CartkongScreen *D_800C84A0;
s32 D_800C84A4; /* unused */
Box D_800C84A8; /* from the player to the hammer */

#define FLOOR_OF(code) (((code) & 0xFF00) >> 8)
#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

/* Create the scene */
void func_800C04B4(CartkongScreen *screen, Node *root)
{
    func_800C1C80(screen, root);
    func_800C0A30(screen, root);
    func_800C6DA8(screen, root);
    func_800C1194(screen, root);
    func_800C6E40(screen, root);
    func_800C1754(screen, root);
    func_800C165C(screen, root);
    func_800C6F64(screen, root);
    func_800C18D4(screen, root);
    func_800C6FF8(screen, root);
    func_800C1AC0(screen, root);
    func_800C707C(screen, root);
    func_800C08CC(screen, root);
    func_800C2118(screen);
    D_800C8408 = 0;
    screen->livesNode = func_80071748(root, 6);
    func_8005BD0C(screen->livesNode->text, "X %u", screen->lives);
    func_80071584(screen->livesNode, 1);
    screen->coinsNode = func_80071748(root, 7);
    func_8005BD0C(screen->coinsNode->text, "X %u", screen->coinCount);
    func_80071584(screen->coinsNode, 1);
    screen->readyNode = func_80071748(root, 65);
    func_80071584(screen->readyNode, 0);
    screen->setNode = func_80071748(root, 66);
    func_80071584(screen->setNode, 0);
    screen->goNode = func_80071748(root, 67);
    func_80071584(screen->goNode, 0);
    screen->updatesToSkip = 5;
}

/* Release the images and sounds */
void func_800C0648(CartkongScreen *screen)
{
    u16 i;

    func_8001BB20();
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->portraitFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->barrelFrames[i]);
    }
    for (i = 0; i < 14; i++)
    {
        func_8001015C(&screen->kongFrames[i]);
    }
    for (i = 0; i < 28; i++)
    {
        func_8001015C(&screen->playerFrames[i]);
    }
    for (i = 0; i < 9; i++)
    {
        func_8001015C(&screen->shadowFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->hammerFrames[i]);
    }
    for (i = 0; i < 2; i++)
    {
        func_8001015C(&screen->fireFrames[i]);
    }
    func_8001015C(screen->frontFrames);
    func_800741DC(9);
    func_800741DC(106);
    func_800741DC(29);
    func_800741DC(49);
    func_800741DC(47);
    func_800741DC(48);
    func_800741DC(28);
    func_800741DC(27);
    func_800741DC(24);
    func_800741DC(30);
    func_800741DC(31);
    func_800741DC(25);
    func_800741DC(26);
    func_800741DC(50);
    func_800741DC(3);
    func_800741DC(35);
    func_800741DC(2);
    func_800741DC(7);
    func_800741DC(79);
    func_800741DC(8);
    func_800741DC(4);
    func_800741DC(80);
    func_800741DC(5);
    func_800741DC(78);
    func_800741DC(77);
    func_800741DC(109);
    func_800741DC(114);
    func_800741DC(115);
    func_800741DC(103);
    func_800741DC(100);
    func_800741DC(110);
}

/* Create the results */
void func_800C08CC(CartkongScreen *screen, Node *root)
{
    Actor *portrait;

    screen->resultsNode = func_80071748(root, 68);
    func_80071584(screen->resultsNode, 0);
    screen->coinsTextNode = func_80071748(root, 78);
    screen->coinsTextNode->text = screen->coinsText;
    screen->livesTextNode = func_80071748(root, 79);
    screen->livesTextNode->text = screen->livesText;
    screen->coinPointsNode = func_80071748(root, 80);
    screen->coinPointsNode->text = screen->coinPointsText;
    screen->livesPointsNode = func_80071748(root, 81);
    screen->livesPointsNode->text = screen->livesPointsText;
    screen->winPointsNode = func_80071748(root, 82);
    screen->winPointsNode->text = screen->winPointsText;
    screen->pointsNode = func_80071748(root, 83);
    screen->pointsNode->text = screen->pointsText;
    screen->nameNode = func_80071748(root, 73);
    screen->nameNode->text = screen->nameText;
    portrait = &screen->portrait;
    func_800118B4(portrait, screen->portraitFrames, NULL, 0);
    func_80013044(portrait, func_80071748(root, 74));
    func_80013528(portrait, 2, 0);
    func_8001317C(portrait);
    func_80013220(portrait, &D_800C8148, 1);
    func_80012FD4(portrait, 1, 0.0f);
}

/* Load the images */
void func_800C0A30(CartkongScreen *screen, Node *root)
{
    func_80010098(&screen->barrelFrames[0], 108, 3, 0);
    func_80010098(&screen->barrelFrames[1], 90, 3, 0);
    func_80010098(&screen->kongFrames[0], 22, 3, 0);
    func_80010098(&screen->kongFrames[1], 19, 3, 0);
    func_80010098(&screen->kongFrames[2], 21, 3, 0);
    func_80010098(&screen->kongFrames[3], 10, 3, 0);
    func_80010098(&screen->kongFrames[4], 23, 3, 0);
    func_80010098(&screen->kongFrames[5], 16, 3, 0);
    func_80010098(&screen->kongFrames[6], 18, 3, 0);
    func_80010098(&screen->kongFrames[7], 17, 3, 0);
    func_80010098(&screen->kongFrames[8], 11, 3, 0);
    func_80010098(&screen->kongFrames[9], 14, 3, 0);
    func_80010098(&screen->kongFrames[10], 15, 3, 0);
    func_80010098(&screen->kongFrames[11], 20, 3, 0);
    func_80010098(&screen->kongFrames[12], 12, 3, 0);
    func_80010098(&screen->kongFrames[13], 13, 3, 0);
    func_80010098(&screen->playerFrames[0], 58, 3, 1);
    func_80010098(&screen->playerFrames[1], 71, 3, 1);
    func_80010098(&screen->playerFrames[2], 57, 3, 1);
    func_80010098(&screen->playerFrames[3], 76, 3, 1);
    func_80010098(&screen->playerFrames[4], 54, 3, 1);
    func_80010098(&screen->playerFrames[5], 66, 3, 1);
    func_80010098(&screen->playerFrames[6], 41, 3, 1);
    func_80010098(&screen->playerFrames[7], 33, 3, 1);
    func_80010098(&screen->playerFrames[8], 69, 3, 1);
    func_80010098(&screen->playerFrames[9], 74, 3, 1);
    func_80010098(&screen->playerFrames[10], 45, 3, 1);
    func_80010098(&screen->playerFrames[11], 63, 3, 1);
    func_80010098(&screen->playerFrames[12], 53, 3, 1);
    func_80010098(&screen->shadowFrames[0], 61, 3, 1);
    func_80010098(&screen->shadowFrames[1], 68, 3, 1);
    func_80010098(&screen->shadowFrames[2], 40, 3, 1);
    func_80010098(&screen->shadowFrames[3], 32, 3, 1);
    func_80010098(&screen->shadowFrames[4], 70, 3, 1);
    func_80010098(&screen->shadowFrames[5], 75, 3, 1);
    func_80010098(&screen->shadowFrames[6], 44, 3, 1);
    func_80010098(&screen->shadowFrames[7], 64, 3, 1);
    func_80010098(&screen->shadowFrames[8], 62, 3, 1);
    func_80010098(&screen->playerFrames[13], 93, 3, 1);
    func_80010098(&screen->playerFrames[14], 94, 3, 1);
    func_80010098(&screen->playerFrames[15], 95, 3, 1);
    func_80010098(&screen->playerFrames[16], 87, 3, 1);
    func_80010098(&screen->playerFrames[17], 86, 3, 1);
    func_80010098(&screen->playerFrames[18], 83, 3, 1);
    func_80010098(&screen->playerFrames[19], 112, 3, 1);
    func_80010098(&screen->playerFrames[20], 65, 3, 1);
    func_80010098(&screen->playerFrames[21], 52, 3, 1);
    func_80010098(&screen->playerFrames[22], 51, 3, 1);
    func_80010098(&screen->playerFrames[23], 113, 3, 1);
    func_80010098(&screen->playerFrames[24], 102, 3, 1);
    func_80010098(&screen->playerFrames[25], 81, 3, 1);
    func_80010098(&screen->playerFrames[26], 72, 3, 1);
    func_80010098(&screen->playerFrames[27], 46, 3, 1);
    func_80010098(&screen->hammerFrames[0], 36, 3, 1);
    func_80010098(&screen->hammerFrames[1], 34, 3, 1);
    func_80010098(&screen->fireFrames[0], 101, 3, 1);
    func_80010098(&screen->fireFrames[1], 104, 3, 1);
    func_80010098(&screen->frontFrames[0], 1, 3, 1);
    switch (func_80045E08(screen->playerIndex))
    {
    case 1:
        func_80010098(&screen->portraitFrames[0], 85, 3, 0);
        func_80010098(&screen->portraitFrames[1], 84, 3, 0);
        func_8005BD0C(screen->nameText, "ERIC");
        break;
    case 3:
        func_80010098(&screen->portraitFrames[0], 89, 3, 0);
        func_80010098(&screen->portraitFrames[1], 88, 3, 0);
        func_8005BD0C(screen->nameText, "KYLE");
        break;
    case 2:
        func_80010098(&screen->portraitFrames[0], 98, 3, 0);
        func_80010098(&screen->portraitFrames[1], 97, 3, 0);
        func_8005BD0C(screen->nameText, "STAN");
        break;
    case 4:
        func_80010098(&screen->portraitFrames[0], 91, 3, 0);
        func_80010098(&screen->portraitFrames[1], 92, 3, 0);
        func_8005BD0C(screen->nameText, "KENNY");
        break;
    }
    func_80074154(9, 3);
    func_80074154(106, 3);
    func_80074154(29, 3);
    func_80074154(49, 3);
    func_80074154(47, 3);
    func_80074154(48, 3);
    func_80074154(28, 3);
    func_80074154(27, 3);
    func_80074154(24, 3);
    func_80074154(30, 3);
    func_80074154(31, 3);
    func_80074154(25, 3);
    func_80074154(26, 3);
    func_80074154(50, 3);
    func_80074154(3, 3);
    func_80074154(35, 3);
    func_80074154(2, 3);
    func_80074154(7, 3);
    func_80074154(79, 3);
    func_80074154(8, 3);
    func_80074154(4, 3);
    func_80074154(80, 3);
    func_80074154(5, 3);
    func_80074154(78, 3);
    func_80074154(77, 3);
    func_80074154(109, 3);
    func_80074154(114, 3);
    func_80074154(115, 3);
    func_80074154(103, 3);
    func_80074154(100, 3);
    func_80074154(110, 3);
}

/* Create the player, the puff and the hammer */
void func_800C1194(CartkongScreen *screen, Node *root)
{
    Node *hidden;
    Node *playerNode;
    Node *puffNode;
    Node *hammerNode;
    Actor *player;
    Actor *puff;
    Actor *hammer;
    Actor *actor;
    Body *body;

    hidden = func_80071748(root, 56);
    hidden->layer = 10000;
    playerNode = func_80071748(root, 54);
    puffNode = func_80071748(root, 55);
    hammerNode = func_80071748(root, 58);

    player = &screen->player;
    func_800118B4(player, screen->playerFrames, &D_800C8410[4], 1);
    func_80013044(player, playerNode);
    func_80013528(player, 2, 0);
    func_8001317C(player);
    func_80012FA4(player, 4, 1);
    func_800134A8(player, 1);
    func_800134BC(player, 0);
    func_80013220(player, &D_800C8238, 1);
    func_80012FD4(player, 0, 0.0f);

    puff = &screen->puff;
    func_800118B4(puff, &screen->playerFrames[D_800C80E4[0]], NULL, 0);
    func_80013044(puff, puffNode);
    func_80013528(puff, 4, 1);
    func_8001317C(puff);
    func_800134A8(puff, 0);
    func_800134BC(puff, 0);
    func_80012FD4(puff, 1, 0.0f);
    D_800C83A8.left = (f32)(puffNode->x + (puffNode->width >> 1)) - (f32)(playerNode->x + (playerNode->width >> 1));
    D_800C83A8.top = (f32)(puffNode->y + puffNode->height) - (f32)(playerNode->y + playerNode->height);
    D_800C83A8.left *= D_800E08B0.scaleX;
    D_800C83A8.top *= D_800E08B0.scaleY;
    func_80013044(puff, hidden);
    func_80012FD4(puff, 0, 0.0f);

    hammer = &screen->hammer;
    func_800118B4(hammer, &screen->hammerFrames[D_800C8118[0]], &D_800C8410[8], 1);
    func_80013044(hammer, hammerNode);
    func_80013528(hammer, 4, 1);
    func_8001317C(hammer);
    func_80012FA4(hammer, 4, 1);
    func_800134A8(hammer, 0);
    func_800134BC(hammer, 0);
    func_80012FD4(hammer, 0, 0.0f);
    D_800C84A8.left = (f32)(hammerNode->x + (hammerNode->width >> 1)) - (f32)(playerNode->x + (playerNode->width >> 1));
    D_800C84A8.top = (f32)(hammerNode->y + hammerNode->height) - (f32)(playerNode->y + playerNode->height);
    D_800C84A8.left *= D_800E08B0.scaleX;
    D_800C84A8.top *= D_800E08B0.scaleY;
    func_80013044(hammer, hidden);
    func_80012FD4(hammer, 0, 0.0f);
    func_80071584(hammerNode, 0);
    body = func_80015554(func_800421C0(), hammer);
    if (body != NULL)
    {
        actor = body->actor;
        if (actor != NULL)
        {
            func_80013350(actor, 0);
            func_800134BC(actor, 0);
            func_800134A8(actor, 0);
            func_80013220(actor, &D_800C8188, 1);
            func_80014818(body, 0.5f, 0.5f);
            func_80014C20(body, 0);
            func_800149C0(body, 0.0f);
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
            func_80014810(body, 4);
        }
    }
}

/* Create the fires */
void func_800C165C(CartkongScreen *screen, Node *root)
{
    u16 i;
    Node *hidden = func_80071748(root, 56);

    hidden->layer = 10000;
    screen->nextFire = 0;
    for (i = 0; i < 30; i++)
    {
        Actor *fire = &screen->fires[i];

        func_800118B4(fire, screen->fireFrames, &D_800C8410[1], 1);
        func_80013044(fire, hidden);
        func_80013528(fire, 4, 1);
        func_80013514(fire, 0);
        func_800134A8(fire, 0);
        func_800134BC(fire, 0);
        func_80012FD4(fire, 0, 0.0f);
    }
}

/* Create the barrels */
void func_800C1754(CartkongScreen *screen, Node *root)
{
    u16 i;
    Actor *held;
    Node *hidden = func_80071748(root, 56);

    hidden->layer = 10000;
    screen->nextBarrel = 0;
    for (i = 0; i < 30; i++)
    {
        Actor *barrel = &screen->barrels[i];

        func_800118B4(barrel, screen->barrelFrames, &D_800C8410[0], 1);
        func_80013044(barrel, hidden);
        func_80013528(barrel, 4, 1);
        func_80013514(barrel, 0);
        func_80012FCC(barrel, 1);
        func_800134A8(barrel, 0);
        func_800134BC(barrel, 0);
        func_80012FD4(barrel, 0, 0.0f);
    }
    held = &screen->heldBarrel;
    func_800118B4(held, NULL, NULL, 1);
    func_80013044(held, func_80071748(root, 53));
    func_80013528(held, 4, 1);
    func_8001317C(held);
    func_800134A8(held, 0);
    func_800134BC(held, 0);
    func_80012FD4(held, 1, 0.0f);
}

/* Create the ladders */
void func_800C18D4(CartkongScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->ladders[0], NULL, &D_800C8410[5], 1);
    func_80013044(&screen->ladders[0], func_80071748(root, 44));
    func_800118B4(&screen->ladders[1], NULL, &D_800C8410[5], 1);
    func_80013044(&screen->ladders[1], func_80071748(root, 46));
    func_800118B4(&screen->ladders[2], NULL, &D_800C8410[5], 1);
    func_80013044(&screen->ladders[2], func_80071748(root, 47));
    func_800118B4(&screen->brokenLadders[0], NULL, &D_800C8410[5], 1);
    func_80013044(&screen->brokenLadders[0], func_80071748(root, 43));
    func_800118B4(&screen->brokenLadders[1], NULL, &D_800C8410[5], 1);
    func_80013044(&screen->brokenLadders[1], func_80071748(root, 45));
    for (i = 0; i < 3; i++)
    {
        Actor *ladder = &screen->ladders[i];

        func_80013528(ladder, 4, 1);
        func_8001317C(ladder);
        func_80012FD4(ladder, 1, 0.0f);
    }
    for (i = 0; i < 2; i++)
    {
        Actor *ladder = &screen->brokenLadders[i];

        func_80013528(ladder, 4, 1);
        func_8001317C(ladder);
        func_80012FD4(ladder, 1, 0.0f);
    }
}

/* Create the coins */
void func_800C1AC0(CartkongScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->coins[0], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[0], func_80071748(root, 15));
    func_800118B4(&screen->coins[1], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[1], func_80071748(root, 19));
    func_800118B4(&screen->coins[2], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[2], func_80071748(root, 21));
    func_800118B4(&screen->coins[3], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[3], func_80071748(root, 23));
    func_800118B4(&screen->coins[4], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[4], func_80071748(root, 26));
    func_800118B4(&screen->coins[5], NULL, &D_800C8410[6], 1);
    func_80013044(&screen->coins[5], func_80071748(root, 49));
    for (i = 0; i < 6; i++)
    {
        Actor *coin = &screen->coins[i];

        func_80013528(coin, 4, 1);
        func_8001317C(coin);
        func_80012FD4(coin, 1, 0.0f);
    }
}

/* Set the boxes of the actors and the floors */
void func_800C1C80(CartkongScreen *screen, Node *root)
{
    Node *sheet;
    Node *node;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800C8410[0], func_80071748(sheet, 86), func_80071748(sheet, 93));
    func_800114F0(&D_800C8410[1], func_80071748(sheet, 90), func_80071748(sheet, 98));
    func_800114F0(&D_800C8410[3], func_80071748(sheet, 50), func_80071748(sheet, 91));
    func_800114F0(&D_800C8410[4], func_80071748(sheet, 54), func_80071748(sheet, 94));
    func_800114F0(&D_800C8410[5], func_80071748(sheet, 85), func_80071748(sheet, 92));
    func_800114F0(&D_800C8410[6], func_80071748(sheet, 87), func_80071748(sheet, 95));
    func_800114F0(&D_800C8410[7], func_80071748(sheet, 88), func_80071748(sheet, 96));
    func_800114F0(&D_800C8410[8], func_80071748(sheet, 89), func_80071748(sheet, 97));
    func_8007405C(2);
    func_800114F0(&D_800C8410[2], func_80071748(root, 11), func_80071748(root, 64));
    node = func_80071748(root, 59);
    D_800C83B8[0].x1 = node->x * D_800E08B0.scaleX;
    D_800C83B8[0].y1 = node->y * D_800E08B0.scaleY;
    D_800C83B8[0].x2 = (node->x + node->width) * D_800E08B0.scaleX;
    D_800C83B8[0].y2 = (node->y + node->height) * D_800E08B0.scaleY;
    node = func_80071748(root, 60);
    D_800C83B8[1].x1 = node->x * D_800E08B0.scaleX;
    D_800C83B8[1].y1 = node->y * D_800E08B0.scaleY;
    D_800C83B8[1].x2 = (node->x + node->width) * D_800E08B0.scaleX;
    D_800C83B8[1].y2 = (node->y + node->height) * D_800E08B0.scaleY;
    node = func_80071748(root, 61);
    D_800C83B8[2].x1 = node->x * D_800E08B0.scaleX;
    D_800C83B8[2].y1 = (node->y + node->height) * D_800E08B0.scaleY;
    D_800C83B8[2].x2 = (node->x + node->width) * D_800E08B0.scaleX;
    D_800C83B8[2].y2 = node->y * D_800E08B0.scaleY;
    node = func_80071748(root, 62);
    D_800C83B8[3].x1 = node->x * D_800E08B0.scaleX;
    D_800C83B8[3].y1 = node->y * D_800E08B0.scaleY;
    D_800C83B8[3].x2 = (node->x + node->width) * D_800E08B0.scaleX;
    D_800C83B8[3].y2 = (node->y + node->height) * D_800E08B0.scaleY;
    node = func_80071748(root, 63);
    D_800C83B8[4].x1 = node->x * D_800E08B0.scaleX;
    D_800C83B8[4].y1 = node->y * D_800E08B0.scaleY;
    D_800C83B8[4].x2 = (node->x + node->width) * D_800E08B0.scaleX;
    D_800C83B8[4].y2 = (node->y + node->height) * D_800E08B0.scaleY;
}

/* Load the sounds */
void func_800C2118(CartkongScreen *screen)
{
    screen->bounceSounds[0] = func_8001B7D4(994);
    screen->bounceSounds[1] = func_8001B7D4(995);
    screen->bounceSounds[2] = func_8001B7D4(996);
    screen->bounceSounds[3] = func_8001B7D4(997);
    screen->bounceSounds[4] = func_8001B7D4(998);
    screen->fireSounds[0] = func_8001B7D4(999);
    screen->fireSounds[1] = func_8001B7D4(1000);
    screen->fireSounds[2] = func_8001B7D4(1001);
    screen->smashSound = func_8001B7D4(1023);
    screen->hurtSounds[0] = func_8001B7D4(1002);
    screen->hurtSounds[1] = func_8001B7D4(1003);
    screen->hurtSounds[2] = func_8001B7D4(1004);
    screen->winSound = func_8001B7D4(1005);
    screen->kongSounds[0] = func_8001B7D4(1006);
    screen->kongSounds[1] = func_8001B7D4(1007);
    screen->laughSounds[0] = func_8001B7D4(1008);
    screen->laughSounds[1] = func_8001B7D4(1009);
    screen->laughSounds[2] = func_8001B7D4(1010);
    screen->startSound = func_8001B7D4(1011);
    screen->loseSounds[0] = func_8001B7D4(1012);
    screen->loseSounds[1] = func_8001B7D4(1013);
    screen->loseSounds[2] = func_8001B7D4(1014);
    screen->cheerSound = func_8001B7D4(1015);
    screen->landSound = func_8001B7D4(1016);
    screen->loseSound = func_8001B7D4(1017);
    screen->idleSound = func_8001B7D4(1018);
    screen->angrySound = func_8001B7D4(1019);
    screen->coinSound = func_8001B7D4(1020);
    screen->hammerSound = func_8001B7D4(1021);
    screen->hammerMusic = func_8001B7D4(1022);
    screen->goSound = func_8001B7D4(117);
    screen->countSound = func_8001B7D4(1024);
    func_8001BAB4(993);
    screen->volume = 0.8f;
    screen->music = func_8001BAF4(1);
    if (screen->music != -1)
    {
        func_8001B8C0(screen->music, screen->volume);
    }
}

/* Stop an actor in place and give it a body */
inline void func_800C717C(Actor *actor, Node *node, s16 layer)
{
    f32 x = func_8001339C(actor);
    f32 y = func_800133A8(actor);
    Body *body;

    func_80013044(actor, node);
    body = func_80015554(func_800421C0(), actor);
    if (body != NULL)
    {
        func_80013350(actor, layer);
        func_80014818(body, x, y);
        func_80014C20(body, 0);
        func_800149C0(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149FC(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014C80(body, 1.0f, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014A24(body, 1);
        func_80014810(body, 4);
    }
}

/* Get ready. Returns 1 when the game can start */
s32 func_800C22F8(CartkongScreen *screen, f32 ticks)
{
    if (func_80011858(&screen->throwTimer, ticks * screen->speed) == 1)
    {
        func_800C730C(screen, ticks);
    }
    if (D_800C8408 * 0.25f > 0.5f)
    {
        func_80071584(screen->readyNode, 0);
        func_80071584(screen->setNode, 1);
    }
    else
    {
        func_80071584(screen->readyNode, 1);
    }
    if (D_800C8408 < 4)
    {
        if (func_80011858(&screen->blinkTimer, ticks) == 1)
        {
            s32 visible = func_800134FC(&screen->player) == 0;

            if (visible == 1)
            {
                func_80011848(&screen->blinkTimer, 800.0f);
            }
            else
            {
                func_80011848(&screen->blinkTimer, 250.0f);
            }
            D_800C8408++;
            func_800134BC(&screen->player, visible);
            func_80012FD4(&screen->player, 0, 0.0f);
        }
        return 0;
    }
    if (func_80012FD4(&screen->player, 0, ticks) == 1)
    {
        Node *node = func_800130C4(&screen->player);

        func_80071584(screen->readyNode, 0);
        func_80071584(screen->setNode, 0);
        func_80071584(screen->goNode, 1);
        func_8001B838(screen->goSound, 0);
        func_80013528(&screen->player, 4, 1);
        func_8001317C(&screen->player);
        func_800C717C(&screen->player, func_800130C4(&screen->puff), 2);
        func_800134BC(&screen->player, 1);
        func_800134A8(&screen->player, 1);
        func_80012FD4(&screen->player, 0, 0.0f);
        func_80071584(node, 0);
        return 1;
    }
    return 0;
}

/* Put the first two barrels on the way */
void func_800C25F4(CartkongScreen *screen)
{
    Body *body;
    Actor *actor;

    body = func_80015554(func_800421C0(), &screen->barrels[screen->nextBarrel]);
    if (body != NULL)
    {
        actor = body->actor;
        if (actor != NULL)
        {
            func_80010214(&screen->rolls[screen->nextBarrel], func_8001339C(&screen->ladders[1]),
                          func_8001339C(&screen->ladders[0]));
            func_80013350(actor, 0);
            func_800134BC(actor, 1);
            func_800134A8(actor, 1);
            func_80013220(actor, &D_800C8168, 1);
            func_80014818(body, func_8001339C(&screen->ladders[1]), 1.0f);
            func_80014C20(body, 0x100);
            func_800149C0(body, 1.0f);
            func_80014998(body, 0.29f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
        }
    }
    screen->nextBarrel++;
    screen->nextBarrel %= 30;
    body = func_80015554(func_800421C0(), &screen->barrels[screen->nextBarrel]);
    if (body != NULL)
    {
        actor = body->actor;
        if (actor != NULL)
        {
            func_80010214(&screen->rolls[screen->nextBarrel], func_8001339C(&screen->ladders[2]),
                          func_8001339C(&screen->ladders[1]));
            func_80013350(actor, 0);
            func_800134BC(actor, 1);
            func_800134A8(actor, 1);
            func_80013220(actor, &D_800C8168, 1);
            func_80014818(body, func_8001339C(&screen->ladders[2]), 1.0f);
            func_80014C20(body, 0x200);
            func_800149C0(body, 1.0f);
            func_80014998(body, 0.29f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
        }
    }
    screen->nextBarrel++;
    screen->nextBarrel %= 30;
}

/* Count the points. Returns 1 when all are counted */
s32 func_800C291C(CartkongScreen *screen, f32 ticks)
{
    s32 done = 1;

    if (func_80011858(&screen->endTimer, ticks))
    {
        if (screen->coinCount != 0)
        {
            func_8001B838(screen->countSound, 0);
            done = 0;
            screen->coinCount--;
            screen->points += 100;
            screen->coinPoints += 100;
            func_8005BD0C(screen->coinsText, "%i", screen->coinCount);
            func_8005BD0C(screen->coinPointsText, "%i", screen->coinPoints);
            func_8005BD0C(screen->pointsText, "%i", screen->points);
        }
        else if (screen->lives != 0)
        {
            func_8001B838(screen->countSound, 0);
            done = 0;
            screen->lives--;
            screen->points += 200;
            screen->livesPoints += 200;
            func_8005BD0C(screen->livesText, "%i", screen->lives);
            func_8005BD0C(screen->livesPointsText, "%i", screen->livesPoints);
            func_8005BD0C(screen->pointsText, "%i", screen->points);
        }
        else if (screen->won == 1)
        {
            func_8001B838(screen->countSound, 0);
            screen->points += 100;
            func_8005BD0C(screen->winPointsText, "%i", 100);
            func_8005BD0C(screen->pointsText, "%i", screen->points);
        }
        if (done == 1)
        {
            func_80011848(&screen->endTimer, 2500.0f);
            return 1;
        }
        return 0;
    }
    return 0;
}

/* Show the results */
inline void func_800C77C0(CartkongScreen *screen)
{
    func_8005BD0C(screen->coinsText, "%i", screen->coinCount);
    func_8005BD0C(screen->livesText, "%i", screen->lives);
    func_8005BD0C(screen->coinPointsText, "0");
    func_8005BD0C(screen->livesPointsText, "0");
    func_8005BD0C(screen->winPointsText, "0");
    func_8005BD0C(screen->pointsText, "0");
    func_80071584(screen->resultsNode, 1);
}

/* Play. Returns 1 when the game ends */
s32 func_800C2AB4(CartkongScreen *screen, f32 ticks)
{
    func_800C37B8(screen, ticks);
    func_800C3E5C(screen, ticks);
    func_800C3264(screen, ticks);
    if (func_800C4D08(screen, ticks) == 1)
    {
        func_800C77C0(screen);
        return 1;
    }
    if (func_800C2F14(screen) == 1)
    {
        func_8001B838(screen->smashSound, 0);
    }
    if (func_80011858(&screen->throwTimer, ticks * screen->speed) == 1 && screen->lost == 0)
    {
        func_800C730C(screen, ticks);
    }
    if (func_800C49B0(screen) == 1)
    {
        func_8001B838(screen->coinSound, 0);
        screen->coinCount++;
        func_8005BD0C(screen->coinsNode->text, "X %u", screen->coinCount);
    }
    if (func_800C4A98(screen) == 1)
    {
        func_8001B838(screen->hammerSound, 0);
        screen->hammerVoice = func_8001B838(screen->hammerMusic, 1);
        if (screen->hammerVoice != -1)
        {
            func_8001B8C0(screen->hammerVoice, 0.6f);
        }
        screen->hasHammer = 1;
        func_80011848(&screen->hammerTimer, 5000.0f);
    }
    if (func_800C75CC(screen) == 1 && screen->lost == 0)
    {
        func_800134BC(&screen->player, 1);
        screen->hurt = 0;
        screen->jump = 0;
        screen->down = 0;
        screen->up = 0;
        screen->left = 1;
        screen->right = 0;
        return 1;
    }
    if (screen->hurt == 1)
    {
        if (func_80011858(&screen->hurtTimer, ticks) == 1)
        {
            func_800134BC(&screen->player, 1);
            screen->hurt = 0;
        }
        else if (func_80011858(&screen->blinkTimer, ticks) == 1)
        {
            func_800134BC(&screen->player, func_800134FC(&screen->player) == 0);
        }
    }
    else if (func_800C6B78(screen, func_800134B0(&screen->hammer)) == 1 && screen->lost == 0)
    {
        screen->lives--;
        func_8005BD0C(screen->livesNode->text, "X %u", screen->lives);
        if (func_8001BA20(screen->idleSound) == 1)
        {
            func_8001BA64(screen->idleSound);
        }
        if (screen->lives == 0)
        {
            func_8001B838(screen->loseSound, 0);
            func_8001B838(screen->loseSounds[func_8005B230() % 3], 0);
            screen->lost = 1;
            screen->jump = 1;
            screen->down = 0;
            screen->up = 0;
            screen->left = 0;
            screen->right = 0;
            func_80013220(&screen->player, &D_800C8248, 1);
            screen->hasHammer = 0;
            func_800134BC(&screen->hammer, 0);
            func_800134A8(&screen->hammer, 0);
            func_80012FD4(&screen->hammer, 0, 0.0f);
        }
        else
        {
            func_8001B838(screen->hurtSounds[func_8005B230() % 3], 0);
            func_8001B838(screen->laughSounds[func_8005B230() % 3], 0);
            screen->hurt = 1;
            func_80011848(&screen->hurtTimer, 1000.0f);
            func_80011848(&screen->blinkTimer, 50.0f);
        }
    }
    return 0;
}

/* Smash a barrel that the hammer touches. Returns 1 if there is one */
s32 func_800C2F14(CartkongScreen *screen)
{
    u32 i;

    if (func_800134B0(&screen->hammer) == 0)
    {
        return 0;
    }
    for (i = 0; i < 30; i++)
    {
        if (func_800134B0(&screen->barrels[i]) == 1 && func_80013288(&screen->barrels[i]) == &D_800C8168 &&
            func_80011C5C(&screen->hammer, &screen->barrels[i], 0) == 1)
        {
            func_80013220(&screen->barrels[i], &D_800C8178, 0);
            return 1;
        }
    }
    return 0;
}

/* Throw a barrel */
void func_800C2FE8(CartkongScreen *screen, f32 ticks)
{
    Body *body = func_80015554(func_800421C0(), &screen->barrels[screen->nextBarrel]);

    if (body != NULL)
    {
        Actor *actor = body->actor;

        if (actor != NULL)
        {
            f32 x = func_8001339C(&screen->kong) + func_80013418(&screen->kong) * 0.5f;
            f32 y = func_800133A8(&screen->kong) - func_80013418(&screen->kong) * 0.5f;
            s32 code;

            func_80013350(actor, 0);
            func_800134BC(actor, 1);
            func_800134A8(actor, 1);
            func_80013220(actor, &D_800C8168, 1);
            if (screen->nextBarrel % 5 == 0 && screen->speed != 0.9f)
            {
                code = 0x80000300;
            }
            else
            {
                code = 0x300;
            }
            func_80014818(body, x, y);
            func_80014C20(body, code);
            func_800149C0(body, 1.0f);
            if (code < 0)
            {
                func_80014998(body, -0.5f);
            }
            else
            {
                func_80014998(body, -0.29f);
            }
            func_80010214(&screen->rolls[screen->nextBarrel], x, func_8001339C(&screen->ladders[2]));
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014A24(body, 1);
        }
    }
    screen->nextBarrel++;
    screen->nextBarrel %= 30;
}

/* Update the kong and the barrel in its hands */
void func_800C3264(CartkongScreen *screen, f32 ticks)
{
    Actor *kong = &screen->kong;
    Anim *anim = screen->kong.anim;
    s32 ended = func_80012FD4(kong, 1, ticks);

    if (anim == &D_800C8268)
    {
        if (ended == 1)
        {
            func_800134A8(&screen->heldBarrel, 0);
            func_800134BC(&screen->heldBarrel, 0);
            func_800C2FE8(screen, ticks);
        }
        else
        {
            func_800134A8(&screen->heldBarrel, 1);
            func_800C341C(screen);
            func_800134BC(&screen->heldBarrel, 1);
        }
    }
    else if (screen->won == 1)
    {
        if (func_80013288(kong) != &D_800C8298)
        {
            func_80013220(kong, &D_800C82A8, 0);
        }
    }
    else if (ended == 1)
    {
        if (func_8005B230() % 1000 == 0)
        {
            func_80013220(kong, &D_800C8278, 0);
            func_8001B838(screen->kongSounds[func_8005B230() % 3], 0);
        }
    }
    func_80012FD4(&screen->heldBarrel, 1, ticks);
}

/* Move the barrel in the hands of the kong over its head */
void func_800C341C(CartkongScreen *screen)
{
    Actor *kong = &screen->kong;
    s32 frame = func_80013294(kong);
    f32 width = func_80013418(kong);
    f32 height = func_80013460(kong);
    f32 time = frame / 6.0f;
    f32 x;
    f32 y;

    time = time > 1.0f ? 1.0f : time;
    time = time < 0.0f ? 0.0f : time;
    x = func_8001339C(kong) - width * 0.5f;
    x += time * width;
    if (time > 0.5f)
    {
        time = 1.0f - time;
    }
    y = func_800133A8(kong) - height * 0.5f;
    y += SINE(time * 3.1415927f) * (height * 0.5f);
    func_80013364(&screen->heldBarrel, x, y);
}

/* Start a fire where a barrel left the screen */
void func_800C361C(CartkongScreen *screen)
{
    Body *body = func_80015554(func_800421C0(), &screen->fires[screen->nextFire]);

    screen->nextFire++;
    screen->nextFire %= 30;
    if (body != NULL)
    {
        Actor *actor = body->actor;

        if (actor != NULL)
        {
            f32 y = D_800C83B8[0].y1;

            func_80013350(actor, 0);
            func_800134BC(actor, 1);
            func_800134A8(actor, 1);
            func_80013220(actor, &D_800C8188, 1);
            func_80014818(body, 0.0f, y);
            func_80014D28(body);
            func_80014D5C(body, 0.5f, 0.5f);
            func_80014D34(body, 0.0f);
            func_80014C20(body, 0);
            func_800149D4(body, 0.15f);
            func_80014998(body, 0.0f);
            func_800149FC(body, 0.0f);
            func_800149C0(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014810(body, 4);
            func_80014A24(body, 1);
        }
    }
}

/* Move the fires along the floors and up the ladders */
void func_800C37B8(CartkongScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 30; i++)
    {
        Actor *fire = &screen->fires[i];

        if (func_800134B0(fire) == 1)
        {
            Body *body = func_800156EC(func_800421C0(), fire);

            if (body != NULL)
            {
                if (func_800C3CD0(screen, body) == 1)
                {
                    if (func_800149DC(body) != 0.0f)
                    {
                        s32 sound;

                        switch (FLOOR_OF((u32)func_80014C28(body)))
                        {
                        case 0:
                            func_80014D34(body, -1.5707964f);
                            func_80014810(body, 4);
                            break;
                        case 1:
                            func_80014D34(body, -1.5707964f);
                            func_80014810(body, 2);
                            break;
                        case 2:
                            func_80014D34(body, -1.5707964f);
                            func_80014810(body, 4);
                            break;
                        }
                        func_80014818(body, func_80014918(body), func_80014924(body));
                        func_800149D4(body, 0.0f);
                        func_80014998(body, -0.15f);
                        sound = func_8001B838(screen->fireSounds[func_8005B230() % 3], 0);
                        if (sound != -1)
                        {
                            func_8001B8C0(sound, 0.7f);
                        }
                    }
                }
                else if (func_800149DC(body) == 0.0f)
                {
                    u32 floor;
                    Point position;
                    char pad[STACK_PAD(position)];
                    f32 slope;
                    f32 dy;

                    func_8001B8C0(func_8001B838(screen->fireSounds[func_8005B230() % 3], 0), 0.7f);
                    floor = FLOOR_OF((u32)func_80014C28(body));
                    position.x = func_80014918(body);
                    position.y = func_80014924(body);
                    dy = func_800C7524(&position, &D_800C83B8[floor]);
                    func_80014818(body, func_80014918(body), func_80014924(body) + dy);
                    switch (floor)
                    {
                    case 0:
                        func_800149D4(body, 0.15f);
                        func_80014998(body, 0.0f);
                        break;
                    case 1:
                        slope = (D_800C83B8[1].y1 - D_800C83B8[1].y2) / (D_800C83B8[1].x1 - D_800C83B8[1].x2);
                        func_800149D4(body, -0.15f);
                        func_80014998(body, slope * -0.15f);
                        func_80014D34(body, 0.0f);
                        func_80014810(body, 1);
                        break;
                    case 2:
                        slope = (D_800C83B8[1].y2 - D_800C83B8[1].y1) / (D_800C83B8[1].x2 - D_800C83B8[1].x1);
                        func_800149D4(body, 0.15f);
                        func_80014998(body, slope * -0.15f);
                        func_80014D34(body, 0.0f);
                        func_80014810(body, 4);
                        break;
                    case 3:
                        func_800149D4(body, 0.15f);
                        func_80014998(body, 0.0f);
                        func_80014D34(body, 0.0f);
                        func_80014810(body, 4);
                        break;
                    }
                }
                if (func_80014918(body) < 0.0f || func_80014918(body) > 1.0f)
                {
                    func_80015770(func_800421C0(), body);
                    func_800134A8(body->actor, 0);
                    func_800134BC(body->actor, 0);
                }
            }
        }
        func_80012FD4(&screen->fires[i], 0, ticks);
    }
}

/* Find the floor of a fire. Returns 1 if it is at the foot of a ladder */
s32 func_800C3CD0(CartkongScreen *screen, Body *body)
{
    u8 i;
    s32 floor = 0;
    Actor *actor = body->actor;
    Point position;
    char pad[STACK_PAD(position)];

    position.x = func_80014918(body);
    position.y = func_80014924(body);
    for (i = 0; i < 4; i++)
    {
        if (func_800C7524(&position, &D_800C83B8[i]) >= 0.0f)
        {
            floor = i;
        }
    }
    func_80014C20(body, floor << 8);
    switch (floor)
    {
    case 0:
        if (func_80011C5C(actor, &screen->ladders[0], 0) == 1)
        {
            return func_8001339C(actor) >= func_8001339C(&screen->ladders[0]);
        }
        break;
    case 1:
        if (func_80011C5C(actor, &screen->ladders[1], 0) == 1)
        {
            return func_8001339C(actor) <= func_8001339C(&screen->ladders[1]);
        }
        break;
    case 2:
        if (func_80011C5C(actor, &screen->ladders[2], 0) == 1)
        {
            return func_8001339C(actor) >= func_8001339C(&screen->ladders[2]);
        }
        break;
    }
    return 0;
}

/* Move the barrels */
void func_800C3E5C(CartkongScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 30; i++)
    {
        if (func_800134B0(&screen->barrels[i]) == 1)
        {
            Body *body;

            func_800C73E8(screen, &screen->barrels[i], ticks);
            body = func_800156EC(func_800421C0(), &screen->barrels[i]);
            if (body != NULL)
            {
                func_80010250(&screen->rolls[i], ticks / 4000.0f);
                func_80014880(body, func_800102BC(&screen->rolls[i]));
                if (func_80014918(body) < 0.0f)
                {
                    u32 floor = FLOOR_OF((u32)func_80014C28(body));

                    func_80015770(func_800421C0(), body);
                    func_800134A8(body->actor, 0);
                    func_800134BC(body->actor, 0);
                    if (floor == 0)
                    {
                        func_800C361C(screen);
                    }
                }
                else if (func_80014918(body) > 1.0f)
                {
                    func_80015770(func_800421C0(), body);
                    func_800134A8(body->actor, 0);
                    func_800134BC(body->actor, 0);
                }
            }
            if (func_80013288(&screen->barrels[i]) == &D_800C8178)
            {
                if (func_80012FD4(&screen->barrels[i], 0, ticks) == 1)
                {
                    func_80015770(func_800421C0(), body);
                    func_800134A8(&screen->barrels[i], 0);
                    func_800134BC(&screen->barrels[i], 0);
                }
            }
            else
            {
                func_80012FD4(&screen->barrels[i], 0, ticks);
            }
        }
    }
}

/* Number of a barrel, or -1 */
inline s32 func_800C7854(CartkongScreen *screen, Actor *actor)
{
    u8 i;

    for (i = 0; i < 30; i++)
    {
        if (&screen->barrels[i] == actor)
        {
            return i;
        }
    }
    return -1;
}

/* A barrel hit its floor: bounce, or go on to the next one */
void func_800C409C(CartkongScreen *screen, Body *body, f32 dy, f32 ticks)
{
    s32 onLadder = 0;
    Actor *actor = body->actor;
    u32 code = func_80014C28(body);
    f32 x = func_80014918(body);
    f32 y = func_80014924(body);
    s16 index = func_800C7854(screen, body->actor);
    s32 sound;
    f32 time;

    switch (FLOOR_OF(code))
    {
    case 3:
        if (func_80011C5C(actor, &screen->ladders[2], 0) == 1)
        {
            x = func_8001339C(&screen->ladders[2]);
            onLadder = 1;
        }
        break;
    case 2:
        if (((code >> 16) & 0xFF) == 1)
        {
            if (func_80011C5C(actor, &screen->brokenLadders[1], 0) == 1)
            {
                x = func_8001339C(&screen->brokenLadders[1]);
                onLadder = 1;
            }
        }
        if (func_80011C5C(actor, &screen->ladders[1], 0) == 1)
        {
            x = func_8001339C(&screen->ladders[1]);
            onLadder = 1;
        }
        break;
    case 1:
        if (((code >> 16) & 0xFF) == 1)
        {
            if (func_80011C5C(actor, &screen->brokenLadders[0], 0) == 1)
            {
                x = func_8001339C(&screen->brokenLadders[0]);
                onLadder = 1;
            }
        }
        if (func_80011C5C(actor, &screen->ladders[0], 0) == 1)
        {
            x = func_8001339C(&screen->ladders[0]);
            onLadder = 1;
        }
        break;
    }
    if (onLadder == 1)
    {
        if (dy + (code & 0xFF) * 0.065f < 0.0f)
        {
            sound = func_8001B838(screen->bounceSounds[func_8005B230() % 5], 0);
            if (sound != -1)
            {
                func_8001B8C0(sound, 0.75f);
            }
            func_80014818(body, x, y + dy + (code & 0xFF) * 0.065f);
            func_800149C0(body, 1.0f);
            code = (code & 0xFF00) | (((code & 0xFF) + 1) & 0xFF) | (code & 0xFF0000) | ((code >> 31) << 31);
            if ((s32)code < 0)
            {
                func_80014998(body, -0.5f);
            }
            else
            {
                func_80014998(body, -0.29f);
            }
            func_800149FC(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80014B50(body, 0.75f);
            func_80014C20(body, code);
            if (((u32)func_80014C28(body) & 0xFF) >= 3.0f)
            {
                func_80014C20(body, (((FLOOR_OF(code) - 1) & 0xFF) << 8) | ((code >> 31) << 31));
            }
            else if (index != -1)
            {
                func_80010214(&screen->rolls[index], x, x);
            }
        }
        else if (func_80014BBC(body) < 1.0f)
        {
            f32 scale = ticks / 100.0f * 0.25f;

            scale += func_80014BBC(body);
            func_80014B50(body, scale);
        }
    }
    else
    {
        if (index != -1 && screen->rolls[index].to == screen->rolls[index].from)
        {
            switch (FLOOR_OF(code))
            {
            case 3:
                func_80010214(&screen->rolls[index], x, func_8001339C(&screen->ladders[2]));
                break;
            case 2:
                time = (x - func_8001339C(&screen->ladders[2])) /
                       (func_8001339C(&screen->ladders[1]) - func_8001339C(&screen->ladders[2]));
                time = time > 1.0f ? 1.0f : time;
                time = time < 0.0f ? 0.0f : time;
                func_80010214(&screen->rolls[index], func_8001339C(&screen->ladders[2]),
                              func_8001339C(&screen->ladders[1]));
                func_8001023C(&screen->rolls[index], time);
                if (!(func_8005B230() & 1))
                {
                    u32 low = (code & 0xFF) | 0x200;
                    u32 high = ((code >> 31) << 31) | 0x10000;

                    code = low | high;
                }
                break;
            case 1:
                time = (x - func_8001339C(&screen->ladders[1])) /
                       (func_8001339C(&screen->ladders[0]) - func_8001339C(&screen->ladders[1]));
                time = time > 1.0f ? 1.0f : time;
                time = time < 0.0f ? 0.0f : time;
                func_80010214(&screen->rolls[index], func_8001339C(&screen->ladders[1]),
                              func_8001339C(&screen->ladders[0]));
                func_8001023C(&screen->rolls[index], time);
                if (!(func_8005B230() & 1))
                {
                    u32 low = (code & 0xFF) | 0x100;
                    u32 high = ((code >> 31) << 31) | 0x10000;

                    code = low | high;
                }
                break;
            case 0:
                time = (x - func_8001339C(&screen->ladders[0])) / (-0.05f - func_8001339C(&screen->ladders[0]));
                time = time > 1.0f ? 1.0f : time;
                time = time < 0.0f ? 0.0f : time;
                func_80010214(&screen->rolls[index], func_8001339C(&screen->ladders[0]), -0.05f);
                func_8001023C(&screen->rolls[index], time);
                break;
            }
        }
        sound = func_8001B838(screen->bounceSounds[func_8005B230() % 5], 0);
        if (sound != -1)
        {
            func_8001B8C0(sound, 0.75f);
        }
        func_80014818(body, x, y + dy);
        func_800149C0(body, 1.0f);
        if ((s32)code < 0)
        {
            func_80014998(body, -0.5f);
        }
        else
        {
            func_80014998(body, -0.29f);
        }
        func_800149FC(body, 0.0f);
        func_80014C80(body, 1.0f, 1.0f);
        func_80014BF8(body, 0.0f);
        func_80014C00(body, 0.0f);
        func_80014B50(body, 0.75f);
        func_80014C20(body, code);
    }
}

/* Take a coin that the player touches. Returns 1 if there is one */
s32 func_800C49B0(CartkongScreen *screen)
{
    u16 i;

    if (func_800134B0(&screen->player) == 0)
    {
        return 0;
    }
    for (i = 0; i < 6; i++)
    {
        Actor *coin = &screen->coins[i];

        if (func_800134B0(coin) == 1 && func_80011C5C(&screen->player, coin, 0) == 1)
        {
            func_800134BC(coin, 0);
            func_800134A8(coin, 0);
            func_80012FD4(coin, 1, 0.0f);
            return 1;
        }
    }
    return 0;
}

/* Take a hammer that the player touches. Returns 1 if there is one */
s32 func_800C4A98(CartkongScreen *screen)
{
    u16 i;

    if (func_800134B0(&screen->player) != 0 && screen->lost != 1)
    {
        for (i = 0; i < 2; i++)
        {
            if (func_800134B0(&screen->hammers[i]) == 1 && func_80011C5C(&screen->player, &screen->hammers[i], 0) == 1)
            {
                Body *body = func_800156EC(func_800421C0(), &screen->player);
                Body *hammerBody = func_800156EC(func_800421C0(), &screen->hammer);
                f32 x = func_80014918(body);
                f32 y = func_80014924(body);

                func_800134BC(&screen->hammer, 1);
                func_800134A8(&screen->hammer, 1);
                switch (screen->facing)
                {
                case 1:
                    func_80014810(hammerBody, 4);
                    func_80013364(&screen->hammer, func_80014918(body) + D_800C84A8.left,
                                  func_80014924(body) + D_800C84A8.top);
                    break;
                case 0:
                    func_80014810(hammerBody, 5);
                    func_80013364(&screen->hammer, func_80014918(body) - D_800C84A8.left,
                                  func_80014924(body) + D_800C84A8.top);
                    break;
                }
                func_80012FD4(&screen->hammer, 0, 0.0f);
                func_800134BC(&screen->hammers[i], 0);
                func_800134A8(&screen->hammers[i], 0);
                func_80012FD4(&screen->hammers[i], 1, 0.0f);
                func_80013220(&screen->player, &D_800C8248, 1);
                return 1;
            }
        }
    }
    return 0;
}

/* Update the player and what goes with it. Returns 1 once a lost player is off the screen */
s32 func_800C4D08(CartkongScreen *screen, f32 ticks)
{
    Body *body = func_800156EC(func_800421C0(), &screen->player);

    if (func_800134B0(&screen->player) == 0)
    {
        return 0;
    }
    func_800C5824(screen, ticks);
    if (screen->lost == 1 && screen->jumping == 0)
    {
        f32 x = func_80014918(body);

        if (x > 1.049f || x < -0.049f)
        {
            return 1;
        }
        if (x < 0.5f)
        {
            screen->left = 1;
        }
        else
        {
            screen->right = 1;
        }
    }
    else if (screen->hasHammer == 1)
    {
        Body *hammerBody = func_800156EC(func_800421C0(), &screen->hammer);

        switch (screen->facing)
        {
        case 1:
            func_80014810(hammerBody, 4);
            func_80014850(hammerBody, func_80014918(body) + D_800C84A8.left, func_80014924(body) + D_800C84A8.top);
            break;
        case 0:
            func_80014810(hammerBody, 5);
            func_80014850(hammerBody, func_80014918(body) - D_800C84A8.left, func_80014924(body) + D_800C84A8.top);
            break;
        }
        if (func_80011858(&screen->hammerTimer, ticks) == 1)
        {
            if (screen->hammerVoice >= 0)
            {
                func_8001B8FC(screen->hammerVoice);
            }
            screen->hasHammer = 0;
            func_800134BC(&screen->hammer, 0);
            func_800134A8(&screen->hammer, 0);
            func_80012FD4(&screen->hammer, 0, 0.0f);
        }
    }
    else if (func_80013288(&screen->player) == &D_800C8198)
    {
        if (func_8001BA20(screen->idleSound) == 0 && func_8005B230() % 500 == 1)
        {
            func_8001B838(screen->idleSound, 0);
        }
        if (func_800134B0(&screen->puff) == 1)
        {
            Body *puffBody = func_800156EC(func_800421C0(), &screen->puff);

            if (puffBody != NULL)
            {
                switch (screen->facing)
                {
                case 0:
                    func_80014810(puffBody, 5);
                    func_80014850(puffBody, func_80014918(body) - D_800C83A8.left,
                                  func_80014924(body) + D_800C83A8.top);
                    break;
                case 1:
                    func_80014810(puffBody, 4);
                    func_80014850(puffBody, func_80014918(body) + D_800C83A8.left,
                                  func_80014924(body) + D_800C83A8.top);
                    break;
                }
            }
        }
        else if (func_8005B230() % 150 == 1)
        {
            f32 x = func_80014918(body);
            f32 y = func_80014924(body);
            Body *puffBody = func_80015554(func_800421C0(), &screen->puff);

            if (puffBody != NULL)
            {
                func_80013350(&screen->puff, 1);
                func_80014C20(puffBody, 0);
                func_800149C0(puffBody, 0.0f);
                func_80014998(puffBody, 0.0f);
                func_800149FC(puffBody, 0.0f);
                func_800149D4(puffBody, 0.0f);
                func_80014C80(puffBody, 1.0f, 1.0f);
                func_80014BF8(puffBody, 0.0f);
                func_80014C00(puffBody, 0.0f);
                func_80014A10(puffBody, 100.0f);
                switch (screen->facing)
                {
                case 0:
                    func_80014818(puffBody, x - D_800C83A8.left, y + D_800C83A8.top);
                    func_80014810(puffBody, 5);
                    break;
                case 1:
                    func_80014818(puffBody, x + D_800C83A8.left, y + D_800C83A8.top);
                    func_80014810(puffBody, 4);
                    break;
                }
            }
        }
    }
    else if (func_800134B0(&screen->puff) == 1)
    {
        Body *puffBody = func_800156EC(func_800421C0(), &screen->puff);

        if (puffBody != NULL)
        {
            func_80014960(puffBody, 1);
        }
    }
    func_80012FD4(&screen->player, 0, ticks);
    func_80012FD4(&screen->shadow, 0, ticks);
    func_80012FD4(&screen->puff, 0, ticks);
    func_80012FD4(&screen->hammer, 0, ticks);
    func_800C5300(screen);
    return 0;
}

/* Show the shadow of the player where there is a wall behind */
void func_800C5300(CartkongScreen *screen)
{
    if (func_80011C5C(&screen->player, &screen->wall, 0) == 1)
    {
        Body *body = func_800156EC(func_800421C0(), &screen->player);

        if (body != NULL)
        {
            s16 frame = func_80013894(&screen->player) - 4;

            if (frame >= 9)
            {
                frame = 8;
            }
            else if (frame < 0)
            {
                frame = 0;
            }
            func_80012FA4(&screen->shadow, func_80014804(body), 1);
            func_8001338C(&screen->shadow, func_80014918(body) + 0.025f);
            func_80013394(&screen->shadow, func_80014924(body) - 0.025f);
            screen->shadow.image = &screen->shadowFrames[frame];
            func_800134BC(&screen->shadow, 1);
        }
    }
    else
    {
        func_800134BC(&screen->shadow, 0);
    }
}

/* Walk to the goal and celebrate. Returns 1 when done */
s32 func_800C544C(CartkongScreen *screen, f32 ticks)
{
    s32 done = 0;
    Body *body = func_800156EC(func_800421C0(), &screen->player);

    if (func_800134B0(&screen->player) == 0)
    {
        return 0;
    }
    func_800C5824(screen, ticks);
    if (screen->jumping == 0)
    {
        if (screen->won == 1)
        {
            if (func_80013288(&screen->player) == &D_800C8208)
            {
                done = 1;
                if (func_8005B230() % 100 == 1)
                {
                    func_8001326C(&screen->player, &D_800C8218);
                }
                else if (func_8005B230() % 100 == 1)
                {
                    func_8001326C(&screen->player, &D_800C8228);
                }
            }
            else if (func_80013288(&screen->player) != &D_800C8218 && func_80013288(&screen->player) != &D_800C8228)
            {
                func_80013220(&screen->player, &D_800C8208, 1);
                func_800C77C0(screen);
            }
        }
        else
        {
            f32 step = ticks / 1000.0f * 0.15f;
            f32 goal = func_8001339C(&screen->goal);
            f32 x = func_80014918(body);
            f32 y = func_80014924(body);

            screen->right = 0;
            screen->left = 0;
            if (x < goal - 0.025f)
            {
                if (!(goal - x <= step))
                {
                    screen->right = 1;
                }
            }
            else if (x > goal + 0.025f)
            {
                if (!(x - goal <= step))
                {
                    screen->left = 1;
                }
            }
            else
            {
                screen->jumping = 1;
                screen->won = 1;
                func_80014818(body, x, y);
                func_800149C0(body, 1.0f);
                func_80014998(body, -0.6f);
                func_800149FC(body, 0.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_80013220(&screen->player, &D_800C81C8, 0);
                screen->winVoice = func_8001B838(screen->winSound, 0);
                screen->cheerVoice = func_8001B838(screen->cheerSound, 1);
            }
        }
    }
    func_80012FD4(&screen->player, 0, ticks);
    return done;
}

/* Update a barrel */
inline void func_800C73E8(CartkongScreen *screen, Actor *barrel, f32 ticks)
{
    Body *body = func_800156EC(func_800421C0(), barrel);

    if (body != NULL)
    {
        Point position;
        char pad[STACK_PAD(position)];
        f32 dy;

        position.x = func_80014918(body);
        position.y = func_80014924(body);
        dy = func_800C7524(&position, &D_800C83B8[FLOOR_OF((u32)func_80014C28(body))]);
        if (dy < 0.0f)
        {
            func_800C409C(screen, body, dy, ticks);
        }
        else if (func_80014BBC(body) < 1.0f)
        {
            f32 scale = ticks / 100.0f * 0.25f;

            scale += func_80014BBC(body);
            func_80014B50(body, scale < 1.0f ? 1.0f : scale);
        }
    }
}

/* Distance from a point down to a floor */
inline f32 func_800C7524(Point *point, Line *floor)
{
    return (floor->y2 - floor->y1) * (point->x - floor->x1) / (floor->x2 - floor->x1) + floor->y1 - point->y;
}

/* Walk, climb, jump and fall */
void func_800C5824(CartkongScreen *screen, f32 ticks)
{
    Body *body = func_800156EC(func_800421C0(), &screen->player);
    Point position;
    char pad[STACK_PAD(position)];
    f32 dy;
    f32 step;
    f32 climb;
    f32 distance;
    u32 code;
    u32 oldFloor;
    s32 ladder = -1;

    if (body == NULL)
    {
        return;
    }
    code = func_80014C28(body);
    oldFloor = FLOOR_OF(code);
    position.x = func_80014918(body);
    position.y = func_80014924(body);
    if (screen->lost == 0 && screen->hasHammer == 0)
    {
        if (func_80013534(&screen->ladders[0], position.x, position.y) == 1)
        {
            ladder = 0;
            if (screen->jumping == 1 && func_80014C34(body) > 0.0f && oldFloor == 0)
            {
                func_8001B8C0(func_8001B838(screen->landSound, 0), 0.9f);
                screen->jumping = 0;
                func_80014818(body, position.x, position.y);
                func_800149C0(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_80013220(&screen->player, &D_800C8198, 1);
            }
        }
        else if (func_80013534(&screen->ladders[1], position.x, position.y) == 1)
        {
            ladder = 1;
            if (screen->jumping == 1 && func_80014C34(body) > 0.0f && oldFloor == 1)
            {
                func_8001B8C0(func_8001B838(screen->landSound, 0), 0.9f);
                screen->jumping = 0;
                func_80014818(body, position.x, position.y);
                func_800149C0(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_80013220(&screen->player, &D_800C8198, 1);
            }
        }
        else if (func_80013534(&screen->ladders[2], position.x, position.y) == 1)
        {
            ladder = 2;
            if (screen->jumping == 1 && func_80014C34(body) > 0.0f && oldFloor == 2)
            {
                func_8001B8C0(func_8001B838(screen->landSound, 0), 0.9f);
                screen->jumping = 0;
                func_80014818(body, position.x, position.y);
                func_800149C0(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_80013220(&screen->player, &D_800C8198, 1);
            }
        }
        else
        {
            code = oldFloor << 8;
        }
    }
    dy = func_800C7524(&position, &D_800C83B8[FLOOR_OF(code)]);
    if (ladder != -1)
    {
        switch (ladder)
        {
        case 0:
            if (FLOOR_OF(code) == 0)
            {
                if (dy >= 0.195f)
                {
                    code = 0x100;
                    dy = func_800C7524(&position, &D_800C83B8[1]);
                    if (screen->jumping == 0)
                    {
                        func_800C7644(screen, 0);
                        func_80013220(&screen->player, &D_800C8198, 1);
                    }
                }
            }
            else if (dy > 0.0f && screen->jumping == 0)
            {
                position.y += dy;
                func_800148B0(body, position.y);
            }
            break;
        case 1:
            if (FLOOR_OF(code) == 1)
            {
                if (dy >= 0.195f)
                {
                    code = 0x200;
                    dy = func_800C7524(&position, &D_800C83B8[2]);
                    if (screen->jumping == 0)
                    {
                        func_800C7644(screen, 1);
                        func_80013220(&screen->player, &D_800C8198, 1);
                    }
                }
            }
            else if (dy > 0.0f && screen->jumping == 0)
            {
                position.y += dy;
                func_800148B0(body, position.y);
            }
            break;
        case 2:
            if (FLOOR_OF(code) == 2)
            {
                if (dy >= 0.195f)
                {
                    code = 0x300;
                    dy = func_800C7524(&position, &D_800C83B8[3]);
                    if (screen->jumping == 0)
                    {
                        func_800C7644(screen, 0);
                        func_80013220(&screen->player, &D_800C8198, 1);
                    }
                }
            }
            else if (dy > 0.0f && screen->jumping == 0)
            {
                position.y += dy;
                func_800148B0(body, position.y);
            }
            break;
        case 3:
            if (dy > 0.0f && screen->jumping == 0)
            {
                position.y += dy;
                func_800148B0(body, position.y);
            }
            break;
        }
    }
    else if (dy > 0.0f)
    {
        if (func_800149C8(body) == 0.0f)
        {
            if (dy <= 0.0325f)
            {
                position.y += dy;
                func_800148B0(body, position.y);
            }
            else
            {
                func_80014818(body, position.x, position.y);
                func_800149C0(body, 1.0f);
                func_80014998(body, 0.0f);
                func_800149D4(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
            }
        }
        else if (screen->lost == 0)
        {
            u32 newCode;

            if (screen->jumping == 1 && func_80014C34(body) >= 0.0f && screen->lastSpeed <= 0.0f && screen->ended == 0)
            {
                body->unk8 = 475.0f;
            }
            newCode = func_800C76C8(screen, body, &position);
            if ((newCode & 0xFF00) > (code & 0xFF00))
            {
                code = newCode;
            }
        }
    }
    if (dy < 0.0f)
    {
        position.y += dy;
        if (func_800149C8(body) != 0.0f)
        {
            if (screen->jumping == 1)
            {
                func_8001B8C0(func_8001B838(screen->landSound, 0), 0.9f);
            }
            screen->jumping = 0;
            func_80014818(body, position.x, position.y);
            func_800149C0(body, 0.0f);
            func_80014998(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
        }
        else
        {
            if (func_80013288(&screen->player) == &D_800C81D8 || func_80013288(&screen->player) == &D_800C81E8)
            {
                func_80013220(&screen->player, &D_800C8198, 1);
            }
            func_800148B0(body, position.y);
        }
    }
    if (screen->lost == 1)
    {
        step = ticks / 1000.0f * 0.3f;
    }
    else
    {
        step = ticks / 1000.0f * 0.15f;
    }
    climb = ticks / 1000.0f * 0.25f;
    if (screen->left == 1)
    {
        if (screen->right == 0)
        {
            if (screen->jumping == 0)
            {
                if (ladder != -1 && dy > 0.1625f)
                {
                    func_80013220(&screen->player, &D_800C81D8, 0);
                }
                else
                {
                    func_800C7644(screen, 0);
                    position.x -= step;
                    if (func_80013288(&screen->player) == &D_800C81A8)
                    {
                        func_8001326C(&screen->player, &D_800C81B8);
                    }
                    else if (func_80013288(&screen->player) == &D_800C81B8)
                    {
                        func_8001326C(&screen->player, &D_800C81A8);
                    }
                    else if (screen->jumping == 0)
                    {
                        func_80013220(&screen->player, &D_800C81A8, 1);
                    }
                }
            }
            else
            {
                func_800C7644(screen, 0);
                position.x -= step;
            }
        }
    }
    else if (screen->right == 1)
    {
        if (screen->left == 0)
        {
            if (screen->jumping == 0)
            {
                if (ladder != -1 && dy > 0.1625f)
                {
                    func_80013220(&screen->player, &D_800C81D8, 0);
                }
                else
                {
                    func_800C7644(screen, 1);
                    position.x += step;
                    if (func_80013288(&screen->player) == &D_800C81A8)
                    {
                        func_8001326C(&screen->player, &D_800C81B8);
                    }
                    else if (func_80013288(&screen->player) == &D_800C81B8)
                    {
                        func_8001326C(&screen->player, &D_800C81A8);
                    }
                    else if (screen->jumping == 0)
                    {
                        func_80013220(&screen->player, &D_800C81A8, 1);
                    }
                }
            }
            else
            {
                func_800C7644(screen, 1);
                position.x += step;
            }
        }
    }
    else if (screen->up == 1)
    {
        if (screen->down == 0 && func_800149C8(body) == 0.0f && ladder == FLOOR_OF(code))
        {
            distance = func_8001339C(&screen->ladders[ladder]) - position.x;
            if (distance < 0.0f)
            {
                func_800C7644(screen, 0);
                if (distance > -step)
                {
                    position.x += distance;
                }
                else
                {
                    position.x -= step;
                    func_80013220(&screen->player, &D_800C81A8, 0);
                }
            }
            else if (distance > 0.0f)
            {
                func_800C7644(screen, 1);
                if (distance < step)
                {
                    position.x += distance;
                }
                else
                {
                    position.x += step;
                    func_80013220(&screen->player, &D_800C81A8, 0);
                }
            }
            else
            {
                func_80013220(&screen->player, &D_800C81D8, 0);
            }
        }
    }
    else if (screen->down == 1)
    {
        if (screen->up == 0 && func_800149C8(body) == 0.0f && ladder != -1)
        {
            s16 floor = FLOOR_OF(code);

            if (floor >= ladder)
            {
                distance = func_8001339C(&screen->ladders[ladder]) - position.x;
                if (distance < 0.0f)
                {
                    func_800C7644(screen, 0);
                    if (distance > -step)
                    {
                        position.x += distance;
                    }
                    else
                    {
                        position.x -= step;
                        func_80013220(&screen->player, &D_800C81A8, 0);
                    }
                }
                else if (distance > 0.0f)
                {
                    func_800C7644(screen, 1);
                    if (distance < step)
                    {
                        position.x += distance;
                    }
                    else
                    {
                        position.x += step;
                        func_80013220(&screen->player, &D_800C81A8, 0);
                    }
                }
                else if (dy <= 0.0f && ladder == floor - 1)
                {
                    u32 next = FLOOR_OF(code) - 1;

                    code = (next & 0xFF) << 8;
                    func_80013220(&screen->player, &D_800C81E8, 0);
                    switch (next)
                    {
                    case 0:
                    case 2:
                        func_800C7644(screen, 0);
                        break;
                    case 1:
                        func_800C7644(screen, 1);
                        break;
                    }
                }
                else if (dy > 0.0f)
                {
                    func_80013220(&screen->player, &D_800C81E8, 0);
                }
            }
        }
    }
    else if (screen->jumping == 0 && screen->lost == 0 && screen->won == 0 &&
             func_80013288(&screen->player) != &D_800C8248)
    {
        func_80013220(&screen->player, &D_800C8198, 0);
    }
    if (func_80013288(&screen->player) == &D_800C81D8)
    {
        position.y -= climb;
        func_800148B0(body, position.y);
    }
    if (func_80013288(&screen->player) == &D_800C81E8)
    {
        position.y += climb;
        func_800148B0(body, position.y);
    }
    if (screen->jump == 1 && screen->hasHammer == 0)
    {
        if (screen->lost == 1)
        {
            code = 0;
            screen->jump = 0;
            screen->jumping = 1;
            func_80014818(body, position.x, position.y);
            func_800149C0(body, 2.0f);
            func_80014998(body, -0.47f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_800149D4(body, 0.0f);
            func_80013220(&screen->player, &D_800C8248, 0);
        }
        else if (func_800149C8(body) == 0.0f)
        {
            screen->jump = 0;
            screen->jumping = 1;
            func_80014818(body, position.x, position.y);
            func_800149C0(body, 1.0f);
            func_80014998(body, -0.47f);
            func_800149FC(body, 0.0f);
            func_80014C80(body, 1.0f, 1.0f);
            func_80014BF8(body, 0.0f);
            func_80014C00(body, 0.0f);
            func_80013220(&screen->player, &D_800C81C8, 0);
        }
    }
    func_80014C20(body, code);
    if (oldFloor < FLOOR_OF(code))
    {
        func_8001326C(&screen->kong, &D_800C8288);
        func_8001B838(screen->angrySound, 0);
    }
    if (screen->lost == 0)
    {
        if (position.x < 0.049f)
        {
            position.x = 0.049f;
            if (screen->jumping == 1)
            {
                f32 speed = func_80014C34(body);

                func_80014818(body, position.x, position.y);
                func_800149C0(body, 1.0f);
                func_800149FC(body, 0.0f);
                func_80014998(body, speed);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_800149D4(body, 0.0f);
            }
            else
            {
                func_80014880(body, position.x);
            }
        }
        else if (position.x > 0.951f)
        {
            position.x = 0.951f;
            if (screen->jumping == 1)
            {
                f32 speed = func_80014C34(body);

                func_80014818(body, position.x, position.y);
                func_800149C0(body, 1.0f);
                func_800149FC(body, 0.0f);
                func_80014998(body, speed);
                func_80014C80(body, 1.0f, 1.0f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_800149D4(body, 0.0f);
            }
            else
            {
                func_80014880(body, position.x);
            }
        }
    }
    screen->lastSpeed = func_80014C34(body);
    func_80014880(body, position.x);
}

/* Floor that is under a body */
s32 func_800C69BC(Body *body)
{
    s16 i;
    Point position;
    char pad[STACK_PAD(position)];

    position.x = func_80014918(body);
    position.y = func_80014924(body);
    if (func_800C7524(&position, &D_800C83B8[4]) >= 0.0f && position.x <= D_800C83B8[4].x2 &&
        position.x >= D_800C83B8[4].x1)
    {
        return 4;
    }
    for (i = 3; i >= 0; i--)
    {
        if (func_800C7524(&position, &D_800C83B8[i]) >= 0.0f)
        {
            return i;
        }
    }
    return 0;
}

/* 1 if the player touches a barrel or a fire */
s32 func_800C6B78(CartkongScreen *screen, s32 hasHammer)
{
    u32 i;

    if (func_800134B0(&screen->player) == 0)
    {
        return 0;
    }
    if (func_800156EC(func_800421C0(), &screen->player) != NULL)
    {
        for (i = 0; i < 30; i++)
        {
            if (hasHammer == 0 && func_800134B0(&screen->barrels[i]) == 1 &&
                func_80013288(&screen->barrels[i]) == &D_800C8168 &&
                func_80011C5C(&screen->player, &screen->barrels[i], 0) == 1)
            {
                return 1;
            }
            if (func_800134B0(&screen->fires[i]) == 1 && func_80011C5C(&screen->player, &screen->fires[i], 0) == 1)
            {
                s32 sound = func_8001B838(screen->fireSounds[func_8005B230() % 3], 0);

                if (sound != -1)
                {
                    func_8001B8C0(sound, 0.7f);
                }
                return 1;
            }
        }
    }
    return 0;
}

/* Give the points won to the player */
inline void func_800C6CFC(CartkongScreen *screen)
{
    func_80045C34(screen->playerIndex, screen->points);
}

/* Keep the images loaded */
inline void func_800C6D28(CartkongScreen *screen)
{
    func_8001019C(screen->barrelFrames, 2);
    func_8001019C(screen->fireFrames, 2);
    func_8001019C(screen->hammerFrames, 2);
    func_8001019C(screen->playerFrames, 28);
    func_8001019C(screen->shadowFrames, 9);
    func_8001019C(screen->kongFrames, 14);
    func_8001019C(screen->frontFrames, 1);
    func_8001019C(screen->portraitFrames, 2);
}

/* Create the kong */
inline void func_800C6DA8(CartkongScreen *screen, Node *root)
{
    Actor *kong = &screen->kong;

    func_800118B4(kong, screen->kongFrames, NULL, 0);
    func_80013044(kong, func_80071748(root, 52));
    func_80013528(kong, 4, 1);
    func_8001317C(kong);
    func_80013220(kong, &D_800C8258, 1);
    func_80012FD4(kong, 1, 0.0f);
}

/* Create the shadow of the player and the wall where it shows */
inline void func_800C6E40(CartkongScreen *screen, Node *root)
{
    Actor *wall = &screen->wall;
    Actor *shadow;

    func_800118B4(wall, NULL, &D_800C8410[2], 1);
    func_80013044(wall, func_80071748(root, 11));
    func_80013528(wall, 4, 1);
    func_8001317C(wall);
    func_800134BC(wall, 1);
    func_800134A8(wall, 1);
    func_80012FD4(wall, 1, 0.0f);

    shadow = &screen->shadow;
    func_800118B4(shadow, screen->shadowFrames, NULL, 0);
    func_80013044(shadow, func_80071748(root, 10));
    func_80013528(shadow, 4, 1);
    func_8001317C(shadow);
    func_800134BC(shadow, 0);
    func_800134A8(shadow, 1);
    func_80012FD4(shadow, 0, 0.0f);
}

/* Create the front of the scene */
inline void func_800C6F64(CartkongScreen *screen, Node *root)
{
    Actor *front = &screen->front;

    func_800118B4(front, screen->frontFrames, NULL, 0);
    func_80013044(front, func_80071748(root, 14));
    func_80013528(front, 4, 1);
    func_8001317C(front);
    func_80012FA4(front, 4, 1);
    func_80012FD4(front, 0, 0.0f);
}

/* Create the goal */
inline void func_800C6FF8(CartkongScreen *screen, Node *root)
{
    Actor *goal = &screen->goal;

    func_800118B4(goal, NULL, &D_800C8410[3], 1);
    func_80013044(goal, func_80071748(root, 50));
    func_80013528(goal, 4, 1);
    func_8001317C(goal);
    func_80012FD4(goal, 1, 0.0f);
}

/* Create the hammers to take */
inline void func_800C707C(CartkongScreen *screen, Node *root)
{
    u16 i;

    func_800118B4(&screen->hammers[0], NULL, &D_800C8410[7], 1);
    func_80013044(&screen->hammers[0], func_80071748(root, 18));
    func_800118B4(&screen->hammers[1], NULL, &D_800C8410[7], 1);
    func_80013044(&screen->hammers[1], func_80071748(root, 24));
    for (i = 0; i < 2; i++)
    {
        Actor *hammer = &screen->hammers[i];

        func_80013528(hammer, 4, 1);
        func_8001317C(hammer);
        func_80012FD4(hammer, 1, 0.0f);
    }
}

/* Start the game */
inline void func_800C72A0(CartkongScreen *screen)
{
    Actor *player = &screen->player;

    func_800134BC(player, 1);
    func_800134A8(player, 1);
    func_80013220(player, &D_800C8238, 1);
    func_80011848(&screen->blinkTimer, 800.0f);
    func_800C25F4(screen);
}

/* Time to throw a barrel, or not, as the pattern says */
inline void func_800C730C(CartkongScreen *screen, f32 ticks)
{
    if (screen->patterns[screen->pattern][screen->patternStep] == 1)
    {
        func_80013220(&screen->kong, &D_800C8268, 1);
    }
    screen->patternStep++;
    if (screen->patternStep >= 8)
    {
        screen->patternStep = 0;
        screen->pattern = func_8005B230() % 8;
    }
}

inline f32 func_800C73B0(f32 a, f32 b)
{
    return (a - b) * 1000.0f / 4000.0f;
}

/* 1 if the player is at the goal */
inline s32 func_800C75CC(CartkongScreen *screen)
{
    if (func_800134B0(&screen->player) != 0 && func_800134B0(&screen->goal) == 1 &&
        func_80011C5C(&screen->player, &screen->goal, 0) == 1)
    {
        return 1;
    }
    return 0;
}

/* Turn the player */
inline void func_800C7644(CartkongScreen *screen, s32 facing)
{
    Body *body;

    if (facing == screen->facing)
    {
        return;
    }
    body = func_800156EC(func_800421C0(), &screen->player);
    screen->facing = facing;
    switch (facing)
    {
    case 0:
        func_80014810(body, 5);
        break;
    case 1:
        func_80014810(body, 4);
        break;
    }
}

/* Floor under a falling body and how far it is */
inline u32 func_800C76C8(CartkongScreen *screen, Body *body, Point *position)
{
    s32 floor = func_800C69BC(body);
    f32 steps = func_800C7524(position, &D_800C83B8[floor]) / 0.065f;

    if (steps >= 3.0f)
    {
        steps = 2.0f;
    }
    return ((u32)steps & 0xFF) | ((floor & 0xFF) << 8);
}
