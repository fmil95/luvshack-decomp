#include "asteroid/screen.h"
#include "slus_009.97/maths.h"

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

s16 D_800CB9A4 = 1; /* number of players */
s16 D_800CB9A8[] = { 0 };
s16 D_800CB9AC[] = { 1 };
s16 D_800CB9B0[] = { 2 };
s16 D_800CB9B4[] = { 3 };
s16 D_800CB9B8[] = { 0, 1, 2, 3, 4, 5, 6, 7, 8, 9 };
s16 D_800CB9CC[] = { 0, 0, 1, 0, 1, 1, 0, 0, 0, 1 };
s16 D_800CB9E0[] = { 0, 1 };

Anim D_800CB9E4 = { 10, 75.0f, D_800CB9B8, NULL };
Anim D_800CB9F4 = { 1, 0.0f, D_800CB9A8, NULL };
Anim D_800CBA04 = { 1, 0.0f, D_800CB9AC, NULL };
Anim D_800CBA14 = { 1, 0.0f, D_800CB9B0, NULL };
Anim D_800CBA24 = { 1, 0.0f, D_800CB9B4, NULL };
Anim D_800CBA34 = { 10, 75.0f, D_800CB9CC, NULL };
Anim D_800CBA44 = { 2, 10.0f, D_800CB9E0, NULL };

Box D_800CBB78;
Box D_800CBB88;
AsteroidScreen *D_800CBB98;
Box D_800CBBA0[2];
Box D_800CBBC0;
Box D_800CBBD0;
Box D_800CBBE0;
Box D_800CBBF0[2];

/* Set the starting values and load the sounds */
void func_800C04B4(AsteroidScreen *screen)
{
    s16 count = 0;
    s16 i;

    screen->thrustSounds[0] = -1;
    screen->thrustSounds[1] = -1;
    D_800CB9A4 = func_80045E4C();
    if (D_800CB9A4 > 2)
    {
        D_800CB9A4 = 2;
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) != 0 && count < D_800CB9A4)
        {
            screen->slots[count] = i;
            count++;
        }
    }
    screen->time = 0.0f;
    screen->countTime = 0.0f;
    screen->bumpDelay = 0.0f;
    screen->unkDC = 0.0f;
    screen->unkE0 = 0.0f;
    screen->unkD0 = 0.0f;
    screen->unkD4 = 0.0f;
    screen->bumpSoundDelay = 0.0f;
    screen->unkF0 = 0.0f;
    screen->unk760C = -1;
    screen->ending = 0;
    screen->thrusting[0] = 0;
    screen->thrusting[1] = 0;
    screen->waveDone = 0;
    screen->over = 0;
    screen->playing = 1;
    screen->ufoHere = 0;
    screen->ufoSent = 0;
    screen->results = 0;
    screen->wave = 1;
    screen->rocksLeft = 12;
    screen->announce = 1;
    screen->endDelay = 1000.0f;
    screen->leaveDelay = 2000.0f;
    screen->waveDelay = 2000.0f;
    screen->speed = 0.75f;
    screen->countDelay = 125.0f;
    screen->ufoShotDelay = 500.0f;
    for (i = 0; i < D_800CB9A4; i++)
    {
        screen->unkC0[i] = 0.0f;
        screen->unkC8[i] = 0.0f;
        func_80045D4C(i, 3);
        screen->push[i] = 0.0f;
        screen->driftX[i] = 0.0f;
        screen->driftY[i] = 0.0f;
        screen->alive[i] = 1;
        screen->bigHits[i] = 0;
        screen->hits[i] = 0;
        screen->smallHits[i] = 0;
        screen->ufoHit[i] = 0;
        screen->bigShown[i] = 0;
        screen->shown[i] = 0;
        screen->smallShown[i] = 0;
        screen->bigCounted[i] = 0;
        screen->smallCounted[i] = 0;
        screen->points[i] = 0;
        screen->counted[i] = 0;
        screen->shield[i] = 3000.0f;
        screen->waiting[i] = 1000.0f;
        screen->pushX[i] = 1.0f;
        screen->pushY[i] = 0.0f;
        screen->shieldSoundDelay[i] = 0.0f;
    }
    screen->noHits = 1;
    screen->unk5E = func_8001B7D4(151);
    screen->unk5C = func_8001B7D4(146);
    screen->unk60 = func_8001B7D4(154);
    screen->unk62 = func_8001B7D4(147);
    screen->unk64 = func_8001B7D4(148);
    screen->unk66 = func_8001B7D4(150);
    screen->unk68 = func_8001B7D4(149);
    screen->unk6A = func_8001B7D4(153);
    screen->unk6E = func_8001B7D4(156);
    screen->unk70 = func_8001B7D4(155);
    screen->unk72 = func_8001B7D4(157);
    screen->unk74 = func_8001B7D4(158);
    screen->unk76 = func_8001B7D4(159);
    screen->unk82 = func_8001B7D4(160);
    screen->unk78 = func_8001B7D4(161);
    screen->unk7A = func_8001B7D4(162);
    screen->unk7C = func_8001B7D4(163);
    screen->unk7E = func_8001B7D4(164);
    screen->unk80 = func_8001B7D4(165);
    screen->unk84 = func_8001B7D4(166);
    screen->unk86 = func_8001B7D4(167);
    screen->unk88[0] = func_8001B7D4(168);
    screen->unk88[1] = func_8001B7D4(169);
    screen->unk88[2] = func_8001B7D4(170);
    screen->unk8E[0] = func_8001B7D4(171);
    screen->unk8E[1] = func_8001B7D4(172);
    screen->unk92[0] = func_8001B7D4(173);
    screen->unk92[1] = func_8001B7D4(174);
    screen->unk92[2] = func_8001B7D4(175);
    screen->unk98 = func_8001B7D4(176);
    screen->unk9A = func_8001B7D4(177);
    screen->unk9C = func_8001B7D4(178);
    screen->unk9E = func_8001B7D4(179);
    screen->unkA0 = func_8001B7D4(180);
    screen->unkA2 = func_8001B7D4(181);
    screen->unkA4[0] = func_8001B7D4(182);
    screen->unkA4[1] = func_8001B7D4(183);
    screen->unkA4[2] = func_8001B7D4(184);
    screen->unkAA[0] = func_8001B7D4(185);
    screen->unkAA[1] = func_8001B7D4(186);
    screen->unkAE[0] = func_8001B7D4(187);
    screen->unkAE[1] = func_8001B7D4(188);
    screen->unkAE[2] = func_8001B7D4(189);
    screen->unkB4 = func_8001B7D4(190);
    screen->unkB6 = func_8001B7D4(191);
    screen->unkB8 = func_8001B7D4(192);
    screen->unkBA = func_8001B7D4(193);
    screen->unkBC = func_8001B7D4(194);
    screen->secondsLeft = 60;
    screen->unk7654 = func_8001B7D4(297);
    screen->unk7656 = func_8001B7D4(298);
    screen->unk7658 = func_8001B7D4(299);
    screen->voice = -1;
    screen->unk7634 = 500.0f;
    screen->complaintDelay = 500.0f;
    screen->timeUp = 0;
    screen->unk7628 = 1;
    screen->complaint = 0;
    screen->introDone = 0;
    screen->unk7640 = 0;
    screen->introDelay = 3000.0f;
    if (D_800CB9A4 == 2)
    {
        switch (func_8005B230() % 2)
        {
        case 0:
            screen->speaker = 0;
            break;
        case 1:
            screen->speaker = 1;
            break;
        }
    }
    else
    {
        screen->speaker = 0;
        screen->unk7640 = 1;
    }
    func_8001BAB4(152);
    screen->music = func_8001BAF4(1);
    func_8001B8C0(screen->music, 0.75f);
    screen->volume = 0.75f;
    func_80011624(&screen->ufoArea, -0.03f, 1.03f, -0.03f, 1.03f);
    func_80011624(&screen->shipArea, -0.03f, 1.03f, -0.03f, 1.03f);
    func_80011624(&screen->bigArea, -0.03f, 1.03f, -0.03f, 1.03f);
    func_80011624(&screen->area, -0.03f, 1.03f, -0.03f, 1.03f);
    func_80011624(&screen->smallArea, -0.03f, 1.03f, -0.03f, 1.03f);
    func_80011624(&screen->shotArea, -0.03f, 1.03f, -0.03f, 1.03f);
    for (i = 0; i < D_800CB9A4; i++)
    {
        screen->left[i] = 0.0f;
        screen->right[i] = 0.0f;
        screen->back[i] = 0.0f;
        screen->thrust[i] = 0.0f;
        screen->fire[i] = 0;
        screen->shotDelay[i] = 150.0f;
        screen->smallCounted[i] = 0;
        screen->counted[i] = 0;
        screen->bigCounted[i] = 0;
    }
    if (D_800CB9A4 < 2)
    {
        screen->smallCounted[1] = 1;
        screen->counted[1] = 1;
        screen->bigCounted[1] = 0;
    }
}

/* Load the pictures */
void func_800C0BC8(AsteroidScreen *screen)
{
    s16 i;

    func_80010098(&screen->shipFrames[0][0], 17, 1, 1);
    func_80010098(&screen->shipFrames[0][1], 33, 1, 1);
    func_80010098(&screen->flameFrames[0][0], 26, 1, 1);
    func_80010098(&screen->flameFrames[0][1], 25, 1, 1);
    if (D_800CB9A4 > 1)
    {
        func_80010098(&screen->shipFrames[1][0], 16, 1, 1);
        func_80010098(&screen->shipFrames[1][1], 33, 1, 1);
        func_80010098(&screen->flameFrames[1][0], 26, 1, 1);
        func_80010098(&screen->flameFrames[1][1], 25, 1, 1);
    }
    func_80010098(&screen->pointerFrames[0], 21, 1, 1);
    func_80010098(&screen->pointerFrames[1], 22, 1, 1);
    func_80010098(&screen->bigFrames[0], 12, 1, 1);
    func_80010098(&screen->bigFrames[1], 9, 1, 1);
    func_80010098(&screen->bigFrames[2], 10, 1, 1);
    func_80010098(&screen->bigFrames[3], 11, 1, 1);
    func_80010098(&screen->frames[0], 12, 1, 1);
    func_80010098(&screen->frames[1], 9, 1, 1);
    func_80010098(&screen->frames[2], 10, 1, 1);
    func_80010098(&screen->frames[3], 11, 1, 1);
    func_80010098(&screen->smallFrames[0], 12, 1, 1);
    func_80010098(&screen->smallFrames[1], 9, 1, 1);
    func_80010098(&screen->smallFrames[2], 10, 1, 1);
    func_80010098(&screen->smallFrames[3], 11, 1, 1);
    func_80010000(&screen->waveFrames[0], 4);
    func_80010000(&screen->waveFrames[1], 14);
    func_80010000(&screen->waveFrames[2], 15);
    func_80010098(&screen->resultFrames[0], 12, 1, 1);
    func_80010098(&screen->resultFrames[1], 9, 1, 1);
    func_80010098(&screen->resultFrames[2], 10, 1, 1);
    for (i = 0; i < D_800CB9A4; i++)
    {
        func_80010000(&screen->shotFrames[i][0], 29);
        func_80010000(&screen->shotFrames[i][1], 30);
    }
    func_80010000(&screen->ufoShotFrames[0], 29);
    func_80010000(&screen->ufoShotFrames[1], 30);
    func_80010000(&screen->ufoFrames, 23);
    func_80010000(&screen->bigBlastFrames, 7);
    func_80010000(&screen->blastFrames, 8);
    func_80010000(&screen->smallBlastFrames, 13);
    func_80010000(&screen->ufoBlastFrames, 3);
    func_80010000(&screen->shipBlastFrames, 2);
}

/* After a player shoots the other one, the shooter says something */
void func_800C0F3C(AsteroidScreen *screen, f32 ticks)
{
    if (screen->complaint != 0)
    {
        screen->complaintDelay -= ticks;
        if (screen->complaintDelay <= 0.0f)
        {
            screen->complaint = 0;
            screen->complaintDelay = 500.0f;
            switch (screen->shooter)
            {
            case 0:
                switch (func_8005B230() % 3)
                {
                case 0:
                    func_8001B838(screen->unk92[0], 0);
                    break;
                case 1:
                    func_8001B838(screen->unk92[1], 0);
                    break;
                case 2:
                    func_8001B838(screen->unk92[2], 0);
                    break;
                }
                break;
            case 1:
                switch (func_8005B230() % 3)
                {
                case 0:
                    func_8001B838(screen->unkAE[0], 0);
                    break;
                case 1:
                    func_8001B838(screen->unkAE[1], 0);
                    break;
                case 2:
                    func_8001B838(screen->unkAE[2], 0);
                    break;
                }
                break;
            }
        }
    }
}

/* Release the pictures */
void func_800C10D4(AsteroidScreen *screen)
{
    func_8001015C(&screen->shipFrames[0][0]);
    func_8001015C(&screen->shipFrames[0][1]);
    func_8001015C(&screen->flameFrames[0][0]);
    func_8001015C(&screen->flameFrames[0][1]);
    if (D_800CB9A4 > 1)
    {
        func_8001015C(&screen->shipFrames[1][0]);
        func_8001015C(&screen->shipFrames[1][1]);
        func_8001015C(&screen->flameFrames[1][0]);
        func_8001015C(&screen->flameFrames[1][1]);
    }
    func_8001015C(&screen->pointerFrames[0]);
    func_8001015C(&screen->pointerFrames[1]);
    func_8001015C(&screen->bigFrames[0]);
    func_8001015C(&screen->bigFrames[1]);
    func_8001015C(&screen->bigFrames[2]);
    func_8001015C(&screen->bigFrames[3]);
    func_8001015C(&screen->frames[0]);
    func_8001015C(&screen->frames[1]);
    func_8001015C(&screen->frames[2]);
    func_8001015C(&screen->frames[3]);
    func_8001015C(&screen->smallFrames[0]);
    func_8001015C(&screen->smallFrames[1]);
    func_8001015C(&screen->smallFrames[2]);
    func_8001015C(&screen->smallFrames[3]);
    func_8001015C(&screen->resultFrames[0]);
    func_8001015C(&screen->resultFrames[1]);
    func_8001015C(&screen->resultFrames[2]);
    func_8001015C(&screen->cornerFrames);
}

/* Take the boxes of everything that can be touched from the sheet */
void func_800C11DC(AsteroidScreen *screen)
{
    Node *sheet;
    s16 i;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_800114F0(&D_800CBBD0, func_80071748(sheet, 35), func_80071748(sheet, 36));
    func_800114F0(&D_800CBBE0, func_80071748(sheet, 35), func_80071748(sheet, 36));
    func_800114F0(&D_800CBB78, func_80071748(sheet, 35), func_80071748(sheet, 36));
    for (i = 0; i < D_800CB9A4; i++)
    {
        func_800114F0(&D_800CBBF0[i], func_80071748(sheet, 37), func_80071748(sheet, 38));
    }
    func_800114F0(&D_800CBBA0[0], func_80071748(sheet, 39), func_80071748(sheet, 40));
    if (D_800CB9A4 > 1)
    {
        func_800114F0(&D_800CBBA0[1], func_80071748(sheet, 41), func_80071748(sheet, 42));
    }
    func_800114F0(&D_800CBBC0, func_80071748(sheet, 45), func_80071748(sheet, 46));
    func_800114F0(&D_800CBB88, func_80071748(sheet, 43), func_80071748(sheet, 44));
    func_8007405C(2);
}

/* Make the two ships bounce off each other */
void func_800C140C(AsteroidScreen *screen)
{
    if (D_800CB9A4 == 2 && screen->waiting[0] <= 0.0f && screen->waiting[1] <= 0.0f)
    {
        screen->bumpDelay -= func_80041FF0();
        if (func_80011C5C(&screen->ships[0], &screen->ships[1], 0) != 0)
        {
            if (screen->bumpSoundDelay <= 0.0f)
            {
                func_8001B838(screen->unk6A, 0);
                screen->bumpSoundDelay = 100.0f;
            }
            if (screen->bumpDelay <= 0.0f)
            {
                screen->bumpDelay = 15.0f;
                if (screen->push[0] * screen->push[0] > screen->push[1] * screen->push[1])
                {
                    screen->push[1] += screen->push[0];
                    screen->heading[1] += screen->heading[0] * 0.25f;
                    screen->pushX[1] += screen->pushX[0] * 0.5f;
                    screen->pushY[1] += screen->pushY[0] * 0.5f;
                    screen->push[0] = -screen->push[0];
                    screen->driftX[1] -= func_800569F4(screen->heading[0]) * screen->push[0] * 0.5f;
                    screen->driftY[1] -= SINE(screen->heading[0]) * screen->push[0] * 0.5f;
                }
                else
                {
                    screen->push[0] += screen->push[1];
                    screen->heading[0] += screen->heading[1] * 0.25f;
                    screen->pushX[0] += screen->pushX[1] * 0.5f;
                    screen->pushY[0] += screen->pushY[1] * 0.5f;
                    screen->push[1] = -screen->push[1];
                    screen->driftX[0] -= func_800569F4(screen->heading[1]) * screen->push[1] * 0.5f;
                    screen->driftY[0] -= SINE(screen->heading[1]) * screen->push[1] * 0.5f;
                }
            }
        }
    }
}

/* See whether a ship hits a rock */
void func_800C1768(AsteroidScreen *screen)
{
    f32 speedX;
    f32 speedY;
    s16 i;
    s16 type = -1;
    s16 index;
    s16 hit;
    s16 j;

    for (i = 0; i < D_800CB9A4; i++)
    {
        hit = 0;
        if (screen->shield[i] <= 0.0f)
        {
            for (j = 0; j < 28; j++)
            {
                if (hit == 0)
                {
                    if (j < 7 && screen->bigBodies[j] != NULL
                        && func_80011C5C(&screen->ships[i], &screen->bigRocks[j], 0) != 0)
                    {
                        hit = 1;
                        type = 0;
                        index = j;
                    }
                    if (j < 14 && screen->bodies[j] != NULL
                        && func_80011C5C(&screen->ships[i], &screen->rocks[j], 0) != 0)
                    {
                        hit = 1;
                        type = 1;
                        index = j;
                    }
                    if (screen->smallBodies[j] != NULL
                        && func_80011C5C(&screen->ships[i], &screen->smallRocks[j], 0) != 0)
                    {
                        hit = 1;
                        type = 2;
                        index = j;
                    }
                }
                if (hit != 0)
                {
                    break;
                }
            }
            if (hit != 0)
            {
                switch (type)
                {
                case 0:
                    func_8001B8C0(func_8001B838(screen->unk78, 0), 0.75f);
                    screen->angles[screen->next] = screen->bigAngles[index] + 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[index];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigBodies[index]->unk14, screen->bigBodies[index]->unk18,
                                  speedX, speedY, 0);
                    screen->angles[screen->next] = screen->bigAngles[index] - 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[index];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigBodies[index]->unk14, screen->bigBodies[index]->unk18,
                                  speedX, speedY, 0);
                    func_800134BC(&screen->bigRocks[index], 0);
                    func_800134A8(&screen->bigRocks[index], 0);
                    func_80014960(screen->bigBodies[index], 1);
                    screen->bigBodies[index] = NULL;
                    break;
                case 1:
                    func_8001B8C0(func_8001B838(screen->unk7A, 0), 0.75f);
                    func_800CA7FC(screen, 12, 1, screen->rocks[index].position.x, screen->rocks[index].position.y);
                    screen->smallAngles[screen->nextSmall] = screen->angles[index] + 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[index];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[index].position.x, screen->rocks[index].position.y,
                                  speedX, speedY, 0);
                    screen->smallAngles[screen->nextSmall] = screen->angles[index] - 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[index];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[index].position.x, screen->rocks[index].position.y,
                                  speedX, speedY, 0);
                    func_800134BC(&screen->rocks[index], 0);
                    func_800134A8(&screen->rocks[index], 0);
                    func_80014960(screen->bodies[index], 1);
                    screen->bodies[index] = NULL;
                    break;
                case 2:
                    func_8001B8C0(func_8001B838(screen->unk7C, 0), 0.75f);
                    screen->rocksLeft--;
                    func_800CA7FC(screen, 12, 1, screen->smallRocks[index].position.x,
                        screen->smallRocks[index].position.y);
                    func_800134BC(&screen->smallRocks[index], 0);
                    func_800134A8(&screen->smallRocks[index], 0);
                    func_80014960(screen->smallBodies[index], 1);
                    screen->smallBodies[index] = NULL;
                    break;
                }
                if (func_80045D68(i) > 0)
                {
                    func_80045D24(i, -1);
                }
                switch (i)
                {
                case 0:
                    screen->shipBodies[0]->position.x = 0.35f;
                    screen->shipBodies[0]->position.y = 0.5f;
                    break;
                case 1:
                    screen->shipBodies[1]->position.x = 0.65f;
                    screen->shipBodies[1]->position.y = 0.5f;
                    break;
                }
                func_800CA7FC(screen, 12, 1, screen->ships[i].position.x, screen->ships[i].position.y);
                screen->noHits = 0;
                screen->shield[i] = 3000.0f;
                screen->waiting[i] = 1000.0f;
            }
        }
    }
}

/* See whether the UFO hits something */
void func_800C2048(AsteroidScreen *screen)
{
    f32 speedX;
    f32 speedY;
    s16 hit = 0;
    s16 i;

    if (screen->ufoBody != NULL)
    {
        for (i = 0; i < 28; i++)
        {
            if (hit == 0)
            {
                if (i < 7 && screen->bigBodies[i] != NULL
                    && func_80011C5C(&screen->ufo, &screen->bigRocks[i], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    func_8001B8C0(func_8001B838(screen->unk76, 0), 0.75f);
                    func_8001BA64(screen->unk64);
                    func_8001BA64(screen->unk72);
                    func_8001BA64(screen->unk74);
                    hit = 1;
                    screen->angles[screen->next] = screen->bigAngles[i] + 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[i];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigBodies[i]->unk14, screen->bigBodies[i]->unk18, speedX,
                                  speedY, 0);
                    screen->angles[screen->next] = screen->bigAngles[i] - 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[i];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigBodies[i]->unk14, screen->bigBodies[i]->unk18, speedX,
                                  speedY, 0);
                    func_800134BC(&screen->bigRocks[i], 0);
                    func_800134A8(&screen->bigRocks[i], 0);
                    func_80014960(screen->bigBodies[i], 1);
                    screen->bigBodies[i] = NULL;
                }
                if (i < 14 && screen->bodies[i] != NULL && func_80011C5C(&screen->ufo, &screen->rocks[i], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    func_8001B8C0(func_8001B838(screen->unk76, 0), 0.75f);
                    func_8001BA64(screen->unk64);
                    func_8001BA64(screen->unk72);
                    func_8001BA64(screen->unk74);
                    hit = 1;
                    func_800CA7FC(screen, 12, 1, screen->rocks[i].position.x, screen->rocks[i].position.y);
                    screen->smallAngles[screen->nextSmall] = screen->angles[i] + 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[i];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[i].position.x, screen->rocks[i].position.y, speedX,
                                  speedY, 0);
                    screen->smallAngles[screen->nextSmall] = screen->angles[i] - 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[i];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[i].position.x, screen->rocks[i].position.y, speedX,
                                  speedY, 0);
                    func_800134BC(&screen->rocks[i], 0);
                    func_800134A8(&screen->rocks[i], 0);
                    func_80014960(screen->bodies[i], 1);
                    screen->bodies[i] = NULL;
                }
                if (screen->smallBodies[i] != NULL && func_80011C5C(&screen->ufo, &screen->smallRocks[i], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    func_8001B8C0(func_8001B838(screen->unk76, 0), 0.75f);
                    func_8001BA64(screen->unk64);
                    func_8001BA64(screen->unk72);
                    func_8001BA64(screen->unk74);
                    hit = 1;
                    screen->rocksLeft--;
                    func_800CA7FC(screen, 12, 1, screen->smallRocks[i].position.x, screen->smallRocks[i].position.y);
                    func_800134BC(&screen->smallRocks[i], 0);
                    func_800134A8(&screen->smallRocks[i], 0);
                    func_80014960(screen->smallBodies[i], 1);
                    screen->smallBodies[i] = NULL;
                }
                if (i < D_800CB9A4 && screen->shipBodies[i] != NULL && screen->shield[i] <= 0.0f
                    && func_80011C5C(&screen->ufo, &screen->ships[i], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk60, 0), 0.75f);
                    func_8001B8C0(func_8001B838(screen->unk76, 0), 0.75f);
                    func_8001BA64(screen->unk64);
                    func_8001BA64(screen->unk72);
                    func_8001BA64(screen->unk74);
                    hit = 1;
                    func_800CA7FC(screen, 12, 1, screen->ships[i].position.x, screen->ships[i].position.y);
                    if (func_80045D68(i) > 0)
                    {
                        func_80045D24(i, -1);
                    }
                    switch (i)
                    {
                    case 0:
                        screen->shipBodies[0]->position.x = 0.35f;
                        screen->shipBodies[0]->position.y = 0.5f;
                        break;
                    case 1:
                        screen->shipBodies[1]->position.x = 0.65f;
                        screen->shipBodies[1]->position.y = 0.5f;
                        break;
                    }
                    screen->shield[i] = 3000.0f;
                    screen->waiting[i] = 1000.0f;
                }
            }
            if (hit != 0)
            {
                break;
            }
        }
        if (hit != 0)
        {
            func_800CA7FC(screen, 12, 1, screen->ufo.position.x, screen->ufo.position.y);
            func_800134BC(&screen->ufo, 0);
            func_800134A8(&screen->ufo, 0);
            func_80014960(screen->ufoBody, 1);
            screen->ufoBody = NULL;
            screen->ufoHere = 0;
        }
    }
}

/* See what the shots of the players hit */
void func_800C29EC(AsteroidScreen *screen)
{
    f32 speedX;
    f32 speedY;
    s16 j;
    s16 i;
    s16 k;

    for (i = 0; i < D_800CB9A4; i++)
    {
        for (j = 0; j < 20; j++)
        {
            if (screen->shotBodies[i][j] != NULL)
            {
                for (k = 0; k < 28; k++)
                {
                    if (k < 7 && screen->bigBodies[k] != NULL
                        && func_80011C5C(&screen->shots[i][j], &screen->bigRocks[k], 0) != 0)
                    {
                        if (i == 0)
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unk88[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unk88[n], 0);
                                }
                            }
                        }
                        else
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unkA4[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unkA4[n], 0);
                                }
                            }
                        }
                        func_8001B8C0(func_8001B838(screen->unk78, 0), 0.75f);
                        screen->bigHits[i]++;
                        func_800CA7FC(screen, 8, 1, screen->bigRocks[k].position.x, screen->bigRocks[k].position.y);
                        screen->angles[screen->next] = screen->bigAngles[k] + 0.7853982f;
                        screen->speeds[screen->next] = screen->bigSpeeds[k];
                        speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                        speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                        func_800C5480(screen, 4, screen->bigRocks[k].position.x, screen->bigRocks[k].position.y,
                                      speedX, speedY, 0);
                        screen->angles[screen->next] = screen->bigAngles[k] - 0.7853982f;
                        screen->speeds[screen->next] = screen->bigSpeeds[k];
                        speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                        speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                        func_800C5480(screen, 4, screen->bigRocks[k].position.x, screen->bigRocks[k].position.y,
                                      speedX, speedY, 0);
                        func_800134BC(&screen->shots[i][j], 0);
                        func_800134A8(&screen->shots[i][j], 0);
                        func_80014960(screen->shotBodies[i][j], 1);
                        screen->shotBodies[i][j] = NULL;
                        func_800134BC(&screen->bigRocks[k], 0);
                        func_800134A8(&screen->bigRocks[k], 0);
                        func_80014960(screen->bigBodies[k], 1);
                        screen->bigBodies[k] = NULL;
                    }
                    if (k < 14 && screen->bodies[k] != NULL
                        && func_80011C5C(&screen->shots[i][j], &screen->rocks[k], 0) != 0)
                    {
                        if (i == 0)
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unk88[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unk88[n], 0);
                                }
                            }
                        }
                        else
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unkA4[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unkA4[n], 0);
                                }
                            }
                        }
                        func_8001B8C0(func_8001B838(screen->unk7A, 0), 0.75f);
                        screen->hits[i]++;
                        func_800CA7FC(screen, 9, 1, screen->rocks[k].position.x, screen->rocks[k].position.y);
                        screen->smallAngles[screen->nextSmall] = screen->angles[k] + 0.7853982f;
                        screen->smallSpeeds[screen->nextSmall] = screen->speeds[k];
                        speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                            * screen->smallSpeeds[screen->nextSmall];
                        speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                        func_800C5480(screen, 5, screen->rocks[k].position.x, screen->rocks[k].position.y, speedX,
                                      speedY, 0);
                        screen->smallAngles[screen->nextSmall] = screen->angles[k] - 0.7853982f;
                        screen->smallSpeeds[screen->nextSmall] = screen->speeds[k];
                        speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                            * screen->smallSpeeds[screen->nextSmall];
                        speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                        func_800C5480(screen, 5, screen->rocks[k].position.x, screen->rocks[k].position.y, speedX,
                                      speedY, 0);
                        func_800134BC(&screen->shots[i][j], 0);
                        func_800134A8(&screen->shots[i][j], 0);
                        func_80014960(screen->shotBodies[i][j], 1);
                        screen->shotBodies[i][j] = NULL;
                        func_800134BC(&screen->rocks[k], 0);
                        func_800134A8(&screen->rocks[k], 0);
                        func_80014960(screen->bodies[k], 1);
                        screen->bodies[k] = NULL;
                    }
                    if (screen->smallBodies[k] != NULL
                        && func_80011C5C(&screen->shots[i][j], &screen->smallRocks[k], 0) != 0)
                    {
                        if (i == 0)
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unk88[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unk88[n], 0);
                                }
                            }
                        }
                        else
                        {
                            if (func_8005B230() % 20 > 12)
                            {
                                s16 n = func_8005B230() % 3;

                                if (func_8001BA20(screen->unkA4[n]) == 0 && func_8001B970(screen->voice) == 0)
                                {
                                    screen->voice = func_8001B838(screen->unkA4[n], 0);
                                }
                            }
                        }
                        func_8001B8C0(func_8001B838(screen->unk7C, 0), 0.75f);
                        screen->smallHits[i]++;
                        screen->rocksLeft--;
                        func_800CA7FC(screen, 10, 1, screen->smallRocks[k].position.x,
                                      screen->smallRocks[k].position.y);
                        func_800134BC(&screen->shots[i][j], 0);
                        func_800134A8(&screen->shots[i][j], 0);
                        func_80014960(screen->shotBodies[i][j], 1);
                        screen->shotBodies[i][j] = NULL;
                        func_800134BC(&screen->smallRocks[k], 0);
                        func_800134A8(&screen->smallRocks[k], 0);
                        func_80014960(screen->smallBodies[k], 1);
                        screen->smallBodies[k] = NULL;
                    }
                    if (k < 15 && screen->ufoShotBodies[k] != NULL
                        && func_80011C5C(&screen->shots[i][j], &screen->ufoShots[k], 0) != 0)
                    {
                        func_8001B8C0(func_8001B838(screen->unk60, 0), 0.75f);
                        func_800134BC(&screen->ufoShots[k], 0);
                        func_800134A8(&screen->ufoShots[k], 0);
                        func_80014960(screen->ufoShotBodies[k], 1);
                        screen->ufoShotBodies[k] = NULL;
                        func_800134BC(&screen->shots[i][j], 0);
                        func_800134A8(&screen->shots[i][j], 0);
                        func_80014960(screen->shotBodies[i][j], 1);
                        screen->shotBodies[i][j] = NULL;
                    }
                }
                if (screen->ufoBody != NULL && func_80011C5C(&screen->shots[i][j], &screen->ufo, 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk76, 0), 0.75f);
                    screen->ufoHere = 0;
                    func_8001BA64(screen->unk64);
                    func_8001BA64(screen->unk72);
                    func_8001BA64(screen->unk74);
                    func_800134BC(&screen->ufo, 0);
                    func_800134A8(&screen->ufo, 0);
                    func_80014960(screen->ufoBody, 1);
                    screen->ufoBody = NULL;
                    func_800CA7FC(screen, 11, 1, screen->ufo.position.x, screen->ufo.position.y);
                    screen->ufoHit[i] = 1;
                }
                if (i == 0 && screen->shield[1] <= 0.0f &&
                    func_80011C5C(&screen->shots[i][j], &screen->ships[1], 0) != 0)
                {
                    if (func_8005B230() % 20 > 12)
                    {
                        s16 n = func_8005B230() % 2;

                        if (func_8001BA20(screen->unkAA[n]) == 0 && func_8001B970(screen->voice) == 0)
                        {
                            screen->voice = func_8001B838(screen->unkAA[n], 0);
                            screen->complaint = 1;
                            screen->shooter = 0;
                        }
                    }
                    screen->driftX[1] += screen->shotBodies[i][j]->unk1C * 0.0005f;
                    screen->driftY[1] += screen->shotBodies[i][j]->unk44 * 0.0005f;
                    func_800134BC(&screen->shots[i][j], 0);
                    func_800134A8(&screen->shots[i][j], 0);
                    func_80014960(screen->shotBodies[i][j], 1);
                    screen->shotBodies[i][j] = NULL;
                }
                if (i == 1 && screen->shield[0] <= 0.0f &&
                    func_80011C5C(&screen->shots[i][j], &screen->ships[0], 0) != 0)
                {
                    if (func_8005B230() % 20 > 12)
                    {
                        s16 n = func_8005B230() % 2;

                        if (func_8001BA20(screen->unk8E[n]) == 0 && func_8001B970(screen->voice) == 0)
                        {
                            screen->voice = func_8001B838(screen->unk8E[n], 0);
                            screen->complaint = 1;
                            screen->shooter = 1;
                        }
                    }
                    screen->driftX[0] += screen->shotBodies[i][j]->unk1C * 0.0005f;
                    screen->driftY[0] += screen->shotBodies[i][j]->unk44 * 0.0005f;
                    func_800134BC(&screen->shots[i][j], 0);
                    func_800134A8(&screen->shots[i][j], 0);
                    func_80014960(screen->shotBodies[i][j], 1);
                    screen->shotBodies[i][j] = NULL;
                }
            }
        }
    }
}

/* See what the shots of the UFO hit */
void func_800C3D00(AsteroidScreen *screen)
{
    f32 speedX;
    f32 speedY;
    s16 i;
    s16 j;

    for (i = 0; i < 15; i++)
    {
        if (screen->ufoShotBodies[i] != NULL)
        {
            for (j = 0; j < 28; j++)
            {
                if (j < 7 && screen->bigBodies[j] != NULL
                    && func_80011C5C(&screen->ufoShots[i], &screen->bigRocks[j], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    func_800CA7FC(screen, 8, 1, screen->bigRocks[j].position.x, screen->bigRocks[j].position.y);
                    screen->angles[screen->next] = screen->bigAngles[j] + 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[j];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigRocks[j].position.x, screen->bigRocks[j].position.y, speedX,
                                  speedY, 0);
                    screen->angles[screen->next] = screen->bigAngles[j] - 0.7853982f;
                    screen->speeds[screen->next] = screen->bigSpeeds[j];
                    speedX = func_800569F4(screen->angles[screen->next]) * screen->speeds[screen->next];
                    speedY = SINE(screen->angles[screen->next]) * screen->speeds[screen->next];
                    func_800C5480(screen, 4, screen->bigRocks[j].position.x, screen->bigRocks[j].position.y, speedX,
                                  speedY, 0);
                    func_800134BC(&screen->ufoShots[i], 0);
                    func_800134A8(&screen->ufoShots[i], 0);
                    func_80014960(screen->ufoShotBodies[i], 1);
                    screen->ufoShotBodies[i] = NULL;
                    func_800134BC(&screen->bigRocks[j], 0);
                    func_800134A8(&screen->bigRocks[j], 0);
                    func_80014960(screen->bigBodies[j], 1);
                    screen->bigBodies[j] = NULL;
                }
                if (j < 14 && screen->bodies[j] != NULL
                    && func_80011C5C(&screen->ufoShots[i], &screen->rocks[j], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    func_800CA7FC(screen, 9, 1, screen->rocks[j].position.x, screen->rocks[j].position.y);
                    screen->smallAngles[screen->nextSmall] = screen->angles[j] + 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[j];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[j].position.x, screen->rocks[j].position.y, speedX,
                                  speedY, 0);
                    screen->smallAngles[screen->nextSmall] = screen->angles[j] - 0.7853982f;
                    screen->smallSpeeds[screen->nextSmall] = screen->speeds[j];
                    speedX = func_800569F4(screen->smallAngles[screen->nextSmall])
                        * screen->smallSpeeds[screen->nextSmall];
                    speedY = SINE(screen->smallAngles[screen->nextSmall]) * screen->smallSpeeds[screen->nextSmall];
                    func_800C5480(screen, 5, screen->rocks[j].position.x, screen->rocks[j].position.y, speedX,
                                  speedY, 0);
                    func_800134BC(&screen->ufoShots[i], 0);
                    func_800134A8(&screen->ufoShots[i], 0);
                    func_80014960(screen->ufoShotBodies[i], 1);
                    screen->ufoShotBodies[i] = NULL;
                    func_800134BC(&screen->rocks[j], 0);
                    func_800134A8(&screen->rocks[j], 0);
                    func_80014960(screen->bodies[j], 1);
                    screen->bodies[j] = NULL;
                }
                if (screen->smallBodies[j] != NULL
                    && func_80011C5C(&screen->ufoShots[i], &screen->smallRocks[j], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk62, 0), 0.75f);
                    screen->rocksLeft--;
                    func_800CA7FC(screen, 10, 1, screen->smallRocks[j].position.x, screen->smallRocks[j].position.y);
                    func_800134BC(&screen->ufoShots[i], 0);
                    func_800134A8(&screen->ufoShots[i], 0);
                    func_80014960(screen->ufoShotBodies[i], 1);
                    screen->ufoShotBodies[i] = NULL;
                    func_800134BC(&screen->smallRocks[j], 0);
                    func_800134A8(&screen->smallRocks[j], 0);
                    func_80014960(screen->smallBodies[j], 1);
                    screen->smallBodies[j] = NULL;
                }
                if (j < D_800CB9A4 && screen->shield[j] <= 0.0f
                    && func_80011C5C(&screen->ufoShots[i], &screen->ships[j], 0) != 0)
                {
                    func_8001B8C0(func_8001B838(screen->unk60, 0), 0.75f);
                    func_800134BC(&screen->ufoShots[i], 0);
                    func_800134A8(&screen->ufoShots[i], 0);
                    func_80014960(screen->ufoShotBodies[i], 1);
                    screen->ufoShotBodies[i] = NULL;
                    if (func_80045D68(j) > 0)
                    {
                        func_80045D24(j, -1);
                    }
                    switch (j)
                    {
                    case 0:
                        screen->shipBodies[0]->position.x = 0.35f;
                        screen->shipBodies[0]->position.y = 0.5f;
                        break;
                    case 1:
                        screen->shipBodies[1]->position.x = 0.65f;
                        screen->shipBodies[1]->position.y = 0.5f;
                        break;
                    }
                    func_800CA7FC(screen, 12, 1, screen->ships[j].position.x, screen->ships[j].position.y);
                    screen->shield[j] = 3000.0f;
                    screen->waiting[j] = 1000.0f;
                }
            }
        }
    }
}

/* Prepare everything that moves */
void func_800C46D0(AsteroidScreen *screen, Node *root)
{
    s16 i;
    s16 j;

    screen->nextBig = 0;
    screen->next = 0;
    screen->nextSmall = 0;
    screen->nextUfoShot = 0;
    for (j = 0; j < 7; j++)
    {
        func_800118B4(&screen->bigRocks[j], &screen->bigFrames[0], &D_800CBBD0, 1);
        func_80013044(&screen->bigRocks[j], root);
        func_80013364(&screen->bigRocks[j], 0.01f, 0.01f);
        func_80013914(&screen->bigRocks[j], &screen->bigArea);
        func_80013528(&screen->bigRocks[j], 4, 4);
        func_800134BC(&screen->bigRocks[j], 0);
        func_800134A8(&screen->bigRocks[j], 0);
        switch (func_8005B230() % 4 + 1)
        {
        case 1:
            func_80013220(&screen->bigRocks[j], &D_800CB9F4, 1);
            break;
        case 2:
            func_80013220(&screen->bigRocks[j], &D_800CBA04, 1);
            break;
        case 3:
            func_80013220(&screen->bigRocks[j], &D_800CBA14, 1);
            break;
        case 4:
            func_80013220(&screen->bigRocks[j], &D_800CBA24, 1);
            break;
        }
    }
    for (j = 0; j < 14; j++)
    {
        func_800118B4(&screen->rocks[j], &screen->frames[0], &D_800CBBE0, 1);
        func_80013044(&screen->rocks[j], root);
        func_80013364(&screen->rocks[j], 0.01f, 0.01f);
        func_80013914(&screen->rocks[j], &screen->area);
        func_80013528(&screen->rocks[j], 4, 4);
        func_800134BC(&screen->rocks[j], 0);
        func_800134A8(&screen->rocks[j], 0);
        switch (func_8005B230() % 4 + 1)
        {
        case 1:
            func_80013220(&screen->rocks[j], &D_800CB9F4, 1);
            break;
        case 2:
            func_80013220(&screen->rocks[j], &D_800CBA04, 1);
            break;
        case 3:
            func_80013220(&screen->rocks[j], &D_800CBA14, 1);
            break;
        case 4:
            func_80013220(&screen->rocks[j], &D_800CBA24, 1);
            break;
        }
    }
    for (j = 0; j < 28; j++)
    {
        func_800118B4(&screen->smallRocks[j], &screen->smallFrames[0], &D_800CBB78, 1);
        func_80013044(&screen->smallRocks[j], root);
        func_80013364(&screen->smallRocks[j], 0.01f, 0.01f);
        func_80013914(&screen->smallRocks[j], &screen->smallArea);
        func_80013528(&screen->smallRocks[j], 4, 4);
        func_800134BC(&screen->smallRocks[j], 0);
        func_800134A8(&screen->smallRocks[j], 0);
        switch (func_8005B230() % 4 + 1)
        {
        case 1:
            func_80013220(&screen->smallRocks[j], &D_800CB9F4, 1);
            break;
        case 2:
            func_80013220(&screen->smallRocks[j], &D_800CBA04, 1);
            break;
        case 3:
            func_80013220(&screen->smallRocks[j], &D_800CBA14, 1);
            break;
        case 4:
            func_80013220(&screen->smallRocks[j], &D_800CBA24, 1);
            break;
        }
    }
    for (i = 0; i < D_800CB9A4; i++)
    {
        screen->nextShot[i] = 0;
        for (j = 0; j < 20; j++)
        {
            func_800118B4(&screen->shots[i][j], &screen->shotFrames[i][0], &D_800CBBF0[i], 1);
            func_80013044(&screen->shots[i][j], root);
            func_80013364(&screen->shots[i][j], 0.1f, 0.1f);
            func_80013914(&screen->shots[i][j], &screen->shotArea);
            func_80013528(&screen->shots[i][j], 4, 4);
            func_800134BC(&screen->shots[i][j], 0);
            func_800134A8(&screen->shots[i][j], 0);
            func_80013220(&screen->shots[i][j], &D_800CBA34, 1);
        }
    }
    for (j = 0; j < 15; j++)
    {
        func_800118B4(&screen->ufoShots[j], &screen->ufoShotFrames[0], &D_800CBBC0, 1);
        func_80013044(&screen->ufoShots[j], root);
        func_80013364(&screen->ufoShots[j], 0.01f, 0.01f);
        func_80013914(&screen->ufoShots[j], &screen->shotArea);
        func_80013528(&screen->ufoShots[j], 4, 4);
        func_800134BC(&screen->ufoShots[j], 0);
        func_800134A8(&screen->ufoShots[j], 0);
        func_80013220(&screen->ufoShots[j], &D_800CBA34, 1);
    }
    for (j = 0; j < 5; j++)
    {
        func_800118B4(&screen->bigBlasts[j], &screen->bigBlastFrames, NULL, 1);
        func_80013044(&screen->bigBlasts[j], root);
        func_80013364(&screen->bigBlasts[j], 0.01f, 0.01f);
        func_80013914(&screen->bigBlasts[j], &screen->shotArea);
        func_80013528(&screen->bigBlasts[j], 4, 4);
        func_800134BC(&screen->bigBlasts[j], 0);
        func_800134A8(&screen->bigBlasts[j], 0);
        func_80013220(&screen->bigBlasts[j], &D_800CB9F4, 1);
    }
    for (j = 0; j < 5; j++)
    {
        func_800118B4(&screen->blasts[j], &screen->blastFrames, NULL, 1);
        func_80013044(&screen->blasts[j], root);
        func_80013364(&screen->blasts[j], 0.01f, 0.01f);
        func_80013914(&screen->blasts[j], &screen->shotArea);
        func_80013528(&screen->blasts[j], 4, 4);
        func_800134BC(&screen->blasts[j], 0);
        func_800134A8(&screen->blasts[j], 0);
        func_80013220(&screen->blasts[j], &D_800CB9F4, 1);
    }
    for (j = 0; j < 5; j++)
    {
        func_800118B4(&screen->smallBlasts[j], &screen->smallBlastFrames, NULL, 1);
        func_80013044(&screen->smallBlasts[j], root);
        func_80013364(&screen->smallBlasts[j], 0.01f, 0.01f);
        func_80013914(&screen->smallBlasts[j], &screen->shotArea);
        func_80013528(&screen->smallBlasts[j], 4, 4);
        func_800134BC(&screen->smallBlasts[j], 0);
        func_800134A8(&screen->smallBlasts[j], 0);
        func_80013220(&screen->smallBlasts[j], &D_800CB9F4, 1);
    }
    for (j = 0; j < 5; j++)
    {
        func_800118B4(&screen->ufoBlasts[j], &screen->ufoBlastFrames, NULL, 1);
        func_80013044(&screen->ufoBlasts[j], root);
        func_80013364(&screen->ufoBlasts[j], 0.01f, 0.01f);
        func_80013914(&screen->ufoBlasts[j], &screen->shotArea);
        func_80013528(&screen->ufoBlasts[j], 4, 4);
        func_800134BC(&screen->ufoBlasts[j], 0);
        func_800134A8(&screen->ufoBlasts[j], 0);
        func_80013220(&screen->ufoBlasts[j], &D_800CB9F4, 1);
    }
    for (j = 0; j < 5; j++)
    {
        func_800118B4(&screen->shipBlasts[j], &screen->shipBlastFrames, NULL, 1);
        func_80013044(&screen->shipBlasts[j], root);
        func_80013364(&screen->shipBlasts[j], 0.01f, 0.01f);
        func_80013914(&screen->shipBlasts[j], &screen->shotArea);
        func_80013528(&screen->shipBlasts[j], 4, 4);
        func_800134BC(&screen->shipBlasts[j], 0);
        func_800134A8(&screen->shipBlasts[j], 0);
        func_80013220(&screen->shipBlasts[j], &D_800CB9F4, 1);
    }
    func_800118B4(&screen->waveSigns[0], &screen->waveFrames[0], &D_800CBB88, 1);
    func_800118B4(&screen->waveSigns[1], &screen->waveFrames[1], &D_800CBB88, 1);
    func_800118B4(&screen->waveSigns[2], &screen->waveFrames[2], &D_800CBB88, 1);
    func_800118B4(&screen->resultRocks[0], &screen->resultFrames[0], &D_800CBB88, 1);
    func_800118B4(&screen->resultRocks[1], &screen->resultFrames[1], &D_800CBB88, 1);
    func_800118B4(&screen->resultRocks[2], &screen->resultFrames[2], &D_800CBB88, 1);
    func_80013044(&screen->waveSigns[0], root);
    func_80013044(&screen->waveSigns[1], root);
    func_80013044(&screen->waveSigns[2], root);
    func_80013044(&screen->resultRocks[0], root);
    func_80013044(&screen->resultRocks[1], root);
    func_80013044(&screen->resultRocks[2], root);
    func_80013364(&screen->waveSigns[0], 0.01f, 0.01f);
    func_80013364(&screen->waveSigns[1], 0.01f, 0.01f);
    func_80013364(&screen->waveSigns[2], 0.01f, 0.01f);
    func_80013364(&screen->resultRocks[0], 0.01f, 0.01f);
    func_80013364(&screen->resultRocks[1], 0.01f, 0.01f);
    func_80013364(&screen->resultRocks[2], 0.01f, 0.01f);
    func_80013528(&screen->waveSigns[0], 4, 4);
    func_80013528(&screen->waveSigns[1], 4, 4);
    func_80013528(&screen->waveSigns[2], 4, 4);
    func_80013528(&screen->resultRocks[0], 4, 4);
    func_80013528(&screen->resultRocks[1], 4, 4);
    func_80013528(&screen->resultRocks[2], 4, 4);
    func_800134BC(&screen->waveSigns[0], 0);
    func_800134A8(&screen->waveSigns[0], 0);
    func_800134BC(&screen->waveSigns[1], 0);
    func_800134A8(&screen->waveSigns[1], 0);
    func_800134BC(&screen->waveSigns[2], 0);
    func_800134A8(&screen->waveSigns[2], 0);
    func_800134BC(&screen->resultRocks[0], 0);
    func_800134A8(&screen->resultRocks[0], 0);
    func_800134BC(&screen->resultRocks[1], 0);
    func_800134A8(&screen->resultRocks[1], 0);
    func_800134BC(&screen->resultRocks[2], 0);
    func_800134A8(&screen->resultRocks[2], 0);
    func_80013220(&screen->waveSigns[0], &D_800CB9F4, 1);
    func_80013220(&screen->waveSigns[1], &D_800CB9F4, 1);
    func_80013220(&screen->waveSigns[2], &D_800CB9F4, 1);
    func_80013220(&screen->resultRocks[0], &D_800CB9F4, 1);
    func_80013220(&screen->resultRocks[1], &D_800CB9F4, 1);
    func_80013220(&screen->resultRocks[2], &D_800CB9F4, 1);
    for (i = 0; i < D_800CB9A4; i++)
    {
        func_800118B4(&screen->ships[i], &screen->shipFrames[i][0], &D_800CBBA0[i], 1);
        func_80013044(&screen->ships[i], root);
        func_80013364(&screen->ships[i], 0.01f, 0.01f);
        func_80013914(&screen->ships[i], &screen->shipArea);
        func_80013528(&screen->ships[i], 4, 4);
        func_800134BC(&screen->ships[i], 0);
        func_800134A8(&screen->ships[i], 0);
        func_80013220(&screen->ships[i], &D_800CB9F4, 1);
    }
    func_800118B4(&screen->ufo, &screen->ufoFrames, &D_800CBB88, 1);
    func_80013044(&screen->ufo, root);
    func_80013364(&screen->ufo, 0.01f, 0.01f);
    func_80013914(&screen->ufo, &screen->ufoArea);
    func_80013528(&screen->ufo, 4, 4);
    func_800134BC(&screen->ufo, 0);
    func_800134A8(&screen->ufo, 0);
    func_80013220(&screen->ufo, &D_800CB9F4, 1);
}

/* Make something appear */
void func_800C5480(AsteroidScreen *screen, s16 kind, f32 x, f32 y, f32 speedX, f32 speedY, s16 player)
{
    Body *body;
    Actor *rock;
    Actor *actor;
    f32 vx;
    f32 vy;
    f32 angle;
    f32 cosine;
    f32 sine;

    switch (kind)
    {
    case 0:
        rock = &screen->ships[0];
        body = func_80015554(func_800421C0(), rock);
        screen->shipBodies[0] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 1000000.0f);
                func_80014C80(body, 0.75f, 0.75f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, 0.35f, 0.5f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                screen->heading[0] = 0.0f;
            }
        }
        break;
    case 1:
        rock = &screen->ships[1];
        body = func_80015554(func_800421C0(), rock);
        screen->shipBodies[1] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 1000000.0f);
                func_80014C80(body, 0.75f, 0.75f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, 0.65f, 0.5f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                screen->heading[1] = 0.0f;
            }
        }
        break;
    case 2:
        screen->ufoHere = 1;
        rock = &screen->ufo;
        body = func_80015554(func_800421C0(), rock);
        screen->ufoBody = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 10000.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_800149D4(body, 0.1f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 22:
        rock = &screen->ufo;
        body = func_80015554(func_800421C0(), rock);
        screen->ufoBody = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 30000.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.02f);
                func_80014C00(body, 0.02f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 19:
        rock = &screen->waveSigns[0];
        body = func_80015554(func_800421C0(), rock);
        screen->waveBodies[0] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 1000.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.02f);
                func_80014C00(body, 0.02f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.4f, 0.4f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 0.0f);
                func_80014D48(body, 0.0f);
                func_80013350(actor, -1);
            }
        }
        break;
    case 20:
        rock = &screen->waveSigns[1];
        body = func_80015554(func_800421C0(), rock);
        screen->waveBodies[1] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 1000.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.02f);
                func_80014C00(body, 0.02f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.6f, 0.4f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 0.0f);
                func_80014D48(body, 0.0f);
                func_80013350(actor, -1);
            }
        }
        break;
    case 21:
        rock = &screen->waveSigns[2];
        body = func_80015554(func_800421C0(), rock);
        screen->waveBodies[2] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 1000.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.02f);
                func_80014C00(body, 0.02f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.7f, 0.4f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 0.0f);
                func_80014D48(body, 0.0f);
                func_80013350(actor, -1);
            }
        }
        break;
    case 12:
        rock = &screen->shipBlasts[screen->nextShipBlast];
        screen->nextShipBlast++;
        screen->nextShipBlast %= 5;
        body = func_80015554(func_800421C0(), rock);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 750.0f);
                func_80014C80(body, 2.5f, 0.0f);
                func_80014BF8(body, 0.04f);
                func_80014C00(body, 0.04f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 8:
        rock = &screen->bigBlasts[screen->nextBigBlast];
        screen->nextBigBlast++;
        screen->nextBigBlast %= 5;
        body = func_80015554(func_800421C0(), rock);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 250.0f);
                func_80014C80(body, 2.0f, 0.01f);
                func_80014BF8(body, 0.05f);
                func_80014C00(body, 0.05f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 9:
        rock = &screen->blasts[screen->nextBlast];
        screen->nextBlast++;
        screen->nextBlast %= 5;
        body = func_80015554(func_800421C0(), rock);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 250.0f);
                func_80014C80(body, 2.0f, 0.01f);
                func_80014BF8(body, 0.05f);
                func_80014C00(body, 0.05f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 10:
        rock = &screen->smallBlasts[screen->nextSmallBlast];
        screen->nextSmallBlast++;
        screen->nextSmallBlast %= 5;
        body = func_80015554(func_800421C0(), rock);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 250.0f);
                func_80014C80(body, 2.0f, 0.01f);
                func_80014BF8(body, 0.05f);
                func_80014C00(body, 0.05f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 11:
        rock = &screen->ufoBlasts[screen->nextUfoBlast];
        screen->nextUfoBlast++;
        screen->nextUfoBlast %= 5;
        body = func_80015554(func_800421C0(), rock);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 750.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.02f);
                func_80014C00(body, 0.02f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 3:
        rock = &screen->bigRocks[screen->nextBig];
        body = func_80015554(func_800421C0(), rock);
        screen->bigBodies[screen->nextBig] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                angle = (func_8005B230() % 360) * 3.1415927f / 360.0f;
            screen->bigAngles[screen->nextBig] = angle;
                if (func_8005B230() % 2)
                {
                    screen->bigSpeeds[screen->nextBig] = -0.1f;
                }
                else
                {
                    screen->bigSpeeds[screen->nextBig] = 0.1f;
                }
                func_80014A10(body, 1000000.0f);
                func_80014C80(body, 1.0f, 1.0f);
                func_800149D4(body, screen->speed * func_800569F4(screen->bigAngles[screen->nextBig])
                              * screen->bigSpeeds[screen->nextBig]);
                func_80014998(body, screen->speed * SINE(screen->bigAngles[screen->nextBig])
                              * screen->bigSpeeds[screen->nextBig]);
                func_80014818(body, -0.03f, (func_8005B230() % 1000) * 0.001f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, angle);
                func_80014D48(body, (func_8005B230() % 10 + 5) * 0.001f);
            }
        }
        screen->nextBig++;
        screen->nextBig %= 7;
        break;
    case 13:
        rock = &screen->resultRocks[0];
        body = func_80015554(func_800421C0(), rock);
        screen->resultBodies[0] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 400000.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.05f);
                func_80014C00(body, 0.05f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.1f, 0.3f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 4.7996554f);
                func_80014D48(body, 0.1f);
            }
        }
        break;
    case 14:
        rock = &screen->resultRocks[1];
        body = func_80015554(func_800421C0(), rock);
        screen->resultBodies[1] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 4000000.0f);
                func_80014C80(body, 0.0f, 0.7f);
                func_80014BF8(body, 0.04f);
                func_80014C00(body, 0.04f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.1f, 0.5f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 4.0142574f);
                func_80014D48(body, 0.1f);
            }
        }
        break;
    case 15:
        rock = &screen->resultRocks[2];
        body = func_80015554(func_800421C0(), rock);
        screen->resultBodies[2] = body;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                func_80014A10(body, 4000000.0f);
                func_80014C80(body, 0.0f, 0.35f);
                func_80014BF8(body, 0.03f);
                func_80014C00(body, 0.03f);
                func_800149D4(body, 0.0f);
                func_80014998(body, 0.0f);
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
                func_80014818(body, 0.1f, 0.7f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, 4.0142574f);
                func_80014D48(body, 0.1f);
            }
        }
        break;
    case 4:
        rock = &screen->rocks[screen->next];
        body = func_80015554(func_800421C0(), rock);
        screen->bodies[screen->next] = body;
        screen->next++;
        screen->next %= 14;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                vx = (func_8005B230() % 5 - 2) * 0.1f + speedX;
                vy = (func_8005B230() % 5 - 2) * 0.1f + speedY;
                if (vx > 0.4f)
                {
                    vx = 0.4f;
                }
                if (vx < -0.4f)
                {
                    vx = -0.4f;
                }
                if (vy > 0.4f)
                {
                    vy = 0.4f;
                }
                if (vy < -0.4f)
                {
                    vy = -0.4f;
                }
                vx *= screen->speed;
                vy *= screen->speed;
                if (!(vx > 0.05f || vx < -0.05f))
                {
                    vx = 0.2f;
                }
                if (!(vy > 0.05f || vy < -0.05f))
                {
                    vy = 0.2f;
                }
                func_80014A10(body, 1000000.0f);
                func_80014C80(body, 0.7f, 0.7f);
                func_800149D4(body, vx);
                func_80014998(body, vy);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, (func_8005B230() % 360) * 3.1415927f / 360.0f);
                func_80014D48(body, (func_8005B230() % 10 + 5) * 0.01f);
            }
        }
        break;
    case 5:
        rock = &screen->smallRocks[screen->nextSmall];
        body = func_80015554(func_800421C0(), rock);
        screen->smallBodies[screen->nextSmall] = body;
        screen->nextSmall++;
        screen->nextSmall %= 28;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                vx = (func_8005B230() % 5 - 2) * 0.1f + speedX;
                vy = (func_8005B230() % 5 - 2) * 0.1f + speedY;
                if (vx > 0.4f)
                {
                    vx = 0.4f;
                }
                if (vx < -0.4f)
                {
                    vx = -0.4f;
                }
                if (vy > 0.4f)
                {
                    vy = 0.4f;
                }
                if (vy < -0.4f)
                {
                    vy = -0.4f;
                }
                vx *= screen->speed;
                vy *= screen->speed;
                if (!(vx > 0.05f || vx < -0.05f))
                {
                    vx = 0.2f;
                }
                if (!(vy > 0.05f || vy < -0.05f))
                {
                    vy = 0.2f;
                }
                func_80014A10(body, 1000000.0f);
                func_80014C80(body, 0.35f, 0.35f);
                func_800149D4(body, vx);
                func_80014998(body, vy);
                func_80014818(body, x, y);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_80014D28(body);
                func_80014D5C(body, 0.5f, 0.5f);
                func_80014D34(body, (func_8005B230() % 360) * 3.1415927f / 360.0f);
                func_80014D48(body, (func_8005B230() % 10 + 5) * 0.01f);
            }
        }
        break;
    case 6:
        rock = &screen->shots[player][screen->nextShot[player]];
        body = func_80015554(func_800421C0(), rock);
        screen->shotBodies[player][screen->nextShot[player]] = body;
        screen->nextShot[player]++;
        screen->nextShot[player] %= 20;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                cosine = func_800569F4(screen->heading[player]);
                sine = SINE(screen->heading[player]);
                func_80014A10(body, 500.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.1f);
                func_80014C00(body, 0.1f);
                func_800149D4(body, cosine * 1.5f);
                func_80014998(body, sine * 1.5f);
                func_80014818(body, screen->ships[player].position.x + cosine * 0.02f,
                    screen->ships[player].position.y + sine * 0.02f);
                func_800149C0(body, 0.0f);
                func_800149FC(body, 0.0f);
            }
        }
        break;
    case 7:
        rock = &screen->ufoShots[screen->nextUfoShot];
        body = func_80015554(func_800421C0(), rock);
        screen->ufoShotBodies[screen->nextUfoShot] = body;
        screen->nextUfoShot++;
        screen->nextUfoShot %= 15;
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                if (x + y > 1.0f)
                {
                    x *= 0.5f / (x + y);
                    y *= 0.5f / (x + y);
                }
                else if (x + y > 0.5f)
                {
                    x *= 0.5f;
                    y *= 0.5f;
                }
                func_80014A10(body, 1500.0f);
                func_80014C80(body, 0.0f, 1.0f);
                func_80014BF8(body, 0.2f);
                func_80014C00(body, 0.2f);
                func_800149D4(body, x);
                func_80014998(body, y);
                func_80014818(body, screen->ufo.position.x, screen->ufo.position.y);
                func_800149FC(body, 0.0f);
                func_800149C0(body, 0.0f);
            }
        }
        break;
    }
}

/* Prepare the flame of a ship */
void func_800C6F48(AsteroidScreen *screen, Node *node, s16 i)
{
    func_800118B4(&screen->flames[i], &screen->flameFrames[i][0], NULL, -1);
    func_80013394(&screen->flames[i], screen->ships[i].position.y + 0.0075f);
    func_8001338C(&screen->flames[i], screen->ships[i].position.x - 0.06f);
    func_80013914(&screen->flames[i], &screen->shipArea);
    func_80013528(&screen->flames[i], 4, 4);
    func_80013044(&screen->flames[i], node);
    func_80013924(&screen->flames[i], 1);
    func_80013964(&screen->flames[i], 0.5f, 0.5f);
    func_80013220(&screen->flames[i], &D_800CBA34, 1);
    func_800134BC(&screen->flames[i], 0);
    func_800134A8(&screen->flames[i], 0);
    screen->flames[i].scaleX = 0.75f;
    screen->flames[i].scaleY = 0.75f;
}

/* Show the flame behind a ship, with its sound */
void func_800C7098(AsteroidScreen *screen, s16 i)
{
    func_8001338C(&screen->flames[i], screen->ships[i].position.x + func_800569F4(screen->heading[i]) * -0.05f);
    func_80013394(&screen->flames[i], screen->ships[i].position.y + SINE(screen->heading[i]) * -0.075f);
    func_80013950(&screen->flames[i], screen->heading[i]);
    func_800134BC(&screen->flames[i], 1);
    func_800134A8(&screen->flames[i], 1);
    if (func_8001B970(screen->thrustSounds[i]) == 0)
    {
        func_8001B8C0(func_8001B838(screen->unk80, 0), 0.75f);
        screen->thrustSounds[i] = func_8001B838(screen->unk5E, 1);
        func_8001B8C0(screen->thrustSounds[i], 0.75f);
        screen->thrusting[i] = 1;
    }
    if (i == 0)
    {
        if (func_8005B230() % 1000 == 50 && func_8001BA20(screen->unk98) == 0)
        {
            func_8001B8C0(func_8001B838(screen->unk98, 0), 0.75f);
        }
    }
    else
    {
        if (func_8005B230() % 1000 == 50 && func_8001BA20(screen->unkB4) == 0)
        {
            func_8001B8C0(func_8001B838(screen->unkB4, 0), 0.75f);
        }
    }
}

/* Count down the delays */
void func_800C7350(AsteroidScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < D_800CB9A4; i++)
    {
        if (screen->unkC0[i] > 0.0f)
        {
            screen->unkC0[i] -= ticks;
        }
        if (screen->unkC8[i] > 0.0f)
        {
            screen->unkC8[i] -= ticks;
        }
        if (screen->shieldSoundDelay[i] > 0.0f)
        {
            screen->shieldSoundDelay[i] -= ticks;
        }
    }
    if (screen->unkD0 > 0.0f)
    {
        screen->unkD0 -= ticks;
    }
    if (screen->unkD4 > 0.0f)
    {
        screen->unkD4 -= ticks;
    }
    if (screen->bumpSoundDelay > 0.0f)
    {
        screen->bumpSoundDelay -= ticks;
    }
    if (screen->unkDC > 0.0f)
    {
        screen->unkDC -= ticks;
    }
    if (screen->unkE0 > 0.0f)
    {
        screen->unkE0 -= ticks;
    }
    if (screen->unkF0 > 0.0f)
    {
        screen->unkF0 -= ticks;
    }
}

/* Move the ships */
void func_800C7534(AsteroidScreen *screen, f32 ticks)
{
    Body *body;
    s16 i;

    if (screen->over == 0)
    {
        for (i = 0; i < D_800CB9A4; i++)
        {
            body = screen->shipBodies[i];
            if (body != NULL && screen->alive[i] != 0)
            {
                screen->heading[i] += (screen->left[i] + screen->right[i]) * 3.1415927f / 360.0f * 0.35f * ticks;
                if (screen->heading[i] > 6.2831855f)
                {
                    screen->heading[i] = 0.0f;
                }
                if (screen->heading[i] < -6.2831855f)
                {
                    screen->heading[i] = 0.0f;
                }
                func_80014D34(body, screen->heading[i]);
                screen->push[i] += (screen->thrust[i] + screen->back[i]) * 0.000075f;
                if (screen->push[i] > 0.0008f)
                {
                    screen->push[i] = 0.0008f;
                }
                if (screen->push[i] < -0.0008f)
                {
                    screen->push[i] = -0.0008f;
                }
                if (screen->push[i] > 0.0f)
                {
                    screen->push[i] -= 0.0000075f;
                }
                if (screen->push[i] < 0.0f)
                {
                    screen->push[i] += 0.0000075f;
                }
                if (screen->push[i] > 0.0f && screen->push[i] < 0.0000075f)
                {
                    screen->push[i] = 0.0f;
                }
                if (screen->push[i] < 0.0f && screen->push[i] > -0.0000075f)
                {
                    screen->push[i] = 0.0f;
                }
                if (screen->thrust[i] == 1.0f)
                {
                    screen->pushX[i] += func_800569F4(screen->heading[i]) * 0.075f;
                    screen->pushY[i] += SINE(screen->heading[i]) * 0.075f;
                }
                if (screen->pushX[i] > 0.4f)
                {
                    screen->pushX[i] = 0.4f;
                }
                if (screen->pushX[i] < -0.4f)
                {
                    screen->pushX[i] = -0.4f;
                }
                if (screen->pushY[i] > 0.4f)
                {
                    screen->pushY[i] = 0.4f;
                }
                if (screen->pushY[i] < -0.4f)
                {
                    screen->pushY[i] = -0.4f;
                }
                if (screen->pushX[i] > 0.0f)
                {
                    screen->pushX[i] -= 0.0075f;
                }
                if (screen->pushX[i] < 0.0f)
                {
                    screen->pushX[i] += 0.0075f;
                }
                if (screen->pushX[i] > 0.0f && screen->pushX[i] < 0.0075f)
                {
                    screen->pushX[i] = 0.0f;
                }
                if (screen->pushX[i] < 0.0f && screen->pushX[i] > -0.0075f)
                {
                    screen->pushX[i] = 0.0f;
                }
                if (screen->pushY[i] > 0.0f)
                {
                    screen->pushY[i] -= 0.0075f;
                }
                if (screen->pushY[i] < 0.0f)
                {
                    screen->pushY[i] += 0.0075f;
                }
                if (screen->pushY[i] > 0.0f && screen->pushY[i] < 0.0075f)
                {
                    screen->pushY[i] = 0.0f;
                }
                if (screen->pushY[i] < 0.0f && screen->pushY[i] > -0.0075f)
                {
                    screen->pushY[i] = 0.0f;
                }
                if (screen->driftX[i] > 0.00025f)
                {
                    screen->driftX[i] = 0.00025f;
                }
                else if (screen->driftX[i] < -0.00025f)
                {
                    screen->driftX[i] = -0.00025f;
                }
                if (screen->driftY[i] > 0.00025f)
                {
                    screen->driftY[i] = 0.00025f;
                }
                else if (screen->driftY[i] < -0.00025f)
                {
                    screen->driftY[i] = -0.00025f;
                }
                body->position.x += (screen->push[i] * screen->pushX[i] + screen->driftX[i]) * ticks;
                body->position.y += (screen->push[i] * screen->pushY[i] + screen->driftY[i]) * ticks;
                if (screen->driftX[i] > 0.0f)
                {
                    screen->driftX[i] -= 0.000025f;
                }
                if (screen->driftX[i] < 0.0f)
                {
                    screen->driftX[i] += 0.000025f;
                }
                if (screen->driftX[i] > 0.0f && screen->driftX[i] < 0.000025f)
                {
                    screen->driftX[i] = 0.0f;
                }
                if (screen->driftX[i] < 0.0f && screen->driftX[i] > -0.000025f)
                {
                    screen->driftX[i] = 0.0f;
                }
                if (screen->driftY[i] > 0.0f)
                {
                    screen->driftY[i] -= 0.000025f;
                }
                if (screen->driftY[i] < 0.0f)
                {
                    screen->driftY[i] += 0.000025f;
                }
                if (screen->driftY[i] > 0.0f && screen->driftY[i] < 0.000025f)
                {
                    screen->driftY[i] = 0.0f;
                }
                if (screen->driftY[i] < 0.0f && screen->driftY[i] > -0.000025f)
                {
                    screen->driftY[i] = 0.0f;
                }
            }
        }
    }
}

/* Make several things of one kind appear */
inline void func_800CA7FC(AsteroidScreen *screen, s16 kind, s16 count, f32 x, f32 y)
{
    s16 i;

    for (i = 0; i < count; i++)
    {
        func_800C5480(screen, kind, x, y, 0.0f, 0.0f, 0);
    }
}

/* Hide the flame of a ship and stop its sound */
inline void func_800CA75C(AsteroidScreen *screen, s16 i)
{
    func_800134BC(&screen->flames[i], 0);
    func_800134A8(&screen->flames[i], 0);
    if (screen->thrusting[i] != 0)
    {
        func_8001B8FC(screen->thrustSounds[i]);
        screen->thrusting[i] = 0;
    }
}

/* Set the text for the points of a player */
inline void func_800CA9D0(AsteroidScreen *screen, Node *node, u16 i)
{
    screen->pointsNode[i] = node;
    func_80071584(node, 0);
    func_8005BD0C(screen->pointsNode[i]->text, "0");
}

/* Move the pointer around one of the rocks of the results */
void func_800C7DA8(AsteroidScreen *screen, f32 turn, f32 distance, f32 x, f32 y, f32 start)
{
    f32 angle = func_80013958(&screen->pointer);

    func_80013950(&screen->pointer, angle + turn + start);
    if (func_80013958(&screen->pointer) > 6.2831855f)
    {
        func_80013950(&screen->pointer, 0.0f);
    }
    if (func_80013958(&screen->pointer) < -6.2831855f)
    {
        func_80013950(&screen->pointer, 0.0f);
    }
    func_8001338C(&screen->pointer, distance * func_800569F4(angle + start + 1.5707964f) + x);
    func_80013394(&screen->pointer, distance * SINE(angle + start + 1.5707964f) + y);
}

/* Update the results, and the lives */
void func_800C7F5C(AsteroidScreen *screen, f32 ticks)
{
    Node *node;
    char *text;
    s16 i;

    screen->countTime -= ticks;
    if (screen->results != 0)
    {
        if (screen->volume > 0.0f)
        {
            screen->volume -= ticks * 0.00025f;
            if (screen->volume < 0.0f)
            {
                screen->volume = 0.0f;
            }
            func_8001B8C0(screen->music, screen->volume);
        }
        if (screen->bigCounted[0] == 0 || screen->bigCounted[1] == 0)
        {
            func_800C7DA8(screen, func_80041FF0() * 0.1f, 0.11f, screen->resultRocks[0].position.x,
                screen->resultRocks[0].position.y, 0.0f);
            func_800134BC(&screen->pointer, 1);
            func_800134A8(&screen->pointer, 1);
        }
        else if (screen->counted[0] == 0 || screen->counted[1] == 0)
        {
            func_800C7DA8(screen, func_80041FF0() * 0.1f, 0.075f, screen->resultRocks[1].position.x,
                screen->resultRocks[1].position.y, 0.0f);
            func_800134BC(&screen->pointer, 1);
            func_800134A8(&screen->pointer, 1);
            func_800133F0(&screen->pointer, 0.7f);
            func_800133F8(&screen->pointer, 0.7f);
        }
        else if (screen->smallCounted[0] == 0 || screen->smallCounted[1] == 0)
        {
            func_800C7DA8(screen, func_80041FF0() * 0.1f, 0.04f, screen->resultRocks[2].position.x,
                screen->resultRocks[2].position.y, 0.0f);
            func_800134BC(&screen->pointer, 1);
            func_800134A8(&screen->pointer, 1);
            func_800133F0(&screen->pointer, 0.35f);
            func_800133F8(&screen->pointer, 0.35f);
        }
        else
        {
            screen->leaveDelay -= ticks;
            if (screen->leaveDelay <= 0.0f)
            {
                func_8001BB20();
                for (i = 0; i < D_800CB9A4; i++)
                {
                    func_80045C5C(screen->slots[i], screen->points[i]);
                }
                func_80042008();
            }
        }
        if (screen->countTime <= 0.0f)
        {
            screen->countTime = screen->countDelay;
            func_80071584(screen->unk7034, 1);
            func_80071584(screen->unk7048, 1);
            func_80071584(screen->unk7050, 1);
            func_80071584(screen->unk7058, 1);
            func_80071584(screen->unk7080, 1);
            func_80071584(screen->unk7084, 1);
            node = screen->unk7034;
            if (node != NULL)
            {
                text = node->text;
                if (text != NULL)
                {
                    func_8005BD0C(text, "%d", screen->slots[0] + 1);
                    node = screen->unk7048;
                    func_8005BD0C(node->text, "x %d", screen->bigShown[0]);
                    node = screen->unk7050;
                    func_8005BD0C(node->text, "x %d", screen->shown[0]);
                    node = screen->unk7058;
                    func_8005BD0C(node->text, "x %d", screen->smallShown[0]);
                    if (screen->bigShown[0] < screen->bigHits[0])
                    {
                        screen->bigShown[0]++;
                        screen->points[0] += 50;
                    if (func_8001BA20(screen->unk6E) == 0)
                    {
                        func_8001B838(screen->unk6E, 0);
                    }
                        func_8005BD0C(screen->unk7060->text, "%d", screen->bigHits[0] * 50);
                    }
                    else
                    {
                        screen->bigCounted[0] = 1;
                        if (D_800CB9A4 == 1)
                        {
                            screen->bigCounted[1] = 1;
                        }
                    }
                    if (screen->shown[0] < screen->hits[0])
                    {
                        if (screen->bigCounted[0] != 0)
                        {
                            screen->shown[0]++;
                            screen->points[0] += 30;
                        if (func_8001BA20(screen->unk6E) == 0)
                        {
                            func_8001B838(screen->unk6E, 0);
                        }
                            func_8005BD0C(screen->unk7068->text, "%d", screen->hits[0] * 30);
                        }
                    }
                    else if (screen->bigCounted[0] != 0)
                    {
                        screen->counted[0] = 1;
                        if (D_800CB9A4 == 1)
                        {
                            screen->counted[1] = 1;
                        }
                    }
                    if (screen->smallShown[0] < screen->smallHits[0])
                    {
                        if (screen->counted[0] != 0)
                        {
                            screen->smallShown[0]++;
                            screen->points[0] += 20;
                        if (func_8001BA20(screen->unk6E) == 0)
                        {
                            func_8001B838(screen->unk6E, 0);
                        }
                            func_8005BD0C(screen->unk7070->text, "%d", screen->smallHits[0] * 20);
                        }
                    }
                    else if (screen->counted[0] != 0)
                    {
                        screen->smallCounted[0] = 1;
                        func_800134BC(&screen->pointer, 0);
                        func_800134A8(&screen->pointer, 0);
                        if (D_800CB9A4 == 1)
                        {
                            screen->smallCounted[1] = 1;
                        }
                    }
                    if (screen->smallCounted[0] != 0 && screen->ufoHit[0] != 0)
                    {
                        func_800CA7FC(screen, 22, 1, 0.46f, 0.22f);
                        func_800CA7FC(screen, 11, 1, 0.46f, 0.22f);
                        screen->ufoHit[0] = 0;
                        screen->points[0] += 1000;
                    if (func_8001BA20(screen->unk6E) == 0)
                    {
                        func_8001B838(screen->unk6E, 0);
                    }
                    }
                }
            }
            if (D_800CB9A4 > 1)
            {
                func_80071584(screen->unk7038, 1);
                func_80071584(screen->unk704C, 1);
                func_80071584(screen->unk7054, 1);
                func_80071584(screen->unk705C, 1);
                node = screen->unk7038;
                func_80071584(screen->unk7088, 1);
                if (node != NULL)
                {
                    text = node->text;
                    if (text != NULL)
                    {
                        func_8005BD0C(text, "%d", screen->slots[1] + 1);
                        node = screen->unk704C;
                        func_8005BD0C(node->text, "x %d", screen->bigShown[1]);
                        node = screen->unk7054;
                        func_8005BD0C(node->text, "x %d", screen->shown[1]);
                        node = screen->unk705C;
                        func_8005BD0C(node->text, "x %d", screen->smallShown[1]);
                        if (screen->bigShown[1] < screen->bigHits[1])
                        {
                            screen->bigShown[1]++;
                            screen->points[1] += 50;
                        if (func_8001BA20(screen->unk6E) == 0)
                        {
                            func_8001B838(screen->unk6E, 0);
                        }
                            func_8005BD0C(screen->unk7064->text, "%d", screen->bigHits[1] * 50);
                        }
                        else
                        {
                            screen->bigCounted[1] = 1;
                        }
                        if (screen->shown[1] < screen->hits[1])
                        {
                            if (screen->bigCounted[1] != 0)
                            {
                                screen->shown[1]++;
                                screen->points[1] += 30;
                            if (func_8001BA20(screen->unk6E) == 0)
                            {
                                func_8001B838(screen->unk6E, 0);
                            }
                                func_8005BD0C(screen->unk706C->text, "%d", screen->hits[1] * 30);
                            }
                        }
                        else if (screen->bigCounted[1] != 0)
                        {
                            screen->counted[1] = 1;
                        }
                        if (screen->smallShown[1] < screen->smallHits[1])
                        {
                            if (screen->counted[1] != 0)
                            {
                                screen->smallShown[1]++;
                                screen->points[1] += 20;
                            if (func_8001BA20(screen->unk6E) == 0)
                            {
                                func_8001B838(screen->unk6E, 0);
                            }
                                func_8005BD0C(screen->unk7074->text, "%d", (s16)(screen->smallHits[1] * 20));
                            }
                        }
                        else if (screen->counted[1] != 0)
                        {
                            screen->smallCounted[1] = 1;
                        }
                        if (screen->smallCounted[1] != 0 && screen->ufoHit[1] != 0)
                        {
                            func_800CA7FC(screen, 22, 1, 0.84f, 0.22f);
                            func_800CA7FC(screen, 11, 1, 0.84f, 0.22f);
                            screen->ufoHit[1] = 0;
                            screen->points[1] += 1000;
                        if (func_8001BA20(screen->unk6E) == 0)
                        {
                            func_8001B838(screen->unk6E, 0);
                        }
                        }
                    }
                }
                func_80071584(screen->pointsNode[0], 1);
                func_80071584(screen->pointsNode[1], 1);
                node = screen->pointsNode[0];
                func_8005BD0C(node->text, "%d", screen->points[0]);
                node = screen->pointsNode[1];
                func_8005BD0C(node->text, "%d", screen->points[1]);
            }
            else
            {
                func_80071584(screen->pointsNode[0], 1);
                node = screen->pointsNode[0];
                func_8005BD0C(node->text, "%d", screen->points[0]);
            }
        }
    }
    node = screen->unk703C;
    if (node != NULL)
    {
        text = node->text;
        if (text != NULL)
        {
            func_8005BD0C(text, "%d", func_80045D68(0));
        }
    }
    node = screen->unk7040;
    if (node != NULL)
    {
        text = node->text;
        if (text != NULL)
        {
            func_8005BD0C(text, "%d", func_80045D68(1));
        }
    }
}

/* Update the ships: shield, shots and flames */
void func_800C8A04(AsteroidScreen *screen, f32 ticks)
{
    s16 i;
    s16 j;

    if (screen->over == 0)
    {
        for (i = 0; i < D_800CB9A4; i++)
        {
            if (func_800462F0() != 0 && func_8001BA20(screen->unk5E) != 0)
            {
                func_8001BA64(screen->unk5E);
            }
            if (screen->waiting[i] > 0.0f)
            {
                func_800134BC(&screen->flames[i], 0);
                func_800134BC(&screen->ships[i], 0);
                screen->waiting[i] -= ticks;
                if (func_8001BA20(screen->unk5E) != 0)
                {
                    func_8001BA64(screen->unk5E);
                }
            }
            else
            {
                if (screen->shieldSoundDelay[i] <= 0.0f && screen->shield[i] > 0.0f && screen->alive[i] != 0)
                {
                    screen->shieldSoundDelay[i] = 3000.0f;
                    for (j = 0; j < D_800CB9A4; j++)
                    {
                        if (j == 0)
                        {
                            if (func_8005B230() % 20 > 12 && func_8001BA20(screen->unk9E) == 0 && screen->noHits == 0)
                            {
                                func_8001B8C0(func_8001B838(screen->unk9E, 0), 0.75f);
                            }
                        }
                        else
                        {
                            if (func_8005B230() % 20 > 12 && func_8001BA20(screen->unkBA) == 0 && screen->noHits == 0)
                            {
                                func_8001B8C0(func_8001B838(screen->unkBA, 0), 0.75f);
                            }
                        }
                    }
                    func_8001B838(screen->unk82, 0);
                }
                func_800134BC(&screen->flames[i], 1);
                func_800134BC(&screen->ships[i], 1);
                if (screen->alive[i] != 0)
                {
                    screen->shotDelay[i] += ticks;
                    if (screen->fire[i] != 0 && screen->shotDelay[i] > 150.0f)
                    {
                        screen->shotDelay[i] = 0.0f;
                        func_800C5480(screen, 6, 0.0f, 0.0f, 0.0f, 0.0f, i);
                        if (i == 0)
                        {
                            func_8001B8C0(func_8001B838(screen->unk5C, 0), 0.75f);
                        }
                        else
                        {
                            func_8001B8C0(func_8001B838(screen->unk7E, 0), 0.75f);
                        }
                    }
                    if (screen->shield[i] > 0.0f)
                    {
                        func_80013220(&screen->ships[i], &D_800CBA44, 0);
                        screen->shield[i] -= ticks;
                    }
                    else
                    {
                        func_80013220(&screen->ships[i], &D_800CB9F4, 1);
                    }
                    if (screen->thrust[i] == 1.0f)
                    {
                        func_800C7098(screen, i);
                    }
                    else
                    {
                        func_800CA75C(screen, i);
                    }
                }
                else if (screen->thrustSounds[i] != -1)
                {
                    func_8001B8FC(screen->thrustSounds[i]);
                }
            }
        }
    }
}

/* Animate everything */
void func_800C8EF0(AsteroidScreen *screen, f32 ticks)
{
    s16 i;
    s16 j;

    for (i = 0; i < D_800CB9A4; i++)
    {
        func_80012FD4(&screen->ships[i], 0, ticks);
        func_80012FD4(&screen->flames[i], 0, ticks);
        func_80012FD4(&screen->pointer, 0, ticks);
        func_8001019C(&screen->pointerFrames[0], 2);
        func_8001019C(&screen->shipFrames[i][0], 2);
        func_8001019C(&screen->flameFrames[i][0], 2);
        func_8001019C(&screen->shotFrames[i][0], 2);
        for (j = 0; j < 20; j++)
        {
            func_80012FD4(&screen->shots[i][j], 0, ticks);
        }
    }
    func_8001019C(&screen->ufoShotFrames[0], 2);
    func_8001019C(&screen->bigFrames[0], 4);
    func_8001019C(&screen->frames[0], 4);
    func_8001019C(&screen->smallFrames[0], 4);
    func_8001019C(&screen->bigBlastFrames, 1);
    func_8001019C(&screen->blastFrames, 1);
    func_8001019C(&screen->smallBlastFrames, 1);
    func_8001019C(&screen->ufoBlastFrames, 1);
    func_8001019C(&screen->shipBlastFrames, 1);
    func_8001019C(&screen->ufoFrames, 1);
    func_80012FD4(&screen->ufo, 0, ticks);
    func_8001019C(&screen->waveFrames[0], 1);
    func_80012FD4(&screen->waveSigns[0], 0, ticks);
    func_8001019C(&screen->waveFrames[1], 1);
    func_80012FD4(&screen->waveSigns[1], 0, ticks);
    func_8001019C(&screen->waveFrames[2], 1);
    func_80012FD4(&screen->waveSigns[2], 0, ticks);
    func_8001019C(&screen->resultFrames[0], 1);
    func_80012FD4(&screen->resultRocks[0], 0, ticks);
    func_8001019C(&screen->resultFrames[1], 1);
    func_80012FD4(&screen->resultRocks[1], 0, ticks);
    func_8001019C(&screen->resultFrames[2], 1);
    func_80012FD4(&screen->resultRocks[2], 0, ticks);
    for (j = 0; j < 7; j++)
    {
        func_80012FD4(&screen->bigRocks[j], 0, ticks);
    }
    for (j = 0; j < 14; j++)
    {
        func_80012FD4(&screen->rocks[j], 0, ticks);
    }
    for (j = 0; j < 28; j++)
    {
        func_80012FD4(&screen->smallRocks[j], 0, ticks);
    }
    for (j = 0; j < 15; j++)
    {
        func_80012FD4(&screen->ufoShots[j], 0, ticks);
    }
    for (j = 0; j < 5; j++)
    {
        func_80012FD4(&screen->bigBlasts[j], 0, ticks);
    }
    for (j = 0; j < 5; j++)
    {
        func_80012FD4(&screen->blasts[j], 0, ticks);
    }
    for (j = 0; j < 5; j++)
    {
        func_80012FD4(&screen->smallBlasts[j], 0, ticks);
    }
    for (j = 0; j < 5; j++)
    {
        func_80012FD4(&screen->ufoBlasts[j], 0, ticks);
    }
    for (j = 0; j < 5; j++)
    {
        func_80012FD4(&screen->shipBlasts[j], 0, ticks);
    }
}

/* Send the UFO when 20 seconds are left */
void func_800C9368(AsteroidScreen *screen)
{
    s16 i;

    if (screen->over == 0 && screen->ufoSent == 0 && 60 - (s32)(screen->time * 0.001f) < 20)
    {
        for (i = 0; i < D_800CB9A4; i++)
        {
            if (i == 0)
            {
                if (func_8005B230() % 20 > 12 && func_8001BA20(screen->unk9A) == 0)
                {
                    screen->voice = func_8001B838(screen->unk9A, 0);
                }
            }
            else
            {
                if (func_8005B230() % 20 > 12 && func_8001BA20(screen->unkB6) == 0)
                {
                    screen->voice = func_8001B838(screen->unkB6, 0);
                }
            }
        }
        func_800CA7FC(screen, 2, 1, 0.0f, (func_8005B230() % 500 + 250) * 0.001f);
        screen->ufoSent = 1;
        screen->ufoHere = 1;
    }
}

/* End the minigame when no player or no time is left */
void func_800C9580(AsteroidScreen *screen)
{
    s16 i;

    switch (D_800CB9A4)
    {
    case 1:
        if (func_80045D68(0) <= 0)
        {
            for (i = 0; i < D_800CB9A4; i++)
            {
            }
            screen->alive[0] = 0;
            screen->ending = 1;
        }
        break;
    case 2:
        if (func_80045D68(0) <= 0)
        {
            screen->alive[0] = 0;
            if (func_80045D68(1) <= 0)
            {
                for (i = 0; i < D_800CB9A4; i++)
                {
                }
                screen->alive[1] = 0;
                screen->ending = 1;
            }
        }
        else if (func_80045D68(1) <= 0)
        {
            screen->alive[1] = 0;
        }
        break;
    }
    if (60 - (s32)(screen->time * 0.001f) <= 0)
    {
        for (i = 0; i < D_800CB9A4; i++)
        {
        }
        screen->over = 1;
    }
}

/* Hide the ships that are out of the minigame */
void func_800C96F4(AsteroidScreen *screen)
{
    s16 i;

    for (i = 0; i < D_800CB9A4; i++)
    {
        if (screen->alive[i] == 0 || screen->over != 0)
        {
            screen->thrust[i] = 0.0f;
            screen->back[i] = 0.0f;
            screen->left[i] = 0.0f;
            screen->right[i] = 0.0f;
            screen->fire[i] = 0;
            func_800134BC(&screen->flames[i], 0);
            func_800134A8(&screen->flames[i], 0);
            func_800134BC(&screen->ships[i], 0);
            func_800134A8(&screen->ships[i], 0);
        }
    }
    if (screen->over != 0 && screen->results == 0)
    {
        func_800CA128(screen);
    }
}

/* Start the next wave when all the rocks are gone */
void func_800C982C(AsteroidScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->rocksLeft <= 0 || screen->waveDone != 0)
    {
        screen->waveDone = 1;
        screen->waveDelay -= ticks;
        if (screen->announce != 0)
        {
            func_8001B8C0(func_8001B838(screen->unk70, 0), 0.75f);
            switch (screen->wave + 1)
            {
            case 2:
                func_800CA7FC(screen, 19, 1, 0.0f, 0.0f);
                func_800CA7FC(screen, 20, 1, 0.0f, 0.0f);
                screen->announce = 0;
                break;
            case 3:
                screen->waveBodies[0] = NULL;
                screen->waveBodies[1] = NULL;
                func_800CA7FC(screen, 19, 1, 0.0f, 0.0f);
                func_800CA7FC(screen, 21, 1, 0.0f, 0.0f);
                screen->announce = 0;
                break;
            }
        }
        if (screen->waveDelay <= 0.0f && screen->wave < 4)
        {
            for (i = 0; i < D_800CB9A4; i++)
            {
                if (i == 0)
                {
                    if (func_8005B230() % 20 > 12 && func_8001B970(screen->voice) == 0)
                    {
                        screen->voice = func_8001B838(screen->unk9C, 0);
                    }
                }
                else
                {
                    if (func_8005B230() % 20 > 12 && func_8001B970(screen->voice) == 0)
                    {
                        screen->voice = func_8001B838(screen->unkB8, 0);
                    }
                }
            }
            screen->wave++;
            switch (screen->wave)
            {
            case 4:
                screen->over = 1;
                break;
            case 3:
                screen->rocksLeft = 28;
                screen->speed = 2.0f;
                func_800CA7FC(screen, 3, 7, 0.0f, 0.0f);
                screen->waveDone = 0;
                screen->waveDelay = 1000.0f;
                break;
            case 2:
                screen->rocksLeft = 20;
                screen->speed = 1.0f;
                func_800CA7FC(screen, 3, 5, 0.0f, 0.0f);
                screen->waveDone = 0;
                screen->announce = 1;
                screen->waveDelay = 2000.0f;
                break;
            }
        }
    }
}

/* Move the UFO, and let it shoot at a player */
void func_800C9C08(AsteroidScreen *screen, f32 ticks)
{
    f32 x;
    f32 y;

    screen->ufoShotDelay -= ticks;
    if (screen->ufoBody != NULL && screen->ufoBody->unk0 == 0 && screen->ufoHere != 0)
    {
        screen->ufoSoundDelay -= ticks;
        if (screen->ufoSoundDelay <= 0.0f)
        {
            screen->ufoSoundDelay = 500.0f;
            func_8001B8C0(func_8001B838(screen->unk72, 0), 0.6f);
        }
        if (func_8005B230() % 100 == 0)
        {
            screen->ufoBody->unk8 = 0.0f;
            screen->ufoBody->unk24 = 0.0f;
            screen->ufoBody->unk20 = 1.0f;
            screen->ufoBody->unk48 = 1.0f;
            screen->ufoBody->unk44 = 0.0f;
            screen->ufoBody->position.x = screen->ufoBody->unk14;
            screen->ufoBody->position.y = screen->ufoBody->unk18;
        }
        if (func_8005B230() % 100 == 0)
        {
            screen->ufoBody->unk8 = 0.0f;
            screen->ufoBody->unk24 = 0.0f;
            screen->ufoBody->unk20 = 1.0f;
            screen->ufoBody->unk48 = 1.0f;
            screen->ufoBody->unk44 = 0.1f;
            screen->ufoBody->position.x = screen->ufoBody->unk14;
            screen->ufoBody->position.y = screen->ufoBody->unk18;
        }
        if (func_8005B230() % 100 == 0)
        {
            screen->ufoBody->unk8 = 0.0f;
            screen->ufoBody->unk24 = 0.0f;
            screen->ufoBody->unk20 = 1.0f;
            screen->ufoBody->unk48 = 1.0f;
            screen->ufoBody->unk44 = -0.1f;
            screen->ufoBody->position.x = screen->ufoBody->unk14;
            screen->ufoBody->position.y = screen->ufoBody->unk18;
        }
        if (screen->ufoShotDelay <= 0.0f)
        {
            func_8001B8C0(func_8001B838(screen->unk74, 0), 0.6f);
            screen->ufoShotDelay = 500.0f;
            if (func_8005B230() % 2)
            {
                if (screen->alive[0] != 0)
                {
                    x = screen->ships[0].position.x - screen->ufo.position.x;
                    y = screen->ships[0].position.y - screen->ufo.position.y;
                    func_800CA7FC(screen, 7, 1, x, y);
                }
                else if (screen->alive[1] != 0)
                {
                    x = screen->ships[1].position.x - screen->ufo.position.x;
                    y = screen->ships[1].position.y - screen->ufo.position.y;
                    func_800CA7FC(screen, 7, 1, x, y);
                }
            }
            else
            {
                if (screen->alive[1] != 0)
                {
                    x = screen->ships[1].position.x - screen->ufo.position.x;
                    y = screen->ships[1].position.y - screen->ufo.position.y;
                    func_800CA7FC(screen, 7, 1, x, y);
                }
                else if (screen->alive[0] != 0)
                {
                    x = screen->ships[0].position.x - screen->ufo.position.x;
                    y = screen->ships[0].position.y - screen->ufo.position.y;
                    func_800CA7FC(screen, 7, 1, x, y);
                }
            }
        }
    }
}

/* Show the results at the end */
void func_800CA00C(AsteroidScreen *screen)
{
    if (screen->over != 0 && screen->results == 0)
    {
        func_8001B838(screen->unk7658, 0);
        screen->results = 1;
        func_800CA128(screen);
        func_800CA7FC(screen, 13, 1, 0.0f, 0.0f);
        func_800CA7FC(screen, 14, 1, 0.0f, 0.0f);
        func_800CA7FC(screen, 15, 1, 0.0f, 0.0f);
    }
}

/* Forget all the bodies */
void func_800CA128(AsteroidScreen *screen)
{
    s16 i;
    s16 j;

    for (j = 0; j < 2; j++)
    {
        screen->shipBodies[j] = NULL;
    }
    for (j = 0; j < 7; j++)
    {
        screen->bigBodies[j] = NULL;
    }
    for (j = 0; j < 14; j++)
    {
        screen->bodies[j] = NULL;
    }
    for (j = 0; j < 28; j++)
    {
        screen->smallBodies[j] = NULL;
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 20; j++)
        {
            screen->shotBodies[i][j] = NULL;
        }
    }
    for (j = 0; j < 15; j++)
    {
        screen->ufoShotBodies[j] = NULL;
    }
    screen->ufoBody = NULL;
    screen->waveBodies[0] = NULL;
    screen->waveBodies[1] = NULL;
    screen->waveBodies[2] = NULL;
    screen->resultBodies[0] = NULL;
    screen->resultBodies[1] = NULL;
    screen->resultBodies[2] = NULL;
    func_8001572C(func_800421C0());
}

/* Forget the bodies that are finished */
void func_800CA234(AsteroidScreen *screen)
{
    s16 i;
    s16 j;

    for (j = 0; j < 2; j++)
    {
        if (screen->shipBodies[j] != NULL && func_8001498C(screen->shipBodies[j]) != 0)
        {
            screen->shipBodies[j] = NULL;
        }
    }
    for (j = 0; j < 7; j++)
    {
        if (screen->bigBodies[j] != NULL && func_8001498C(screen->bigBodies[j]) != 0)
        {
            screen->bigBodies[j] = NULL;
        }
    }
    for (j = 0; j < 14; j++)
    {
        if (screen->bodies[j] != NULL && func_8001498C(screen->bodies[j]) != 0)
        {
            screen->bodies[j] = NULL;
        }
    }
    for (j = 0; j < 28; j++)
    {
        if (screen->smallBodies[j] != NULL && func_8001498C(screen->smallBodies[j]) != 0)
        {
            screen->smallBodies[j] = NULL;
        }
    }
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 20; j++)
        {
            if (screen->shotBodies[i][j] != NULL && func_8001498C(screen->shotBodies[i][j]) != 0)
            {
                screen->shotBodies[i][j] = NULL;
            }
        }
    }
    for (j = 0; j < 15; j++)
    {
        if (screen->ufoShotBodies[j] != NULL && func_8001498C(screen->ufoShotBodies[j]) != 0)
        {
            screen->ufoShotBodies[j] = NULL;
        }
    }
    if (screen->ufoBody != NULL && func_8001498C(screen->ufoBody) != 0)
    {
        screen->ufoBody = NULL;
    }
    if (screen->waveBodies[0] != NULL && func_8001498C(screen->waveBodies[0]) != 0)
    {
        screen->waveBodies[0] = NULL;
    }
    if (screen->waveBodies[1] != NULL && func_8001498C(screen->waveBodies[1]) != 0)
    {
        screen->waveBodies[1] = NULL;
    }
    if (screen->waveBodies[2] != NULL && func_8001498C(screen->waveBodies[2]) != 0)
    {
        screen->waveBodies[2] = NULL;
    }
    if (screen->resultBodies[0] != NULL && func_8001498C(screen->resultBodies[0]) != 0)
    {
        screen->resultBodies[0] = NULL;
    }
    if (screen->resultBodies[1] != NULL && func_8001498C(screen->resultBodies[1]) != 0)
    {
        screen->resultBodies[1] = NULL;
    }
    if (screen->resultBodies[2] != NULL && func_8001498C(screen->resultBodies[2]) != 0)
    {
        screen->resultBodies[2] = NULL;
    }
}

/* Is the minigame running? */
inline s32 func_800CA558(AsteroidScreen *screen)
{
    return screen->playing;
}

/* Make the ships appear. Not used */
inline void func_800CA564(AsteroidScreen *screen)
{
    s16 i;

    for (i = 0; i < D_800CB9A4; i++)
    {
        func_800C5480(screen, i, 0.0f, 0.0f, 0.0f, 0.0f, i);
    }
}

/* Set the player number of the first player in the results */
inline void func_800CA5F8(AsteroidScreen *screen, Node *node)
{
    screen->unk7034 = node;
    func_80071584(node, 0);
}

/* See what touches what */
inline void func_800CA620(AsteroidScreen *screen)
{
    if (screen->results == 0)
    {
        func_800C1768(screen);
        func_800C29EC(screen);
        func_800C2048(screen);
        func_800C3D00(screen);
        func_800C140C(screen);
    }
}

/* Count the time */
inline void func_800CA678(AsteroidScreen *screen, f32 ticks)
{
    screen->time += ticks;
}

/* Is the minigame over? */
inline s32 func_800CA6A8(AsteroidScreen *screen)
{
    return screen->over;
}

/* Set the text for the time */
inline void func_800CA6B4(AsteroidScreen *screen, Node *node)
{
    screen->timeNode = node;
}

/* Show the time */
inline void func_800CA6BC(AsteroidScreen *screen)
{
    if (screen->over == 0 && screen->timeNode != NULL && screen->timeNode->text != NULL)
    {
        func_8005BD0C(screen->timeNode->text, "%d", 60 - (s32)(screen->time * 0.001f));
    }
}

/* Turn on the engine of the first ship. Not used */
inline void func_800CA744(AsteroidScreen *screen)
{
    screen->thrust[0] = 1.0f;
}

/* Turn off the engine of the first ship. Not used */
inline void func_800CA750(AsteroidScreen *screen)
{
    screen->thrust[0] = 0.0f;
}

/* Set the player number of the second player in the results */
inline void func_800CA8A8(AsteroidScreen *screen, Node *node)
{
    screen->unk7038 = node;
    func_80071584(node, 0);
}

/* Set the text for the lives of the first player */
inline void func_800CA8D0(AsteroidScreen *screen, Node *node)
{
    screen->unk703C = node;
}

/* Set the text for the lives of the second player */
inline void func_800CA8D8(AsteroidScreen *screen, Node *node)
{
    screen->unk7040 = node;
}

/* Set the number of big rocks of the first player */
inline void func_800CA8E0(AsteroidScreen *screen, Node *node)
{
    screen->unk7048 = node;
    func_80071584(node, 0);
}

/* Set the number of big rocks of the second player */
inline void func_800CA908(AsteroidScreen *screen, Node *node)
{
    screen->unk704C = node;
    func_80071584(node, 0);
}

/* Set the number of rocks of the first player */
inline void func_800CA930(AsteroidScreen *screen, Node *node)
{
    screen->unk7050 = node;
    func_80071584(node, 0);
}

/* Set the number of rocks of the second player */
inline void func_800CA958(AsteroidScreen *screen, Node *node)
{
    screen->unk7054 = node;
    func_80071584(node, 0);
}

/* Set the number of small rocks of the first player */
inline void func_800CA980(AsteroidScreen *screen, Node *node)
{
    screen->unk7058 = node;
    func_80071584(node, 0);
}

/* Set the number of small rocks of the second player */
inline void func_800CA9A8(AsteroidScreen *screen, Node *node)
{
    screen->unk705C = node;
    func_80071584(node, 0);
}

/* Prepare the pointer of the results */
inline void func_800CAA24(AsteroidScreen *screen, Node *node)
{
    func_800118B4(&screen->pointer, &screen->pointerFrames[0], NULL, -1);
    func_80013528(&screen->pointer, 4, 4);
    func_80013044(&screen->pointer, node);
    func_80013924(&screen->pointer, 1);
    func_80013964(&screen->pointer, 0.5f, 0.5f);
    func_80013950(&screen->pointer, -1.5707964f);
    func_80013220(&screen->pointer, &D_800CBA34, 1);
    func_800134BC(&screen->pointer, 0);
    func_800134A8(&screen->pointer, 0);
}

/* Hide two nodes */
inline void func_800CAADC(Node *a, Node *b)
{
    func_80071584(a, 0);
    func_80071584(b, 0);
}

/* When all the players are out, wait a little */
inline void func_800CAB10(AsteroidScreen *screen, f32 ticks)
{
    if (screen->ending != 0)
    {
        if (screen->endDelay <= 0.0f)
        {
            screen->over = 1;
        }
        else
        {
            screen->endDelay -= ticks;
        }
    }
}

/* Play the first sound */
inline void func_800CAB74(AsteroidScreen *screen, f32 ticks)
{
    if (screen->unk7628 != 0)
    {
        screen->unk7634 -= ticks;
        if (screen->unk7634 <= 0.0f)
        {
            screen->unk7628 = 0;
            func_8001B838(screen->unkBC, 0);
        }
    }
}

/* The players speak at the start, one after the other */
inline void func_800CABD4(AsteroidScreen *screen, f32 ticks)
{
    if (screen->introDone == 0)
    {
        screen->introDelay -= ticks;
        if (screen->introDelay <= 0.0f)
        {
            if (screen->unk7640 != 0)
            {
                screen->introDone = 1;
            }
            switch (screen->speaker)
            {
            case 0:
                screen->unk7640 = 1;
                screen->speaker = 1;
                screen->introDelay = 1500.0f;
                func_8001B838(screen->unk84, 0);
                break;
            case 1:
                screen->unk7640 = 1;
                screen->speaker = 0;
                screen->introDelay = 1500.0f;
                func_8001B838(screen->unkA0, 0);
                break;
            }
        }
    }
}

/* Play a sound for each second */
inline void func_800CACA0(AsteroidScreen *screen)
{
    s16 seconds;

    if (screen->results == 0)
    {
        seconds = 60.0f - screen->time * 0.001f;
        if (screen->secondsLeft != seconds)
        {
            screen->secondsLeft = seconds;
            if (screen->secondsLeft > 4)
            {
                func_8001B8C0(func_8001B838(screen->unk7654, 0), 0.65f);
            }
            else if (screen->secondsLeft >= 0)
            {
                func_8001B838(screen->unk7656, 0);
            }
            else if (screen->timeUp == 0)
            {
                screen->timeUp = 1;
            }
        }
    }
}
