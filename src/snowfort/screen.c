#include "snowfort/screen.h"
#include "slus_009.97/maths.h"

s16 D_800C8958[] = { 0 };
s16 D_800C895C[] = { 1 };
s16 D_800C8960[] = { 2 };
s16 D_800C8964[] = { 3 };
s16 D_800C8968[] = { 4 };
s16 D_800C896C[] = { 5 };
s16 D_800C8970[] = { 1, 2 };
s16 D_800C8974[] = { 3, 4, 5 };
s16 D_800C897C[] = { 6, 7 };
s16 D_800C8980[] = { 0, 1, 2 };
s16 D_800C8988[] = { 3, 4, 5 };

Anim D_800C8990 = { 1, 0.0f, D_800C8958, NULL };
Anim D_800C89A0 = { 1, 0.0f, D_800C895C, NULL };
Anim D_800C89B0 = { 1, 0.0f, D_800C8960, NULL };
Anim D_800C89C0 = { 1, 0.0f, D_800C8964, NULL };
Anim D_800C89D0 = { 1, 0.0f, D_800C8968, NULL };
Anim D_800C89E0 = { 1, 0.0f, D_800C896C, NULL };
Anim D_800C89F0 = { 2, 100.0f, D_800C8970, NULL };
Anim D_800C8A00 = { 2, 100.0f, D_800C8970, &D_800C8990 };
Anim D_800C8A10 = { 3, 66.0f, D_800C8974, NULL };
Anim D_800C8A20 = { 2, 100.0f, D_800C897C, NULL };
Anim D_800C8A30 = { 3, 100.0f, D_800C8980, NULL };
Anim D_800C8A40 = { 3, 100.0f, D_800C8988, NULL };

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

/* Prepare the game */
void func_800C04B4(SnowfortScreen *screen)
{
    s16 i;

    screen->throwerAngle = 0.0f;
    screen->unk158 = 0.0f;
    screen->speed = 0.0f;
    screen->playTime = 0.0f;
    screen->throwing = 1;
    screen->showResults = 0;
    screen->over = 0;
    screen->fortHit = 0;
    screen->starting = 1;
    screen->updates = 1;
    screen->firstHitUpdate = 1;
    screen->cheered = 0;
    screen->counted = 0;
    screen->itemShown = 0;
    screen->item = -1;
    screen->itemTaken = 0;
    screen->squashedX = 0;
    screen->squashedY = 0;
    screen->shrinkingX = 1;
    screen->shrinkingY = 1;
    screen->unk174 = 1;
    screen->goingDown = 1;
    screen->goingLeft = 0;
    screen->goingRight = 1;
    screen->goingUp = 0;
    screen->unk178 = 0;
    screen->hitTime = 250.0f;
    screen->resultsWait = 5000.0f;
    screen->squashTimeX = 250.0f;
    screen->squashTimeY = 250.0f;
    screen->direction = 0.7853982f;
    screen->timeLeft = 60000.0f;
    screen->endWait = 1000.0f;
    screen->lastTouch = -1;
    screen->holdVoice = -1;
    screen->topVoice = -1;
    screen->bottomVoice = -1;
    screen->rightVoice = -1;
    screen->leftVoice = -1;
    screen->catchVoice = -1;
    screen->turns[0] = 4.712389f;
    screen->turns[1] = 4.712389f;
    screen->turns[2] = 4.712389f;
    screen->turns[3] = 4.712389f;
    switch (func_8005B230() % 4)
    {
    case 0:
        screen->throwAngle = 0.7853982f;
        break;
    case 1:
        screen->throwAngle = 2.3561945f;
        break;
    case 2:
        screen->throwAngle = 3.926991f;
        break;
    case 3:
        screen->throwAngle = 5.4977875f;
        break;
    }
    screen->maxAngles[0] = 6.2831855f;
    screen->maxAngles[1] = 3.1415927f;
    screen->maxAngles[2] = 1.5707964f;
    screen->maxAngles[3] = 4.712389f;
    screen->minAngles[0] = 4.712389f;
    screen->minAngles[1] = 1.5707964f;
    screen->minAngles[2] = 0.0f;
    screen->minAngles[3] = 3.1415927f;
    screen->centerX[0] = 0.165f;
    screen->centerY[0] = 0.96f;
    screen->centerX[1] = 0.835f;
    screen->centerY[1] = 0.04f;
    screen->centerX[2] = 0.165f;
    screen->centerY[2] = 0.04f;
    screen->centerX[3] = 0.835f;
    screen->centerY[3] = 0.96f;
    screen->angles[0] = 5.4977875f;
    screen->angles[1] = 2.3561945f;
    screen->angles[2] = 0.7853982f;
    screen->angles[3] = 3.926991f;
    func_80010098(&screen->fortFrames[0][0], 5, 1, 1);
    func_80010098(&screen->fortFrames[0][1], 8, 1, 1);
    func_80010098(&screen->fortFrames[0][2], 3, 1, 1);
    func_80010098(&screen->fortFrames[0][3], 4, 1, 1);
    func_80010098(&screen->fortFrames[0][4], 7, 1, 1);
    func_80010098(&screen->fortFrames[0][5], 6, 1, 1);
    func_80010098(&screen->fortFrames[1][0], 5, 1, 1);
    func_80010098(&screen->fortFrames[1][1], 8, 1, 1);
    func_80010098(&screen->fortFrames[1][2], 3, 1, 1);
    func_80010098(&screen->fortFrames[1][3], 4, 1, 1);
    func_80010098(&screen->fortFrames[1][4], 7, 1, 1);
    func_80010098(&screen->fortFrames[1][5], 6, 1, 1);
    func_80010098(&screen->fortFrames[2][0], 5, 1, 1);
    func_80010098(&screen->fortFrames[2][1], 8, 1, 1);
    func_80010098(&screen->fortFrames[2][2], 3, 1, 1);
    func_80010098(&screen->fortFrames[2][3], 4, 1, 1);
    func_80010098(&screen->fortFrames[2][4], 7, 1, 1);
    func_80010098(&screen->fortFrames[2][5], 6, 1, 1);
    func_80010098(&screen->fortFrames[3][0], 5, 1, 1);
    func_80010098(&screen->fortFrames[3][1], 8, 1, 1);
    func_80010098(&screen->fortFrames[3][2], 3, 1, 1);
    func_80010098(&screen->fortFrames[3][3], 4, 1, 1);
    func_80010098(&screen->fortFrames[3][4], 7, 1, 1);
    func_80010098(&screen->fortFrames[3][5], 6, 1, 1);
    func_80074154(5, 2);
    func_80074154(8, 2);
    func_80074154(3, 2);
    func_80074154(4, 2);
    func_80074154(7, 2);
    func_80074154(6, 2);
    func_80074154(16, 2);
    for (i = 0; i < 4; i++)
    {
        screen->characters[i] = -1;
        screen->holding[i] = 0;
        screen->animWait[i] = 0.0f;
        screen->winners[i] = 0;
        screen->firePressed[i] = 0;
        screen->leftPressed[i] = 0;
        screen->rightPressed[i] = 0;
        screen->touchingFort[i] = 0;
        screen->unk1B8[i] = 0;
    }
    screen->released = 0;
    screen->playerCount = func_80045E4C();
    screen->characters[0] = func_80045E08(func_80045F64(0));
    if (screen->playerCount == 2)
    {
        screen->characters[1] = func_80045E08(func_80045F64(1));
    }
    else if (screen->playerCount == 3)
    {
        screen->characters[1] = func_80045E08(func_80045F64(1));
        screen->characters[2] = func_80045E08(func_80045F64(2));
    }
    else if (screen->playerCount == 4)
    {
        screen->characters[1] = func_80045E08(func_80045F64(1));
        screen->characters[2] = func_80045E08(func_80045F64(2));
        screen->characters[3] = func_80045E08(func_80045F64(3));
    }
    for (i = 0; i < 4; i++)
    {
        screen->otherCharacters[i] = -1;
        screen->badItems[i] = 0;
        screen->goodItems[i] = 0;
        screen->bestItems[i] = 0;
        screen->angleSpeeds[i] = 0.0f;
        screen->health[i] = 5;
        screen->leftPressed[i] = 0;
        screen->rightPressed[i] = 0;
        screen->inGame[i] = 0;
        screen->points[i] = 0;
        screen->badCounted[i] = 0;
        screen->goodCounted[i] = 0;
        screen->bestCounted[i] = 0;
        screen->unk38[i] = 0;
        if (screen->characters[i] == 1)
        {
            screen->inGame[0] = 1;
        }
        else if (screen->characters[i] == 2)
        {
            screen->inGame[1] = 1;
        }
        else if (screen->characters[i] == 3)
        {
            screen->inGame[2] = 1;
        }
        else if (screen->characters[i] == 4)
        {
            screen->inGame[3] = 1;
        }
    }
    screen->movedX = 0.0f;
    screen->movedY = 0.0f;
    screen->otherCount = 0;
    func_80010000(&screen->ballFrames[0], 64);
    func_80010000(&screen->itemFrames[0], 61);
    func_80010000(&screen->itemFrames[1], 62);
    func_80010000(&screen->itemFrames[2], 63);
    func_80010098(&screen->throwerFrames[0], 13, 1, 1);
    func_80010098(&screen->throwerFrames[1], 12, 1, 1);
    func_80010098(&screen->throwerFrames[2], 10, 1, 1);
    func_80010098(&screen->throwerFrames[3], 11, 1, 1);
    func_80010098(&screen->throwerFrames[4], 15, 1, 1);
    func_80010098(&screen->throwerFrames[5], 14, 1, 1);
    func_80010098(&screen->cornerFrames[0], 2, 3, 1);
    func_80010000(&screen->hitFrames[0], 16);
    for (i = 0; i < screen->playerCount; i++)
    {
        switch (screen->characters[i])
        {
        case 1:
            func_80010098(&screen->playerFrames[i][0], 18, 1, 1);
            func_80010098(&screen->playerFrames[i][1], 21, 1, 1);
            func_80010098(&screen->playerFrames[i][2], 20, 1, 1);
            func_80010098(&screen->playerFrames[i][3], 19, 1, 1);
            func_80010098(&screen->playerFrames[i][4], 22, 1, 1);
            func_80010098(&screen->playerFrames[i][5], 40, 1, 1);
            func_80010098(&screen->playerFrames[i][6], 34, 1, 1);
            func_80010098(&screen->playerFrames[i][7], 39, 1, 1);
            func_8005BD0C(screen->nameNodes[i]->text, "ERIC");
            screen->faceNodes[i]->image = 51;
            break;
        case 2:
            func_80010098(&screen->playerFrames[i][0], 44, 1, 1);
            func_80010098(&screen->playerFrames[i][1], 45, 1, 1);
            func_80010098(&screen->playerFrames[i][2], 46, 1, 1);
            func_80010098(&screen->playerFrames[i][3], 47, 1, 1);
            func_80010098(&screen->playerFrames[i][4], 48, 1, 1);
            func_80010098(&screen->playerFrames[i][5], 49, 1, 1);
            func_80010098(&screen->playerFrames[i][6], 43, 1, 1);
            func_80010098(&screen->playerFrames[i][7], 42, 1, 1);
            func_8005BD0C(screen->nameNodes[i]->text, "STAN");
            screen->faceNodes[i]->image = 58;
            break;
        case 3:
            func_80010098(&screen->playerFrames[i][0], 31, 1, 1);
            func_80010098(&screen->playerFrames[i][1], 32, 1, 1);
            func_80010098(&screen->playerFrames[i][2], 33, 1, 1);
            func_80010098(&screen->playerFrames[i][3], 41, 1, 1);
            func_80010098(&screen->playerFrames[i][4], 35, 1, 1);
            func_80010098(&screen->playerFrames[i][5], 36, 1, 1);
            func_80010098(&screen->playerFrames[i][6], 37, 1, 1);
            func_80010098(&screen->playerFrames[i][7], 38, 1, 1);
            func_8005BD0C(screen->nameNodes[i]->text, "KYLE");
            screen->faceNodes[i]->image = 53;
            break;
        case 4:
            func_80010098(&screen->playerFrames[i][0], 23, 1, 1);
            func_80010098(&screen->playerFrames[i][1], 24, 1, 1);
            func_80010098(&screen->playerFrames[i][2], 25, 1, 1);
            func_80010098(&screen->playerFrames[i][3], 26, 1, 1);
            func_80010098(&screen->playerFrames[i][4], 27, 1, 1);
            func_80010098(&screen->playerFrames[i][5], 28, 1, 1);
            func_80010098(&screen->playerFrames[i][6], 29, 1, 1);
            func_80010098(&screen->playerFrames[i][7], 30, 1, 1);
            func_8005BD0C(screen->nameNodes[i]->text, "KENNY");
            screen->faceNodes[i]->image = 55;
            break;
        }
    }
    screen->topSound = func_8001B7D4(932);
    screen->bottomSound = func_8001B7D4(933);
    screen->rightSound = func_8001B7D4(934);
    screen->leftSound = func_8001B7D4(935);
    screen->bounceSound = func_8001B7D4(936);
    screen->catchSound = func_8001B7D4(937);
    screen->throwSound = func_8001B7D4(938);
    screen->holdSound = func_8001B7D4(939);
    screen->fortSounds[0] = func_8001B7D4(940);
    screen->fortSounds[1] = func_8001B7D4(941);
    screen->fortSounds[2] = func_8001B7D4(942);
    screen->fortSounds[3] = func_8001B7D4(943);
    screen->fortSounds[4] = func_8001B7D4(944);
    screen->goodSound = func_8001B7D4(945);
    screen->bestSound = func_8001B7D4(946);
    screen->badSound = func_8001B7D4(947);
    screen->countSound = func_8001B7D4(948);
    screen->startSound = func_8001B7D4(950);
    screen->firstThrowSound = func_8001B7D4(951);
    screen->ericItemSounds[0] = func_8001B7D4(952);
    screen->ericItemSounds[1] = func_8001B7D4(953);
    screen->ericItemSounds[2] = func_8001B7D4(954);
    screen->ericHitSounds[0] = func_8001B7D4(955);
    screen->ericHitSounds[1] = func_8001B7D4(956);
    screen->ericHitSounds[2] = func_8001B7D4(957);
    screen->ericHitSounds[3] = func_8001B7D4(958);
    screen->ericHitSounds[4] = func_8001B7D4(959);
    screen->ericWinSound = func_8001B7D4(960);
    screen->kennyItemSounds[0] = func_8001B7D4(961);
    screen->kennyItemSounds[1] = func_8001B7D4(962);
    screen->kennyItemSounds[2] = func_8001B7D4(963);
    screen->kennyHitSounds[0] = func_8001B7D4(964);
    screen->kennyHitSounds[1] = func_8001B7D4(965);
    screen->kennyHitSounds[2] = func_8001B7D4(966);
    screen->kennyHitSounds[3] = func_8001B7D4(967);
    screen->kennyHitSounds[4] = func_8001B7D4(968);
    screen->kennyWinSound = func_8001B7D4(969);
    screen->kyleItemSounds[0] = func_8001B7D4(970);
    screen->kyleItemSounds[1] = func_8001B7D4(971);
    screen->kyleItemSounds[2] = func_8001B7D4(972);
    screen->kyleHitSounds[0] = func_8001B7D4(973);
    screen->kyleHitSounds[1] = func_8001B7D4(974);
    screen->kyleHitSounds[2] = func_8001B7D4(975);
    screen->kyleHitSounds[3] = func_8001B7D4(976);
    screen->kyleHitSounds[4] = func_8001B7D4(977);
    screen->kyleWinSound = func_8001B7D4(978);
    screen->stanItemSounds[0] = func_8001B7D4(979);
    screen->stanItemSounds[1] = func_8001B7D4(980);
    screen->stanItemSounds[2] = func_8001B7D4(981);
    screen->stanHitSounds[0] = func_8001B7D4(982);
    screen->stanHitSounds[1] = func_8001B7D4(983);
    screen->stanHitSounds[2] = func_8001B7D4(984);
    screen->stanHitSounds[3] = func_8001B7D4(985);
    screen->stanHitSounds[4] = func_8001B7D4(986);
    screen->stanWinSound = func_8001B7D4(987);
    screen->seconds = 60;
    screen->tickSound = func_8001B7D4(297);
    screen->lastTickSound = func_8001B7D4(298);
    screen->timeUpSound = func_8001B7D4(299);
    screen->timeUp = 0;
    screen->ericVoice = &screen->ericHitSounds[4];
    screen->stanVoice = &screen->stanHitSounds[4];
    screen->kyleVoice = &screen->kyleHitSounds[4];
    screen->kennyVoice = &screen->kennyHitSounds[4];
    func_8001BAB4(949);
    screen->volume = 1.0f;
    screen->music = func_8001BAF4(1);
}

/* Release the images */
void func_800C1614(SnowfortScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->playerFrames[i][0]);
        func_8001015C(&screen->playerFrames[i][1]);
        func_8001015C(&screen->playerFrames[i][2]);
        func_8001015C(&screen->playerFrames[i][3]);
        func_8001015C(&screen->playerFrames[i][4]);
        func_8001015C(&screen->playerFrames[i][5]);
        func_8001015C(&screen->playerFrames[i][6]);
        func_8001015C(&screen->playerFrames[i][7]);
        func_8001015C(&screen->fortFrames[i][0]);
        func_8001015C(&screen->fortFrames[i][1]);
        func_8001015C(&screen->fortFrames[i][2]);
        func_8001015C(&screen->fortFrames[i][3]);
        func_8001015C(&screen->fortFrames[i][4]);
        func_8001015C(&screen->fortFrames[i][5]);
    }
    func_8001015C(&screen->throwerFrames[0]);
    func_8001015C(&screen->throwerFrames[1]);
    func_8001015C(&screen->throwerFrames[2]);
    func_8001015C(&screen->throwerFrames[3]);
    func_8001015C(&screen->throwerFrames[4]);
    func_8001015C(&screen->throwerFrames[5]);
    func_8001015C(&screen->cornerFrames[0]);
}

/* Bring the ball in and throw it */
void func_800C17FC(SnowfortScreen *screen, f32 ticks)
{
    if (screen->thrower.position.y < 0.5f && screen->throwing != 0)
    {
        if (screen->starting == 0)
        {
            screen->thrower.position.y += ticks * 0.0001f;
        }
        screen->ball.position.x = screen->thrower.position.x;
        screen->ball.position.y = screen->thrower.position.y;
    }
    else if (screen->throwerAngle < screen->throwAngle + 6.2831855f && screen->throwing != 0)
    {
        screen->throwerAngle += ticks * 0.01f;
        func_80013950(&screen->thrower, screen->throwerAngle);
        screen->direction = screen->throwerAngle + 1.5707964f;
        screen->ball.position.x = screen->thrower.position.x;
        screen->ball.position.y = screen->thrower.position.y;
    }
    else if (screen->throwing != 0)
    {
        screen->throwing = 0;
        screen->speed = 0.0005f;
        func_80013220(&screen->thrower, &D_800C8A40, 1);
        func_8001B838(screen->firstThrowSound, 0);
    }
    if (screen->throwing == 0)
    {
        if (screen->thrower.position.y < 1.3f)
        {
            screen->thrower.position.y += ticks * 0.0025f;
        }
        if (screen->throwerAngle > 9.424778f)
        {
            screen->throwerAngle -= ticks * 0.0025f;
        }
        else if (screen->throwerAngle < 9.424778f)
        {
            screen->throwerAngle += ticks * 0.0025f;
        }
        func_80013950(&screen->thrower, screen->throwerAngle);
    }
}

/* Draw the trail of a fast ball */
void func_800C1A44(SnowfortScreen *screen, f32 ticks)
{
    if (screen->speed > 0.001f && screen->touching == 0)
    {
        func_800C7568(screen, 1);
        screen->trail1.position.x = screen->ball.position.x;
        screen->trail1.position.y = screen->ball.position.y;
        screen->trail2.position.x = screen->ball.position.x;
        screen->trail2.position.y = screen->ball.position.y;
        screen->trail1.scaleX = 0.75f;
        screen->trail1.scaleY = 0.75f;
        screen->trail2.scaleX = 0.5f;
        screen->trail2.scaleY = 0.5f;
        screen->trail1.position.x -= func_800569F4(screen->direction) * screen->speed * ticks;
        screen->trail1.position.y -= SINE(screen->direction) * screen->speed * ticks;
        screen->trail2.position.x -= func_800569F4(screen->direction) * screen->speed * (ticks * 2.0f);
        screen->trail2.position.y -= SINE(screen->direction) * screen->speed * (ticks * 2.0f);
    }
    else
    {
        screen->trail1.position.x = screen->ball.position.x;
        screen->trail1.position.y = screen->ball.position.y;
        screen->trail2.position.x = screen->ball.position.x;
        screen->trail2.position.y = screen->ball.position.y;
        func_800C7568(screen, 0);
    }
}

/* Take a character that nobody has. Returns 0 if somebody does */
inline s32 func_800C71F0(SnowfortScreen *screen, s16 character)
{
    s16 i;
    s32 isFree = 1;

    for (i = 0; i < screen->playerCount; i++)
    {
        if (screen->characters[i] == character)
        {
            isFree = 0;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->otherCharacters[i] == character)
        {
            isFree = 0;
        }
    }
    if (isFree)
    {
        screen->otherCharacters[screen->otherCount] = character;
        screen->otherCount++;
    }
    return isFree;
}

/* Give the other characters to the computer */
void func_800C1C84(SnowfortScreen *screen)
{
    s16 i;

    if (screen->playerCount < 4)
    {
        for (i = screen->playerCount; i < 4; i++)
        {
            if (func_800C71F0(screen, 1))
            {
                func_80010098(&screen->playerFrames[i][0], 18, 1, 1);
                func_80010098(&screen->playerFrames[i][1], 21, 1, 1);
                func_80010098(&screen->playerFrames[i][2], 20, 1, 1);
                func_80010098(&screen->playerFrames[i][3], 19, 1, 1);
                func_80010098(&screen->playerFrames[i][4], 22, 1, 1);
                func_80010098(&screen->playerFrames[i][5], 40, 1, 1);
                func_80010098(&screen->playerFrames[i][6], 34, 1, 1);
                func_80010098(&screen->playerFrames[i][7], 39, 1, 1);
                func_8005BD0C(screen->nameNodes[i]->text, "ERIC");
                screen->faceNodes[i]->image = 51;
            }
            else if (func_800C71F0(screen, 2))
            {
                func_80010098(&screen->playerFrames[i][0], 44, 1, 1);
                func_80010098(&screen->playerFrames[i][1], 45, 1, 1);
                func_80010098(&screen->playerFrames[i][2], 46, 1, 1);
                func_80010098(&screen->playerFrames[i][3], 47, 1, 1);
                func_80010098(&screen->playerFrames[i][4], 48, 1, 1);
                func_80010098(&screen->playerFrames[i][5], 49, 1, 1);
                func_80010098(&screen->playerFrames[i][6], 43, 1, 1);
                func_80010098(&screen->playerFrames[i][7], 42, 1, 1);
                func_8005BD0C(screen->nameNodes[i]->text, "STAN");
                screen->faceNodes[i]->image = 58;
            }
            else if (func_800C71F0(screen, 3))
            {
                func_80010098(&screen->playerFrames[i][0], 31, 1, 1);
                func_80010098(&screen->playerFrames[i][1], 32, 1, 1);
                func_80010098(&screen->playerFrames[i][2], 33, 1, 1);
                func_80010098(&screen->playerFrames[i][3], 41, 1, 1);
                func_80010098(&screen->playerFrames[i][4], 35, 1, 1);
                func_80010098(&screen->playerFrames[i][5], 36, 1, 1);
                func_80010098(&screen->playerFrames[i][6], 37, 1, 1);
                func_80010098(&screen->playerFrames[i][7], 38, 1, 1);
                func_8005BD0C(screen->nameNodes[i]->text, "KYLE");
                screen->faceNodes[i]->image = 53;
            }
            else if (func_800C71F0(screen, 4))
            {
                func_80010098(&screen->playerFrames[i][0], 23, 1, 1);
                func_80010098(&screen->playerFrames[i][1], 24, 1, 1);
                func_80010098(&screen->playerFrames[i][2], 25, 1, 1);
                func_80010098(&screen->playerFrames[i][3], 26, 1, 1);
                func_80010098(&screen->playerFrames[i][4], 27, 1, 1);
                func_80010098(&screen->playerFrames[i][5], 28, 1, 1);
                func_80010098(&screen->playerFrames[i][6], 29, 1, 1);
                func_80010098(&screen->playerFrames[i][7], 30, 1, 1);
                func_8005BD0C(screen->nameNodes[i]->text, "KENNY");
                screen->faceNodes[i]->image = 55;
            }
        }
    }
}

/* Start every animation */
void func_800C233C(SnowfortScreen *screen)
{
    func_8001B838(screen->startSound, 0);
    func_80013220(&screen->ball, &D_800C8990, 1);
    func_80013220(&screen->itemActor, &D_800C8990, 1);
    func_80013220(&screen->thrower, &D_800C8A30, 1);
    func_80013220(&screen->hit, &D_800C8990, 1);
    func_80013220(&screen->forts[0], &D_800C8990, 1);
    func_80013220(&screen->forts[1], &D_800C8990, 1);
    func_80013220(&screen->forts[2], &D_800C8990, 1);
    func_80013220(&screen->forts[3], &D_800C8990, 1);
    func_80013220(&screen->players[0], &D_800C8990, 1);
    func_80013220(&screen->players[1], &D_800C8990, 1);
    func_80013220(&screen->players[2], &D_800C8990, 1);
    func_80013220(&screen->players[3], &D_800C8990, 1);
}

/* Move the players around their forts */
void func_800C243C(SnowfortScreen *screen)
{
    s16 i;

    for (i = 0; i < screen->playerCount; i++)
    {
        if (screen->health[i] > 0)
        {
            screen->players[i].position.x = func_800569F4(screen->angles[i]) * 0.25f + screen->centerX[i];
            screen->players[i].position.y = SINE(screen->angles[i]) * 0.25f + screen->centerY[i];
            func_80013950(&screen->players[i], screen->angles[i] + screen->turns[i]);
            if (screen->holding[i] != 0)
            {
                screen->direction = screen->angles[i];
                screen->ball.position.x = screen->players[i].position.x + func_800569F4(screen->direction) * 0.05f;
                screen->ball.position.y = screen->players[i].position.y + SINE(screen->direction) * 0.05f;
            }
        }
    }
}

/* Move the players of the computer around their forts */
void func_800C265C(SnowfortScreen *screen)
{
    s16 i;

    for (i = screen->playerCount; i < 4; i++)
    {
        if (screen->health[i] != 0)
        {
            screen->players[i].position.x = func_800569F4(screen->angles[i]) * 0.25f + screen->centerX[i];
            screen->players[i].position.y = SINE(screen->angles[i]) * 0.25f + screen->centerY[i];
            func_80013950(&screen->players[i], screen->angles[i] + screen->turns[i]);
        }
    }
}

/* Advance the animations */
void func_800C27EC(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->starting != 0)
    {
        if (screen->updates != 5)
        {
            screen->updates++;
            return;
        }
        screen->starting = 0;
    }
    func_8001019C(&screen->ballFrames[0], 1);
    func_8001019C(&screen->itemFrames[0], 3);
    func_8001019C(&screen->throwerFrames[0], 6);
    func_8001019C(&screen->hitFrames[0], 1);
    func_8001019C(&screen->fortFrames[0][0], 6);
    func_8001019C(&screen->fortFrames[1][0], 6);
    func_8001019C(&screen->fortFrames[2][0], 6);
    func_8001019C(&screen->fortFrames[3][0], 6);
    func_8001019C(&screen->playerFrames[0][0], 8);
    func_8001019C(&screen->playerFrames[1][0], 8);
    func_8001019C(&screen->playerFrames[2][0], 8);
    func_8001019C(&screen->playerFrames[3][0], 8);
    func_80012FD4(&screen->ball, 1, ticks);
    func_80012FD4(&screen->trail1, 1, ticks);
    func_80012FD4(&screen->trail2, 1, ticks);
    func_80012FD4(&screen->itemActor, 1, ticks);
    func_80012FD4(&screen->thrower, 0, ticks);
    func_80012FD4(&screen->hit, 1, ticks);
    func_80012FD4(&screen->forts[0], 0, ticks);
    func_80012FD4(&screen->forts[1], 0, ticks);
    func_80012FD4(&screen->forts[2], 0, ticks);
    func_80012FD4(&screen->forts[3], 0, ticks);
    func_80012FD4(&screen->players[0], 0, ticks);
    func_80012FD4(&screen->players[1], 0, ticks);
    func_80012FD4(&screen->players[2], 0, ticks);
    func_80012FD4(&screen->players[3], 0, ticks);
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->badIcons[i], 1, ticks);
        func_80012FD4(&screen->goodIcons[i], 1, ticks);
        func_80012FD4(&screen->bestIcons[i], 1, ticks);
        if (screen->firePressed[i] == 1 && screen->holding[i] != 0)
        {
            if (screen->holdVoice == -1)
            {
                screen->holdVoice = func_8001B838(screen->holdSound, 0);
                if (screen->holdVoice == -1)
                {
                    continue;
                }
            }
            func_8001B8C0(screen->holdVoice, 0.6f);
        }
    }
}

/* Turn the players */
void func_800C2AB0(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->leftPressed[0] != 0)
    {
        screen->angleSpeeds[0] = ticks * -0.002f;
    }
    if (screen->rightPressed[0] != 0)
    {
        screen->angleSpeeds[0] = ticks * 0.002f;
    }
    if (screen->leftPressed[1] != 0)
    {
        screen->angleSpeeds[1] = ticks * 0.002f;
    }
    if (screen->rightPressed[1] != 0)
    {
        screen->angleSpeeds[1] = ticks * -0.002f;
    }
    if (screen->leftPressed[2] != 0)
    {
        screen->angleSpeeds[2] = ticks * 0.002f;
    }
    if (screen->rightPressed[2] != 0)
    {
        screen->angleSpeeds[2] = ticks * -0.002f;
    }
    if (screen->leftPressed[3] != 0)
    {
        screen->angleSpeeds[3] = ticks * -0.002f;
    }
    if (screen->rightPressed[3] != 0)
    {
        screen->angleSpeeds[3] = ticks * 0.002f;
    }
    for (i = 0; i < screen->playerCount; i++)
    {
        screen->angles[i] += screen->angleSpeeds[i];
        if (screen->angles[i] > screen->maxAngles[i])
        {
            screen->angles[i] = screen->maxAngles[i];
        }
        if (screen->angles[i] < screen->minAngles[i])
        {
            screen->angles[i] = screen->minAngles[i];
        }
        if (screen->angleSpeeds[i] > 0.0019999999f)
        {
            screen->angleSpeeds[i] -= ticks * 0.0004f;
            if (screen->angleSpeeds[i] < 0.0f)
            {
                screen->angleSpeeds[i] = 0.0f;
            }
        }
        else if (screen->angleSpeeds[i] < -0.0019999999f)
        {
            screen->angleSpeeds[i] += ticks * 0.0004f;
            if (screen->angleSpeeds[i] > 0.0f)
            {
                screen->angleSpeeds[i] = 0.0f;
            }
        }
        else
        {
            screen->angleSpeeds[i] = 0.0f;
        }
    }
}

/* Set the boxes of the actors */
void func_800C2D7C(SnowfortScreen *screen)
{
    Node *sheet;

    func_80073FC0(1);
    sheet = func_800744A0(1);
    func_800114F0(&screen->ballBox, func_80071748(sheet, 16), func_80071748(sheet, 17));
    func_800114F0(&screen->trail1Box, func_80071748(sheet, 18), func_80071748(sheet, 19));
    func_800114F0(&screen->trail2Box, func_80071748(sheet, 20), func_80071748(sheet, 21));
    func_800114F0(&screen->playerBoxes[0], func_80071748(sheet, 33), func_80071748(sheet, 24));
    func_800114F0(&screen->playerBoxes[1], func_80071748(sheet, 34), func_80071748(sheet, 25));
    func_800114F0(&screen->playerBoxes[2], func_80071748(sheet, 35), func_80071748(sheet, 26));
    func_800114F0(&screen->playerBoxes[3], func_80071748(sheet, 36), func_80071748(sheet, 27));
    func_800114F0(&screen->fortBoxes[0], func_80071748(sheet, 6), func_80071748(sheet, 28));
    func_800114F0(&screen->fortBoxes[1], func_80071748(sheet, 8), func_80071748(sheet, 29));
    func_800114F0(&screen->fortBoxes[2], func_80071748(sheet, 10), func_80071748(sheet, 30));
    func_800114F0(&screen->fortBoxes[3], func_80071748(sheet, 12), func_80071748(sheet, 31));
    func_800114F0(&screen->itemBox, func_80071748(sheet, 14), func_80071748(sheet, 15));
    func_8007405C(1);
}

/* Bounce the ball off the edges */
void func_800C2FD8(SnowfortScreen *screen)
{
    if (screen->ball.position.x <= 0.1f && screen->goingLeft != 0)
    {
        screen->leftVoice = func_8001B838(screen->leftSound, 0);
        if (screen->leftVoice != -1)
        {
            func_8001B8C0(screen->leftVoice, 0.75f);
        }
        screen->goingLeft = 0;
        screen->goingRight = 1;
        screen->direction = 3.1415927f - screen->direction + 6.2831855f;
        screen->direction += ((func_8005B230() % 100) * 0.001f + -0.05f) * 3.1415927f;
        screen->squashedX = 1;
    }
    else if (screen->ball.position.x >= 0.9f && screen->goingRight != 0)
    {
        screen->rightVoice = func_8001B838(screen->rightSound, 0);
        if (screen->rightVoice != -1)
        {
            func_8001B8C0(screen->rightVoice, 0.75f);
        }
        screen->goingRight = 0;
        screen->goingLeft = 1;
        screen->direction = 3.1415927f - screen->direction + 6.2831855f;
        screen->direction += ((func_8005B230() % 100) * 0.001f + -0.05f) * 3.1415927f;
        screen->squashedX = 1;
    }
    if (screen->ball.position.y <= 0.025f && screen->goingUp != 0)
    {
        screen->topVoice = func_8001B838(screen->topSound, 0);
        if (screen->topVoice != -1)
        {
            func_8001B8C0(screen->topVoice, 0.75f);
        }
        screen->goingUp = 0;
        screen->goingDown = 1;
        screen->direction = 6.2831855f - screen->direction;
        screen->direction += ((func_8005B230() % 100) * 0.001f + -0.05f) * 3.1415927f;
        screen->squashedY = 1;
    }
    else if (screen->ball.position.y >= 0.975f && screen->goingDown != 0)
    {
        screen->bottomVoice = func_8001B838(screen->bottomSound, 0);
        if (screen->bottomVoice != -1)
        {
            func_8001B8C0(screen->bottomVoice, 0.75f);
        }
        screen->goingDown = 0;
        screen->goingUp = 1;
        screen->direction = 6.2831855f - screen->direction;
        screen->direction += ((func_8005B230() % 100) * 0.001f + -0.05f) * 3.1415927f;
        screen->squashedY = 1;
    }
}

/* Show or hide the trail of the ball */
inline void func_800C7568(SnowfortScreen *screen, s32 visible)
{
    func_800134BC(&screen->trail1, visible);
    func_800134BC(&screen->trail2, visible);
}

/* Move the ball in small steps */
void func_800C3304(SnowfortScreen *screen, f32 ticks)
{
    f32 oldX;
    f32 oldY;
    f32 steps;
    f32 rest;
    s32 i;

    if (screen->over != 0)
    {
        func_800C7568(screen, 0);
        return;
    }
    oldX = screen->ball.position.x;
    oldY = screen->ball.position.y;
    steps = ticks / 50.0f;
    rest = steps - (s32)steps;
    if (steps < 1.0f)
    {
        steps = 1.0f;
    }
    else if (rest >= 0.8f)
    {
        steps += 1.0f - rest;
    }
    for (i = 0; i < (s32)steps; i++)
    {
        screen->ball.position.x += func_800569F4(screen->direction) * screen->speed * (ticks / steps);
        screen->ball.position.y += SINE(screen->direction) * screen->speed * (ticks / steps);
        screen->movedX = screen->ball.position.x - oldX;
        screen->movedY = screen->ball.position.y - oldY;
        func_800C62C4(screen);
        func_800C40F4(screen);
        func_800C4590(screen);
    }
    if (screen->speed > 0.001f)
    {
        screen->speed -= ticks * 0.00000025f;
    }
}

/* Keep the direction in one turn, and see where the ball goes */
void func_800C358C(SnowfortScreen *screen)
{
    if (screen->direction > 6.2831855f)
    {
        screen->direction = (s32)(screen->direction * 57.295776f) % 360 * 0.017453292f;
    }
    else if (screen->direction < 0.0f)
    {
        screen->direction = (360.0f - (s32)(-screen->direction * 57.295776f) % 360) * 0.017453292f;
    }
    if (screen->direction > 4.712389f && screen->direction < 6.2831855f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 0;
        screen->goingRight = 1;
        screen->goingUp = 1;
    }
    else if (screen->direction > 3.1415927f && screen->direction < 4.712389f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 1;
        screen->goingRight = 0;
        screen->goingUp = 1;
    }
    else if (screen->direction > 1.5707964f && screen->direction < 3.1415927f)
    {
        screen->goingDown = 1;
        screen->goingLeft = 1;
        screen->goingRight = 0;
        screen->goingUp = 0;
    }
    else if (screen->direction > 0.0f && screen->direction < 1.5707964f)
    {
        screen->goingDown = 1;
        screen->goingLeft = 0;
        screen->goingRight = 1;
        screen->goingUp = 0;
    }
    else if (screen->direction == 6.2831855f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 0;
        screen->goingRight = 1;
        screen->goingUp = 0;
    }
    else if (screen->direction == 4.712389f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 0;
        screen->goingRight = 0;
        screen->goingUp = 1;
    }
    else if (screen->direction == 3.1415927f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 1;
        screen->goingRight = 0;
        screen->goingUp = 0;
    }
    else if (screen->direction == 1.5707964f)
    {
        screen->goingDown = 1;
        screen->goingLeft = 0;
        screen->goingRight = 0;
        screen->goingUp = 0;
    }
    else if (screen->direction == 0.0f)
    {
        screen->goingDown = 0;
        screen->goingLeft = 0;
        screen->goingRight = 1;
        screen->goingUp = 0;
    }
}

/* Show how much is left of each fort */
void func_800C3878(SnowfortScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        switch (screen->health[i])
        {
        case 0:
            func_80013220(&screen->forts[i], &D_800C89E0, 1);
            break;
        case 1:
            func_80013220(&screen->forts[i], &D_800C89D0, 1);
            break;
        case 2:
            func_80013220(&screen->forts[i], &D_800C89C0, 1);
            break;
        case 3:
            func_80013220(&screen->forts[i], &D_800C89B0, 1);
            break;
        case 4:
            func_80013220(&screen->forts[i], &D_800C89A0, 1);
            break;
        case 5:
            func_80013220(&screen->forts[i], &D_800C8990, 1);
            break;
        }
    }
}

/* Show the hit on a fort, and let its owner complain */
void func_800C39E0(SnowfortScreen *screen, f32 ticks)
{
    if (screen->hitTime > 0.0f && screen->fortHit != 0)
    {
        if (screen->firstHitUpdate == 1)
        {
            screen->firstHitUpdate = 0;
        }
        else
        {
            screen->hitTime -= ticks;
            func_800134BC(&screen->hit, 1);
            screen->hit.scaleX += 0.01f;
            screen->hit.scaleY += 0.01f;
        }
        return;
    }
    if (screen->fortHit != 0)
    {
        s32 character;

        if (screen->hitFort < screen->playerCount)
        {
            character = screen->characters[screen->hitFort];
        }
        else
        {
            character = screen->otherCharacters[screen->hitFort - screen->playerCount];
        }
        switch (character)
        {
        case 1:
            if (func_8001BA20(*screen->ericVoice) == 0)
            {
                switch (screen->health[screen->hitFort])
                {
                case 0:
                    func_8001B838(screen->ericHitSounds[4], 0);
                    screen->ericVoice = &screen->ericHitSounds[4];
                    break;
                case 1:
                    func_8001B838(screen->ericHitSounds[3], 0);
                    screen->ericVoice = &screen->ericHitSounds[3];
                    break;
                case 2:
                    func_8001B838(screen->ericHitSounds[2], 0);
                    screen->ericVoice = &screen->ericHitSounds[2];
                    break;
                case 3:
                    func_8001B838(screen->ericHitSounds[1], 0);
                    screen->ericVoice = &screen->ericHitSounds[1];
                    break;
                case 4:
                    func_8001B838(screen->ericHitSounds[0], 0);
                    screen->ericVoice = &screen->ericHitSounds[0];
                    break;
                }
            }
            break;
        case 2:
            if (func_8001BA20(*screen->stanVoice) == 0)
            {
                switch (screen->health[screen->hitFort])
                {
                case 0:
                    func_8001B838(screen->stanHitSounds[4], 0);
                    screen->stanVoice = &screen->stanHitSounds[4];
                    break;
                case 1:
                    func_8001B838(screen->stanHitSounds[3], 0);
                    screen->stanVoice = &screen->stanHitSounds[3];
                    break;
                case 2:
                    func_8001B838(screen->stanHitSounds[2], 0);
                    screen->stanVoice = &screen->stanHitSounds[2];
                    break;
                case 3:
                    func_8001B838(screen->stanHitSounds[1], 0);
                    screen->stanVoice = &screen->stanHitSounds[1];
                    break;
                case 4:
                    func_8001B838(screen->stanHitSounds[0], 0);
                    screen->stanVoice = &screen->stanHitSounds[0];
                    break;
                }
            }
            break;
        case 3:
            if (func_8001BA20(*screen->kyleVoice) == 0)
            {
                switch (screen->health[screen->hitFort])
                {
                case 0:
                    func_8001B838(screen->kyleHitSounds[4], 0);
                    screen->kyleVoice = &screen->kyleHitSounds[4];
                    break;
                case 1:
                    func_8001B838(screen->kyleHitSounds[3], 0);
                    screen->kyleVoice = &screen->kyleHitSounds[3];
                    break;
                case 2:
                    func_8001B838(screen->kyleHitSounds[2], 0);
                    screen->kyleVoice = &screen->kyleHitSounds[2];
                    break;
                case 3:
                    func_8001B838(screen->kyleHitSounds[1], 0);
                    screen->kyleVoice = &screen->kyleHitSounds[1];
                    break;
                case 4:
                    func_8001B838(screen->kyleHitSounds[0], 0);
                    screen->kyleVoice = &screen->kyleHitSounds[0];
                    break;
                }
            }
            break;
        case 4:
            if (func_8001BA20(*screen->kennyVoice) == 0)
            {
                switch (screen->health[screen->hitFort])
                {
                case 0:
                    func_8001B838(screen->kennyHitSounds[4], 0);
                    screen->kennyVoice = &screen->kennyHitSounds[4];
                    break;
                case 1:
                    func_8001B838(screen->kennyHitSounds[3], 0);
                    screen->kennyVoice = &screen->kennyHitSounds[3];
                    break;
                case 2:
                    func_8001B838(screen->kennyHitSounds[2], 0);
                    screen->kennyVoice = &screen->kennyHitSounds[2];
                    break;
                case 3:
                    func_8001B838(screen->kennyHitSounds[1], 0);
                    screen->kennyVoice = &screen->kennyHitSounds[1];
                    break;
                case 4:
                    func_8001B838(screen->kennyHitSounds[0], 0);
                    screen->kennyVoice = &screen->kennyHitSounds[0];
                    break;
                }
            }
            break;
        }
    }
    screen->fortHit = 0;
    screen->hitTime = 250.0f;
    func_800134BC(&screen->hit, 0);
    screen->firstHitUpdate = 1;
    screen->hit.scaleX = 1.0f;
    screen->hit.scaleY = 1.0f;
}

/* Keep the ball with the player who holds it, for a while */
void func_800C3E80(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->health[i] <= 0)
        {
            screen->holding[i] = 0;
        }
        else if (screen->holding[i] != 0)
        {
            screen->speed = 0.0f;
            screen->direction = screen->angles[i];
            screen->ball.position.x = screen->players[i].position.x + func_800569F4(screen->direction) * 0.05f;
            screen->ball.position.y = screen->players[i].position.y + SINE(screen->direction) * 0.05f;
            if (screen->heldTime[i] >= 0.0f)
            {
                screen->heldTime[i] += ticks;
                if (screen->heldTime[i] > 500.0f)
                {
                    if (func_800134FC(&screen->ball) != 0)
                    {
                        screen->squashedX = 1;
                        func_800134BC(&screen->ball, 0);
                    }
                    else
                    {
                        screen->squashedY = 1;
                        func_800134BC(&screen->ball, 1);
                    }
                }
                if (screen->heldTime[i] > 1500.0f)
                {
                    screen->heldTime[i] = 0.0f;
                    screen->holding[i] = 0;
                    func_800134BC(&screen->ball, 1);
                    screen->released = 1;
                }
            }
            if (screen->firePressed[i] == 0)
            {
                screen->heldTime[i] = 0.0f;
                screen->holding[i] = 0;
                func_800134BC(&screen->ball, 1);
                screen->released = 1;
            }
        }
    }
}

/* The ball hit a fort */
inline void func_800C77F4(SnowfortScreen *screen, u16 side)
{
    screen->hitFort = side;
    switch (screen->health[side])
    {
    case 1:
        func_8001B838(screen->fortSounds[4], 0);
        break;
    case 2:
        func_8001B838(screen->fortSounds[3], 0);
        break;
    case 3:
        func_8001B838(screen->fortSounds[2], 0);
        break;
    case 4:
        func_8001B838(screen->fortSounds[1], 0);
        break;
    case 5:
        func_8001B838(screen->fortSounds[0], 0);
        break;
    }
    if (screen->health[side] > 0)
    {
        screen->health[side]--;
    }
    screen->fortHit = 1;
    screen->hit.position.x = screen->ball.position.x;
    screen->hit.position.y = screen->ball.position.y;
}

/* Bounce the ball off the forts */
void func_800C40F4(SnowfortScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80011C5C(&screen->ball, &screen->forts[i], 0) != 0 && screen->health[i] > 0)
        {
            if (screen->touchingFort[i] == 0)
            {
                screen->touchingFort[i] = 1;
                if (screen->goingLeft != 0)
                {
                    screen->squashedX = 1;
                    func_800C77F4(screen, i);
                    screen->goingLeft = 0;
                    screen->goingRight = 1;
                    screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                    if (screen->health[i] == 0)
                    {
                        func_80013220(&screen->players[i], &D_800C89F0, 1);
                    }
                }
                else if (screen->goingDown != 0)
                {
                    screen->squashedY = 1;
                    func_800C77F4(screen, i);
                    screen->goingDown = 0;
                    screen->goingUp = 1;
                    screen->direction = 6.2831855f - screen->direction;
                    if (screen->health[i] == 0)
                    {
                        func_80013220(&screen->players[i], &D_800C89F0, 1);
                    }
                }
                else if (screen->goingRight != 0)
                {
                    screen->squashedX = 1;
                    func_800C77F4(screen, i);
                    screen->goingRight = 0;
                    screen->goingLeft = 1;
                    screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                    if (screen->health[i] == 0)
                    {
                        func_80013220(&screen->players[i], &D_800C89F0, 1);
                    }
                }
                else if (screen->goingUp != 0)
                {
                    screen->squashedY = 1;
                    func_800C77F4(screen, i);
                    screen->goingUp = 0;
                    screen->goingDown = 1;
                    screen->direction = 6.2831855f - screen->direction;
                    if (screen->health[i] == 0)
                    {
                        func_80013220(&screen->players[i], &D_800C89F0, 1);
                    }
                }
            }
        }
        else
        {
            screen->touchingFort[i] = 0;
        }
    }
}

/* Bounce the ball off the players, or let them catch it */
void func_800C4590(SnowfortScreen *screen)
{
    f32 dx;
    f32 dy;
    f32 distance;

    dx = screen->ball.position.x - 0.165f;
    dy = screen->ball.position.y - 0.96f;
    distance = dx * dx + dy * dy;
    screen->touching = 0;
    if (func_80011C5C(&screen->players[0], &screen->ball, 0) != 0 && screen->health[0] > 0)
    {
        screen->lastTouch = 0;
        func_800C7568(screen, 0);
        screen->touching = 1;
        if (screen->angles[0] < 5.4977875f)
        {
            if (screen->goingDown != 0 && distance > 0.0625f)
            {
                if (screen->firePressed[0] == 0)
                {
                    screen->catchVoice = func_8001B838(screen->bounceSound, 0);
                    if (screen->catchVoice != -1)
                    {
                        func_8001B8C0(screen->catchVoice, 0.8f);
                    }
                    screen->squashedY = 1;
                    if (screen->speed < 0.001f)
                    {
                        screen->speed += 0.00005f;
                    }
                    screen->goingDown = 0;
                    screen->goingUp = 1;
                    screen->direction = 6.2831855f - screen->direction;
                    screen->direction += (screen->ball.position.x - screen->players[0].position.x) * 0.0f;
                }
                else
                {
                    func_8001B838(screen->catchSound, 0);
                    screen->holding[0] = 1;
                }
            }
        }
        else if (screen->goingLeft != 0 && distance > 0.0625f)
        {
            if (screen->firePressed[0] == 0)
            {
                func_8001B838(screen->bounceSound, 0);
                screen->squashedX = 1;
                if (screen->speed < 0.001f)
                {
                    screen->speed += 0.00005f;
                }
                screen->goingLeft = 0;
                screen->goingRight = 1;
                screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                screen->direction += (screen->ball.position.y - screen->players[0].position.y) * 0.0f;
            }
            else
            {
                func_8001B838(screen->catchSound, 0);
                screen->holding[0] = 1;
            }
        }
    }
    dx = screen->ball.position.x - 0.835f;
    dy = screen->ball.position.y - 0.04f;
    distance = dx * dx + dy * dy;
    if (func_80011C5C(&screen->players[1], &screen->ball, 0) != 0 && screen->health[1] > 0)
    {
        screen->lastTouch = 1;
        func_800C7568(screen, 0);
        screen->touching = 1;
        if (screen->angles[1] < 2.3561945f)
        {
            if (screen->goingUp != 0 && distance > 0.0625f)
            {
                if (screen->firePressed[1] == 0)
                {
                    func_8001B838(screen->bounceSound, 0);
                    screen->squashedY = 1;
                    if (screen->speed < 0.001f)
                    {
                        screen->speed += 0.00005f;
                    }
                    screen->goingDown = 1;
                    screen->goingUp = 0;
                    screen->direction = 6.2831855f - screen->direction;
                    screen->direction += (screen->players[1].position.x - screen->ball.position.x) * 0.0f;
                }
                else
                {
                    func_8001B838(screen->catchSound, 0);
                    screen->holding[1] = 1;
                }
            }
        }
        else if (screen->goingRight != 0 && distance > 0.0625f)
        {
            if (screen->firePressed[1] == 0)
            {
                func_8001B838(screen->bounceSound, 0);
                screen->squashedX = 1;
                if (screen->speed < 0.001f)
                {
                    screen->speed += 0.00005f;
                }
                screen->goingLeft = 1;
                screen->goingRight = 0;
                screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                screen->direction += (screen->ball.position.y - screen->players[1].position.y) * 0.0f;
            }
            else
            {
                func_8001B838(screen->catchSound, 0);
                screen->holding[1] = 1;
            }
        }
    }
    dx = screen->ball.position.x - 0.165f;
    dy = screen->ball.position.y - 0.04f;
    distance = dx * dx + dy * dy;
    if (func_80011C5C(&screen->players[2], &screen->ball, 0) != 0 && screen->health[2] > 0)
    {
        screen->lastTouch = 2;
        func_800C7568(screen, 0);
        screen->touching = 1;
        if (screen->angles[2] > 0.7853982f)
        {
            if (screen->goingUp != 0 && distance > 0.0625f)
            {
                if (screen->firePressed[2] == 0)
                {
                    func_8001B838(screen->bounceSound, 0);
                    screen->squashedY = 1;
                    if (screen->speed < 0.001f)
                    {
                        screen->speed += 0.00005f;
                    }
                    screen->goingDown = 1;
                    screen->goingUp = 0;
                    screen->direction = 6.2831855f - screen->direction;
                    screen->direction += (screen->players[2].position.x - screen->ball.position.x) * 0.0f;
                }
                else
                {
                    func_8001B838(screen->catchSound, 0);
                    screen->holding[2] = 1;
                }
            }
        }
        else if (screen->goingLeft != 0 && distance > 0.0625f)
        {
            if (screen->firePressed[2] == 0)
            {
                func_8001B838(screen->bounceSound, 0);
                screen->squashedX = 1;
                if (screen->speed < 0.001f)
                {
                    screen->speed += 0.00005f;
                }
                screen->goingLeft = 0;
                screen->goingRight = 1;
                screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                screen->direction += (screen->ball.position.y - screen->players[2].position.y) * 0.0f;
            }
            else
            {
                func_8001B838(screen->catchSound, 0);
                screen->holding[2] = 1;
            }
        }
    }
    dx = screen->ball.position.x - 0.835f;
    dy = screen->ball.position.y - 0.96f;
    distance = dx * dx + dy * dy;
    if (func_80011C5C(&screen->players[3], &screen->ball, 0) != 0 && screen->health[3] > 0)
    {
        screen->lastTouch = 3;
        func_800C7568(screen, 0);
        screen->touching = 1;
        if (screen->angles[3] > 3.926991f)
        {
            if (screen->goingDown != 0 && distance > 0.0625f)
            {
                if (screen->firePressed[3] == 0)
                {
                    func_8001B838(screen->bounceSound, 0);
                    screen->squashedY = 1;
                    if (screen->speed < 0.001f)
                    {
                        screen->speed += 0.00005f;
                    }
                    screen->goingDown = 0;
                    screen->goingUp = 1;
                    screen->direction = 6.2831855f - screen->direction;
                    screen->direction += (screen->ball.position.x - screen->players[3].position.x) * 0.0f;
                }
                else
                {
                    func_8001B838(screen->catchSound, 0);
                    screen->holding[3] = 1;
                }
            }
        }
        else if (screen->goingRight != 0 && distance > 0.0625f)
        {
            if (screen->firePressed[3] == 0)
            {
                func_8001B838(screen->bounceSound, 0);
                screen->squashedX = 1;
                if (screen->speed < 0.001f)
                {
                    screen->speed += 0.00005f;
                }
                screen->goingRight = 0;
                screen->goingLeft = 1;
                screen->direction = 3.1415927f - screen->direction + 6.2831855f;
                screen->direction += (screen->ball.position.y - screen->players[0].position.y) * 0.0f;
            }
            else
            {
                func_8001B838(screen->catchSound, 0);
                screen->holding[3] = 1;
            }
        }
    }
}

/* Take the players who lost off the screen */
void func_800C4ED4(SnowfortScreen *screen, f32 ticks)
{
    if (screen->health[0] <= 0 && screen->players[0].position.y < 1.25f)
    {
        func_80013950(&screen->players[0], 0.0f);
        screen->players[0].position.y += ticks * 0.0004f;
    }
    if (screen->health[1] <= 0 && screen->players[1].position.y > -0.25f)
    {
        func_80013950(&screen->players[1], 3.1415927f);
        screen->players[1].position.y -= ticks * 0.0004f;
    }
    if (screen->health[2] <= 0 && screen->players[2].position.y > -0.25f)
    {
        func_80013950(&screen->players[2], 3.1415927f);
        screen->players[2].position.y -= ticks * 0.0004f;
    }
    if (screen->health[3] <= 0 && screen->players[3].position.y < 1.25f)
    {
        func_80013950(&screen->players[3], 0.0f);
        screen->players[3].position.y += ticks * 0.0004f;
    }
}

/* Play for the computer */
void func_800C504C(SnowfortScreen *screen, f32 ticks)
{
    s16 i;
    f32 x;
    f32 y;
    f32 angle;

    if (screen->playerCount < 4)
    {
        for (i = screen->playerCount; i < 4; i++)
        {
            switch (i)
            {
            case 1:
                if (screen->speed > 0.0f)
                {
                    y = 0.65f - (func_8005B230() % 500) * 0.001f;
                    x = (func_8005B230() % 500) * 0.001f + 0.35f;
                }
                else
                {
                    x = (func_8005B230() % 500) * 0.001f + 0.0f;
                    y = 1.0f - (func_8005B230() % 500) * 0.001f;
                }
                if (screen->ball.position.y < y)
                {
                    if (screen->ball.position.x > x)
                    {
                        angle = func_80053C24(screen->ball.position.y - 0.04f, screen->ball.position.x - 0.835f);
                        if (angle > screen->angles[i])
                        {
                            if (angle - screen->angles[i] > 0.08f)
                            {
                                screen->angleSpeeds[i] = ticks * 0.002f;
                            }
                        }
                        else if (angle < screen->angles[i] && angle - screen->angles[i] < -0.08f)
                        {
                            screen->angleSpeeds[i] = ticks * -0.002f;
                        }
                    }
                }
                else
                {
                    switch (func_8005B230() % 50)
                    {
                    case 5:
                        screen->angleSpeeds[i] = ticks * 0.002f;
                        break;
                    case 10:
                        screen->angleSpeeds[i] = ticks * -0.002f;
                        break;
                    }
                }
                break;
            case 2:
                if (screen->speed > 0.0f)
                {
                    y = 0.65f - (func_8005B230() % 500) * 0.001f;
                    x = (func_8005B230() % 500) * 0.001f + 0.35f;
                }
                else
                {
                    x = (func_8005B230() % 500) * 0.001f + 0.75f;
                    y = 1.0f - (func_8005B230() % 500) * 0.001f;
                }
                if (screen->ball.position.y < y)
                {
                    if (screen->ball.position.x < x)
                    {
                        angle = func_80053C24(screen->ball.position.y - 0.04f, screen->ball.position.x - 0.165f);
                        if (angle > screen->angles[i])
                        {
                            if (angle - screen->angles[i] > 0.08f)
                            {
                                screen->angleSpeeds[i] = ticks * 0.002f;
                            }
                        }
                        else if (angle < screen->angles[i] && angle - screen->angles[i] < -0.08f)
                        {
                            screen->angleSpeeds[i] = ticks * -0.002f;
                        }
                    }
                }
                else
                {
                    switch (func_8005B230() % 50)
                    {
                    case 5:
                        screen->angleSpeeds[i] = ticks * 0.002f;
                        break;
                    case 10:
                        screen->angleSpeeds[i] = ticks * -0.002f;
                        break;
                    }
                }
                break;
            case 3:
                if (screen->speed > 0.0f)
                {
                    y = (func_8005B230() % 500) * 0.001f + 0.35f;
                    x = (func_8005B230() % 500) * 0.001f + 0.35f;
                }
                else
                {
                    x = (func_8005B230() % 500) * 0.001f + 0.0f;
                    y = (func_8005B230() % 500) * 0.001f + 0.0f;
                }
                if (screen->ball.position.y > y)
                {
                    if (screen->ball.position.x > x)
                    {
                        angle = func_80053C24(screen->ball.position.y - 0.96f, screen->ball.position.x - 0.835f);
                        if (angle < 0.0f)
                        {
                            angle += 6.2831855f;
                        }
                        if (angle > screen->angles[i])
                        {
                            if (angle - screen->angles[i] > 0.08f)
                            {
                                screen->angleSpeeds[i] = ticks * 0.002f;
                            }
                        }
                        else if (angle < screen->angles[i] && angle - screen->angles[i] < -0.08f)
                        {
                            screen->angleSpeeds[i] = ticks * -0.002f;
                        }
                    }
                }
                else
                {
                    switch (func_8005B230() % 50)
                    {
                    case 5:
                        screen->angleSpeeds[i] = ticks * 0.002f;
                        break;
                    case 10:
                        screen->angleSpeeds[i] = ticks * -0.002f;
                        break;
                    }
                }
                break;
            }
            screen->angles[i] += screen->angleSpeeds[i];
            if (screen->angles[i] > screen->maxAngles[i])
            {
                screen->angles[i] = screen->maxAngles[i];
            }
            if (screen->angles[i] < screen->minAngles[i])
            {
                screen->angles[i] = screen->minAngles[i];
            }
            if (screen->angleSpeeds[i] > 0.0005f)
            {
                screen->angleSpeeds[i] -= ticks * 0.0001f;
            }
            else if (screen->angleSpeeds[i] < -0.0005f)
            {
                screen->angleSpeeds[i] += ticks * 0.0001f;
            }
            else
            {
                screen->angleSpeeds[i] = 0.0f;
            }
        }
    }
}

/* Let the computer catch the ball now and then */
void func_800C5A84(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    for (i = screen->playerCount; i < 4; i++)
    {
        if (func_8005B230() % 80 == 5 && screen->firePressed[i] == 0)
        {
            screen->fireWait[i] = func_8005B230() % 1500 + 500.0f;
        }
        if (screen->fireWait[i] > 0.0f)
        {
            screen->fireWait[i] -= ticks;
            screen->firePressed[i] = 1;
            switch (func_8005B230() % 100)
            {
            case 15:
                screen->angleSpeeds[i] = ticks * 0.002f;
                break;
            case 25:
                screen->angleSpeeds[i] = ticks * -0.002f;
                break;
            }
        }
        else
        {
            screen->firePressed[i] = 0;
        }
    }
}

/* Show an item if there is one with the number */
static inline void ShowItem(SnowfortScreen *screen, s32 item)
{
    switch (item)
    {
    case 0:
        screen->itemShown = 1;
        func_80013220(&screen->itemActor, &D_800C8990, 1);
        screen->item = item;
        break;
    case 1:
        screen->itemShown = 1;
        func_80013220(&screen->itemActor, &D_800C89A0, 1);
        screen->item = item;
        break;
    case 2:
        screen->itemShown = 1;
        func_80013220(&screen->itemActor, &D_800C89B0, 1);
        screen->item = item;
        break;
    }
}

/* Put an item on the ice now and then */
void func_800C5C88(SnowfortScreen *screen)
{
    if (screen->itemShown == 0)
    {
        switch (func_8005B230() % 5)
        {
        case 0:
            screen->itemActor.position.x = 0.5f;
            screen->itemActor.position.y = 0.5f;
            ShowItem(screen, func_8005B230() % 40);
            break;
        case 1:
            screen->itemActor.position.x = 0.25f;
            screen->itemActor.position.y = 0.5f;
            ShowItem(screen, func_8005B230() % 40);
            break;
        case 2:
            screen->itemActor.position.x = 0.5f;
            screen->itemActor.position.y = 0.25f;
            ShowItem(screen, func_8005B230() % 40);
            break;
        case 3:
            screen->itemActor.position.x = 0.75f;
            screen->itemActor.position.y = 0.5f;
            ShowItem(screen, func_8005B230() % 40);
            break;
        case 4:
            screen->itemActor.position.x = 0.5f;
            screen->itemActor.position.y = 0.75f;
            ShowItem(screen, func_8005B230() % 40);
            break;
        }
    }
    else
    {
        func_800134BC(&screen->itemActor, 1);
    }
}

/* Let the player who took an item talk */
void func_800C5F84(SnowfortScreen *screen, f32 ticks)
{
    if (screen->itemTaken != 0 && screen->lastTouch >= 0 && screen->health[screen->lastTouch] > 0)
    {
        s32 character;

        screen->itemTaken = 0;
        if (screen->lastTouch < screen->playerCount)
        {
            character = screen->characters[screen->lastTouch];
        }
        else
        {
            character = screen->otherCharacters[screen->lastTouch - screen->playerCount];
        }
        switch (character)
        {
        case 1:
            if (func_8001BA20(*screen->ericVoice) == 0)
            {
                switch (screen->item)
                {
                case 0:
                    func_8001B838(screen->ericItemSounds[0], 0);
                    screen->ericVoice = &screen->ericItemSounds[0];
                    break;
                case 1:
                    func_8001B838(screen->ericItemSounds[1], 0);
                    screen->ericVoice = &screen->ericItemSounds[1];
                    break;
                case 2:
                    func_8001B838(screen->ericItemSounds[2], 0);
                    screen->ericVoice = &screen->ericItemSounds[2];
                    break;
                }
            }
            break;
        case 2:
            if (func_8001BA20(*screen->stanVoice) == 0)
            {
                switch (screen->item)
                {
                case 0:
                    func_8001B838(screen->stanItemSounds[0], 0);
                    screen->stanVoice = &screen->stanItemSounds[0];
                    break;
                case 1:
                    func_8001B838(screen->stanItemSounds[1], 0);
                    screen->stanVoice = &screen->stanItemSounds[1];
                    break;
                case 2:
                    func_8001B838(screen->stanItemSounds[2], 0);
                    screen->stanVoice = &screen->stanItemSounds[2];
                    break;
                }
            }
            break;
        case 3:
            if (func_8001BA20(*screen->kyleVoice) == 0)
            {
                switch (screen->item)
                {
                case 0:
                    func_8001B838(screen->kyleItemSounds[0], 0);
                    screen->kyleVoice = &screen->kyleItemSounds[0];
                    break;
                case 1:
                    func_8001B838(screen->kyleItemSounds[1], 0);
                    screen->kyleVoice = &screen->kyleItemSounds[1];
                    break;
                case 2:
                    func_8001B838(screen->kyleItemSounds[2], 0);
                    screen->kyleVoice = &screen->kyleItemSounds[2];
                    break;
                }
            }
            break;
        case 4:
            if (func_8001BA20(*screen->kennyVoice) == 0)
            {
                switch (screen->item)
                {
                case 0:
                    func_8001B838(screen->kennyItemSounds[0], 0);
                    screen->kennyVoice = &screen->kennyItemSounds[0];
                    break;
                case 1:
                    func_8001B838(screen->kennyItemSounds[1], 0);
                    screen->kennyVoice = &screen->kennyItemSounds[1];
                    break;
                case 2:
                    func_8001B838(screen->kennyItemSounds[2], 0);
                    screen->kennyVoice = &screen->kennyItemSounds[2];
                    break;
                }
            }
            break;
        }
    }
}

/* Take the item that the ball touches */
void func_800C62C4(SnowfortScreen *screen)
{
    if (screen->throwing == 0 && screen->lastTouch >= 0 && screen->health[screen->lastTouch] > 0 &&
        func_80011C5C(&screen->ball, &screen->itemActor, 0) != 0 && screen->itemShown != 0)
    {
        screen->itemShown = 0;
        func_800134BC(&screen->itemActor, 0);
        switch (screen->item)
        {
        case 0:
            screen->goodItems[screen->lastTouch]++;
            func_8001B838(screen->goodSound, 0);
            screen->itemTaken = 1;
            break;
        case 1:
            screen->bestItems[screen->lastTouch]++;
            func_8001B838(screen->bestSound, 0);
            screen->itemTaken = 1;
            break;
        case 2:
            screen->badItems[screen->lastTouch]++;
            func_8001B838(screen->badSound, 0);
            screen->itemTaken = 1;
            break;
        }
    }
}

/* See if the game is over, and who won */
void func_800C6418(SnowfortScreen *screen)
{
    s16 i;
    s16 lost = 0;
    s16 best;

    if (screen->timeLeft <= 0.0f)
    {
        screen->over = 1;
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->health[i] == 0)
        {
            lost++;
        }
    }
    if (lost == 3)
    {
        screen->over = 1;
    }
    if (screen->over != 0)
    {
        best = 0;
        for (i = 0; i < 4; i++)
        {
            if (screen->health[i] >= best)
            {
                best = screen->health[i];
            }
        }
        for (i = 0; i < 4; i++)
        {
            if (screen->health[i] == best)
            {
                screen->winners[i] = 1;
            }
        }
        screen->over = 1;
    }
    if (screen->health[0] <= 0 && screen->health[1 % screen->playerCount] <= 0 &&
        screen->health[2 % screen->playerCount] <= 0 &&
        screen->health[3 % screen->playerCount] <= 0)
    {
        screen->over = 1;
    }
    if (screen->over != 0 && screen->endWait <= 0.0f)
    {
        screen->showResults = 1;
    }
}

/* Let the winners cheer */
void func_800C6680(SnowfortScreen *screen)
{
    s16 i;

    if (screen->cheered == 0 && screen->showResults != 0)
    {
        screen->cheered = 1;
        for (i = 0; i < 4; i++)
        {
            if (screen->winners[i] != 0)
            {
                s32 character;

                if (i < screen->playerCount)
                {
                    character = screen->characters[i];
                }
                else
                {
                    character = screen->otherCharacters[i];
                }
                switch (character)
                {
                case 1:
                    func_8001B838(screen->ericWinSound, 0);
                    break;
                case 2:
                    func_8001B838(screen->stanWinSound, 0);
                    break;
                case 3:
                    func_8001B838(screen->kyleWinSound, 0);
                    break;
                case 4:
                    func_8001B838(screen->kennyWinSound, 0);
                    break;
                }
            }
        }
    }
}

/* Change the face of a player */
inline void func_800C78E0(SnowfortScreen *screen, s16 i, s32 image)
{
    screen->faceNodes[i]->image = image;
    screen->faceNodes[i]->width = func_80074170(image);
    screen->faceNodes[i]->height = func_80074194(image);
}

/* Show the happy or the sad face of a player */
void func_800C67AC(SnowfortScreen *screen, s16 i, s32 happy)
{
    if (screen->faceNodes[i]->image == 50 || screen->faceNodes[i]->image == 51)
    {
        if (happy != 0)
        {
            func_800C78E0(screen, i, 51);
        }
        else
        {
            func_800C78E0(screen, i, 50);
        }
    }
    else if (screen->faceNodes[i]->image == 57 || screen->faceNodes[i]->image == 58)
    {
        if (happy != 0)
        {
            func_800C78E0(screen, i, 58);
        }
        else
        {
            func_800C78E0(screen, i, 57);
        }
    }
    else if (screen->faceNodes[i]->image == 52 || screen->faceNodes[i]->image == 53)
    {
        if (happy != 0)
        {
            func_800C78E0(screen, i, 53);
        }
        else
        {
            func_800C78E0(screen, i, 52);
        }
    }
    else if (screen->faceNodes[i]->image == 54 || screen->faceNodes[i]->image == 55)
    {
        if (happy != 0)
        {
            func_800C78E0(screen, i, 55);
        }
        else
        {
            func_800C78E0(screen, i, 54);
        }
    }
}

/* Show the time left */
inline void func_800C7658(SnowfortScreen *screen)
{
    if (screen->timeNode != NULL && screen->timeNode->text != NULL)
    {
        if (screen->over == 0)
        {
            func_8005BD0C(screen->timeNode->text, "%d", (s32)(screen->timeLeft * 0.001f));
        }
        else
        {
            func_8005BD0C(screen->timeNode->text, "  ");
        }
    }
}

/* Show the results and count the points */
void func_800C691C(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    if (screen->showResults == 0)
    {
        return;
    }
    if (screen->music != -1 && screen->volume > 0.0f)
    {
        screen->volume -= ticks * 0.00025f;
        if (screen->volume < 0.0f)
        {
            screen->volume = 0.0f;
        }
        func_8001B8C0(screen->music, screen->volume);
    }
    func_800134BC(&screen->itemActor, 0);
    func_80071584(screen->resultsNode, 1);
    if (screen->speed > 0.0f)
    {
        screen->speed -= ticks * 0.000000001f;
        if (screen->speed < 0.0f)
        {
            screen->speed = 0.0f;
        }
    }
    for (i = 0; i < 4; i++)
    {
        func_800134BC(&screen->goodIcons[i], 1);
        func_80071584(screen->goodCountNodes[i], 1);
        func_800134BC(&screen->bestIcons[i], 1);
        func_80071584(screen->bestCountNodes[i], 1);
        func_800134BC(&screen->badIcons[i], 1);
        func_80071584(screen->badCountNodes[i], 1);
        func_80071584(screen->totalLabelNodes[i], 1);
        func_80071584(screen->totalNodes[i], 1);
        if (screen->winners[i] != 0)
        {
            func_800C67AC(screen, i, 1);
        }
        else
        {
            func_800C67AC(screen, i, 0);
        }
        if (screen->health[i] == 5)
        {
            func_80071584(screen->perfectNodes[i], 1);
        }
        else
        {
            func_80071584(screen->perfectNodes[i], 0);
        }
        if (screen->countWait[i] <= 0.0f)
        {
            screen->countWait[i] = 1000.0f;
            if (screen->goodItems[i] > 0)
            {
                func_8001B838(screen->countSound, 0);
                screen->goodCounted[i]++;
                func_8005BD0C(screen->goodCountNodes[i]->text, "x %d", screen->goodCounted[i]);
                screen->goodItems[i]--;
                screen->points[i] += 100;
                func_8005BD0C(screen->goodPointsNodes[i]->text, "%d", screen->goodCounted[i] * 100);
            }
            else if (screen->bestItems[i] > 0)
            {
                func_8001B838(screen->countSound, 0);
                screen->bestCounted[i]++;
                func_8005BD0C(screen->bestCountNodes[i]->text, "x %d", screen->bestCounted[i]);
                screen->bestItems[i]--;
                screen->points[i] += 200;
                func_8005BD0C(screen->bestPointsNodes[i]->text, "%d", screen->bestCounted[i] * 200);
            }
            else if (screen->badItems[i] > 0)
            {
                func_8001B838(screen->countSound, 0);
                screen->badCounted[i]++;
                func_8005BD0C(screen->badCountNodes[i]->text, "x %d", screen->badCounted[i]);
                screen->badItems[i]--;
                screen->points[i] -= 25;
                func_8005BD0C(screen->badPointsNodes[i]->text, "-%d", screen->badCounted[i] * 25);
            }
            else if (i + 1 == screen->playerCount)
            {
                if (screen->counted == 0)
                {
                    s16 k;

                    for (k = 0; k < 4; k++)
                    {
                        if (screen->winners[k] != 0)
                        {
                            screen->points[k] += 1000;
                        }
                    }
                }
                screen->counted = 1;
            }
        }
        else
        {
            screen->countWait[i] -= ticks;
        }
        func_8005BD0C(screen->totalNodes[i]->text, "%d", screen->points[i]);
    }
}

/* Choose the animations of the players */
void func_800C6ED0(SnowfortScreen *screen, f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->angleSpeeds[i] != 0.0f && screen->animWait[i] <= 0.0f && screen->over == 0)
        {
            screen->animWait[i] = 200.0f;
            func_80013220(&screen->players[i], &D_800C8A00, 1);
        }
        if (screen->winners[i] != 0 && screen->animWait[i] <= 0.0f)
        {
            screen->animWait[i] = 200.0f;
            func_80013220(&screen->players[i], &D_800C8A10, 1);
        }
        if (screen->over != 0 && screen->winners[i] == 0 && screen->animWait[i] <= 0.0f)
        {
            screen->animWait[i] = 200.0f;
            func_80013220(&screen->players[i], &D_800C8A20, 1);
        }
        screen->animWait[i] -= ticks;
    }
}

/* Count the last seconds aloud */
void func_800C7074(SnowfortScreen *screen)
{
    s16 seconds = 60.0f - screen->playTime * 0.001f;

    if (screen->seconds != seconds)
    {
        screen->seconds = seconds;
        if (screen->seconds > 4.0f)
        {
            s32 sound = func_8001B838(screen->tickSound, 0);

            if (sound != -1)
            {
                func_8001B8C0(sound, 0.65f);
            }
        }
        else if (screen->seconds > 0.0f)
        {
            func_8001B838(screen->lastTickSound, 0);
        }
        else if (screen->timeUp == 0)
        {
            screen->timeUp = 1;
            func_8001B838(screen->timeUpSound, 0);
        }
    }
}

/* Create an actor */
inline void func_800C7174(SnowfortScreen *screen, Node *node, Actor *actor, AnimFrame *frames, s32 visible, Box *box)
{
    func_800118B4(actor, frames, box, box != NULL ? 1 : -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, visible);
}

/* Squash the ball after it hit something below or above */
inline void func_800C72AC(SnowfortScreen *screen, f32 ticks)
{
    if (screen->squashTimeY > 0.0f && screen->squashedY != 0)
    {
        screen->squashTimeY -= ticks;
        if (screen->ball.scaleY > 0.85f && screen->shrinkingY != 0)
        {
            screen->ball.scaleY -= 0.025f;
        }
        else
        {
            screen->shrinkingY = 0;
        }
        if (screen->ball.scaleY < 1.0f && screen->shrinkingY == 0)
        {
            screen->ball.scaleY += 0.025f;
        }
        else
        {
            screen->shrinkingY = 1;
        }
    }
    else
    {
        screen->squashedY = 0;
        screen->squashTimeY = 250.0f;
        screen->ball.scaleY = 1.0f;
    }
}

/* Squash the ball after it hit something on its side */
inline void func_800C73B4(SnowfortScreen *screen, f32 ticks)
{
    if (screen->squashTimeX > 0.0f && screen->squashedX != 0)
    {
        screen->squashTimeX -= ticks;
        if (screen->ball.scaleX > 0.85f && screen->shrinkingX != 0)
        {
            screen->ball.scaleX -= 0.025f;
        }
        else
        {
            screen->shrinkingX = 0;
        }
        if (screen->ball.scaleX < 1.0f && screen->shrinkingX == 0)
        {
            screen->ball.scaleX += 0.025f;
        }
        else
        {
            screen->shrinkingX = 1;
        }
    }
    else
    {
        screen->squashedX = 0;
        screen->squashTimeX = 250.0f;
        screen->ball.scaleX = 1.0f;
    }
}

/* Throw a ball that somebody let go */
inline void func_800C74BC(SnowfortScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->holding[i] == 0 && screen->released != 0)
        {
            screen->released = 0;
            screen->speed = 0.002f;
            if (screen->holdVoice != -1)
            {
                func_8001B8FC(screen->holdVoice);
                screen->holdVoice = -1;
            }
            func_8001B838(screen->throwSound, 0);
        }
    }
}

/* Count the time */
inline void func_800C75A8(SnowfortScreen *screen, f32 ticks)
{
    if (screen->over == 0)
    {
        if (screen->throwing == 0)
        {
            if (screen->starting == 0)
            {
                screen->timeLeft -= ticks;
            }
            if (screen->timeLeft < 0.0f)
            {
                screen->timeLeft = 0.0f;
            }
            screen->playTime += ticks;
        }
    }
    else
    {
        screen->endWait -= ticks;
    }
}

/* Leave after the results */
inline void func_800C76F4(SnowfortScreen *screen, f32 ticks)
{
    if (screen->counted != 0)
    {
        if (screen->resultsWait <= 0.0f)
        {
            func_80045C5C(func_80045F64(0), screen->points[0]);
            if (screen->playerCount >= 2)
            {
                func_80045C5C(func_80045F64(1), screen->points[1]);
            }
            if (screen->playerCount >= 3)
            {
                func_80045C5C(func_80045F64(2), screen->points[2]);
            }
            if (screen->playerCount >= 4)
            {
                func_80045C5C(func_80045F64(3), screen->points[3]);
            }
            func_8001BB20();
            func_80042008();
        }
        else
        {
            screen->resultsWait -= ticks;
        }
    }
}
