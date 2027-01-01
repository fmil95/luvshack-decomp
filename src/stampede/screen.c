#include "stampede/screen.h"

s16 D_800C7B68[] = { 0 };

Anim D_800C7B6C = { 1, 0.0f, D_800C7B68, NULL };

s16 D_800C7B7C[] = { 0 };
s16 D_800C7B80[] = { 1 };
s16 D_800C7B84[] = { 2 };
s16 D_800C7B88[] = { 3 };

Anim D_800C7B8C = { 1, 0.0f, D_800C7B7C, NULL };
Anim D_800C7B9C = { 1, 0.0f, D_800C7B80, NULL };
Anim D_800C7BAC = { 1, 0.0f, D_800C7B84, NULL };
Anim D_800C7BBC = { 1, 0.0f, D_800C7B88, NULL };

s16 D_800C7BCC[] = { 0 };
s16 D_800C7BD0[] = { 0, 1, 2 };
s16 D_800C7BD8[] = { 2 };
s16 D_800C7BDC[] = { 3 };
s16 D_800C7BE0[] = { 3, 4 };
s16 D_800C7BE4[] = { 4 };

Anim D_800C7BE8 = { 1, 33.0f, D_800C7BCC, NULL };
Anim D_800C7BF8 = { 1, 33.0f, D_800C7BD8, NULL };
Anim D_800C7C08 = { 3, 33.0f, D_800C7BD0, &D_800C7BF8 };
Anim D_800C7C18 = { 1, 33.0f, D_800C7BDC, NULL };
Anim D_800C7C28 = { 1, 33.0f, D_800C7BE4, NULL };
Anim D_800C7C38 = { 2, 33.0f, D_800C7BE0, &D_800C7C28 };

s16 D_800C7C48[] = { 1, 0 };
s16 D_800C7C4C[] = { 0, 1 };

Anim D_800C7C50 = { 2, 83.3f, D_800C7C48, NULL };
Anim D_800C7C60 = { 2, 83.3f, D_800C7C4C, NULL };

s16 D_800C7C70[] = { 0 };
s16 D_800C7C74[] = { 0, 1, 2 };
s16 D_800C7C7C[] = { 3 };
s16 D_800C7C80[] = { 3, 4, 5 };
s16 D_800C7C88[] = { 6, 7, 8, 9, 10, 11, 12, 13 };
s16 D_800C7C98[] = { 14, 15, 16 };
s16 D_800C7CA0[] = { 17, 18, 19 };
s16 D_800C7CA8[] = { 20 };

Anim D_800C7CAC = { 1, 33.0f, D_800C7C70, NULL };
Anim D_800C7CBC = { 3, 83.0f, D_800C7C74, NULL };
Anim D_800C7CCC = { 1, 83.0f, D_800C7C7C, NULL };
Anim D_800C7CDC = { 3, 83.0f, D_800C7C80, NULL };
Anim D_800C7CEC = { 8, 33.0f, D_800C7C88, NULL };
Anim D_800C7CFC = { 3, 103.0f, D_800C7C98, NULL };
Anim D_800C7D0C = { 3, 103.0f, D_800C7CA0, NULL };
Anim D_800C7D1C = { 1, 10000.0f, D_800C7CA8, NULL };
Anim D_800C7D2C = { 8, 33.0f, D_800C7C88, &D_800C7D1C };

s16 D_800C7D3C[] = { 21 };
s16 D_800C7D40[] = { 22 };

Anim D_800C7D44 = { 1, 0.0f, D_800C7D3C, NULL };
Anim D_800C7D54 = { 1, 0.0f, D_800C7D40, NULL };

s16 D_800C7D64[] = { 0 };

Anim D_800C7D68 = { 1, 203.0f, D_800C7D64, NULL };

s16 D_800C7D78[] = { 0 };
s16 D_800C7D7C[] = { 1 };

Anim D_800C7D80 = { 1, 10000.0f, D_800C7D78, NULL };
Anim D_800C7D90 = { 1, 10000.0f, D_800C7D7C, NULL };

s16 D_800C7DA0[] = { 0 };
s16 D_800C7DA4[] = { 1, 0 };

Anim D_800C7DA8 = { 1, 10000.0f, D_800C7DA0, NULL };
Anim D_800C7DB8 = { 2, 203.0f, D_800C7DA4, &D_800C7DA8 };

Difficulty D_800C7DC8[3] =
{
    { 1.0f, 10.1f, 1.0f, -10.0f, -10.0f, 1.0f, 0.25f },
    { 1.0f, 10.1f, 2.0f, 2.0f, 10.1f, 2.0f, 0.16f },
    { -10.0f, -10.0f, 1.0f, 1.0f, 10.1f, 1.0f, 0.17f },
};

s16 D_800C7E1C[4] = { 236, 237, 238, 239 };
s16 D_800C7E24[4] = { 1500, 1000, 500, 250 }; /* for each place */

f32 D_800C7F34;
f32 D_800C7F38;
StampedeScreen *D_800C7F3C;
f32 D_800C7F40;
f32 D_800C7F44;
f32 D_800C7F48;
f32 D_800C7F4C;
f32 D_800C7F50;

static inline void ReleaseKid(Kid *kid)
{
    u16 i;

    for (i = 0; i < 23; i++)
    {
        func_8001015C(&kid->frames[i]);
    }
    func_8001015C(&kid->medalFrames[0]);
    func_8001015C(&kid->medalFrames[1]);
    func_8001015C(&kid->medalFrames[2]);
    func_8001015C(&kid->medalFrames[3]);
}

void func_800C04B4(Node *root)
{
    s16 i;
    Node *sheet;

    D_800C7F3C->playerCount = func_80045E4C();
    func_80073FC0(2);
    sheet = func_800744A0(2);
    D_800C7F3C->introPlayed = 0;
    D_800C7F3C->herdSoundWait = 100.0f;
    D_800C7F3C->startWait = 0.5f;
    D_800C7F3C->started = 0;
    func_800C2964();
    D_800C7F3C->unk3E6C = 0.00025f;
    D_800C7F3C->lastHit = -1;
    for (i = 0; i < 4; i++)
    {
        func_8001182C(&D_800C7F3C->scroll[i]);
    }
    func_80011624(&D_800C7F3C->layerBoxes[0], -0.25f, 1.75f, 0.0f, 1.0f);
    func_80011624(&D_800C7F3C->layerBoxes[1], -0.25f, 1.75f, 0.0f, 1.0f);
    func_80011624(&D_800C7F3C->layerBoxes[2], -0.25f, 1.5f, 0.0f, 1.0f);
    func_80011624(&D_800C7F3C->layerBoxes[3], -0.25f, 1.0f, 0.0f, 1.0f);
    D_800C7F3C->origin.x = 0.0f;
    D_800C7F3C->origin.y = 0.0f;
    D_800C7F3C->unk36FC = 5.0f;
    D_800C7F3C->firstUpdates = 1;
    D_800C7F3C->state = 0;
    func_800C1844(root, sheet);
    func_800C588C();
    D_800C7F3C->place = 0;
    D_800C7F3C->finished = 0;
    func_8007405C(2);
    func_800C2C04();
    D_800C7F3C->players[0] = NULL;
    D_800C7F3C->players[1] = NULL;
    D_800C7F3C->players[2] = NULL;
    D_800C7F3C->players[3] = NULL;
    func_800C3100();
    switch (D_800C7F3C->difficulty)
    {
    case 1:
        func_800134BC(&D_800C7F3C->obstaclesB[0], 0);
        func_800134BC(&D_800C7F3C->obstaclesB[1], 0);
        break;
    case 3:
        func_800134BC(&D_800C7F3C->obstaclesA[0], 0);
        func_800134BC(&D_800C7F3C->obstaclesA[1], 0);
        break;
    }
}

/* Release the pictures */
void func_800C06E8(void)
{
    u16 i;

    if (D_800C7F3C != NULL)
    {
        func_8001BB20();
        ReleaseKid(&D_800C7F3C->kids[0]);
        ReleaseKid(&D_800C7F3C->kids[1]);
        ReleaseKid(&D_800C7F3C->kids[2]);
        ReleaseKid(&D_800C7F3C->kids[3]);
        for (i = 0; i < 5; i++)
        {
            func_8001015C(&D_800C7F3C->starterFrames[i]);
        }
        func_8001015C(&D_800C7F3C->starterFrame);
        for (i = 0; i < 1; i++)
        {
            func_8001015C(&D_800C7F3C->frameA[i]);
        }
        for (i = 0; i < 2; i++)
        {
            func_8001015C(&D_800C7F3C->framesObstacleB[i]);
        }
        for (i = 0; i < 2; i++)
        {
            func_8001015C(&D_800C7F3C->signFrames[i]);
        }
        for (i = 0; i < 2; i++)
        {
            func_8001015C(&D_800C7F3C->herdFrames[i]);
        }
        for (i = 0; i < 8; i++)
        {
            func_8001015C(&D_800C7F3C->framesA[i]);
        }
        for (i = 0; i < 8; i++)
        {
            func_8001015C(&D_800C7F3C->framesB[i]);
        }
        for (i = 0; i < 7; i++)
        {
            func_8001015C(&D_800C7F3C->framesC[i]);
        }
        for (i = 0; i < 5; i++)
        {
            func_8001015C(&D_800C7F3C->framesD[i]);
        }
        func_8001015C(&D_800C7F3C->announcerFrame);
        func_8001015C(&D_800C7F3C->debrisFrameB);
        func_8001015C(&D_800C7F3C->debrisFrameA);
        func_800741DC(25);
        func_800741DC(22);
        func_800741DC(17);
        func_800741DC(20);
        func_800741DC(137);
        func_800741DC(134);
        func_800741DC(141);
        func_800741DC(140);
        func_800741DC(138);
        func_800741DC(135);
        func_800741DC(143);
        func_800741DC(142);
    }
}

/* Load the pictures */
void func_800C0AEC(void)
{
    Kid *kid;

    kid = &D_800C7F3C->kids[0];
    func_80010098(&kid->frames[0], 54, 3, 1);
    func_80010098(&kid->frames[1], 55, 3, 1);
    func_80010098(&kid->frames[2], 56, 3, 1);
    func_80010098(&kid->frames[3], 114, 3, 1);
    func_80010098(&kid->frames[4], 115, 3, 1);
    func_80010098(&kid->frames[5], 59, 3, 1);
    func_80010098(&kid->frames[6], 60, 3, 1);
    func_80010098(&kid->frames[7], 61, 3, 1);
    func_80010098(&kid->frames[8], 62, 3, 1);
    func_80010098(&kid->frames[9], 63, 3, 1);
    func_80010098(&kid->frames[10], 64, 3, 1);
    func_80010098(&kid->frames[11], 113, 3, 1);
    func_80010098(&kid->frames[12], 65, 3, 1);
    func_80010098(&kid->frames[13], 67, 3, 1);
    func_80010098(&kid->frames[14], 68, 3, 1);
    func_80010098(&kid->frames[15], 70, 3, 1);
    func_80010098(&kid->frames[16], 69, 3, 1);
    func_80010098(&kid->frames[17], 71, 3, 1);
    func_80010098(&kid->frames[18], 116, 3, 1);
    func_80010098(&kid->frames[19], 73, 3, 1);
    func_80010098(&kid->frames[20], 74, 3, 1);
    func_80010098(&kid->frames[21], 129, 3, 1);
    func_80010098(&kid->frames[22], 128, 3, 1);
    func_80010098(&kid->medalFrames[0], 121, 3, 0);
    func_80010098(&kid->medalFrames[1], 124, 3, 0);
    func_80010098(&kid->medalFrames[2], 122, 3, 0);
    func_80010098(&kid->medalFrames[3], 123, 3, 0);

    kid = &D_800C7F3C->kids[1];
    func_80010098(&kid->frames[0], 88, 3, 1);
    func_80010098(&kid->frames[1], 89, 3, 1);
    func_80010098(&kid->frames[2], 90, 3, 1);
    func_80010098(&kid->frames[3], 91, 3, 1);
    func_80010098(&kid->frames[4], 92, 3, 1);
    func_80010098(&kid->frames[5], 93, 3, 1);
    func_80010098(&kid->frames[6], 94, 3, 1);
    func_80010098(&kid->frames[7], 95, 3, 1);
    func_80010098(&kid->frames[8], 96, 3, 1);
    func_80010098(&kid->frames[9], 97, 3, 1);
    func_80010098(&kid->frames[10], 98, 3, 1);
    func_80010098(&kid->frames[11], 99, 3, 1);
    func_80010098(&kid->frames[12], 100, 3, 1);
    func_80010098(&kid->frames[13], 101, 3, 1);
    func_80010098(&kid->frames[14], 102, 3, 1);
    func_80010098(&kid->frames[15], 103, 3, 1);
    func_80010098(&kid->frames[16], 104, 3, 1);
    func_80010098(&kid->frames[17], 105, 3, 1);
    func_80010098(&kid->frames[18], 106, 3, 1);
    func_80010098(&kid->frames[19], 107, 3, 1);
    func_80010098(&kid->frames[20], 108, 3, 1);
    func_80010098(&kid->frames[21], 133, 3, 1);
    func_80010098(&kid->frames[22], 132, 3, 1);
    func_80010098(&kid->medalFrames[0], 121, 3, 0);
    func_80010098(&kid->medalFrames[1], 124, 3, 0);
    func_80010098(&kid->medalFrames[2], 122, 3, 0);
    func_80010098(&kid->medalFrames[3], 123, 3, 0);

    kid = &D_800C7F3C->kids[2];
    func_80010098(&kid->frames[0], 112, 3, 1);
    func_80010098(&kid->frames[1], 111, 3, 1);
    func_80010098(&kid->frames[2], 110, 3, 1);
    func_80010098(&kid->frames[3], 109, 3, 1);
    func_80010098(&kid->frames[4], 87, 3, 1);
    func_80010098(&kid->frames[5], 86, 3, 1);
    func_80010098(&kid->frames[6], 85, 3, 1);
    func_80010098(&kid->frames[7], 84, 3, 1);
    func_80010098(&kid->frames[8], 83, 3, 1);
    func_80010098(&kid->frames[9], 72, 3, 1);
    func_80010098(&kid->frames[10], 40, 3, 1);
    func_80010098(&kid->frames[11], 52, 3, 1);
    func_80010098(&kid->frames[12], 76, 3, 1);
    func_80010098(&kid->frames[13], 82, 3, 1);
    func_80010098(&kid->frames[14], 80, 3, 1);
    func_80010098(&kid->frames[15], 75, 3, 1);
    func_80010098(&kid->frames[16], 58, 3, 1);
    func_80010098(&kid->frames[17], 57, 3, 1);
    func_80010098(&kid->frames[18], 39, 3, 1);
    func_80010098(&kid->frames[19], 53, 3, 1);
    func_80010098(&kid->frames[20], 66, 3, 1);
    func_80010098(&kid->frames[21], 127, 3, 1);
    func_80010098(&kid->frames[22], 126, 3, 1);
    func_80010098(&kid->medalFrames[0], 121, 3, 0);
    func_80010098(&kid->medalFrames[1], 124, 3, 0);
    func_80010098(&kid->medalFrames[2], 122, 3, 0);
    func_80010098(&kid->medalFrames[3], 123, 3, 0);

    kid = &D_800C7F3C->kids[3];
    func_80010098(&kid->frames[0], 42, 3, 1);
    func_80010098(&kid->frames[1], 36, 3, 1);
    func_80010098(&kid->frames[2], 37, 3, 1);
    func_80010098(&kid->frames[3], 38, 3, 1);
    func_80010098(&kid->frames[4], 50, 3, 1);
    func_80010098(&kid->frames[5], 51, 3, 1);
    func_80010098(&kid->frames[6], 41, 3, 1);
    func_80010098(&kid->frames[7], 35, 3, 1);
    func_80010098(&kid->frames[8], 43, 3, 1);
    func_80010098(&kid->frames[9], 44, 3, 1);
    func_80010098(&kid->frames[10], 45, 3, 1);
    func_80010098(&kid->frames[11], 46, 3, 1);
    func_80010098(&kid->frames[12], 46, 3, 1);
    func_80010098(&kid->frames[13], 46, 3, 1);
    func_80010098(&kid->frames[14], 47, 3, 1);
    func_80010098(&kid->frames[15], 48, 3, 1);
    func_80010098(&kid->frames[16], 49, 3, 1);
    func_80010098(&kid->frames[17], 81, 3, 1);
    func_80010098(&kid->frames[18], 77, 3, 1);
    func_80010098(&kid->frames[19], 78, 3, 1);
    func_80010098(&kid->frames[20], 79, 3, 1);
    func_80010098(&kid->frames[21], 131, 3, 1);
    func_80010098(&kid->frames[22], 130, 3, 1);
    func_80010098(&kid->medalFrames[0], 121, 3, 0);
    func_80010098(&kid->medalFrames[1], 124, 3, 0);
    func_80010098(&kid->medalFrames[2], 122, 3, 0);
    func_80010098(&kid->medalFrames[3], 123, 3, 0);

    func_80010098(&D_800C7F3C->starterFrames[0], 3, 3, 1);
    func_80010098(&D_800C7F3C->starterFrames[1], 4, 3, 1);
    func_80010098(&D_800C7F3C->starterFrames[2], 2, 3, 1);
    func_80010098(&D_800C7F3C->starterFrames[3], 16, 3, 1);
    func_80010098(&D_800C7F3C->starterFrames[4], 15, 3, 1);
    func_80010098(&D_800C7F3C->starterFrame, 17, 3, 1);
    func_80010098(&D_800C7F3C->frameA[0], 21, 3, 1);
    func_80010098(&D_800C7F3C->framesObstacleB[0], 19, 3, 1);
    func_80010098(&D_800C7F3C->framesObstacleB[1], 18, 3, 1);
    func_80010098(&D_800C7F3C->herdFrames[0], 0, 3, 1);
    func_80010098(&D_800C7F3C->herdFrames[1], 1, 3, 1);
    func_80010098(&D_800C7F3C->signFrames[0], 10, 3, 1);
    func_80010098(&D_800C7F3C->signFrames[1], 11, 3, 1);
    func_80010098(&D_800C7F3C->framesA[0], 29, 3, 1);
    func_80010098(&D_800C7F3C->framesA[1], 28, 3, 1);
    func_80010098(&D_800C7F3C->framesA[2], 26, 3, 1);
    func_80010098(&D_800C7F3C->framesA[3], 27, 3, 1);
    func_80010098(&D_800C7F3C->framesA[4], 26, 3, 1);
    func_80010098(&D_800C7F3C->framesA[5], 29, 3, 1);
    func_80010098(&D_800C7F3C->framesA[6], 27, 3, 1);
    func_80010098(&D_800C7F3C->framesA[7], 28, 3, 1);
    func_80010098(&D_800C7F3C->framesB[0], 30, 3, 1);
    func_80010098(&D_800C7F3C->framesB[1], 31, 3, 1);
    func_80010098(&D_800C7F3C->framesB[2], 32, 3, 1);
    func_80010098(&D_800C7F3C->framesB[3], 33, 3, 1);
    func_80010098(&D_800C7F3C->framesB[4], 31, 3, 1);
    func_80010098(&D_800C7F3C->framesB[5], 33, 3, 1);
    func_80010098(&D_800C7F3C->framesB[6], 30, 3, 1);
    func_80010098(&D_800C7F3C->framesB[7], 32, 3, 1);
    func_80010098(&D_800C7F3C->framesC[0], 117, 3, 1);
    func_80010098(&D_800C7F3C->framesC[1], 118, 3, 1);
    func_80010098(&D_800C7F3C->framesC[2], 119, 3, 1);
    func_80010098(&D_800C7F3C->framesC[3], 120, 3, 1);
    func_80010098(&D_800C7F3C->framesC[4], 12, 3, 1);
    func_80010098(&D_800C7F3C->framesC[5], 13, 3, 1);
    func_80010098(&D_800C7F3C->framesC[6], 14, 3, 1);
    func_80010098(&D_800C7F3C->framesD[0], 9, 3, 1);
    func_80010098(&D_800C7F3C->framesD[1], 7, 3, 1);
    func_80010098(&D_800C7F3C->framesD[2], 6, 3, 1);
    func_80010098(&D_800C7F3C->framesD[3], 5, 3, 1);
    func_80010098(&D_800C7F3C->framesD[4], 8, 3, 1);
    func_80010098(&D_800C7F3C->announcerFrame, 23, 3, 1);
    func_80010098(&D_800C7F3C->debrisFrameA, 24, 3, 1);
    func_80010098(&D_800C7F3C->debrisFrameB, 34, 3, 1);
    func_80074154(25, 3);
    func_80074154(22, 3);
    func_80074154(17, 3);
    func_80074154(20, 3);
    func_80074154(137, 3);
    func_80074154(134, 3);
    func_80074154(141, 3);
    func_80074154(140, 3);
    func_80074154(138, 3);
    func_80074154(135, 3);
    func_80074154(143, 3);
    func_80074154(142, 3);
}

/* Put an actor in the place of a node */
inline void func_800C6E74(Node *root, u16 id, Actor *actor)
{
    func_80013044(actor, func_80071748(root, id));
    func_800130D0(actor);
    func_80012FA4(actor, 4, 1);
}

/* Set the scene */
void func_800C1844(Node *root, Node *sheet)
{
    func_800C0AEC();
    func_800C6E34(root, 59);
    func_800C214C();
    func_800C6E74(root, 6, &D_800C7F3C->layerA[0]);
    func_800C6E74(root, 7, &D_800C7F3C->layerA[1]);
    func_800C6E74(root, 8, &D_800C7F3C->layerA[2]);
    func_800C6E74(root, 9, &D_800C7F3C->layerA[3]);
    func_800C6E74(root, 10, &D_800C7F3C->layerA[4]);
    func_800C6E74(root, 11, &D_800C7F3C->layerA[5]);
    func_800C6E74(root, 12, &D_800C7F3C->layerA[6]);
    func_800C6E74(root, 13, &D_800C7F3C->layerA[7]);
    func_800C6E74(root, 14, &D_800C7F3C->layerB[0]);
    func_800C6E74(root, 15, &D_800C7F3C->layerB[1]);
    func_800C6E74(root, 16, &D_800C7F3C->layerB[2]);
    func_800C6E74(root, 17, &D_800C7F3C->layerB[3]);
    func_800C6E74(root, 18, &D_800C7F3C->layerB[4]);
    func_800C6E74(root, 19, &D_800C7F3C->layerB[5]);
    func_800C6E74(root, 20, &D_800C7F3C->layerB[6]);
    func_800C6E74(root, 21, &D_800C7F3C->layerB[7]);
    func_800C6E74(root, 22, &D_800C7F3C->layerC[0]);
    func_800C6E74(root, 23, &D_800C7F3C->layerC[1]);
    func_800C6E74(root, 24, &D_800C7F3C->layerC[2]);
    func_800C6E74(root, 25, &D_800C7F3C->layerC[3]);
    func_800C6E74(root, 26, &D_800C7F3C->layerC[4]);
    func_800C6E74(root, 27, &D_800C7F3C->layerC[5]);
    func_800C6E74(root, 28, &D_800C7F3C->layerC[6]);
    func_800C6E74(root, 30, &D_800C7F3C->layerD[0]);
    func_800C6E74(root, 31, &D_800C7F3C->layerD[1]);
    func_800C6E74(root, 32, &D_800C7F3C->layerD[2]);
    func_800C6E74(root, 33, &D_800C7F3C->layerD[3]);
    func_800C6E74(root, 34, &D_800C7F3C->layerD[4]);
    func_800C23DC(root, 53, 35, 0);
    func_800C23DC(root, 56, 36, 1);
    func_800C6BF0(sheet, 105, 0);
    func_800C6BF0(sheet, 106, 1);
    func_800C6BF0(sheet, 107, 2);
    func_800C6BF0(sheet, 108, 3);
    func_800C25AC(root);
    func_800C6C88(root, 49, sheet, 0);
    func_800C6DA4(sheet, 0, 96, 97);
    func_800C6DA4(sheet, 1, 98, 99);
    func_800C6DA4(sheet, 2, 100, 101);
    func_800C6DA4(sheet, 3, 102, 103);
    func_800C27AC(root, 44, 68, 0);
    func_800C27AC(root, 45, 75, 1);
    func_800C27AC(root, 46, 82, 2);
    func_800C27AC(root, 47, 89, 3);
    func_80071584(func_80071748(root, 64), 0);
    func_80071584(func_80071748(root, 71), 0);
    func_80071584(func_80071748(root, 78), 0);
    func_80071584(func_80071748(root, 85), 0);
    func_80071584(func_80071748(root, 62), 0);
#ifdef PLATFORM_PC
    /* A bug of the original game: what darkens the screen behind the results is 236 lines high, but
     * the snow is 237, so its last line stays bright. The edge of a TV would hide it. */
    func_80071748(root, 62)->height = 237;
#endif
    func_800C6EC0(sheet, 92, 0);
    func_800C6EC0(sheet, 93, 1);
    func_800C6EC0(sheet, 94, 2);
    func_800C6EC0(sheet, 95, 3);
    func_800C6F38(root, 40, 0);
    func_800C6F38(root, 41, 1);
    func_800C6924(root, 48, &D_800C7F3C->debrisB, &D_800C7F3C->debrisFrameB);
    func_800C6924(root, 50, &D_800C7F3C->debrisA, &D_800C7F3C->debrisFrameA);
    func_800C7054(sheet, 113, 0);
    func_800C7054(sheet, 114, 1);
    func_800C7054(sheet, 115, 2);
    func_800C7054(sheet, 116, 3);
    func_800C70CC(root, 42, 0);
    func_800C70CC(root, 43, 1);
    func_800C2A5C(root);
}

/* Create the actors of the background */
void func_800C214C(void)
{
    s16 i;

    for (i = 0; i < 8; i++)
    {
        func_800118B4(&D_800C7F3C->layerA[i], &D_800C7F3C->framesA[i], NULL, -1);
        func_80013528(&D_800C7F3C->layerA[i], 2, 0);
        func_8001391C(&D_800C7F3C->layerA[i], &D_800C7F3C->scroll[0]);
        func_80013914(&D_800C7F3C->layerA[i], &D_800C7F3C->layerBoxes[0]);
        func_80013220(&D_800C7F3C->layerA[i], &D_800C7B6C, 1);
    }
    for (i = 0; i < 8; i++)
    {
        func_800118B4(&D_800C7F3C->layerB[i], &D_800C7F3C->framesB[i], NULL, -1);
        func_80013528(&D_800C7F3C->layerB[i], 2, 0);
        func_8001391C(&D_800C7F3C->layerB[i], &D_800C7F3C->scroll[1]);
        func_80013914(&D_800C7F3C->layerB[i], &D_800C7F3C->layerBoxes[1]);
        func_80013220(&D_800C7F3C->layerB[i], &D_800C7B6C, 1);
    }
    for (i = 0; i < 7; i++)
    {
        func_800118B4(&D_800C7F3C->layerC[i], &D_800C7F3C->framesC[i], NULL, -1);
        func_80013528(&D_800C7F3C->layerC[i], 2, 0);
        func_8001391C(&D_800C7F3C->layerC[i], &D_800C7F3C->scroll[2]);
        func_80013914(&D_800C7F3C->layerC[i], &D_800C7F3C->layerBoxes[2]);
        func_80013220(&D_800C7F3C->layerC[i], &D_800C7B6C, 1);
    }
    for (i = 0; i < 5; i++)
    {
        func_800118B4(&D_800C7F3C->layerD[i], &D_800C7F3C->framesD[i], NULL, -1);
        func_80013528(&D_800C7F3C->layerD[i], 2, 0);
        func_8001391C(&D_800C7F3C->layerD[i], &D_800C7F3C->scroll[3]);
        func_80013914(&D_800C7F3C->layerD[i], &D_800C7F3C->layerBoxes[3]);
        func_80013220(&D_800C7F3C->layerD[i], &D_800C7B6C, 1);
    }
}

void func_800C23DC(Node *root, u16 frontId, s16 backId, s16 which)
{
    Node *front;
    Node *back;
    Box box;
    char pad[STACK_PAD(box)];
    f32 x;

    front = func_80071748(root, frontId);
    back = func_80071748(root, backId);
    func_800118B4(&D_800C7F3C->fronts[which], NULL, NULL, -1);
    func_8001391C(&D_800C7F3C->fronts[which], &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->fronts[which], front);
    func_800130D0(&D_800C7F3C->fronts[which]);
    func_80013528(&D_800C7F3C->fronts[which], 2, 0);
    func_800118B4(&D_800C7F3C->backs[which], NULL, NULL, -1);
    func_8001391C(&D_800C7F3C->backs[which], &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->backs[which], back);
    func_800130D0(&D_800C7F3C->backs[which]);
    func_80013528(&D_800C7F3C->backs[which], 2, 0);
    switch (which)
    {
    case 0:
    default:
        x = 0.6f;
        break;
    case 1:
        x = 10.6f;
        break;
    }
    func_8001338C(&D_800C7F3C->fronts[which], x);
    func_800114F0(&box, front, back);
    func_8001338C(&D_800C7F3C->backs[which], x + box.left);
}

void func_800C25AC(Node *root)
{
    Node *nodeA = func_80071748(root, 39);
    Node *nodeB = func_80071748(root, 51);
    Node *nodeC = func_80071748(root, 52);

    func_800118B4(&D_800C7F3C->starterA, &D_800C7F3C->starterFrames[0], NULL, -1);
    func_8001391C(&D_800C7F3C->starterA, &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->starterA, nodeA);
    func_800130D0(&D_800C7F3C->starterA);
    func_80012FA4(&D_800C7F3C->starterA, 4, 1);
    func_80013528(&D_800C7F3C->starterA, 2, 0);
    func_800118B4(&D_800C7F3C->starterB, &D_800C7F3C->starterFrames[0], NULL, -1);
    func_8001391C(&D_800C7F3C->starterB, &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->starterB, nodeB);
    func_800130D0(&D_800C7F3C->starterB);
    func_80012FA4(&D_800C7F3C->starterB, 4, 1);
    func_80013528(&D_800C7F3C->starterB, 2, 0);
    func_800118B4(&D_800C7F3C->starterC, &D_800C7F3C->starterFrame, NULL, -1);
    func_8001391C(&D_800C7F3C->starterC, &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->starterC, nodeC);
    func_800130D0(&D_800C7F3C->starterC);
    func_80012FA4(&D_800C7F3C->starterC, 4, 1);
    func_80013528(&D_800C7F3C->starterC, 2, 0);
    func_80013220(&D_800C7F3C->starterA, &D_800C7BE8, 1);
    func_80013220(&D_800C7F3C->starterB, &D_800C7C18, 1);
    func_80013220(&D_800C7F3C->starterC, &D_800C7BE8, 1);
}

/* Create a kid */
void func_800C27AC(Node *root, u16 id, s16 nameId, s16 character)
{
    Node *node = func_80071748(root, id);
    Kid *kid = &D_800C7F3C->kids[character];
    f32 y;

    func_800118B4(&kid->actor, kid->frames, &kid->box, 1);
    func_8001391C(&kid->actor, &D_800C7F3C->scroll[3]);
    func_80013044(&kid->actor, node);
    func_800130D0(&kid->actor);
    kid->startX = kid->actor.position.x;
    kid->endX = kid->startX + 10.0f;
    func_80013528(&kid->actor, 4, 1);
    func_80012FA4(&kid->actor, 4, 1);
    y = func_800133A8(&kid->actor) + func_80013460(&kid->actor);
    func_80013394(&kid->actor, y);
    kid->groundY = y;
    func_80013220(&kid->actor, &D_800C7CAC, 1);
    kid->state = 0;
    func_80071584(func_80071748(root, nameId), 0);
    kid->lastPress = 0.0f;
    kid->distance = 0.0f;
    kid->speed = 0.0f;
    kid->slowTime = 0.0f;
    kid->safeTime = 0.0f;
    kid->portrait.frames = NULL;
    kid->pushed = 0;
    kid->jumping = 0;
    kid->finished = 0;
    kid->animEnded = 0;
    kid->hits = 0;
    kid->points = 0;
    kid->bonus = 0;
    kid->willBeAnswered = 0;
    kid->willSwear = 0;
    kid->willShout = 0;
    kid->swearWait = 750.0f;
    kid->shoutWait = 250.0f;
}

/* Set the difficulty */
void func_800C2964(void)
{
    s32 level;

    D_800C7F3C->difficulty = func_80045A80();
    switch (D_800C7F3C->difficulty)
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
    D_800C7F48 = D_800C7DC8[level].firstA;
    D_800C7F40 = D_800C7DC8[level].lastA;
    D_800C7F4C = D_800C7DC8[level].gapA;
    D_800C7F34 = D_800C7DC8[level].firstB;
    D_800C7F44 = D_800C7DC8[level].lastB;
    D_800C7F38 = D_800C7DC8[level].gapB;
    D_800C7F50 = D_800C7DC8[level].herdSpeed;
}

/* Create the sign and the announcer */
void func_800C2A5C(Node *root)
{
    Node *node;
    Actor *actor;
    f32 width;

    node = func_80071748(root, 61);
    actor = &D_800C7F3C->sign;
    func_800118B4(actor, &D_800C7F3C->signFrames[0], NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80012FA4(actor, 4, 1);
    func_80013220(actor, &D_800C7DA8, 1);
    width = func_80013418(actor);
    func_80010214(&D_800C7F3C->signRamp, -width WIDE_MARGIN(-), 0.0f);
    func_8001338C(actor, -width WIDE_MARGIN(-));
    node = func_80071748(root, 60);
    actor = &D_800C7F3C->announcer;
    func_800118B4(actor, &D_800C7F3C->announcerFrame, NULL, -1);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80012FA4(actor, 4, 1);
    func_80013220(actor, &D_800C7B6C, 1);
    func_80013418(actor);
    func_8001339C(actor);
    func_80010214(&D_800C7F3C->announcerRamp, 1.0f WIDE_MARGIN(+), 1.0f WIDE_MARGIN(+));
    func_8001338C(actor, 1.0f WIDE_MARGIN(+));
    D_800C7F3C->announceFinish = 0;
    D_800C7F3C->announceFall = 0;
}

/* Load the sounds */
void func_800C2C04(void)
{
    Kid *kid;

    kid = &D_800C7F3C->kids[0];
    kid->sounds[0] = func_8001B7D4(195);
    kid->sounds[1] = func_8001B7D4(196);
    kid->sounds[2] = func_8001B7D4(197);
    kid->sounds[3] = func_8001B7D4(198);
    kid->sounds[4] = func_8001B7D4(199);
    kid->sounds[5] = func_8001B7D4(200);
    kid->angrySounds[0] = func_8001B7D4(240);
    kid->angrySounds[1] = func_8001B7D4(241);
    kid->angrySounds[2] = func_8001B7D4(242);
    kid->angrySounds[3] = func_8001B7D4(243);
    kid->angrySounds[4] = func_8001B7D4(244);
    kid->angrySounds[5] = func_8001B7D4(245);
    kid->angrySounds[6] = func_8001B7D4(246);
    kid->angrySounds[7] = func_8001B7D4(247);
    kid->angrySounds[8] = func_8001B7D4(248);
    kid->angrySounds[9] = func_8001B7D4(249);
    kid->voice = -1;

    kid = &D_800C7F3C->kids[1];
    kid->sounds[0] = func_8001B7D4(201);
    kid->sounds[1] = func_8001B7D4(202);
    kid->sounds[2] = func_8001B7D4(203);
    kid->sounds[3] = func_8001B7D4(204);
    kid->sounds[4] = func_8001B7D4(205);
    kid->sounds[5] = func_8001B7D4(206);
    kid->angrySounds[0] = func_8001B7D4(250);
    kid->angrySounds[1] = func_8001B7D4(251);
    kid->angrySounds[2] = func_8001B7D4(252);
    kid->angrySounds[3] = func_8001B7D4(253);
    kid->angrySounds[4] = func_8001B7D4(254);
    kid->angrySounds[5] = func_8001B7D4(255);
    kid->angrySounds[6] = func_8001B7D4(256);
    kid->angrySounds[7] = func_8001B7D4(257);
    kid->angrySounds[8] = func_8001B7D4(258);
    kid->angrySounds[9] = func_8001B7D4(259);
    kid->voice = -1;

    kid = &D_800C7F3C->kids[2];
    kid->sounds[0] = func_8001B7D4(207);
    kid->sounds[1] = func_8001B7D4(208);
    kid->sounds[2] = func_8001B7D4(209);
    kid->sounds[3] = func_8001B7D4(210);
    kid->sounds[4] = func_8001B7D4(211);
    kid->sounds[5] = func_8001B7D4(212);
    kid->angrySounds[0] = func_8001B7D4(260);
    kid->angrySounds[1] = func_8001B7D4(261);
    kid->angrySounds[2] = func_8001B7D4(262);
    kid->angrySounds[3] = func_8001B7D4(263);
    kid->angrySounds[4] = func_8001B7D4(264);
    kid->angrySounds[5] = func_8001B7D4(265);
    kid->angrySounds[6] = func_8001B7D4(266);
    kid->angrySounds[7] = func_8001B7D4(267);
    kid->angrySounds[8] = func_8001B7D4(268);
    kid->angrySounds[9] = func_8001B7D4(269);
    kid->voice = -1;

    kid = &D_800C7F3C->kids[3];
    kid->sounds[0] = func_8001B7D4(213);
    kid->sounds[1] = func_8001B7D4(214);
    kid->sounds[2] = func_8001B7D4(215);
    kid->sounds[3] = func_8001B7D4(216);
    kid->sounds[4] = func_8001B7D4(217);
    kid->sounds[5] = func_8001B7D4(218);
    kid->angrySounds[0] = func_8001B7D4(270);
    kid->angrySounds[1] = func_8001B7D4(271);
    kid->angrySounds[2] = func_8001B7D4(272);
    kid->angrySounds[3] = func_8001B7D4(273);
    kid->angrySounds[4] = func_8001B7D4(274);
    kid->angrySounds[5] = func_8001B7D4(275);
    kid->angrySounds[6] = func_8001B7D4(276);
    kid->angrySounds[7] = func_8001B7D4(277);
    kid->angrySounds[8] = func_8001B7D4(278);
    kid->angrySounds[9] = func_8001B7D4(279);
    kid->voice = -1;
    func_8001BAB4(219);
    D_800C7F3C->music = func_8001BAF4(1);
    D_800C7F3C->volume = 1.0f;
    D_800C7F3C->startSound = func_8001B7D4(221);
    D_800C7F3C->resultsSound = func_8001B7D4(222);
    D_800C7F3C->finishVoice = func_8001B7D4(223);
    D_800C7F3C->fallVoice = func_8001B7D4(224);
    D_800C7F3C->hitSoundA = func_8001B7D4(225);
    D_800C7F3C->hitSoundB = func_8001B7D4(226);
    D_800C7F3C->herdSound = func_8001B7D4(227);
    D_800C7F3C->cheerSound = func_8001B7D4(228);
    D_800C7F3C->countSound = func_8001B7D4(229);
    D_800C7F3C->herdSounds[0] = func_8001B7D4(230);
    D_800C7F3C->herdSounds[1] = func_8001B7D4(231);
    D_800C7F3C->herdSounds[2] = func_8001B7D4(232);
    D_800C7F3C->herdSounds[3] = func_8001B7D4(233);
    D_800C7F3C->herdSounds[4] = func_8001B7D4(234);
    D_800C7F3C->herdSounds[5] = func_8001B7D4(235);
    D_800C7F3C->herdNoise = -1;
    D_800C7F3C->introSound = func_8001B7D4(D_800C7E1C[func_8005B230() % 4]);
    D_800C7F3C->lateJokeSound = func_8001B7D4(280);
    D_800C7F3C->jokeSounds[0] = func_8001B7D4(281);
    D_800C7F3C->jokeSounds[1] = func_8001B7D4(282);
    D_800C7F3C->herdVoice = -1;
    D_800C7F3C->introVoice = -1;
    D_800C7F3C->talked = 0;
}

/* Give each player a kid */
void func_800C3100(void)
{
    s16 i;
    s16 character;

    func_800134BC(&D_800C7F3C->kids[0].actor, 0);
    func_800134BC(&D_800C7F3C->kids[1].actor, 0);
    func_800134BC(&D_800C7F3C->kids[2].actor, 0);
    func_800134BC(&D_800C7F3C->kids[3].actor, 0);
    D_800C7F3C->characters[0] = -1;
    D_800C7F3C->characters[1] = -1;
    D_800C7F3C->characters[2] = -1;
    D_800C7F3C->characters[3] = -1;
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            switch ((s16)func_80045E08(i))
            {
            case 3:
                character = 0;
                break;
            case 2:
                character = 1;
                break;
            case 1:
                character = 2;
                break;
            case 4:
                character = 3;
                break;
            }
            D_800C7F3C->players[i] = &D_800C7F3C->kids[character];
            D_800C7F3C->characters[i] = character;
            func_800134BC(&D_800C7F3C->players[i]->actor, 1);
            func_80045D4C(i, 1);
        }
    }
}

/* Update the background */
void func_800C3294(f32 ticks)
{
    s16 i;

    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&D_800C7F3C->layerA[i], 0, ticks);
    }
    for (i = 0; i < 8; i++)
    {
        func_80012FD4(&D_800C7F3C->layerB[i], 0, ticks);
    }
    for (i = 0; i < 7; i++)
    {
        func_80012FD4(&D_800C7F3C->layerC[i], 0, ticks);
    }
    for (i = 0; i < 5; i++)
    {
        func_80012FD4(&D_800C7F3C->layerD[i], 0, ticks);
    }
}

/* Move the herd, as fast as the first kid */
void func_800C33B8(f32 ticks)
{
    s16 first = func_800C76C8();
    Actor *herd = &D_800C7F3C->herd;
    f32 speed = 0.0f;
    f32 x;
    f32 pace;

    func_80012FD4(herd, 0, ticks);
    if (D_800C7F3C->state != 0)
    {
        x = func_8001339C(herd);
        if (first >= 0 && first < 4)
        {
            speed = D_800C7F3C->players[first]->speed;
        }
        if (speed < D_800C7F3C->herdSpeed)
        {
            speed = D_800C7F3C->herdSpeed;
        }
        else if (D_800C7F3C->herdSpeed < speed)
        {
            D_800C7F3C->herdSpeed = speed;
        }
        pace = speed > D_800C7F50 ? speed : D_800C7F50;
        func_8001338C(herd, x + pace * ticks / 1000.0f);
        func_800C547C(0);
        func_800C55F8(0);
    }
}

/* Move the kids */
void func_800C350C(f32 ticks)
{
    s16 i;
    Kid *kid;
    f32 step;
    f32 height;

    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL)
        {
            func_80013394(&kid->actor, kid->groundY);
            func_800C7464(i, ticks);
            step = func_800C7610(i, ticks);
            if (kid->jumping)
            {
                height = func_800103C0(&kid->jump);
            }
            else
            {
                height = 0.0f;
            }
            if (func_800C73E4(i, step))
            {
                kid->hits |= 4;
            }
            else if (kid->hits == 0)
            {
                if (func_800C4218(i, step))
                {
                    kid->hits |= 2;
                }
                else if (func_800C40B0(i, step))
                {
                    kid->hits |= 1;
                }
            }
            func_800C756C(i, step, 0.0f);
            func_80013394(&kid->actor, kid->groundY - height);
            kid->animEnded = func_80012FD4(&kid->actor, 1, ticks);
            if (kid->portrait.frames != NULL)
            {
                func_80012FD4(&kid->portrait, 1, ticks);
            }
            func_800C44A0(i, ticks);
        }
    }
    func_800C7348();
}

/* Show what is left of the obstacle that the herd ran over */
void func_800C36B0(f32 ticks)
{
    Actor *obstacle;

    func_80012FD4(&D_800C7F3C->debrisA, 0, ticks);
    func_80012FD4(&D_800C7F3C->debrisB, 0, ticks);
    if (D_800C7F3C->lastHit >= 0 && D_800C7F3C->state != 2)
    {
        obstacle = &D_800C7F3C->obstaclesA[D_800C7F3C->lastHit];
        if (D_800C7F3C->downA[D_800C7F3C->lastHit])
        {
            func_800134BC(obstacle, 0);
            func_800134BC(&D_800C7F3C->debrisA, 1);
            func_800134BC(&D_800C7F3C->debrisB, 1);
            D_800C7F3C->debrisA.position.x = obstacle->position.x;
            D_800C7F3C->debrisB.position.x = obstacle->position.x;
            D_800C7F3C->debrisA.position.y = obstacle->position.y + 0.15f;
            D_800C7F3C->debrisB.position.y = obstacle->position.y;
        }
        else
        {
            func_800134BC(obstacle, 1);
            func_800134BC(&D_800C7F3C->debrisA, 0);
            func_800134BC(&D_800C7F3C->debrisB, 0);
        }
        if (D_800C7F3C->state == 2 && D_800C7F3C->announceFinish)
        {
            func_800134BC(&D_800C7F3C->debrisA, 0);
            func_800134BC(&D_800C7F3C->debrisB, 0);
        }
    }
    if (D_800C7F3C->debrisB.position.x < -0.3f)
    {
        func_800134BC(&D_800C7F3C->debrisB, 0);
    }
    if (D_800C7F3C->debrisA.position.x < -0.3f)
    {
        func_800134BC(&D_800C7F3C->debrisA, 0);
    }
}

/* Move the obstacles that are behind */
void func_800C388C(f32 ticks)
{
    s16 i;
    Actor *actor;
    f32 screenX;
    f32 screenY;
    f32 x;
    f32 width;

    for (i = 0; i < 2; i++)
    {
        actor = &D_800C7F3C->obstaclesA[i];
        func_80012FD4(actor, 0, ticks);
        if (D_800C7F3C->downA[i])
        {
            x = func_8001339C(actor);
            screenY = func_800133A8(actor);
            width = func_80013418(actor);
            screenX = x;
            func_80013B40(actor, &screenX, &screenY);
            if (screenX + width < 0.0f WIDE_MARGIN(-))
            {
                x += 2.0f;
                func_8001338C(actor, x);
                func_80013220(actor, &D_800C7B6C, 1);
                D_800C7F3C->downA[i] = 0;
                if (x > D_800C7F40)
                {
                    func_800134BC(actor, 0);
                    D_800C7F3C->downA[i] = 1;
                }
            }
        }
    }
}

void func_800C3A0C(f32 ticks)
{
    s16 i;
    Actor *actor;
    f32 screenX;
    f32 screenY;
    f32 x;
    f32 width;

    for (i = 0; i < 2; i++)
    {
        actor = &D_800C7F3C->obstaclesB[i];
        func_80012FD4(actor, 0, ticks);
        if (D_800C7F3C->downB[i])
        {
            x = func_8001339C(actor);
            screenY = func_800133A8(actor);
            width = func_80013418(actor);
            screenX = x;
            func_80013B40(actor, &screenX, &screenY);
            if (screenX + width < 0.0f WIDE_MARGIN(-))
            {
                x += 2.0f;
                func_8001338C(actor, x);
                func_80013220(actor, &D_800C7D80, 1);
                D_800C7F3C->downB[i] = 0;
                if (x > D_800C7F44)
                {
                    func_800134BC(actor, 0);
                    D_800C7F3C->downB[i] = 1;
                }
            }
        }
    }
}

/* Move the sign and the announcer */
void func_800C3B8C(f32 ticks)
{
    s32 ended;

    if (!D_800C7F3C->firstUpdates)
    {
        if (!D_800C7F3C->introPlayed)
        {
            D_800C7F3C->introPlayed = 1;
            D_800C7F3C->introEnded = 0;
            D_800C7F3C->introVoice = func_8001B838(D_800C7F3C->introSound, 0);
        }
        if (!func_8001BA20(D_800C7F3C->introSound))
        {
            ended = func_80010250(&D_800C7F3C->signRamp, ticks * 0.0005f);
        }
        if (ended == 1)
        {
            D_800C7F3C->introEnded = ended;
        }
        func_8001338C(&D_800C7F3C->sign, func_8001030C(&D_800C7F3C->signRamp));
        func_80012FD4(&D_800C7F3C->sign, 0, ticks);
        if (D_800C7F3C->state == 1 && D_800C7F3C->sign.anim == &D_800C7DA8 && ended)
        {
            func_800134BC(&D_800C7F3C->sign, 0);
        }
    }
    ended = func_80010250(&D_800C7F3C->announcerRamp, ticks * 0.0005f);
    func_8001338C(&D_800C7F3C->announcer, func_8001030C(&D_800C7F3C->announcerRamp));
    if (D_800C7F3C->state == 1 && ended)
    {
        if (D_800C7F3C->announceFinish)
        {
            func_8001B838(D_800C7F3C->finishVoice, 0);
            D_800C7F3C->announceFinish = 0;
        }
        else if (D_800C7F3C->announceFall)
        {
            func_8001B838(D_800C7F3C->fallVoice, 0);
            D_800C7F3C->announceFall = 0;
        }
        if (!func_8001BA20(D_800C7F3C->finishVoice) && !func_8001BA20(D_800C7F3C->fallVoice))
        {
            func_80010214(&D_800C7F3C->announcerRamp, func_8001339C(&D_800C7F3C->announcer), 1.0f WIDE_MARGIN(+));
        }
    }
    func_80012FD4(&D_800C7F3C->announcer, 0, ticks);
}

/* Start the race when the sign is read */
void func_800C3DF4(f32 ticks)
{
    f32 width;

    if (!func_8001BA20(D_800C7F3C->introSound) && D_800C7F3C->introPlayed == 1 && D_800C7F3C->introEnded == 1)
    {
        D_800C7F3C->startWait -= ticks;
        if (D_800C7F3C->startWait <= 0.0f)
        {
            func_80013220(&D_800C7F3C->starterA, &D_800C7C08, 1);
            func_80013220(&D_800C7F3C->starterB, &D_800C7C38, 1);
            func_80013220(&D_800C7F3C->sign, &D_800C7DB8, 1);
            width = func_80013418(&D_800C7F3C->sign);
            func_80010214(&D_800C7F3C->signRamp, 0.0f, -width WIDE_MARGIN(-));
            func_80013220(&D_800C7F3C->herd, &D_800C7C60, 1);
            D_800C7F3C->started = 1;
            func_8001B838(D_800C7F3C->startSound, 0);
            D_800C7F3C->herdVoice = func_8001B838(D_800C7F3C->herdSound, 1);
            func_8001B8C0(D_800C7F3C->herdVoice, 0.9f);
        }
    }
}

/* Slow down the kids */
void func_800C3F68(f32 time)
{
    s16 i;
    Kid *kid;
    f32 drag;

    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL && (!kid->jumping || kid->state == 4) && time - kid->lastPress >= 0.0f)
        {
            drag = (time - kid->lastPress) / 40.0f;
            if (kid->state != 3)
            {
                kid->speed -= drag * 0.005f;
            }
            else
            {
                kid->speed -= drag * 0.01f;
            }
            kid->speed = kid->speed > 0.0f ? kid->speed : 0.0f;
            if (kid->speed <= 0.001f)
            {
                kid->speed = 0.0f;
            }
        }
    }
}

/* 1 if a kid would touch the next obstacle */
s32 func_800C40B0(s16 player, f32 step)
{
    s16 i;
    s16 next;
    f32 nextX;
    f32 x;
    s32 touched = 0;
    Kid *kid = D_800C7F3C->players[player];

    if (kid != NULL && !kid->jumping && kid->safeTime <= 0.0f)
    {
        nextX = D_800C7F40;
        next = -1;
        for (i = 0; i < 2; i++)
        {
            x = func_8001339C(&D_800C7F3C->obstaclesA[i]);
            if (x <= nextX)
            {
                nextX = x;
                next = i;
            }
        }
        if (next >= 0)
        {
            func_80013514(&D_800C7F3C->obstaclesA[next], D_800C7F3C->characters[player]);
            touched = func_80012270(&D_800C7F3C->obstaclesA[next], &kid->actor, step, 0);
        }
    }
    return touched;
}

s32 func_800C4218(s16 player, f32 step)
{
    s16 i;
    s16 next;
    f32 nextX;
    f32 x;
    s32 touched = 0;
    Kid *kid = D_800C7F3C->players[player];

    if (kid != NULL && !kid->jumping && kid->safeTime <= 0.0f)
    {
        nextX = D_800C7F44;
        next = -1;
        for (i = 0; i < 2; i++)
        {
            x = func_8001339C(&D_800C7F3C->obstaclesB[i]);
            if (x <= nextX)
            {
                nextX = x;
                next = i;
            }
        }
        if (next >= 0)
        {
            func_80013514(&D_800C7F3C->obstaclesB[next], D_800C7F3C->characters[player]);
            touched = func_80012270(&D_800C7F3C->obstaclesB[next], &kid->actor, step, 0);
        }
    }
    return touched;
}

/* Make a kid jump */
void func_800C4380(s16 player)
{
    Kid *kid = D_800C7F3C->players[player];
    s16 state;

    if (kid == NULL)
    {
        return;
    }
    state = kid->state;
    if (!kid->jumping && state != 3 && state != 4 && state != 6 && state != 5 &&
        D_800C7F3C->state == 1 && kid->slowTime <= 0.0f)
    {
        kid->jumping = 1;
        func_80010214(&kid->jump, 0.0f, 0.16f);
        if (func_8005B230() % 4 == 1)
        {
            func_8001B838(kid->sounds[1], 0);
        }
        if (func_8005B230() % 4 == 1)
        {
            kid->willShout = 1;
        }
    }
}

/* Bring the announcer in */
static inline void Announce(void)
{
    f32 x = func_8001339C(&D_800C7F3C->announcer);
    f32 width = func_80013418(&D_800C7F3C->announcer);

    func_80010214(&D_800C7F3C->announcerRamp, x, 1.0f - width);
}

/* Update a kid
 * Not matching: the compiler shares the address of D_800C7CCC between its three uses, the original does not.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/stampede/nonmatchings/screen", func_800C44A0);
#else
void func_800C44A0(s16 player, f32 ticks)
{
    Kid *kid = D_800C7F3C->players[player];

    if (kid == NULL)
    {
        return;
    }
    if ((kid->hits & 4) && kid->state != 5)
    {
        func_80013220(&kid->actor, &D_800C7D1C, 0);
        if (D_800C7F3C->state == 1 && kid->state != 4 && kid->state != 6 && D_800C7F3C->playerCount != 1)
        {
            func_800134BC(&kid->actor, 0);
        }
        if (kid->state != 4 && kid->state != 6)
        {
            kid->state = 5;
            if (!kid->pushed)
            {
                kid->pushed = 1;
                kid->speed = 0.0005f;
            }
            if (func_8001BA20(kid->sounds[0]))
            {
                func_8001BA64(kid->sounds[0]);
            }
            func_8001B838(kid->sounds[4], 0);
            kid->jumping = 1;
            func_80010214(&kid->jump, 0.0f, 0.26f);
            D_800C7F3C->announceFall = 1;
            Announce();
        }
        else
        {
            kid->willSwear = 1;
        }
    }
    if (kid->safeTime > 0.0f)
    {
        kid->safeTime -= ticks / 1000.0f;
        if (kid->safeTime < 0.0f)
        {
            kid->safeTime = 0.0f;
        }
    }
    if (kid->slowTime > 0.0f)
    {
        kid->slowTime -= ticks / 1000.0f;
        if (kid->slowTime < 0.0f)
        {
            kid->slowTime = 0.0f;
        }
    }
    switch (kid->state)
    {
    case 0:
        if (kid->speed > 0.0f && !kid->jumping)
        {
            kid->state = 1;
            func_80013220(&kid->actor, &D_800C7CBC, 0);
        }
        else
        {
            if (!func_800C577C(player))
            {
                func_80013220(&kid->actor, &D_800C7CAC, 0);
            }
            else
            {
                func_80013220(&kid->actor, &D_800C7CCC, 0);
            }
            func_800C577C(player);
        }
        break;
    case 1:
        if (kid->hits & 2)
        {
            func_80013220(&kid->actor, &D_800C7CEC, 0);
            kid->state = 3;
        }
        else if (kid->hits & 1)
        {
            func_80013220(&kid->actor, &D_800C7CEC, 0);
            kid->state = 3;
        }
        else if (kid->jumping)
        {
            if (!func_800C577C(player))
            {
                func_80013220(&kid->actor, &D_800C7CAC, 1);
            }
            else
            {
                func_80013220(&kid->actor, &D_800C7CCC, 1);
            }
            kid->state = 2;
        }
        else if (kid->speed <= 0.0f)
        {
            func_80013220(&kid->actor, &D_800C7CAC, 0);
            kid->state = 0;
        }
        else
        {
            if (kid->animEnded)
            {
                if (!func_800C577C(player))
                {
                    func_80013220(&kid->actor, &D_800C7CBC, 0);
                }
                else
                {
                    func_80013220(&kid->actor, &D_800C7CDC, 0);
                }
            }
            kid->actor.anim->speed = 2.0f - kid->speed / 0.001f;
            kid->actor.anim->speed *= 30.0f;
        }
        break;
    case 2:
        if (kid->hits & 2)
        {
            func_80013220(&kid->actor, &D_800C7CEC, 0);
            kid->state = 3;
        }
        else if (!kid->jumping)
        {
            if (kid->hits & 1)
            {
                kid->jumping = 1;
                kid->hits &= ~1;
                func_80010214(&kid->jump, 0.0f, 0.08f);
                if (func_8005B230() % 4 == 1)
                {
                    func_8001B838(kid->sounds[1], 0);
                }
                if (func_8005B230() % 4 == 1)
                {
                    kid->willShout = 1;
                }
            }
            else
            {
                func_80013220(&kid->actor, &D_800C7CAC, 0);
                kid->state = 0;
            }
        }
        break;
    case 3:
        if (kid->animEnded)
        {
            func_80013220(&kid->actor, &D_800C7CAC, 0);
            kid->state = 0;
            kid->safeTime = 0.5f;
            if (kid->hits & 2)
            {
                kid->slowTime = 1.0f;
                kid->safeTime = 0.75f;
            }
            kid->hits &= ~3;
            func_8001B838(kid->sounds[3], 0);
        }
        break;
    case 4:
        if (kid->animEnded)
        {
            if (!kid->pushed)
            {
                kid->pushed = 1;
                kid->speed = 0.0005f;
            }
            if (func_8005B230() & 1)
            {
                func_80013220(&kid->actor, &D_800C7CFC, 0);
            }
            else
            {
                func_80013220(&kid->actor, &D_800C7D0C, 0);
            }
        }
        break;
    case 5:
    case 6:
        if (!kid->pushed)
        {
            kid->pushed = 1;
            kid->speed = 0.0005f;
        }
        break;
    }
    if (kid->actor.position.x >= kid->endX && kid->state != 4 && kid->state != 5 && kid->state != 6)
    {
        func_80013220(&kid->actor, &D_800C7D0C, 1);
        kid->state = 4;
        D_800C7F3C->finished = 1;
        kid->finished = 1;
        kid->bonus = D_800C7F3C->place;
        kid->distance = kid->endX - kid->startX;
        func_8001B838(kid->sounds[5], 0);
        if (!func_8001BA20(D_800C7F3C->cheerSound))
        {
            D_800C7F3C->cheerVoice = func_8001B838(D_800C7F3C->cheerSound, 0);
        }
        D_800C7F3C->announceFinish = 1;
        Announce();
    }
    if ((kid->actor.anim == &D_800C7CCC || kid->actor.anim == &D_800C7CDC) && !func_8001BA20(kid->sounds[0]) &&
        func_8005B230() % 200 == 1 && ticks > 0.0f)
    {
        func_8001B838(kid->sounds[0], 0);
    }
}
#endif

/* Advance the jump of a kid */
inline void func_800C7464(s16 player, f32 ticks)
{
    Kid *kid = D_800C7F3C->players[player];

    if (kid != NULL && kid->jumping && func_80010250(&kid->jump, ticks * 0.002f))
    {
        kid->jumping = 0;
    }
}

/* 1 if the herd would touch a kid */
inline s32 func_800C73E4(s16 player, f32 step)
{
    Kid *kid = D_800C7F3C->players[player];
    s32 touched = 0;

    if (kid != NULL)
    {
        func_80013514(&D_800C7F3C->herd, 0);
        touched = func_80012270(&D_800C7F3C->herd, &kid->actor, step, 0);
    }
    return touched;
}

/* Follow the kid that is ahead */
inline void func_800C7348(void)
{
    s16 i;
    Kid *kid;
    f32 distance = 0.0f;

    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL && kid->distance > distance)
        {
            distance = kid->distance;
        }
    }
    func_800C7668(distance);
}

/* Move everything */
void func_800C4C3C(f32 ticks)
{
    StampedeScreen *screen = D_800C7F3C;
    s16 i;
    s16 state;
    Kid *kid;
    f32 step;
    f32 height;

    func_80012FD4(&screen->herd, 0, ticks);
    for (i = 0; i < 4; i++)
    {
        kid = screen->players[i];
        if (kid != NULL)
        {
            state = kid->state;
            func_800C7464(i, ticks);
            height = kid->jumping ? func_800103C0(&kid->jump) : 0.0f;
            func_80013394(&kid->actor, kid->groundY - height);
            kid->animEnded = func_80012FD4(&kid->actor, 0, ticks);
            if (kid->portrait.frames != NULL)
            {
                func_80012FD4(&kid->portrait, 1, ticks);
            }
            func_800C44A0(i, ticks);
            if (screen->pressed[i])
            {
                screen->pressed[i] = 0;
                if (D_800C7F3C->state == 1 && state != 4 && state != 6 && state != 5 && state != 3 &&
                    kid->slowTime <= 0.0f)
                {
                    if (kid->speed < 0.001f)
                    {
                        kid->speed += ticks * 0.0000125f;
                    }
                    if (kid->speed > 0.001f)
                    {
                        kid->speed = 0.001f;
                    }
                }
            }
            else
            {
                if (kid->speed > 0.0f)
                {
                    kid->speed -= ticks * 0.0000005f;
                }
                if (kid->speed < 0.0f)
                {
                    kid->speed = 0.0f;
                }
            }
            if (kid->speed > screen->unk3E6C)
            {
                screen->unk3E6C = (kid->speed + screen->unk3E6C) * 0.5f;
            }
            step = kid->speed * ticks;
            if (func_800C73E4(i, step))
            {
                kid->hits |= 4;
            }
            else if (kid->hits == 0)
            {
                if (func_800C4218(i, step))
                {
                    kid->hits |= 2;
                }
                else if (func_800C40B0(i, step))
                {
                    kid->hits |= 1;
                }
            }
            if (D_800C7F3C->state == 1)
            {
                kid->actor.position.x += step;
                kid->distance += step;
            }
        }
    }
    if (D_800C7F3C->state == 1 || D_800C7F3C->state == 2 || D_800C7F3C->state == 3)
    {
        if (screen->unk3E6C > 0.00099f)
        {
            screen->unk3E6C = 0.00099f;
        }
        screen->herd.position.x += screen->unk3E6C * ticks;
        if (screen->herd.position.x > 11.6f)
        {
            func_800134BC(&screen->herd, 0);
        }
        func_800C547C(0);
        func_800C55F8(0);
    }
    func_800C7348();
}

inline void func_800C71E8(f32 ticks)
{
    s16 i;

    for (i = 0; i < 2; i++)
    {
        func_80012FD4(&D_800C7F3C->fronts[i], 1, ticks);
        func_80012FD4(&D_800C7F3C->backs[i], 1, ticks);
    }
}

inline void func_800C7288(f32 ticks)
{
    func_80012FD4(&D_800C7F3C->starterB, 0, ticks);
    func_80012FD4(&D_800C7F3C->starterA, 0, ticks);
    func_80012FD4(&D_800C7F3C->starterC, 0, ticks);
    if (D_800C7F3C->starterB.position.x - D_800C7F3C->scroll[3].x < -0.5f)
    {
        func_800134BC(&D_800C7F3C->starterB, 0);
        func_800134BC(&D_800C7F3C->starterA, 0);
        func_800134BC(&D_800C7F3C->starterC, 0);
    }
}

inline void func_800C7780(f32 ticks)
{
    func_80012FD4(&D_800C7F3C->starterA, 0, ticks);
    func_80012FD4(&D_800C7F3C->starterB, 0, ticks);
}

/* Update the game */
void func_800C50B0(f32 ticks, f32 time)
{
    s32 i;
    s32 ended;
    s16 state;
    Kid *kid;

    func_800C3294(ticks);
    func_800C71E8(ticks);
    func_800C7288(ticks);
    func_800C388C(ticks);
    func_800C3A0C(ticks);
    func_800C3B8C(ticks);
    func_800C4C3C(ticks);
    if (!D_800C7F3C->firstUpdates)
    {
        switch (D_800C7F3C->state)
        {
        case 1:
            ended = 1;
            for (i = 0; i < 4 && ended; i++)
            {
                kid = D_800C7F3C->players[i];
                if (kid != NULL)
                {
                    if (kid->actor.position.x - D_800C7F3C->scroll[3].x < -0.5f)
                    {
                        func_800134BC(&kid->actor, 0);
                        func_80012FD4(&kid->actor, 0, ticks);
                    }
                    state = kid->state;
                    if ((state == 4 || state == 5) && !kid->pushed)
                    {
                        kid->pushed = 1;
                        kid->speed = 0.0005f;
                    }
                    ended = (state == 4 && kid->speed == 0.0f) || state == 5;
                }
            }
            if (!ended)
            {
                func_800C7780(ticks);
            }
            else
            {
                func_800C5C6C();
                D_800C7F3C->state = 2;
            }
            break;
        case 2:
            if (!func_800C6264(ticks))
            {
                D_800C7F3C->state = 3;
            }
            break;
        case 3:
            func_80042008();
            break;
        case 0:
            if (!func_800C745C(ticks))
            {
                func_800C3DF4(ticks);
                if (D_800C7F3C->started)
                {
                    D_800C7F3C->state = 1;
                }
            }
            break;
        }
        if (D_800C7F3C->finished)
        {
            D_800C7F3C->place++;
        }
        D_800C7F3C->finished = 0;
    }
    else
    {
        D_800C7F3C->firstUpdates = 0;
        func_80012FD4(&D_800C7F3C->kids[0].actor, 0, ticks);
        func_80012FD4(&D_800C7F3C->kids[1].actor, 0, ticks);
        func_80012FD4(&D_800C7F3C->kids[2].actor, 0, ticks);
        func_80012FD4(&D_800C7F3C->kids[3].actor, 0, ticks);
    }
}

/* Knock down the first obstacle that is up if the herd touches it */
void func_800C547C(s16 box)
{
    s16 i;
    s16 next = -1;
    f32 nextX = D_800C7F40;
    f32 x;
    Actor *herd = &D_800C7F3C->herd;
    Actor *obstacle;

    for (i = 0; i < 2; i++)
    {
        if (!D_800C7F3C->downA[i])
        {
            x = func_8001339C(&D_800C7F3C->obstaclesA[i]);
            if (x < nextX)
            {
                nextX = x;
                next = i;
            }
        }
    }
    if (next != -1)
    {
        obstacle = &D_800C7F3C->obstaclesA[next];
        func_80013514(herd, 1);
        func_80013514(obstacle, box * 2 + 1);
        if (func_80011C5C(obstacle, herd, 0))
        {
            D_800C7F3C->downA[next] = 1;
            D_800C7F3C->lastHit = next;
            func_8001B8C0(func_8001B838(D_800C7F3C->hitSoundA, 0), 0.8f);
        }
    }
}

void func_800C55F8(s16 box)
{
    s16 i;
    s16 next = -1;
    f32 nextX = D_800C7F44;
    f32 x;
    Actor *herd = &D_800C7F3C->herd;
    Actor *obstacle;

    for (i = 0; i < 2; i++)
    {
        if (!D_800C7F3C->downB[i])
        {
            x = func_8001339C(&D_800C7F3C->obstaclesB[i]);
            if (x < nextX)
            {
                nextX = x;
                next = i;
            }
        }
    }
    if (next != -1)
    {
        obstacle = &D_800C7F3C->obstaclesB[next];
        func_80013514(herd, 1);
        func_80013514(obstacle, box * 2 + 1);
        if (func_80011C5C(obstacle, herd, 0))
        {
            D_800C7F3C->downB[next] = 1;
            func_80013220(obstacle, &D_800C7D90, 1);
            func_8001B838(D_800C7F3C->hitSoundB, 0);
        }
    }
}

/* 1 if a kid is scared: the nearer the herd, the more likely */
s32 func_800C577C(s16 player)
{
    Kid *kid = D_800C7F3C->players[player];
    Actor *herd;
    s32 scared = 0;
    f32 gap;

    if (kid != NULL)
    {
        herd = &D_800C7F3C->herd;
        gap = kid->actor.position.x - (herd->position.x + herd->width);
        if (gap < 0.2f)
        {
            scared = (func_8005B230() % 100) / 100.0f < 100.0f - (0.2f - gap);
        }
    }
    return scared;
}

/* Find the texts of the results */
void func_800C588C(void)
{
    s16 i;
    s32 j;
    s16 line = 0;
    Node *sheet;
    Results *results;
    ResultLine *texts;

    func_80073FC0(1);
    sheet = func_800744A0(1);
    results = &D_800C7F3C->results;
    results->nameNodes[0] = func_80071748(sheet, 63);
    results->nameNodes[1] = func_80071748(sheet, 70);
    results->nameNodes[2] = func_80071748(sheet, 77);
    results->nameNodes[3] = func_80071748(sheet, 84);
    func_80071584(results->nameNodes[0], 0);
    func_80071584(results->nameNodes[1], 0);
    func_80071584(results->nameNodes[2], 0);
    func_80071584(results->nameNodes[3], 0);
    if (D_800C7F3C->playerCount == 1)
    {
        results->nameNodes[0]->x = D_800C7F3C->screenSize.x * 0.2695f;
        results->nameNodes[0]->y = D_800C7F3C->screenSize.y * 0.2643f;
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            switch (line)
            {
            case 0:
                texts = &D_800C7F3C->results.lines[i];
                texts->pointsText = func_80071748(sheet, 66);
                texts->bonusText = func_80071748(sheet, 67);
                texts->totalText = func_80071748(sheet, 69);
                texts->nameText = func_80071748(sheet, 65);
                break;
            case 1:
                texts = &D_800C7F3C->results.lines[i];
                texts->pointsText = func_80071748(sheet, 73);
                texts->bonusText = func_80071748(sheet, 74);
                texts->totalText = func_80071748(sheet, 76);
                texts->nameText = func_80071748(sheet, 72);
                break;
            case 2:
                texts = &D_800C7F3C->results.lines[i];
                texts->pointsText = func_80071748(sheet, 80);
                texts->bonusText = func_80071748(sheet, 81);
                texts->totalText = func_80071748(sheet, 83);
                texts->nameText = func_80071748(sheet, 79);
                break;
            case 3:
                texts = &D_800C7F3C->results.lines[i];
                texts->pointsText = func_80071748(sheet, 87);
                texts->bonusText = func_80071748(sheet, 88);
                texts->totalText = func_80071748(sheet, 90);
                texts->nameText = func_80071748(sheet, 86);
                break;
            }
            line++;
        }
    }
    for (j = 0; j < 4; j++)
    {
        if (func_80045EBC((s16)j))
        {
            texts = &D_800C7F3C->results.lines[j];
            func_80071584(texts->pointsText, 0);
            func_80071584(texts->bonusText, 0);
            func_80071584(texts->totalText, 0);
            switch (func_80045E08(j))
            {
            case 1:
                texts->name = "Eric";
                break;
            case 2:
                texts->name = "Stan";
                break;
            case 3:
                texts->name = "Kyle";
                break;
            case 4:
                texts->name = "Kenny";
                break;
            }
            func_8005BD0C(texts->nameText->text, texts->name);
        }
    }
    func_8007405C(1);
}

/* Show the results */
void func_800C5C6C(void)
{
    u16 portraitIds[4] = { 68, 75, 82, 89 };
    char pad1[STACK_PAD(portraitIds)];
    u16 medalIds[4] = { 64, 71, 78, 85 };
    char pad2[STACK_PAD(medalIds)];
    s32 i;
    s16 k;
    Node *sheet;
    Node *portraitNode;
    Node *medalNode;
    Results *results;
    s32 line = -1;
    ResultLine *texts;
    Kid *kid;
    f32 distance;

    func_80073FC0(1);
    sheet = func_800744A0(1);
    results = &D_800C7F3C->results;
    for (k = 0; k < D_800C7F3C->playerCount; k++)
    {
        func_80071584(results->nameNodes[k], 1);
    }
    results->step = 0;
    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL)
        {
            texts = &D_800C7F3C->results.lines[i];
            line++;
            portraitNode = func_80071748(sheet, portraitIds[line]);
            medalNode = func_80071748(sheet, medalIds[line]);
            func_800118B4(&kid->portrait, kid->frames, NULL, 0);
            func_80013044(&kid->portrait, portraitNode);
            func_80013528(&kid->portrait, 2, 0);
            func_8001317C(&kid->portrait);
            func_800118B4(&kid->medal, kid->medalFrames, NULL, 0);
            func_80013044(&kid->medal, medalNode);
            func_80013528(&kid->medal, 2, 0);
            func_8001317C(&kid->medal);
            func_80013220(&kid->medal, &D_800C7B8C, 1);
            func_800118B4(&D_800C7F3C->board, NULL, NULL, 0);
            func_80013044(&D_800C7F3C->board, func_80071748(sheet, 62));
            func_80013528(&D_800C7F3C->board, 2, 0);
            func_8001317C(&D_800C7F3C->board);
            func_800134BC(&kid->medal, 0);
            func_800134BC(&kid->portrait, 1);
            func_800134A8(&kid->portrait, 1);
            func_800134BC(&D_800C7F3C->board, 1);
            func_800134A8(&D_800C7F3C->board, 1);
            if (kid->state == 4)
            {
                if (kid->bonus == 0)
                {
                    func_80013220(&kid->portrait, &D_800C7D44, 1);
                }
                else
                {
                    func_80013220(&kid->portrait, &D_800C7D44, 1);
                }
            }
            else
            {
                func_80013220(&kid->portrait, &D_800C7D54, 1);
            }
            func_80012FD4(&kid->portrait, 1, 0.0f);
            distance = kid->distance;
            kid->counted = 0;
            if (distance > 10.0f)
            {
                distance = 10.0f;
            }
            kid->percent = distance / (kid->endX - kid->startX) * 100.0f;
            if (kid->finished)
            {
                kid->percent = 100;
            }
            kid->points = distance * 50.0f;
            if (kid->state == 4)
            {
                kid->bonus = D_800C7E24[kid->bonus];
            }
            else
            {
                kid->bonus = 0;
            }
            switch (kid->bonus)
            {
            case 1500:
                func_800134BC(&kid->medal, 1);
                func_80013220(&kid->medal, &D_800C7B8C, 1);
                break;
            case 1000:
                func_800134BC(&kid->medal, 1);
                func_80013220(&kid->medal, &D_800C7B9C, 1);
                break;
            case 500:
                func_800134BC(&kid->medal, 1);
                func_80013220(&kid->medal, &D_800C7BAC, 1);
                break;
            case 250:
                func_800134BC(&kid->medal, 1);
                func_80013220(&kid->medal, &D_800C7BBC, 1);
                break;
            }
            func_80012FD4(&kid->medal, 1, 0.0f);
            kid->total = 0;
            func_8005BD0C(texts->pointsText->text, "%% %03d =     %03d", kid->percent, kid->points);
            func_8005BD0C(texts->bonusText->text, "=     %03d", kid->bonus);
            func_8005BD0C(texts->totalText->text, "0");
            switch (func_80045E08(i))
            {
            case 1:
                texts->name = "Eric";
                break;
            case 2:
                texts->name = "Stan";
                break;
            case 3:
                texts->name = "Kyle";
                break;
            case 4:
                texts->name = "Kenny";
                break;
            }
            func_8005BD0C(texts->nameText->text, texts->name);
            func_80071584(texts->pointsText, 1);
            func_80071584(texts->bonusText, 1);
            func_80071584(texts->totalText, 1);
            results->done[i] = 0;
            results->wait = 125.0f;
            func_8001B838(D_800C7F3C->resultsSound, 0);
            kid->speed = 0.0f;
            kid->state = 6;
            kid->hits = 0;
            kid->jumping = 0;
            func_80010214(&kid->jump, 0.0f, 0.0f);
        }
    }
    D_800C7F3C->results.endWait = 0.0f;
    func_8007405C(1);
}

/* Count the points; 0 when it is over */
s32 func_800C6264(f32 ticks)
{
    s32 i;
    s16 count;
    s32 done;
    s32 running = 1;
    Kid *kid;
    Results *results;
    ResultLine *texts;

    if (D_800C7F3C->volume > 0.0f)
    {
        D_800C7F3C->volume -= ticks * 0.00015f;
        if (D_800C7F3C->volume < 0.5f)
        {
        }
        if (D_800C7F3C->volume < 0.0f)
        {
            D_800C7F3C->volume = 0.0f;
        }
        func_8001B8C0(D_800C7F3C->music, D_800C7F3C->volume);
        func_8001B8C0(D_800C7F3C->herdVoice, D_800C7F3C->volume);
        func_8001B8C0(D_800C7F3C->cheerVoice, D_800C7F3C->volume);
        func_8001B8C0(D_800C7F3C->jokeVoice, D_800C7F3C->volume);
        for (i = 0; i < 4; i++)
        {
            kid = D_800C7F3C->players[i];
            if (kid != NULL)
            {
                func_80012FD4(&kid->medal, 1, ticks);
                if (kid->voice != -1)
                {
                    func_8001B8C0(kid->voice, D_800C7F3C->volume);
                }
            }
        }
    }
    results = &D_800C7F3C->results;
    if (results->endWait > 0.0f)
    {
        results->endWait -= ticks;
        if (results->endWait <= 0.0f)
        {
            if (D_800C7F3C->players[0] != NULL)
            {
                func_80045C34(0, D_800C7F3C->players[0]->total);
            }
            if (D_800C7F3C->players[1] != NULL)
            {
                func_80045C34(1, D_800C7F3C->players[1]->total);
            }
            if (D_800C7F3C->players[2] != NULL)
            {
                func_80045C34(2, D_800C7F3C->players[2]->total);
            }
            if (D_800C7F3C->players[3] != NULL)
            {
                func_80045C34(3, D_800C7F3C->players[3]->total);
            }
            running = 0;
        }
    }
    results->wait -= ticks;
    if (results->wait <= 0.0f && results->step != 2)
    {
        for (i = 0; i < 4; i++)
        {
            kid = D_800C7F3C->players[i];
            if (kid != NULL)
            {
                texts = &results->lines[i];
                count = 0;
                if (!results->done[i])
                {
                    switch (results->step)
                    {
                    case 0:
                        count = 50;
                        kid->counted += count;
                        kid->points -= count;
                        if (kid->points <= 0)
                        {
                            count -= -kid->points; /* it went below zero */
                            kid->points = 0;
                            kid->counted = 0;
                            results->done[i] = 1;
                        }
                        func_8005BD0C(texts->pointsText->text, "%% %03d =     %03d", kid->percent, kid->points);
                        break;
                    case 1:
                        count = 50;
                        kid->counted += count;
                        kid->bonus -= count;
                        if (kid->bonus <= 0)
                        {
                            count -= -kid->bonus;
                            kid->bonus = 0;
                            kid->counted = 0;
                            results->done[i] = 1;
                        }
                        func_8005BD0C(texts->bonusText->text, "=     %03d", kid->bonus);
                        break;
                    }
                }
                kid->total += count;
                func_8005BD0C(texts->totalText->text, "%d", kid->total);
                func_8005BD0C(texts->nameText->text, texts->name);
            }
        }
        done = 1;
        for (i = 0; i < 4 && done; i++)
        {
            if (D_800C7F3C->players[i] != NULL)
            {
                done = results->done[i];
            }
        }
        if (done == 1)
        {
            results->step++;
            for (i = 0; i < 4; i++)
            {
                results->done[i] = 0;
            }
        }
        if (results->step == 2)
        {
            results->endWait = 5000.0f;
        }
        results->wait = 125.0f;
        func_8001B838(D_800C7F3C->countSound, 0);
    }
    return running;
}

/* Make the kids talk */
void func_800C6714(StampedeScreen *screen, f32 ticks)
{
    s16 i;
    Kid *kid;

    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL)
        {
            if (kid->willShout)
            {
                kid->shoutWait -= ticks;
                if (kid->shoutWait <= 0.0f)
                {
                    kid->willShout = 0;
                    kid->shoutWait = 250.0f;
                    func_8001B838(kid->sounds[3], 0);
                }
            }
            if (!D_800C7F3C->talked)
            {
                D_800C7F3C->talked = 1;
                if (kid->willSwear)
                {
                    kid->swearWait -= ticks;
                    if (kid->swearWait <= 0.0f)
                    {
                        kid->willSwear = 0;
                        kid->willBeAnswered = 1;
                        kid->swearWait = 500.0f;
                        func_8001B838(kid->angrySounds[func_8005B230() % 10], 0);
                    }
                }
                else if (kid->willBeAnswered)
                {
                    kid->swearWait -= ticks;
                    if (kid->swearWait <= 0.0f)
                    {
                        kid->willBeAnswered = 0;
                        if (D_800C7F3C->state == 1)
                        {
                            D_800C7F3C->jokeVoice = func_8001B838(D_800C7F3C->jokeSounds[func_8005B230() % 2], 0);
                        }
                        else
                        {
                            D_800C7F3C->jokeVoice = func_8001B838(D_800C7F3C->lateJokeSound, 0);
                        }
                    }
                }
            }
        }
    }
}

/* Create a hidden actor */
inline void func_800C6924(Node *root, u16 id, Actor *actor, AnimFrame *frames)
{
    Node *node = func_80071748(root, id);

    func_800118B4(actor, frames, NULL, 0);
    func_8001391C(actor, &D_800C7F3C->scroll[3]);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_80013220(actor, &D_800C7B6C, 1);
    func_80012FA4(actor, 4, 1);
    func_800134BC(actor, 0);
}

/* Push a kid, the more the faster the button is pressed */
inline void func_800C69D0(s16 player, f32 time)
{
    Kid *kid = D_800C7F3C->players[player];
    f32 quickness;

    if (kid != NULL)
    {
        if (kid->state != 4 && kid->state != 6 && kid->state != 5 && kid->state != 3 && kid->slowTime <= 0.0f)
        {
            kid->lastPress = time - kid->lastPress;
            quickness = 1000.0f - kid->lastPress;
            if (quickness > 0.0f)
            {
                func_800C74DC(player, quickness / 1000.0f * 0.0000125f);
            }
        }
        kid->lastPress = time;
    }
}

inline s32 func_800C6AD8(void)
{
    return D_800C7F3C->state != 3;
}

/* Noises of the herd */
inline void func_800C6AF8(StampedeScreen *screen, f32 ticks)
{
    screen->herdSoundWait -= ticks;
    if (screen->herdSoundWait <= 0.0f)
    {
        if (screen->state == 1)
        {
            screen->herdSoundWait = 100.0f;
        }
        else
        {
            screen->herdSoundWait = 2000.0f;
        }
        if (!func_8001B970(screen->herdNoise) && (D_800C7F3C->state != 2 && D_800C7F3C->state != 3))
        {
            screen->herdNoise = func_8001B838(screen->herdSounds[func_8005B230() % 6], 0);
            func_8001B8C0(screen->herdNoise, 0.8f);
        }
    }
}

inline void func_800C6BF0(Node *sheet, s16 id, s16 character)
{
    Box box;
    char pad[STACK_PAD(box)];
    Node *from = func_80071748(sheet, 104);

    func_800114F0(&box, from, func_80071748(sheet, id));
    D_800C7F3C->kids[character].reach = box.right;
}

/* Create the herd */
inline void func_800C6C88(Node *root, u16 id, Node *sheet, s32 unused)
{
    Node *node = func_80071748(root, id);
    Node *from = func_80071748(sheet, 109);
    Node *box0 = func_80071748(sheet, 110);
    Node *box1 = func_80071748(sheet, 111);

    func_800114F0(&D_800C7F3C->herdBoxes[0], from, box0);
    func_800114F0(&D_800C7F3C->herdBoxes[1], from, box1);
    func_800118B4(&D_800C7F3C->herd, &D_800C7F3C->herdFrames[0], &D_800C7F3C->herdBoxes[0], 2);
    func_8001391C(&D_800C7F3C->herd, &D_800C7F3C->scroll[3]);
    func_80013044(&D_800C7F3C->herd, node);
    func_800130D0(&D_800C7F3C->herd);
    func_80013528(&D_800C7F3C->herd, 2, 0);
    func_80012FA4(&D_800C7F3C->herd, 4, 1);
    D_800C7F3C->herdSpeed = 0.0f;
}

inline void func_800C6DA4(Node *sheet, s16 character, u16 fromId, s16 id)
{
    Node *from = func_80071748(sheet, fromId);

    func_800114F0(&D_800C7F3C->kids[character].box, from, func_80071748(sheet, id));
}

inline void func_800C6E34(Node *root, s32 unused)
{
    Node *node = func_80071748(root, 59);

    D_800C7F3C->unk36FC = 5.0f;
    D_800C7F3C->node3700 = node;
    func_80071584(node, 0);
}

inline void func_800C6EC0(Node *sheet, s16 id, s16 character)
{
    Node *from = func_80071748(sheet, 91);

    func_800114F0(&D_800C7F3C->boxesA[character], from, func_80071748(sheet, id));
}

inline void func_800C6F38(Node *root, u16 id, s16 which)
{
    Node *node = func_80071748(root, id);
    Actor *actor = &D_800C7F3C->obstaclesA[which];

    func_800118B4(actor, &D_800C7F3C->frameA[0], D_800C7F3C->boxesA, 4);
    func_8001391C(actor, &D_800C7F3C->scroll[3]);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80012FA4(actor, 4, 1);
    func_8001338C(actor, which * D_800C7F4C + D_800C7F48);
    D_800C7F3C->downA[which] = 0;
    func_80013220(actor, &D_800C7B6C, 1);
}

inline void func_800C7054(Node *sheet, s16 id, s16 character)
{
    Node *from = func_80071748(sheet, 112);

    func_800114F0(&D_800C7F3C->boxesB[character], from, func_80071748(sheet, id));
}

inline void func_800C70CC(Node *root, u16 id, s16 which)
{
    Node *node = func_80071748(root, id);
    Actor *actor = &D_800C7F3C->obstaclesB[which];

    func_800118B4(actor, D_800C7F3C->framesObstacleB, D_800C7F3C->boxesB, 4);
    func_8001391C(actor, &D_800C7F3C->scroll[3]);
    func_80013044(actor, node);
    func_80013528(actor, 2, 0);
    func_800130D0(actor);
    func_80012FA4(actor, 4, 1);
    func_8001338C(actor, which * D_800C7F38 + D_800C7F34);
    D_800C7F3C->downB[which] = 0;
    func_80013220(actor, &D_800C7D80, 1);
}

inline s32 func_800C745C(f32 ticks)
{
    return 0;
}

inline void func_800C74DC(s16 player, f32 push)
{
    Kid *kid;

    if (D_800C7F3C->state == 1)
    {
        kid = D_800C7F3C->players[player];
        if (kid != NULL)
        {
            kid->speed += push;
            kid->speed = kid->speed < 0.001f ? kid->speed : 0.001f;
        }
    }
}

inline void func_800C756C(s16 player, f32 x, f32 y)
{
    Kid *kid = D_800C7F3C->players[player];

    if (kid != NULL)
    {
        func_8001338C(&kid->actor, func_8001339C(&kid->actor) + x);
        func_80013394(&kid->actor, func_800133A8(&kid->actor) + y);
        kid->distance += x;
    }
}

inline f32 func_800C7610(s16 player, f32 ticks)
{
    Kid *kid = D_800C7F3C->players[player];
    f32 step = 0.0f;

    if (kid != NULL)
    {
        step = kid->speed * ticks / 1000.0f;
    }
    return step;
}

/* Scroll the layers, the ones behind more slowly */
inline void func_800C7668(f32 x)
{
    s16 i;

    for (i = 3; i >= 0; i--)
    {
        D_800C7F3C->scroll[i].x = x;
        x *= 0.5f;
    }
}

/* Player that is ahead */
inline s16 func_800C76C8(void)
{
    s16 i;
    f32 firstX = 0.0f;
    s16 first = -1;
    Kid *kid;

    for (i = 0; i < 4; i++)
    {
        kid = D_800C7F3C->players[i];
        if (kid != NULL && kid->actor.position.x >= firstX)
        {
            first = i;
            firstX = kid->actor.position.x;
        }
    }
    return first;
}
