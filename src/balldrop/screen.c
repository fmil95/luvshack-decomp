#include "balldrop/screen.h"

s16 D_800C6734[] = { 0 };

Anim D_800C6738 = { 1, 100.0f, D_800C6734, NULL };

s16 D_800C6748[] = { 1, 2 };

Anim D_800C674C = { 2, 100.0f, D_800C6748, NULL };

s16 D_800C675C[] = { 9 };

Anim D_800C6760 = { 1, 5000.0f, D_800C675C, NULL };

s16 D_800C6770[] = { 7, 8, 9 };

Anim D_800C6778 = { 3, 150.0f, D_800C6770, &D_800C6760 };

s16 D_800C6788[] = { 3, 4, 5, 6 };

Anim D_800C6790 = { 4, 50.0f, D_800C6788, &D_800C6738 };

s16 D_800C67A0[] = { 1, 2, 4, 5, 6, 4, 5, 6 };

Anim D_800C67B0 = { 8, 100.0f, D_800C67A0, NULL };

s16 D_800C67C0[] = { 0 };

Anim D_800C67C4 = { 1, 50.0f, D_800C67C0, NULL };

s16 D_800C67D4[] = { 3 };

Anim D_800C67D8 = { 1, 100.0f, D_800C67D4, NULL };

s16 D_800C67E8[] = { 1, 2, 3 };

Anim D_800C67F0 = { 3, 5.0f, D_800C67E8, &D_800C67D8 };

s16 D_800C6800[] = { 0, 1, 2, 3 };

Anim D_800C6808 = { 4, 100.0f, D_800C6800, NULL };

s16 D_800C6818[] = { 4, 5, 6, 7 };

Anim D_800C6820 = { 4, 200.0f, D_800C6818, &D_800C6808 };

s16 D_800C6830[] = { 8, 9, 10, 11 };

Anim D_800C6838 = { 4, 100.0f, D_800C6830, NULL };

s16 D_800C6848[] = { 12, 13, 14, 15 };

Anim D_800C6850 = { 4, 200.0f, D_800C6848, &D_800C6838 };

s16 D_800C6860[] = { 16, 16, 18, 19 };

Anim D_800C6868 = { 4, 100.0f, D_800C6860, NULL };

s16 D_800C6878[] = { 20, 21, 22, 23 };

Anim D_800C6880 = { 4, 200.0f, D_800C6878, &D_800C6868 };

s16 D_800C6890[] = { 24, 25, 26, 27 };

Anim D_800C6898 = { 4, 100.0f, D_800C6890, NULL };

s16 D_800C68A8[] = { 28, 29, 30, 31 };

Anim D_800C68B0 = { 4, 200.0f, D_800C68A8, &D_800C6898 };

s16 D_800C68C0[] = { 0 };

Anim D_800C68C4 = { 1, 300.0f, D_800C68C0, NULL };

s16 D_800C68D4[] = { 1 };

Anim D_800C68D8 = { 1, 300.0f, D_800C68D4, NULL };

s16 D_800C68E8[] = { 2 };

Anim D_800C68EC = { 1, 300.0f, D_800C68E8, NULL };

s16 D_800C68FC[] = { 3 };

Anim D_800C6900 = { 1, 300.0f, D_800C68FC, NULL };

s16 D_800C6910[] = { 0, 1 };

Anim D_800C6914 = { 2, 100.0f, D_800C6910, NULL };

s16 D_800C6924[] = { 2, 3 };

Anim D_800C6928 = { 2, 500.0f, D_800C6924, &D_800C6914 };

s16 D_800C6938[] = { 4, 5, 6, 7 };

Anim D_800C6940 = { 4, 100.0f, D_800C6938, NULL };

s16 D_800C6950[] = { 0 };

Anim D_800C6954 = { 1, 300.0f, D_800C6950, NULL };

s16 D_800C6964[] = { 0 };

Anim D_800C6968 = { 1, 300.0f, D_800C6964, NULL };

Box D_800C6C00; /* of a ball */
BallDropScreen *D_800C6C10;
Box D_800C6C18[4]; /* of each character */

/* Release the pictures and stop the noise */
void func_800C04B4(BallDropScreen *screen)
{
    u16 i;

    func_8001BB20();
    func_8001B8FC(screen->noise);
    func_8001015C(&screen->lightFrames[0]);
    for (i = 0; i < 10; i++)
    {
        func_8001015C(&screen->kennyFrames[i]);
        func_8001015C(&screen->kyleFrames[i]);
        func_8001015C(&screen->stanFrames[i]);
        func_8001015C(&screen->ericFrames[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->ballFrames[i]);
    }
    for (i = 0; i < 32; i++)
    {
        func_8001015C(&screen->framesA[i]);
    }
    for (i = 0; i < 4; i++)
    {
        func_8001015C(&screen->framesD[i]);
    }
    for (i = 0; i < 8; i++)
    {
        func_8001015C(&screen->framesB[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&screen->framesC[i]);
    }
    for (i = 0; i < 1; i++)
    {
        func_8001015C(&screen->framesE[i]);
    }
}

/* Start the game */
void func_800C0664(BallDropScreen *screen)
{
    u16 i;

    screen->time = 2000.0f;
    for (i = 0; i < 4; i++)
    {
        screen->unk8[i] = 0;
    }
    screen->playerCount = func_80045E4C() > 4 ? 4 : func_80045E4C();
    switch (func_80045A80())
    {
    case 0:
    case 1:
    case 4:
        screen->level = 0;
        break;
    case 2:
        screen->level = 1;
        break;
    case 3:
        screen->level = 2;
        break;
    }
    screen->state = STATE_READY;
    func_800C0924(screen);
    func_800C07C4(screen);
    if (screen->playerCount >= 4)
    {
        func_80045D4C(func_80045F64(3), 1);
    }
    if (screen->playerCount >= 3)
    {
        func_80045D4C(func_80045F64(2), 1);
    }
    if (screen->playerCount >= 2)
    {
        func_80045D4C(func_80045F64(1), 1);
    }
    func_80045D4C(func_80045F64(0), 1);
    func_800C5BE0(screen);
}

/* Get the boxes from the sheet */
void func_800C07C4(BallDropScreen *screen)
{
    Node *sheet;

    func_80073FC0(0);
    sheet = func_800744A0(0);
    func_800114F0(&screen->floorBox, func_80071748(sheet, 19), func_80071748(sheet, 19));
    func_800114F0(&D_800C6C00, func_80071748(sheet, 24), func_80071748(sheet, 51));
    func_800114F0(&D_800C6C18[0], func_80071748(sheet, 20), func_80071748(sheet, 47));
    func_800114F0(&D_800C6C18[2], func_80071748(sheet, 21), func_80071748(sheet, 48));
    func_800114F0(&D_800C6C18[1], func_80071748(sheet, 22), func_80071748(sheet, 49));
    func_800114F0(&D_800C6C18[3], func_80071748(sheet, 23), func_80071748(sheet, 50));
    func_8007405C(0);
}

/* Put the players in their places */
void func_800C0924(BallDropScreen *screen)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        screen->players[i].stun = 0.0f;
        screen->players[i].throwing = 0;
        screen->players[i].reload = 0.0f;
        screen->players[i].score = 0;
        screen->players[i].hits = 0;
        screen->players[i].hits0 = 0;
        screen->players[i].hits1 = 0;
        screen->players[i].hits3 = 0;
        screen->players[i].hits2 = 0;
        screen->players[i].hits4 = 0;
        screen->players[i].points = 0;
        screen->players[i].points0 = 0;
        screen->players[i].points1 = 0;
        screen->players[i].points3 = 0;
        screen->players[i].points2 = 0;
        screen->players[i].points4 = 0;
        screen->players[i].running = 0;
        screen->players[i].direction = 0;
        screen->players[i].speed = 0.005f;
        screen->players[i].left = 0.0f;
        screen->players[i].right = 0.0f;
        screen->players[i].up = 0.0f;
        screen->players[i].down = 0.0f;
        switch (i)
        {
        case 0:
            func_8001338C(&screen->players[0].actor, 0.3f);
            func_80013394(&screen->players[0].actor, 0.5f);
            screen->players[0].direction = 4;
            break;
        case 1:
            func_8001338C(&screen->players[1].actor, 0.7f);
            func_80013394(&screen->players[1].actor, 0.5f);
            screen->players[1].direction = 0;
            break;
        case 2:
            func_8001338C(&screen->players[2].actor, 0.39f);
            func_80013394(&screen->players[2].actor, 0.5f);
            screen->players[2].direction = 4;
            break;
        case 3:
            func_8001338C(&screen->players[3].actor, 0.61f);
            func_80013394(&screen->players[3].actor, 0.5f);
            screen->players[3].direction = 0;
            break;
        }
        if (i < screen->playerCount)
        {
            func_800134BC(&screen->players[i].actor, 1);
            func_800134A8(&screen->players[i].actor, 1);
        }
        else
        {
            func_800134BC(&screen->players[i].actor, 0);
            func_800134A8(&screen->players[i].actor, 0);
        }
    }
}

/* Set up the balls */
void func_800C0B8C(BallDropScreen *screen, Node *stage)
{
    u16 i;

    for (i = 0; i < 30; i++)
    {
        screen->balls[i].state = BALL_FREE;
        screen->balls[i].speed = 0.1f;
        func_800118B4(&screen->balls[i].actor, screen->ballFrames, &D_800C6C00, 1);
        func_80013044(&screen->balls[i].actor, stage);
        func_80012FCC(&screen->balls[i].actor, 1);
        func_80013220(&screen->balls[i].actor, &D_800C67C4, 0);
        func_80013364(&screen->balls[i].actor, func_8005B230() % 10000 / 10000.0f, func_8005B230() % 10000 / 10000.0f);
        func_800134BC(&screen->balls[i].actor, 0);
        func_800134A8(&screen->balls[i].actor, 0);
    }
}

/* Set up the targets */
void func_800C0D48(BallDropScreen *screen, Node *root)
{
    u16 i;
    Node *node;

    for (i = 0; i < 12; i++)
    {
        switch (i)
        {
        case 0:
            node = func_80071748(root, 7);
            break;
        case 1:
            node = func_80071748(root, 8);
            break;
        case 2:
            node = func_80071748(root, 9);
            break;
        case 3:
            node = func_80071748(root, 10);
            break;
        case 4:
            node = func_80071748(root, 11);
            break;
        case 5:
            node = func_80071748(root, 12);
            break;
        case 6:
            node = func_80071748(root, 13);
            break;
        case 7:
            node = func_80071748(root, 14);
            break;
        case 8:
            node = func_80071748(root, 15);
            break;
        case 9:
            node = func_80071748(root, 16);
            break;
        case 10:
            node = func_80071748(root, 17);
            break;
        case 11:
            node = func_80071748(root, 18);
            break;
        }
        func_800C0EB4(screen, node, i);
    }
}

void func_800C0EB4(BallDropScreen *screen, Node *node, u16 target)
{
    screen->targets[target].active = 0;
    screen->targets[target].speed = 0.0f;
    screen->targets[target].kind = 3;
    screen->targets[target].down = 0;
    func_800118B4(&screen->targets[target].actor, screen->framesD, NULL, -1);
    func_80013044(&screen->targets[target].actor, node);
    func_80013220(&screen->targets[target].actor, &D_800C68C4, 0);
    func_80013364(&screen->targets[target].actor, 0.0f, 0.0f);
    func_80012FA4(&screen->targets[target].actor, 4, 1);
    func_800134BC(&screen->targets[target].actor, 0);
    func_800134A8(&screen->targets[target].actor, 0);
    func_80012FD4(&screen->targets[target].actor, 0, 0.0f);
}

/* Count the time down, with a sound every second */
void func_800C0FA0(BallDropScreen *screen, f32 ticks)
{
    s32 milliseconds;

    screen->time -= ticks;
    if (screen->time < 0.0f)
    {
        screen->time = 0.0f;
    }
    if (screen->lastTime / 1000 > screen->time / 1000.0f)
    {
        screen->lastTime = screen->time;
        if (screen->time >= 6000.0f)
        {
            func_8001B838(screen->tickSound, 0);
        }
        else if (screen->time >= 1000.0f)
        {
            func_8001B838(screen->lastTickSound, 0);
        }
        else
        {
            func_8001B838(screen->timeUpSound, 0);
        }
    }
    if (screen->time < 6000.0f && screen->state != STATE_READY)
    {
        milliseconds = screen->time;
        if (screen->time >= 1000.0f && milliseconds % 1000 >= 500)
        {
            func_800715E4(screen->timeText, 0);
        }
        else
        {
            func_800715E4(screen->timeText, 1);
        }
    }
    else
    {
        func_800715E4(screen->timeText, 0);
    }
}

/* Load the pictures */
void func_800C1190(BallDropScreen *screen)
{
    func_80010098(&screen->kennyFrames[0], 49, 3, 1);
    func_80010098(&screen->kennyFrames[1], 54, 3, 1);
    func_80010098(&screen->kennyFrames[2], 52, 3, 1);
    func_80010098(&screen->kennyFrames[3], 47, 3, 1);
    func_80010098(&screen->kennyFrames[4], 45, 3, 1);
    func_80010098(&screen->kennyFrames[5], 48, 3, 1);
    func_80010098(&screen->kennyFrames[6], 46, 3, 1);
    func_80010098(&screen->kennyFrames[7], 53, 3, 1);
    func_80010098(&screen->kennyFrames[8], 50, 3, 1);
    func_80010098(&screen->kennyFrames[9], 51, 3, 1);
    func_80010098(&screen->kyleFrames[0], 42, 3, 1);
    func_80010098(&screen->kyleFrames[1], 36, 3, 1);
    func_80010098(&screen->kyleFrames[2], 38, 3, 1);
    func_80010098(&screen->kyleFrames[3], 43, 3, 1);
    func_80010098(&screen->kyleFrames[4], 40, 3, 1);
    func_80010098(&screen->kyleFrames[5], 37, 3, 1);
    func_80010098(&screen->kyleFrames[6], 39, 3, 1);
    func_80010098(&screen->kyleFrames[7], 44, 3, 1);
    func_80010098(&screen->kyleFrames[8], 35, 3, 1);
    func_80010098(&screen->kyleFrames[9], 41, 3, 1);
    func_80010098(&screen->stanFrames[0], 26, 3, 1);
    func_80010098(&screen->stanFrames[1], 28, 3, 1);
    func_80010098(&screen->stanFrames[2], 29, 3, 1);
    func_80010098(&screen->stanFrames[3], 25, 3, 1);
    func_80010098(&screen->stanFrames[4], 24, 3, 1);
    func_80010098(&screen->stanFrames[5], 31, 3, 1);
    func_80010098(&screen->stanFrames[6], 32, 3, 1);
    func_80010098(&screen->stanFrames[7], 33, 3, 1);
    func_80010098(&screen->stanFrames[8], 30, 3, 1);
    func_80010098(&screen->stanFrames[9], 27, 3, 1);
    func_80010098(&screen->ericFrames[0], 19, 3, 1);
    func_80010098(&screen->ericFrames[1], 18, 3, 1);
    func_80010098(&screen->ericFrames[2], 20, 3, 1);
    func_80010098(&screen->ericFrames[3], 14, 3, 1);
    func_80010098(&screen->ericFrames[4], 17, 3, 1);
    func_80010098(&screen->ericFrames[5], 16, 3, 1);
    func_80010098(&screen->ericFrames[6], 12, 3, 1);
    func_80010098(&screen->ericFrames[7], 13, 3, 1);
    func_80010098(&screen->ericFrames[8], 15, 3, 1);
    func_80010098(&screen->ericFrames[9], 11, 3, 1);
    func_80010098(&screen->ballFrames[0], 34, 3, 0);
    func_80010098(&screen->ballFrames[1], 23, 3, 0);
    func_80010098(&screen->ballFrames[2], 22, 3, 0);
    func_80010098(&screen->ballFrames[3], 21, 3, 0);
    func_80010098(&screen->framesA[0], 90, 3, 1);
    func_80010098(&screen->framesA[1], 89, 3, 1);
    func_80010098(&screen->framesA[2], 91, 3, 1);
    func_80010098(&screen->framesA[3], 88, 3, 1);
    func_80010098(&screen->framesA[4], 87, 3, 1);
    func_80010098(&screen->framesA[5], 86, 3, 1);
    func_80010098(&screen->framesA[6], 85, 3, 1);
    func_80010098(&screen->framesA[7], 98, 3, 1);
    func_80010098(&screen->framesA[8], 78, 3, 1);
    func_80010098(&screen->framesA[9], 82, 3, 1);
    func_80010098(&screen->framesA[10], 77, 3, 1);
    func_80010098(&screen->framesA[11], 76, 3, 1);
    func_80010098(&screen->framesA[12], 81, 3, 1);
    func_80010098(&screen->framesA[13], 80, 3, 1);
    func_80010098(&screen->framesA[14], 83, 3, 1);
    func_80010098(&screen->framesA[15], 79, 3, 1);
    func_80010098(&screen->framesA[16], 100, 3, 1);
    func_80010098(&screen->framesA[17], 106, 3, 1);
    func_80010098(&screen->framesA[18], 105, 3, 1);
    func_80010098(&screen->framesA[19], 104, 3, 1);
    func_80010098(&screen->framesA[20], 107, 3, 1);
    func_80010098(&screen->framesA[21], 95, 3, 1);
    func_80010098(&screen->framesA[22], 103, 3, 1);
    func_80010098(&screen->framesA[23], 102, 3, 1);
    func_80010098(&screen->framesA[24], 101, 3, 1);
    func_80010098(&screen->framesA[25], 99, 3, 1);
    func_80010098(&screen->framesA[26], 84, 3, 1);
    func_80010098(&screen->framesA[27], 97, 3, 1);
    func_80010098(&screen->framesA[28], 96, 3, 1);
    func_80010098(&screen->framesA[29], 94, 3, 1);
    func_80010098(&screen->framesA[30], 93, 3, 1);
    func_80010098(&screen->framesA[31], 92, 3, 1);
    func_80010098(&screen->framesD[0], 4, 3, 1);
    func_80010098(&screen->framesD[1], 3, 3, 1);
    func_80010098(&screen->framesD[2], 5, 3, 1);
    func_80010098(&screen->framesD[3], 8, 3, 1);
    func_80010098(&screen->framesB[0], 67, 3, 1);
    func_80010098(&screen->framesB[1], 70, 3, 1);
    func_80010098(&screen->framesB[2], 69, 3, 1);
    func_80010098(&screen->framesB[3], 68, 3, 1);
    func_80010098(&screen->framesB[4], 58, 3, 1);
    func_80010098(&screen->framesB[5], 57, 3, 1);
    func_80010098(&screen->framesB[6], 56, 3, 1);
    func_80010098(&screen->framesB[7], 55, 3, 1);
    func_80010098(&screen->framesC[0], 9, 3, 1);
    func_80010098(&screen->framesE[0], 10, 3, 1);
    func_80010098(&screen->lightFrames[0], 7, 3, 1);
}

/* Load the sounds */
void func_800C18CC(BallDropScreen *screen)
{
    screen->tickSound = func_8001B7D4(124);
    screen->lastTickSound = func_8001B7D4(125);
    screen->timeUpSound = func_8001B7D4(126);
    screen->burstSound = func_8001B7D4(76);
    screen->fallSound = func_8001B7D4(103);
    screen->sound39E0 = func_8001B7D4(104);
    screen->sound39E2 = func_8001B7D4(105);
    screen->sound39E4 = func_8001B7D4(106);
    if (func_8005B230() % 2 == 0)
    {
        screen->sounds39E6[0] = func_8001B7D4(108);
        screen->sounds39E6[1] = func_8001B7D4(109);
        screen->sounds39E6[2] = func_8001B7D4(110);
        screen->sounds39E6[3] = func_8001B7D4(111);
        screen->sounds39E6[4] = func_8001B7D4(112);
    }
    else
    {
        screen->sounds39E6[0] = func_8001B7D4(114);
        screen->sounds39E6[1] = func_8001B7D4(113);
        screen->sounds39E6[2] = func_8001B7D4(112);
        screen->sounds39E6[3] = func_8001B7D4(111);
        screen->sounds39E6[4] = func_8001B7D4(110);
    }
    screen->sound39F0 = func_8001B7D4(107);
    screen->hitSound = func_8001B7D4(115);
    screen->throwSound = func_8001B7D4(116);
    screen->goSound = func_8001B7D4(117);
    screen->ericWinSound = func_8001B7D4(118);
    screen->stanWinSound = func_8001B7D4(119);
    screen->kyleWinSound = func_8001B7D4(120);
    screen->kennyWinSound = func_8001B7D4(121);
    screen->ericVoices[0] = func_8001B7D4(83);
    screen->ericVoices[1] = func_8001B7D4(84);
    screen->ericVoices[2] = func_8001B7D4(85);
    screen->ericVoices[3] = func_8001B7D4(86);
    screen->ericVoices[4] = func_8001B7D4(87);
    screen->stanVoices[0] = func_8001B7D4(88);
    screen->stanVoices[1] = func_8001B7D4(89);
    screen->stanVoices[2] = func_8001B7D4(90);
    screen->stanVoices[3] = func_8001B7D4(91);
    screen->stanVoices[4] = func_8001B7D4(92);
    screen->kyleVoices[0] = func_8001B7D4(93);
    screen->kyleVoices[1] = func_8001B7D4(94);
    screen->kyleVoices[2] = func_8001B7D4(95);
    screen->kyleVoices[3] = func_8001B7D4(96);
    screen->kyleVoices[4] = func_8001B7D4(97);
    screen->kennyVoices[0] = func_8001B7D4(98);
    screen->kennyVoices[1] = func_8001B7D4(99);
    screen->kennyVoices[2] = func_8001B7D4(100);
    screen->kennyVoices[3] = func_8001B7D4(101);
    screen->kennyVoices[4] = func_8001B7D4(102);
    screen->fallVoices[0] = func_8001B7D4(77);
    screen->fallVoices[1] = func_8001B7D4(78);
    screen->fallVoices[2] = func_8001B7D4(79);
    screen->fallVoices[3] = func_8001B7D4(80);
    screen->fallVoices[4] = func_8001B7D4(81);
    screen->fallVoices[5] = func_8001B7D4(82);
    screen->noiseSound = func_8001B7D4(123);
    screen->countSound = func_8001B7D4(122);
    func_8001BAB4(127);
    screen->music = func_8001BAF4(1);
}

/* Find the texts, and hide those of the players who are not in the game */
void func_800C1B90(BallDropScreen *screen, Node *root)
{
    Node *labels[4];
    char pad[STACK_PAD(labels)];
    u16 i;

    screen->timeText = func_80071748(root, 26);
    screen->messageText = func_80071748(root, 25);
    screen->scoreTexts[0] = func_80071748(root, 60);
    screen->scoreTexts[1] = func_80071748(root, 74);
    screen->scoreTexts[2] = func_80071748(root, 88);
    screen->scoreTexts[3] = func_80071748(root, 102);
    screen->hitTexts[0] = func_80071748(root, 30);
    screen->hitTexts[1] = func_80071748(root, 34);
    screen->hitTexts[2] = func_80071748(root, 39);
    screen->hitTexts[3] = func_80071748(root, 45);
    screen->hits0Texts[0] = func_80071748(root, 55);
    screen->hits0Texts[1] = func_80071748(root, 69);
    screen->hits0Texts[2] = func_80071748(root, 83);
    screen->hits0Texts[3] = func_80071748(root, 97);
    screen->hits1Texts[0] = func_80071748(root, 56);
    screen->hits1Texts[1] = func_80071748(root, 70);
    screen->hits1Texts[2] = func_80071748(root, 84);
    screen->hits1Texts[3] = func_80071748(root, 98);
    screen->hits2Texts[0] = func_80071748(root, 59);
    screen->hits2Texts[1] = func_80071748(root, 73);
    screen->hits2Texts[2] = func_80071748(root, 87);
    screen->hits2Texts[3] = func_80071748(root, 101);
    screen->hits3Texts[0] = func_80071748(root, 57);
    screen->hits3Texts[1] = func_80071748(root, 71);
    screen->hits3Texts[2] = func_80071748(root, 85);
    screen->hits3Texts[3] = func_80071748(root, 99);
    screen->hits4Texts[0] = func_80071748(root, 58);
    screen->hits4Texts[1] = func_80071748(root, 72);
    screen->hits4Texts[2] = func_80071748(root, 86);
    screen->hits4Texts[3] = func_80071748(root, 100);
    screen->pointsTexts[0] = func_80071748(root, 61);
    screen->pointsTexts[1] = func_80071748(root, 75);
    screen->pointsTexts[2] = func_80071748(root, 89);
    screen->pointsTexts[3] = func_80071748(root, 103);
    screen->points0Texts[0] = func_80071748(root, 62);
    screen->points0Texts[1] = func_80071748(root, 76);
    screen->points0Texts[2] = func_80071748(root, 90);
    screen->points0Texts[3] = func_80071748(root, 104);
    screen->points1Texts[0] = func_80071748(root, 63);
    screen->points1Texts[1] = func_80071748(root, 77);
    screen->points1Texts[2] = func_80071748(root, 91);
    screen->points1Texts[3] = func_80071748(root, 105);
    screen->points2Texts[0] = func_80071748(root, 65);
    screen->points2Texts[1] = func_80071748(root, 79);
    screen->points2Texts[2] = func_80071748(root, 93);
    screen->points2Texts[3] = func_80071748(root, 107);
    screen->points3Texts[0] = func_80071748(root, 64);
    screen->points3Texts[1] = func_80071748(root, 78);
    screen->points3Texts[2] = func_80071748(root, 92);
    screen->points3Texts[3] = func_80071748(root, 106);
    screen->points4Texts[0] = func_80071748(root, 66);
    screen->points4Texts[1] = func_80071748(root, 80);
    screen->points4Texts[2] = func_80071748(root, 94);
    screen->points4Texts[3] = func_80071748(root, 108);
    screen->boards[0] = func_80071748(root, 53);
    screen->boards[1] = func_80071748(root, 67);
    screen->boards[2] = func_80071748(root, 81);
    screen->boards[3] = func_80071748(root, 95);
    labels[0] = func_80071748(root, 27);
    labels[1] = func_80071748(root, 32);
    labels[2] = func_80071748(root, 37);
    labels[3] = func_80071748(root, 42);
    func_80071584(screen->boards[0], 0);
    func_80071584(screen->boards[1], 0);
    func_80071584(screen->boards[2], 0);
    func_80071584(screen->boards[3], 0);
    for (i = screen->playerCount; i < 4; i++)
    {
        func_80071584(labels[i], 0);
    }
}

/* Set up a player */
void func_800C2008(BallDropScreen *screen, Node *node, u16 player)
{
    s16 number;
    Node *nameText;

    number = func_80045F64(player);
    if (number >= 4)
    {
        number = 0;
    }
    screen->players[player].number = number;
    switch (player)
    {
    case 0:
        nameText = func_80071748(node, 31);
        screen->players[0].portrait = func_80071748(node, 54);
        break;
    case 1:
        nameText = func_80071748(node, 36);
        screen->players[1].portrait = func_80071748(node, 68);
        break;
    case 2:
        nameText = func_80071748(node, 41);
        screen->players[2].portrait = func_80071748(node, 82);
        break;
    case 3:
        nameText = func_80071748(node, 46);
        screen->players[3].portrait = func_80071748(node, 96);
        break;
    }
    screen->players[player].character = func_80045E08(number);
    switch (screen->players[player].character)
    {
    case 0:
    case 1:
    case 5:
        func_800118B4(&screen->players[player].actor, screen->ericFrames, &D_800C6C18[0], 1);
        func_8005BD0C(nameText->text, "Eric");
        screen->players[player].portrait->image = 59;
        screen->players[player].portrait->width = func_80074170(59);
        screen->players[player].portrait->height = func_80074194(59);
        break;
    case 2:
        func_800118B4(&screen->players[player].actor, screen->stanFrames, &D_800C6C18[2], 1);
        func_8005BD0C(nameText->text, "Stan");
        screen->players[player].portrait->image = 65;
        screen->players[player].portrait->width = func_80074170(65);
        screen->players[player].portrait->height = func_80074194(65);
        break;
    case 3:
        func_800118B4(&screen->players[player].actor, screen->kyleFrames, &D_800C6C18[1], 1);
        func_8005BD0C(nameText->text, "Kyle");
        screen->players[player].portrait->image = 61;
        screen->players[player].portrait->width = func_80074170(61);
        screen->players[player].portrait->height = func_80074194(61);
        break;
    case 4:
        func_800118B4(&screen->players[player].actor, screen->kennyFrames, &D_800C6C18[3], 1);
        func_8005BD0C(nameText->text, "Kenny");
        screen->players[player].portrait->image = 63;
        screen->players[player].portrait->width = func_80074170(63);
        screen->players[player].portrait->height = func_80074194(63);
        break;
    }
    func_80013044(&screen->players[player].actor, node);
    func_80013350(&screen->players[player].actor, player);
    func_80013220(&screen->players[player].actor, &D_800C6738, 0);
    func_80012FA4(&screen->players[player].actor, 4, 1);
    func_80013924(&screen->players[player].actor, 1);
}

/* Move the players */
void func_800C23A4(BallDropScreen *screen, f32 ticks)
{
    f32 angles[8] = { 0.0f, 0.785f, 1.57f, 2.355f, 3.14f, 3.925f, 4.71f, 5.495f };
    char pad[STACK_PAD(angles)];
    u16 i;

    for (i = 0; i < screen->playerCount; i++)
    {
        if (screen->players[i].stun == 0.0f)
        {
            screen->players[i].actor.speedLeft = screen->players[i].left * screen->players[i].speed * func_80041FF0();
            screen->players[i].actor.speedRight = screen->players[i].right * screen->players[i].speed * func_80041FF0();
            screen->players[i].actor.speedUp = screen->players[i].up * screen->players[i].speed * func_80041FF0();
            screen->players[i].actor.speedDown = screen->players[i].down * screen->players[i].speed * func_80041FF0();
            if (screen->players[i].safeTime > 0.0f)
            {
                screen->players[i].safeTime -= ticks;
                func_80011858(&screen->players[i].blink, ticks);
                if (screen->players[i].blink.time / screen->players[i].blink.period > 0.5f)
                {
                    func_800134BC(&screen->players[i].actor, 1);
                }
                else
                {
                    func_800134BC(&screen->players[i].actor, 0);
                }
                if (screen->players[i].safeTime <= 0.0f)
                {
                    func_800134BC(&screen->players[i].actor, 1);
                }
            }
        }
        else
        {
            screen->players[i].stun -= ticks;
            if (screen->players[i].stun < 0.0f)
            {
                screen->players[i].stun = 0.0f;
            }
            screen->players[i].actor.speedLeft = 0.0f;
            screen->players[i].actor.speedRight = 0.0f;
            screen->players[i].actor.speedUp = 0.0f;
            screen->players[i].actor.speedDown = 0.0f;
        }
        if (screen->state >= STATE_TIME_UP)
        {
            screen->players[i].actor.speedLeft = 0.0f;
            screen->players[i].actor.speedRight = 0.0f;
            screen->players[i].actor.speedUp = 0.0f;
            screen->players[i].actor.speedDown = 0.0f;
            screen->players[i].left = 0.0f;
            screen->players[i].right = 0.0f;
            screen->players[i].up = 0.0f;
            screen->players[i].down = 0.0f;
            screen->players[i].throwing = 0;
        }
        if (screen->players[i].left != 0.0f && screen->players[i].stun == 0.0f)
        {
            if (screen->players[i].up != 0.0f)
            {
                screen->players[i].direction = 7;
            }
            else if (screen->players[i].down != 0.0f)
            {
                screen->players[i].direction = 5;
            }
            else
            {
                screen->players[i].direction = 6;
            }
            screen->players[i].running++;
        }
        else if (screen->players[i].right != 0.0f && screen->players[i].stun == 0.0f)
        {
            if (screen->players[i].up != 0.0f)
            {
                screen->players[i].direction = 1;
            }
            else if (screen->players[i].down != 0.0f)
            {
                screen->players[i].direction = 3;
            }
            else
            {
                screen->players[i].direction = 2;
            }
            screen->players[i].running++;
        }
        else if (screen->players[i].up != 0.0f && screen->players[i].stun == 0.0f)
        {
            screen->players[i].direction = 0;
            screen->players[i].running++;
        }
        else if (screen->players[i].down != 0.0f && screen->players[i].stun == 0.0f)
        {
            screen->players[i].direction = 4;
            screen->players[i].running++;
        }
        if (screen->players[i].actor.position.x + screen->players[i].actor.speedRight > 0.9f)
        {
            screen->players[i].actor.position.x = 0.9f;
            screen->players[i].actor.speedRight = 0.0f;
        }
        else if (screen->players[i].actor.position.x + screen->players[i].actor.speedLeft < 0.1f)
        {
            screen->players[i].actor.position.x = 0.1f;
            screen->players[i].actor.speedLeft = 0.0f;
        }
        if (screen->players[i].actor.position.y + screen->players[i].actor.speedDown > 0.55f)
        {
            screen->players[i].actor.position.y = 0.55f;
            screen->players[i].actor.speedDown = 0.0f;
        }
        else if (screen->players[i].actor.position.y + screen->players[i].actor.speedUp < 0.45f)
        {
            screen->players[i].actor.position.y = 0.45f;
            screen->players[i].actor.speedUp = 0.0f;
        }
        if (screen->players[i].actor.speedLeft == 0.0f && screen->players[i].actor.speedRight == 0.0f &&
            screen->players[i].actor.speedUp == 0.0f && screen->players[i].actor.speedDown == 0.0f)
        {
            screen->players[i].running = 0;
        }
        if (screen->players[i].running > 25)
        {
            screen->players[i].running = 25;
        }
        func_80013950(&screen->players[i].actor, angles[screen->players[i].direction]);
        if (screen->state == STATE_PLAYING && screen->players[i].stun == 0.0f)
        {
            if (screen->players[i].throwing && screen->players[i].reload <= 0.0f)
            {
                func_800C3D60(screen, i);
                func_8001B838(screen->throwSound, 0);
                func_80013220(&screen->players[i].actor, &D_800C6790, 0);
                screen->players[i].throwing = 0;
                screen->players[i].reload = screen->reloadTime;
            }
            else if (screen->players[i].reload > 0.0f)
            {
                screen->players[i].reload -= ticks;
                screen->players[i].throwing = 0;
            }
        }
        if (screen->players[i].actor.anim != &D_800C6790 && screen->players[i].actor.anim != &D_800C6778 &&
            screen->players[i].actor.anim != &D_800C6760)
        {
            if ((screen->players[i].left != 0.0f || screen->players[i].right != 0.0f ||
                 screen->players[i].up != 0.0f || screen->players[i].down != 0.0f) &&
                screen->players[i].stun == 0.0f)
            {
                func_80013220(&screen->players[i].actor, &D_800C674C, 0);
            }
            else if (screen->players[i].stun != 0.0f)
            {
                func_80013220(&screen->players[i].actor, &D_800C6778, 0);
            }
            else if (screen->state != STATE_WINNER && screen->state != STATE_END)
            {
                func_80013220(&screen->players[i].actor, &D_800C6738, 0);
            }
        }
        else if (screen->players[i].actor.anim == &D_800C6760 && screen->players[i].stun == 0.0f)
        {
            func_80013220(&screen->players[i].actor, &D_800C6738, 0);
        }
        func_80012FD4(&screen->players[i].actor, 0, ticks);
    }
}

/* Move the balls, and see what they hit */
void func_800C2E2C(BallDropScreen *screen, f32 ticks)
{
    u16 i;
    u16 j;
    s32 hit;
    f32 scale;
    Body *body;

    for (i = 0; i < 30; i++)
    {
        hit = 0;
        func_80012FD4(&screen->balls[i].actor, 0, ticks);
        if (screen->balls[i].state == BALL_FLYING)
        {
            screen->balls[i].speed += func_80041FF0() * 0.1f;
            if (screen->balls[i].speed > 2.2f)
            {
                screen->balls[i].speed = 2.2f;
            }
            screen->balls[i].height -= screen->balls[i].speed * 2.2f * func_80041FF0();
            func_80013350(&screen->balls[i].actor, 100.0f - screen->balls[i].height);
            body = func_800156EC(func_800421C0(), &screen->balls[i].actor);
            if (body != NULL)
            {
                scale = (screen->balls[i].height - 0.0f) / 100.0f * 0.7f + 0.3f;
                func_80014B20(body, scale);
                func_80014B50(body, scale);
            }
            func_80010250(&screen->balls[i].x, ticks / 500.0f);
            func_80010250(&screen->balls[i].y, ticks / 500.0f);
            func_8001338C(&screen->balls[i].actor, func_8001030C(&screen->balls[i].x));
            func_80013394(&screen->balls[i].actor, func_8001030C(&screen->balls[i].y));
            if (func_80011C5C(&screen->balls[i].actor, &screen->floor, 0) && screen->balls[i].height <= 80.0f)
            {
                hit = 1;
                func_8001B838(screen->fallSound, 0);
            }
            for (j = 0; j < 12; j++)
            {
                if (screen->targets[j].active == 1 &&
                    func_80011C5C(&screen->balls[i].actor, &screen->targets[j].actor, 0) &&
                    screen->balls[i].height <= screen->targets[j].height)
                {
                    screen->players[screen->balls[i].player].hits++;
                    hit = 1;
                    switch (screen->targets[j].kind)
                    {
                    case 0:
                        screen->players[screen->balls[i].player].hits0++;
                        if (screen->targets[j].actor.anim == &D_800C6808 || screen->targets[j].actor.anim == &D_800C6820 ||
                            screen->targets[j].actor.anim == &D_800C6808 || screen->targets[j].actor.anim == &D_800C6820)
                        {
                            if (screen->targets[j].down == 0)
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6820, 0);
                            }
                            else
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6820, 0);
                            }
                            func_8001B838(screen->burstSound, 0);
                            func_8001B838(screen->fallVoices[func_8005B230() % 3 + 3], 0);
                        }
                        else if (screen->targets[j].actor.anim == &D_800C6838 || screen->targets[j].actor.anim == &D_800C6850 ||
                                 screen->targets[j].actor.anim == &D_800C6838 || screen->targets[j].actor.anim == &D_800C6850)
                        {
                            if (screen->targets[j].down == 0)
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6850, 0);
                            }
                            else
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6850, 0);
                            }
                            func_8001B838(screen->burstSound, 0);
                            func_8001B838(screen->fallVoices[func_8005B230() % 3], 0);
                        }
                        else if (screen->targets[j].actor.anim == &D_800C6868 || screen->targets[j].actor.anim == &D_800C6880 ||
                                 screen->targets[j].actor.anim == &D_800C6868 || screen->targets[j].actor.anim == &D_800C6880)
                        {
                            if (screen->targets[j].down == 0)
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6880, 0);
                            }
                            else
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6880, 0);
                            }
                            func_8001B838(screen->burstSound, 0);
                            func_8001B838(screen->fallVoices[func_8005B230() % 3], 0);
                        }
                        else
                        {
                            if (screen->targets[j].down == 0)
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C68B0, 0);
                            }
                            else
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C68B0, 0);
                            }
                            func_8001B838(screen->burstSound, 0);
                            func_8001B838(screen->fallVoices[func_8005B230() % 3 + 3], 0);
                        }
                        break;
                    case 1:
                        if (screen->targets[j].actor.anim == &D_800C6914 || screen->targets[j].actor.anim == &D_800C6928 ||
                            screen->targets[j].actor.anim == &D_800C6914 || screen->targets[j].actor.anim == &D_800C6928)
                        {
                            if (screen->targets[j].down == 0)
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6928, 0);
                            }
                            else
                            {
                                func_80013220(&screen->targets[j].actor, &D_800C6928, 0);
                            }
                            func_8001B838(screen->burstSound, 0);
                            func_8001B838(screen->fallVoices[func_8005B230() % 3], 0);
                        }
                        screen->players[screen->balls[i].player].hits1++;
                        func_8001B838(screen->sound39E0, 0);
                        break;
                    case 2:
                        screen->players[screen->balls[i].player].hits2++;
                        func_8001B838(screen->sound39E4, 0);
                        func_8001B838(screen->fallVoices[func_8005B230() % 3 + 3], 0);
                        break;
                    case 3:
                        screen->players[screen->balls[i].player].hits3++;
                        func_8001B838(screen->sound39E2, 0);
                        break;
                    case 4:
                        screen->players[screen->balls[i].player].hits4++;
                        func_8001B838(screen->sound39E2, 0);
                        func_8001B838(screen->sound39F0, 0);
                        func_8001B838(screen->sounds39E6[func_8005B230() % 5], 0);
                        break;
                    }
                }
            }
            for (j = 0; j < screen->playerCount; j++)
            {
                if (screen->players[j].stun != 0.0f || screen->players[j].safeTime > 0.0f)
                {
                    continue;
                }
                if (screen->balls[i].player != j &&
                    func_80011C5C(&screen->balls[i].actor, &screen->players[j].actor, 0))
                {
                    hit = 1;
                    func_8001B838(screen->hitSound, 0);
                    switch (screen->players[j].character)
                    {
                    case 1:
                        func_8001B838(screen->ericVoices[func_8005B230() % 5], 0);
                        break;
                    case 2:
                        func_8001B838(screen->stanVoices[func_8005B230() % 5], 0);
                        break;
                    case 3:
                        func_8001B838(screen->kyleVoices[func_8005B230() % 5], 0);
                        break;
                    case 4:
                        func_8001B838(screen->kennyVoices[func_8005B230() % 5], 0);
                        break;
                    }
                    screen->players[j].stun = screen->stunTime;
                    screen->players[j].safeTime = 2500.0f;
                    func_80011848(&screen->players[j].blink, 100.0f);
                }
            }
            if (screen->balls[i].actor.position.x < -0.1f || screen->balls[i].actor.position.x > 1.1f ||
                screen->balls[i].actor.position.y < -0.1f || screen->balls[i].actor.position.y > 1.1f)
            {
                hit = 1;
            }
            else if (screen->balls[i].height <= 0.0f)
            {
                hit = 1;
                func_8001B838(screen->fallSound, 0);
            }
            if (hit)
            {
                func_80013220(&screen->balls[i].actor, &D_800C67F0, 0);
                screen->balls[i].state = BALL_BURSTING;
                func_80014BF8(screen->balls[i].body, 0.0f);
                func_80014C00(screen->balls[i].body, 0.0f);
            }
        }
        else if (screen->balls[i].state == BALL_BURSTING)
        {
            func_8001338C(&screen->balls[i].actor, func_8001030C(&screen->balls[i].x));
            func_80013394(&screen->balls[i].actor, func_8001030C(&screen->balls[i].y));
            if (screen->balls[i].actor.anim == &D_800C67D8)
            {
                func_800134A8(&screen->balls[i].actor, 0);
                screen->balls[i].state = BALL_GONE;
            }
        }
        else if (screen->balls[i].state == BALL_GONE)
        {
            func_8001338C(&screen->balls[i].actor, func_8001030C(&screen->balls[i].x));
            func_80013394(&screen->balls[i].actor, func_8001030C(&screen->balls[i].y));
            screen->balls[i].state = BALL_FREE;
        }
    }
}

/* Move the targets */
void func_800C3B9C(BallDropScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 12; i++)
    {
        func_80012FD4(&screen->targets[i].actor, 0, ticks);
        if (screen->targets[i].active == 1)
        {
            switch (screen->targets[i].down)
            {
            case 0:
                screen->targets[i].actor.speedUp = -(screen->targets[i].speed * func_80041FF0());
                break;
            case 1:
                screen->targets[i].actor.speedDown = screen->targets[i].speed * func_80041FF0();
                break;
            }
            switch (screen->targets[i].down)
            {
            case 0:
                if (screen->targets[i].actor.position.y <= -0.1f)
                {
                    func_800134A8(&screen->targets[i].actor, 0);
                    screen->targets[i].active = 0;
                }
                break;
            case 1:
                if (screen->targets[i].actor.position.y >= 1.1f)
                {
                    func_800134A8(&screen->targets[i].actor, 0);
                    screen->targets[i].active = 0;
                }
                break;
            }
        }
    }
    func_800C4180(screen);
}

/* Throw a ball, farther after running */
void func_800C3D60(BallDropScreen *screen, u16 player)
{
    s32 far = 0;
    s16 ball = -1;
    f32 distancesX[2][8] =
    {
        { 0.0f, 0.17f, 0.17f, 0.17f, 0.0f, -0.17f, -0.17f, -0.17f },
        { 0.0f, 0.17f, 0.3f, 0.17f, 0.0f, -0.17f, -0.3f, -0.17f },
    };
    f32 distancesY[2][8] =
    {
        { -0.17f, -0.17f, 0.0f, 0.17f, 0.17f, 0.17f, 0.0f, -0.17f },
        { -0.3f, -0.17f, 0.0f, 0.17f, 0.3f, 0.17f, 0.0f, -0.17f },
    };
    s16 i;
    f32 x;
    f32 y;
    Body *body;
    Actor *actor;

    for (i = 0; i < 30; i++)
    {
        if (screen->balls[i].state == BALL_FREE)
        {
            ball = i;
            break;
        }
    }
    if (ball != -1)
    {
        body = func_80015554(func_800421C0(), &screen->balls[ball].actor);
        if (body != NULL)
        {
            actor = body->actor;
            if (actor != NULL)
            {
                if (screen->players[player].running >= screen->farAfter)
                {
                    far = 1;
                }
                func_80014A10(body, 3000.0f);
                func_80014C80(body, 1.0f, 0.3f);
                func_80014BF8(body, 0.0f);
                func_80014C00(body, 0.0f);
                func_800149FC(body, 0.0f);
                func_800149C0(body, 0.0f);
                if (distancesX[far][screen->players[player].direction] > 0.0f)
                {
                    x = 0.05f;
                }
                else if (distancesX[far][screen->players[player].direction] < 0.0f)
                {
                    x = -0.05f;
                }
                else
                {
                    x = 0.0f;
                }
                if (distancesY[far][screen->players[player].direction] > 0.0f)
                {
                    y = 0.05f;
                }
                else if (distancesY[far][screen->players[player].direction] < 0.0f)
                {
                    y = -0.05f;
                }
                else
                {
                    y = 0.0f;
                }
                func_80014818(body, screen->players[player].actor.position.x + x, screen->players[player].actor.position.y + y);
                func_80013220(actor, &D_800C67C4, 0);
                func_80010214(&screen->balls[ball].x, screen->balls[ball].actor.position.x,
                              screen->balls[ball].actor.position.x + distancesX[far][screen->players[player].direction]);
                func_80010214(&screen->balls[ball].y, screen->balls[ball].actor.position.y,
                              screen->balls[ball].actor.position.y + distancesY[far][screen->players[player].direction]);
                screen->balls[ball].state = BALL_FLYING;
                screen->balls[ball].player = player;
                screen->balls[ball].body = body;
                screen->balls[ball].height = 100.0f;
                screen->balls[ball].speed = 0.1f;
            }
        }
    }
}

/* Send out new targets, one at a time in each column */
void func_800C4180(BallDropScreen *screen)
{
    u16 i;
    u16 first;
    u16 second;

    for (i = 0; i < 6; i++)
    {
        switch (i)
        {
        case 0:
            first = 0;
            second = 1;
            break;
        case 1:
            first = 2;
            second = 3;
            break;
        case 2:
            first = 4;
            second = 5;
            break;
        case 3:
            first = 6;
            second = 7;
            break;
        case 4:
            first = 8;
            second = 9;
            break;
        case 5:
            first = 10;
            second = 11;
            break;
        }
        if (screen->targets[first].active == 1 && screen->targets[second].active == 1)
        {
        }
        else if (screen->targets[first].active == 0 && screen->targets[second].active == 0)
        {
            if (func_8005B230() % 1000 > screen->targetChance)
            {
                func_800C4484(screen, first);
            }
        }
    }
}

/* Random number in a range, more often in its lower half */
f32 func_800C4304(f32 min, f32 max)
{
    u16 low;
    u16 high;
    u16 value;

    if (func_8005B230() % 100 < 75)
    {
        max = max - (max - min) * 0.5f;
    }
    else
    {
        min = min + (max - min) * 0.5f;
    }
    low = (u32)(min * 65535.0f) + 1;
    high = max * 65535.0f;
    value = low + func_8005B230() % (high - low);
    return (f32)value / 65535.0f;
}

/* Random kind of target other than 0 */
inline u8 func_800C5E04(void)
{
    return func_8005B230() % 4 + 1;
}

/* Send out a target */
void func_800C4484(BallDropScreen *screen, u16 target)
{
    switch (target)
    {
    case 0:
    case 1:
        func_80013364(&screen->targets[target].actor, 0.23f, -0.1f);
        screen->targets[target].kind = 0;
        screen->targets[target].down = 1;
        break;
    case 2:
    case 3:
        func_80013364(&screen->targets[target].actor, 0.3f, -0.1f);
        screen->targets[target].kind = func_800C5E04();
        screen->targets[target].down = 1;
        break;
    case 4:
    case 5:
        func_80013364(&screen->targets[target].actor, 0.39f, -0.1f);
        screen->targets[target].kind = func_800C5E04();
        screen->targets[target].down = 1;
        break;
    case 6:
    case 7:
        func_80013364(&screen->targets[target].actor, 0.61f, 1.1f);
        screen->targets[target].kind = func_800C5E04();
        screen->targets[target].down = 0;
        break;
    case 8:
    case 9:
        func_80013364(&screen->targets[target].actor, 0.7f, 1.1f);
        screen->targets[target].kind = func_800C5E04();
        screen->targets[target].down = 0;
        break;
    case 10:
    case 11:
        func_80013364(&screen->targets[target].actor, 0.77f, 1.1f);
        screen->targets[target].kind = 0;
        screen->targets[target].down = 0;
        break;
    }
    switch (screen->targets[target].kind)
    {
    case 0:
        screen->targets[target].speed = func_800C4304(screen->speed0.min, screen->speed0.max);
        switch (func_8005B230() % 4)
        {
        case 0:
            func_80013220(&screen->targets[target].actor, &D_800C6808, 0);
            break;
        case 1:
            func_80013220(&screen->targets[target].actor, &D_800C6838, 0);
            break;
        case 2:
            func_80013220(&screen->targets[target].actor, &D_800C6868, 0);
            break;
        case 3:
            func_80013220(&screen->targets[target].actor, &D_800C6898, 0);
            break;
        }
        if (screen->targets[target].down == 0)
        {
            func_80012FA4(&screen->targets[target].actor, 2, 1);
        }
        else
        {
            func_80012FA4(&screen->targets[target].actor, 4, 1);
        }
        screen->targets[target].actor.frames = screen->framesA;
        break;
    case 1:
        screen->targets[target].speed = func_800C4304(screen->speed1.min, screen->speed1.max);
        if (func_8005B230() % 2 == 0)
        {
            func_80013220(&screen->targets[target].actor, &D_800C6914, 0);
            if (screen->targets[target].down == 0)
            {
                func_80012FA4(&screen->targets[target].actor, 2, 1);
            }
            else
            {
                func_80012FA4(&screen->targets[target].actor, 4, 1);
            }
            }
        else
        {
            func_80013220(&screen->targets[target].actor, &D_800C6940, 0);
            if (screen->targets[target].down == 0)
            {
                func_80012FA4(&screen->targets[target].actor, 4, 1);
            }
            else
            {
                func_80012FA4(&screen->targets[target].actor, 2, 1);
            }
            }
        screen->targets[target].actor.frames = screen->framesB;
        break;
    case 2:
        screen->targets[target].speed = func_800C4304(screen->speed2.min, screen->speed2.max);
        func_80013220(&screen->targets[target].actor, &D_800C6954, 0);
        if (screen->targets[target].down == 0)
        {
            func_80012FA4(&screen->targets[target].actor, 4, 1);
        }
        else
        {
            func_80012FA4(&screen->targets[target].actor, 2, 1);
        }
        screen->targets[target].actor.frames = screen->framesC;
        break;
    case 3:
        screen->targets[target].speed = func_800C4304(screen->speed3.min, screen->speed3.max);
        switch (func_8005B230() % 4)
        {
        case 0:
            func_80013220(&screen->targets[target].actor, &D_800C68C4, 0);
            break;
        case 1:
            func_80013220(&screen->targets[target].actor, &D_800C68D8, 0);
            break;
        case 2:
            func_80013220(&screen->targets[target].actor, &D_800C68EC, 0);
            break;
        case 3:
            func_80013220(&screen->targets[target].actor, &D_800C6900, 0);
            break;
        }
        if (screen->targets[target].down == 0)
        {
            func_80012FA4(&screen->targets[target].actor, 4, 1);
        }
        else
        {
            func_80012FA4(&screen->targets[target].actor, 2, 1);
        }
        screen->targets[target].actor.frames = screen->framesD;
        break;
    case 4:
        screen->targets[target].speed = func_800C4304(screen->speed4.min, screen->speed4.max);
        func_80013220(&screen->targets[target].actor, &D_800C6968, 0);
        if (screen->targets[target].down == 0)
        {
            func_80012FA4(&screen->targets[target].actor, 4, 1);
        }
        else
        {
            func_80012FA4(&screen->targets[target].actor, 2, 1);
        }
        screen->targets[target].actor.frames = screen->framesE;
        break;
    }
    screen->targets[target].active = 1;
    screen->targets[target].height = 10.0f;
    func_800134BC(&screen->targets[target].actor, 1);
    func_800134A8(&screen->targets[target].actor, 1);
    func_80012FD4(&screen->targets[target].actor, 0, 0.0f);
}

/* Write the numbers */
void func_800C4BCC(BallDropScreen *screen)
{
    u16 i;
    Node *node;
    char *text;

    for (i = 0; i < 4; i++)
    {
        node = screen->hitTexts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits);
            }
        }
    }
    node = screen->timeText;
    if (node != NULL)
    {
        text = node->text;
        if (text != NULL)
        {
            if (screen->state == STATE_READY)
            {
                func_8005BD0C(text, "%d", (u16)((screen->playerCount * 10000.0f + 20000.0f) / 1000.0f));
            }
            else if (screen->state == STATE_PLAYING)
            {
                func_8005BD0C(text, "%d", (u16)(screen->time / 1000.0f));
            }
            else
            {
                func_8005BD0C(text, "0");
            }
        }
    }
    if (screen->state < STATE_TIME_UP)
    {
        node = screen->messageText;
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                if (screen->state == STATE_READY)
                {
                    if (screen->time > 1000.0f)
                    {
                        func_8005BD0C(text, "READY");
                    }
                    else
                    {
                        func_8005BD0C(text, "  SET");
                    }
                }
                else if (screen->state == STATE_PLAYING)
                {
                    if (screen->time > screen->playerCount * 10000.0f + 20000.0f - 1000.0f)
                    {
                        func_8005BD0C(text, "  GO!");
                    }
                    else
                    {
                        func_80071584(screen->messageText, 0);
                    }
                }
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->pointsTexts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->scoreTexts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%i", screen->players[i].score);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->hits0Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits0);
            }
        }
        node = screen->points0Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points0);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->hits1Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits1);
            }
        }
        node = screen->points1Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points1);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->hits2Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits2);
            }
        }
        node = screen->points2Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points2);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->hits3Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits3);
            }
        }
        node = screen->points3Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points3);
            }
        }
    }
    for (i = 0; i < 4; i++)
    {
        node = screen->hits4Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].hits4);
            }
        }
        node = screen->points4Texts[i];
        if (node != NULL)
        {
            text = node->text;
            if (text != NULL)
            {
                func_8005BD0C(text, "%d", screen->players[i].points4);
            }
        }
    }
}

/* Go through the results: turn every kind of hit into points, then choose the winners */
void func_800C52FC(BallDropScreen *screen)
{
    u16 i;
    u16 j;
    u16 best;
    s32 done;

    if (screen->state == STATE_END && screen->time == 0.0f)
    {
        func_80042008();
    }
    if (screen->state == STATE_TIME_UP)
    {
        func_8001B8C0(screen->music, screen->time / 2000.0f);
        func_8001B8C0(screen->noise, screen->noiseVolume * (screen->time / 2000.0f));
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits != 0)
                {
                    done = 0;
                    screen->players[i].hits--;
                    screen->players[i].points += screen->pointsPerHit;
                    screen->players[i].score += screen->pointsPerHit;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_COUNT_0;
                screen->time = 125.0f;
            }
        }
    }
    if (screen->state == STATE_COUNT_0)
    {
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits0 != 0)
                {
                    done = 0;
                    screen->players[i].hits0--;
                    screen->players[i].points0 += screen->pointsPer0;
                    screen->players[i].score += screen->pointsPer0;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_COUNT_1;
                screen->time = 125.0f;
            }
        }
    }
    if (screen->state == STATE_COUNT_1)
    {
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits1 != 0)
                {
                    done = 0;
                    screen->players[i].hits1--;
                    screen->players[i].points1 += screen->pointsPer1;
                    screen->players[i].score += screen->pointsPer1;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_COUNT_3;
                screen->time = 125.0f;
            }
        }
    }
    if (screen->state == STATE_COUNT_2)
    {
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits2 != 0)
                {
                    done = 0;
                    screen->players[i].hits2--;
                    screen->players[i].points2 += screen->pointsPer2;
                    screen->players[i].score += screen->pointsPer2;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_COUNT_4;
                screen->time = 125.0f;
            }
        }
    }
    if (screen->state == STATE_COUNT_3)
    {
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits3 != 0)
                {
                    done = 0;
                    screen->players[i].hits3--;
                    screen->players[i].points3 += screen->pointsPer3;
                    screen->players[i].score += screen->pointsPer3;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_COUNT_2;
                screen->time = 125.0f;
            }
        }
    }
    if (screen->state == STATE_COUNT_4)
    {
        if (screen->time == 0.0f)
        {
            done = 1;
            for (i = 0; i < 4; i++)
            {
                if (screen->players[i].hits4 != 0)
                {
                    done = 0;
                    screen->players[i].hits4--;
                    screen->players[i].points4 += screen->pointsPer4;
                    screen->players[i].score += screen->pointsPer4;
                    screen->time = 125.0f;
                    func_8001B838(screen->countSound, 0);
                }
            }
            if (done)
            {
                screen->state = STATE_WINNER;
                screen->time = 1000.0f;
            }
        }
    }
    if (screen->state == STATE_WINNER && screen->time == 0.0f)
    {
        screen->state = STATE_END;
        screen->time = 2500.0f;
        best = 0;
        for (j = 1; j < screen->playerCount; j++)
        {
            if (screen->players[j].score > screen->players[best].score)
            {
                best = j;
            }
        }
        for (j = 0; j < screen->playerCount; j++)
        {
            if (screen->players[j].score == screen->players[best].score)
            {
                switch (func_80045E08(screen->players[j].number))
                {
                case 1:
                    screen->players[j].portrait->image = 60;
                    func_8001B838(screen->ericWinSound, 0);
                    break;
                case 2:
                    screen->players[j].portrait->image = 66;
                    func_8001B838(screen->stanWinSound, 0);
                    break;
                case 3:
                    screen->players[j].portrait->image = 62;
                    func_8001B838(screen->kyleWinSound, 0);
                    break;
                case 4:
                    screen->players[j].portrait->image = 64;
                    func_8001B838(screen->kennyWinSound, 0);
                    break;
                }
                func_80013220(&screen->players[j].actor, &D_800C67B0, 1);
            }
        }
        func_8001B838(screen->countSound, 0);
        func_800C5E44(screen);
    }
}

/* Start and end the game */
void func_800C5A28(BallDropScreen *screen, f32 ticks)
{
    u16 i;

    for (i = 0; i < 5; i++)
    {
        func_80012FD4(&screen->lights[i], 0, ticks);
    }
    if (screen->time == 0.0f && screen->state == STATE_READY)
    {
        screen->state = STATE_PLAYING;
        screen->time = screen->playerCount * 10000.0f + 20000.0f;
        screen->lastTime = screen->time;
        func_8001B838(screen->goSound, 0);
        for (i = 0; i < 4; i++)
        {
            screen->players[i].throwing = 0;
            screen->players[i].reload = 0.0f;
        }
    }
    if (screen->time == 0.0f && screen->state == STATE_PLAYING)
    {
        screen->state = STATE_TIME_UP;
        screen->time = 2000.0f;
        if (screen->playerCount >= 4)
        {
            func_80071584(screen->boards[3], 1);
        }
        if (screen->playerCount >= 3)
        {
            func_80071584(screen->boards[2], 1);
        }
        if (screen->playerCount >= 2)
        {
            func_80071584(screen->boards[1], 1);
        }
        func_80071584(screen->boards[0], 1);
    }
}

/* Settings of each level of difficulty */
void func_800C5BE0(BallDropScreen *screen)
{
    if (screen->level == 0)
    {
        screen->reloadTime = 333.0f;
        screen->unk3A60 = 3;
        screen->targetChance = 50;
        screen->unk3A5E = 20;
        screen->farAfter = 3;
        screen->pointsPerHit = 10;
        screen->pointsPer3 = 20;
        screen->pointsPer0 = 30;
        screen->pointsPer1 = 40;
        screen->pointsPer2 = 50;
        screen->pointsPer4 = 80;
        screen->unk3A5A = 200;
        screen->stunTime = 2000.0f;
        screen->speed0.min = 0.002f;
        screen->speed0.max = 0.004f;
        screen->speed2.min = 0.009f;
        screen->speed2.max = 0.01f;
        screen->speed1.min = 0.006f;
        screen->speed1.max = 0.009f;
        screen->speed3.min = 0.006f;
        screen->speed3.max = 0.008f;
        screen->speed4.min = 0.008f;
        screen->speed4.max = 0.009f;
    }
    else if (screen->level == 1)
    {
        screen->reloadTime = 500.0f;
        screen->unk3A60 = 2;
        screen->targetChance = 40;
        screen->unk3A5E = 15;
        screen->farAfter = 4;
        screen->pointsPerHit = 14;
        screen->pointsPer3 = 26;
        screen->pointsPer0 = 36;
        screen->pointsPer1 = 50;
        screen->pointsPer2 = 60;
        screen->pointsPer4 = 90;
        screen->unk3A5A = 250;
        screen->stunTime = 2500.0f;
        screen->speed0.min = 0.003f;
        screen->speed0.max = 0.005f;
        screen->speed2.min = 0.01f;
        screen->speed2.max = 0.02f;
        screen->speed1.min = 0.007f;
        screen->speed1.max = 0.01f;
        screen->speed3.min = 0.007f;
        screen->speed3.max = 0.009f;
        screen->speed4.min = 0.009f;
        screen->speed4.max = 0.01f;
    }
    else
    {
        screen->reloadTime = 666.0f;
        screen->unk3A60 = 1;
        screen->targetChance = 30;
        screen->unk3A5E = 10;
        screen->farAfter = 5;
        screen->pointsPerHit = 20;
        screen->pointsPer3 = 30;
        screen->pointsPer0 = 50;
        screen->pointsPer1 = 60;
        screen->pointsPer2 = 80;
        screen->pointsPer4 = 100;
        screen->unk3A5A = 300;
        screen->stunTime = 3000.0f;
        screen->speed0.min = 0.004f;
        screen->speed0.max = 0.006f;
        screen->speed2.min = 0.01f;
        screen->speed2.max = 0.02f;
        screen->speed1.min = 0.007f;
        screen->speed1.max = 0.01f;
        screen->speed3.min = 0.007f;
        screen->speed3.max = 0.01f;
        screen->speed4.min = 0.01f;
        screen->speed4.max = 0.02f;
    }
}

/* Add the points to those of the whole game */
inline void func_800C5E44(BallDropScreen *screen)
{
    if (screen->playerCount >= 4)
    {
        func_80045C34(func_80045F64(3), screen->players[3].score);
    }
    if (screen->playerCount >= 3)
    {
        func_80045C34(func_80045F64(2), screen->players[2].score);
    }
    if (screen->playerCount >= 2)
    {
        func_80045C34(func_80045F64(1), screen->players[1].score);
    }
    func_80045C34(func_80045F64(0), screen->players[0].score);
}
