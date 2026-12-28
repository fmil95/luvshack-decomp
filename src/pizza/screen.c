#include "pizza/screen.h"

s16 D_800C58C0[] = { 0 };
s16 D_800C58C4[] = { 1 };
s16 D_800C58C8[] = { 2 };
s16 D_800C58CC[] = { 3 };
s16 D_800C58D0[] = { 4 };
s16 D_800C58D4[] = { 8 };
s16 D_800C58D8[] = { 9 };
s16 D_800C58DC[] = { 10 };
s16 D_800C58E0[] = { 11 };
s16 D_800C58E4[] = { 20 };
s16 D_800C58E8[] = { 0, 1 };
s16 D_800C58EC[] = { 2, 3 };
s16 D_800C58F0[] =
{
    0, 1, 0, 1, 0, 1, 0, 1, 0, 1, 2,
};
s16 D_800C5908[] = { 13, 14 };
s16 D_800C590C[] = { 15, 16 };
s16 D_800C5910[] = { 3, 4, 5, 6, 7, 8, 9, 10 };
s16 D_800C5920[] = { 0, 1, 2 };
s16 D_800C5928[] = { 11, 12, 13, 14, 15, 16, 17, 18, 19 };
s16 D_800C593C[] =
{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10,
};
s16 D_800C5954[] = { 4, 5 };
s16 D_800C5958[] = { 9, 10, 11 };
s16 D_800C5960[] = { 14, 15, 16 };

Anim D_800C5968 = { 1, 0.0f, D_800C58C0, NULL };
Anim D_800C5978 = { 1, 0.0f, D_800C58C4, NULL };
Anim D_800C5988 = { 1, 0.0f, D_800C58C8, NULL };
Anim D_800C5998 = { 1, 0.0f, D_800C58CC, NULL };
Anim D_800C59A8 = { 1, 0.0f, D_800C58D0, NULL };
Anim D_800C59B8 = { 1, 0.0f, D_800C58D4, NULL };
Anim D_800C59C8 = { 1, 0.0f, D_800C58D8, NULL };
Anim D_800C59D8 = { 1, 0.0f, D_800C58DC, NULL };
Anim D_800C59E8 = { 1, 0.0f, D_800C58E0, NULL };
Anim D_800C59F8 = { 1, 0.0f, D_800C58E4, NULL };
Anim D_800C5A08 = { 2, 100.0f, D_800C58E8, NULL };
Anim D_800C5A18 = { 3, 100.0f, D_800C5920, NULL };
Anim D_800C5A28 = { 9, 50.0f, D_800C5928, NULL };
Anim D_800C5A38 = { 11, 100.0f, D_800C593C, &D_800C59D8 };
Anim D_800C5A48 = { 2, 200.0f, D_800C5954, NULL };
Anim D_800C5A58 = { 3, 200.0f, D_800C5958, NULL };
Anim D_800C5A68 = { 3, 100.0f, D_800C5960, NULL };
Anim D_800C5A78 = { 2, 100.0f, D_800C58EC, NULL };
Anim D_800C5A88 = { 11, 100.0f, D_800C58F0, NULL };
Anim D_800C5A98 = { 2, 100.0f, D_800C5908, NULL };
Anim D_800C5AA8 = { 2, 100.0f, D_800C590C, NULL };
Anim D_800C5AB8 = { 8, 300.0f, D_800C5910, &D_800C5A88 };

/* Load the pictures and sounds, and start the counters */
void func_800C04B4(PizzaScreen *screen)
{
    s16 i;

    screen->alarmTime = 0.0f;
    screen->commentTime = 0.0f;
    screen->countTime = 0.0f;
    screen->comment = -1;
    screen->alarmWaiting = 0;
    screen->commentWaiting = 0;
    screen->cloudAUp = 1;
    screen->cloudBUp = 0;
    screen->finished = 0;
    screen->points = 0;
    screen->total = 0;
    screen->thrown = 0;
    screen->delivered = 0;
    screen->missed = 0;
    screen->deliveredShown = 0;
    screen->missedShown = 0;
    screen->starting = 1;
    screen->message = 0;
    screen->leaving = 0;
    screen->edgeA = -0.25f;
    screen->edgeB = -0.25f;
    screen->edgeC = -3.0703125f;
    screen->edgeD = -0.111328125f;
    screen->edgeE = -0.8818359375f;
    screen->countPeriod = 125.0f;
    screen->messageTime = 4000.0f;
    for (i = 0; i < 20; i++)
    {
        screen->flying[i] = 0;
        screen->splat[i] = 0;
        screen->fallSpeed[i] = 0.0f;
        screen->results[i] = RESULT_NONE;
    }
    for (i = 0; i < 4; i++)
    {
        screen->waiting[i] = 0;
        screen->stayTime[i] = 7500.0f;
        screen->nextTime[i] = func_8005B230() % 500 + 500;
        screen->served[i] = 0;
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            screen->player = i;
            screen->character = func_80045E08(i);
            switch (screen->character)
            {
            case 1:
                screen->name = "Eric";
                break;
            case 2:
                screen->name = "Stan";
                break;
            case 3:
                screen->name = "Kyle";
                break;
            case 4:
                screen->name = "Kenny";
                break;
            }
        }
    }
    screen->unk6DC0 = 0.0f;
    screen->throwing = 0;
    screen->unk6E90 = 0;
    screen->braking = 0;
    screen->speeding = 0;
    screen->ready = 0;
    switch (screen->character)
    {
    case 1:
        screen->throwVoices[0] = func_8001B7D4(0x5F6);
        screen->throwVoices[1] = func_8001B7D4(0x5F7);
        screen->missVoices[0] = func_8001B7D4(0x5FE);
        screen->missVoices[1] = func_8001B7D4(0x5FF);
        func_80010000(&screen->kidFrames[0], 40);
        func_80010000(&screen->kidFrames[1], 41);
        func_80010000(&screen->kidFrames[2], 42);
        func_80010000(&screen->kidFrames[3], 43);
        func_80010000(&screen->kidFrames[4], 44);
        func_80010000(&screen->kidFrames[5], 45);
        func_80010000(&screen->kidFrames[6], 46);
        func_80010000(&screen->kidFrames[7], 47);
        func_80010000(&screen->kidFrames[8], 48);
        func_80010000(&screen->kidFrames[9], 49);
        func_80010000(&screen->kidFrames[10], 50);
        func_80010000(&screen->kidFrames[11], 51);
        func_80010000(&screen->kidFrames[12], 52);
        func_80010000(&screen->kidFrames[13], 53);
        func_80010000(&screen->kidFrames[14], 54);
        func_80010000(&screen->kidFrames[15], 55);
        func_80010000(&screen->kidFrames[16], 56);
        func_80010000(&screen->faceFrames[0], 182);
        func_80010000(&screen->faceFrames[1], 181);
        break;
    case 2:
        screen->throwVoices[0] = func_8001B7D4(0x5FC);
        screen->throwVoices[1] = func_8001B7D4(0x5FD);
        screen->missVoices[0] = func_8001B7D4(0x604);
        screen->missVoices[1] = func_8001B7D4(0x605);
        func_80010000(&screen->kidFrames[0], 90);
        func_80010000(&screen->kidFrames[1], 91);
        func_80010000(&screen->kidFrames[2], 61);
        func_80010000(&screen->kidFrames[3], 65);
        func_80010000(&screen->kidFrames[4], 39);
        func_80010000(&screen->kidFrames[5], 38);
        func_80010000(&screen->kidFrames[6], 36);
        func_80010000(&screen->kidFrames[7], 35);
        func_80010000(&screen->kidFrames[8], 34);
        func_80010000(&screen->kidFrames[9], 33);
        func_80010000(&screen->kidFrames[10], 32);
        func_80010000(&screen->kidFrames[11], 31);
        func_80010000(&screen->kidFrames[12], 24);
        func_80010000(&screen->kidFrames[13], 29);
        func_80010000(&screen->kidFrames[14], 67);
        func_80010000(&screen->kidFrames[15], 37);
        func_80010000(&screen->kidFrames[16], 26);
        func_80010000(&screen->faceFrames[0], 188);
        func_80010000(&screen->faceFrames[1], 187);
        break;
    case 3:
        screen->throwVoices[0] = func_8001B7D4(0x5FA);
        screen->throwVoices[1] = func_8001B7D4(0x5FB);
        screen->missVoices[0] = func_8001B7D4(0x602);
        screen->missVoices[1] = func_8001B7D4(0x603);
        func_80010000(&screen->kidFrames[0], 74);
        func_80010000(&screen->kidFrames[1], 75);
        func_80010000(&screen->kidFrames[2], 76);
        func_80010000(&screen->kidFrames[3], 77);
        func_80010000(&screen->kidFrames[4], 78);
        func_80010000(&screen->kidFrames[5], 66);
        func_80010000(&screen->kidFrames[6], 80);
        func_80010000(&screen->kidFrames[7], 81);
        func_80010000(&screen->kidFrames[8], 82);
        func_80010000(&screen->kidFrames[9], 83);
        func_80010000(&screen->kidFrames[10], 84);
        func_80010000(&screen->kidFrames[11], 85);
        func_80010000(&screen->kidFrames[12], 79);
        func_80010000(&screen->kidFrames[13], 86);
        func_80010000(&screen->kidFrames[14], 87);
        func_80010000(&screen->kidFrames[15], 88);
        func_80010000(&screen->kidFrames[16], 89);
        func_80010000(&screen->faceFrames[0], 183);
        func_80010000(&screen->faceFrames[1], 184);
        break;
    case 4:
        screen->throwVoices[0] = func_8001B7D4(0x5F8);
        screen->throwVoices[1] = func_8001B7D4(0x5F9);
        screen->missVoices[0] = func_8001B7D4(0x600);
        screen->missVoices[1] = func_8001B7D4(0x601);
        func_80010000(&screen->kidFrames[0], 57);
        func_80010000(&screen->kidFrames[1], 58);
        func_80010000(&screen->kidFrames[2], 59);
        func_80010000(&screen->kidFrames[3], 60);
        func_80010000(&screen->kidFrames[4], 30);
        func_80010000(&screen->kidFrames[5], 62);
        func_80010000(&screen->kidFrames[6], 63);
        func_80010000(&screen->kidFrames[7], 64);
        func_80010000(&screen->kidFrames[8], 28);
        func_80010000(&screen->kidFrames[9], 25);
        func_80010000(&screen->kidFrames[10], 27);
        func_80010000(&screen->kidFrames[11], 68);
        func_80010000(&screen->kidFrames[12], 69);
        func_80010000(&screen->kidFrames[13], 70);
        func_80010000(&screen->kidFrames[14], 71);
        func_80010000(&screen->kidFrames[15], 72);
        func_80010000(&screen->kidFrames[16], 73);
        func_80010000(&screen->faceFrames[0], 186);
        func_80010000(&screen->faceFrames[1], 185);
        break;
    }
    func_80010000(&screen->fenceFrames[0], 192);
    func_80010000(&screen->houseFrames[0], 14);
    func_80010000(&screen->houseFrames[1], 12);
    func_80010000(&screen->houseFrames[2], 11);
    func_80010000(&screen->houseFrames[3], 13);
    func_80010000(&screen->houseFrames[4], 17);
    func_80010000(&screen->houseFrames[5], 15);
    func_80010000(&screen->houseFrames[6], 18);
    func_80010000(&screen->houseFrames[7], 16);
    func_80010000(&screen->lawnFrames[0], 202);
    func_80010000(&screen->doorFrames[0], 194);
    func_80010000(&screen->doorFrames[1], 193);
    func_80010000(&screen->gateFrames[0], 189);
    func_80010000(&screen->gateFrames[1], 190);
    func_80010000(&screen->windowFrames[0], 176);
    func_80010000(&screen->windowFrames[1], 175);
    func_80010000(&screen->carFrames[0], 21);
    func_80010000(&screen->carFrames[1], 23);
    func_80010000(&screen->carFrames[2], 22);
    func_80010000(&screen->carFrames[3], 20);
    func_80010000(&screen->customerFrames[0][0], 148);
    func_80010000(&screen->customerFrames[0][1], 149);
    func_80010000(&screen->customerFrames[0][2], 150);
    func_80010000(&screen->customerFrames[0][3], 129);
    func_80010000(&screen->customerFrames[0][4], 127);
    func_80010000(&screen->customerFrames[0][5], 128);
    func_80010000(&screen->customerFrames[0][6], 154);
    func_80010000(&screen->customerFrames[0][7], 155);
    func_80010000(&screen->customerFrames[0][8], 156);
    func_80010000(&screen->customerFrames[0][9], 123);
    func_80010000(&screen->customerFrames[0][10], 126);
    func_80010000(&screen->customerFrames[0][11], 159);
    func_80010000(&screen->customerFrames[0][12], 160);
    func_80010000(&screen->customerFrames[0][13], 161);
    func_80010000(&screen->customerFrames[0][14], 162);
    func_80010000(&screen->customerFrames[0][15], 163);
    func_80010000(&screen->customerFrames[0][16], 164);
    func_80010000(&screen->customerFrames[1][0], 148);
    func_80010000(&screen->customerFrames[1][1], 149);
    func_80010000(&screen->customerFrames[1][2], 150);
    func_80010000(&screen->customerFrames[1][3], 129);
    func_80010000(&screen->customerFrames[1][4], 127);
    func_80010000(&screen->customerFrames[1][5], 128);
    func_80010000(&screen->customerFrames[1][6], 154);
    func_80010000(&screen->customerFrames[1][7], 155);
    func_80010000(&screen->customerFrames[1][8], 156);
    func_80010000(&screen->customerFrames[1][9], 123);
    func_80010000(&screen->customerFrames[1][10], 126);
    func_80010000(&screen->customerFrames[1][11], 159);
    func_80010000(&screen->customerFrames[1][12], 160);
    func_80010000(&screen->customerFrames[1][13], 161);
    func_80010000(&screen->customerFrames[1][14], 162);
    func_80010000(&screen->customerFrames[1][15], 163);
    func_80010000(&screen->customerFrames[1][16], 164);
    func_80010000(&screen->customerFrames[2][0], 124);
    func_80010000(&screen->customerFrames[2][1], 125);
    func_80010000(&screen->customerFrames[2][2], 167);
    func_80010000(&screen->customerFrames[2][3], 168);
    func_80010000(&screen->customerFrames[2][4], 169);
    func_80010000(&screen->customerFrames[2][5], 170);
    func_80010000(&screen->customerFrames[2][6], 171);
    func_80010000(&screen->customerFrames[2][7], 172);
    func_80010000(&screen->customerFrames[2][8], 173);
    func_80010000(&screen->customerFrames[2][9], 151);
    func_80010000(&screen->customerFrames[2][10], 166);
    func_80010000(&screen->customerFrames[2][11], 153);
    func_80010000(&screen->customerFrames[2][12], 130);
    func_80010000(&screen->customerFrames[2][13], 152);
    func_80010000(&screen->customerFrames[2][14], 165);
    func_80010000(&screen->customerFrames[2][15], 158);
    func_80010000(&screen->customerFrames[2][16], 157);
    func_80010000(&screen->customerFrames[3][0], 131);
    func_80010000(&screen->customerFrames[3][1], 132);
    func_80010000(&screen->customerFrames[3][2], 133);
    func_80010000(&screen->customerFrames[3][3], 134);
    func_80010000(&screen->customerFrames[3][4], 135);
    func_80010000(&screen->customerFrames[3][5], 136);
    func_80010000(&screen->customerFrames[3][6], 137);
    func_80010000(&screen->customerFrames[3][7], 138);
    func_80010000(&screen->customerFrames[3][8], 139);
    func_80010000(&screen->customerFrames[3][9], 140);
    func_80010000(&screen->customerFrames[3][10], 141);
    func_80010000(&screen->customerFrames[3][11], 142);
    func_80010000(&screen->customerFrames[3][12], 143);
    func_80010000(&screen->customerFrames[3][13], 144);
    func_80010000(&screen->customerFrames[3][14], 145);
    func_80010000(&screen->customerFrames[3][15], 146);
    func_80010000(&screen->customerFrames[3][16], 147);
    func_80010000(&screen->pizzaFrames[0], 109);
    func_80010000(&screen->pizzaFrames[1], 110);
    func_80010000(&screen->pizzaFrames[2], 111);
    func_80010000(&screen->pizzaFrames[3], 112);
    func_80010000(&screen->pizzaFrames[4], 113);
    func_80010000(&screen->pizzaFrames[5], 114);
    func_80010000(&screen->pizzaFrames[6], 108);
    func_80010000(&screen->pizzaFrames[7], 107);
    func_80010000(&screen->pizzaFrames[8], 116);
    func_80010000(&screen->pizzaFrames[9], 115);
    func_80010000(&screen->pizzaFrames[10], 117);
    func_80010000(&screen->pizzaFrames[11], 98);
    func_80010000(&screen->pizzaFrames[12], 95);
    func_80010000(&screen->pizzaFrames[13], 96);
    func_80010000(&screen->pizzaFrames[14], 97);
    func_80010000(&screen->pizzaFrames[15], 94);
    func_80010000(&screen->pizzaFrames[16], 99);
    func_80010000(&screen->pizzaFrames[17], 100);
    func_80010000(&screen->pizzaFrames[18], 101);
    func_80010000(&screen->pizzaFrames[19], 102);
    func_80010000(&screen->pizzaFrames[20], 195);
    func_80074154(14, 2);
    func_80074154(12, 2);
    func_80074154(11, 2);
    func_80074154(17, 2);
    func_80074154(19, 2);
    func_80074154(197, 2);
    func_80074154(178, 2);
    func_80011624(&screen->boxes[0], -0.25f, 1.0f, 0.0f, 1.0f);
    func_80011624(&screen->boxes[1], -0.25f, 1.0f, 0.0f, 1.0f);
    func_80011624(&screen->boxes[2], -3.0703125f, 1.0f, 0.0f, 1.0f);
    func_80011624(&screen->boxes[3], -0.111328125f, 1.0f, 0.0f, 1.0f);
    func_80011624(&screen->boxes[4], -0.8818359375f, 1.0f, 0.0f, 1.0f);
    screen->engineSound = func_8001B7D4(0x5F5);
    screen->hitSound = func_8001B7D4(0x5F2);
    screen->countSound = func_8001B7D4(0x5F4);
    screen->throwSound = func_8001B7D4(0x5F3);
    screen->thanksSounds[0] = func_8001B7D4(0x606);
    screen->thanksSounds[1] = func_8001B7D4(0x607);
    screen->thanksSounds[2] = func_8001B7D4(0x608);
    screen->thanksSounds[3] = func_8001B7D4(0x609);
    screen->thanksSounds[4] = func_8001B7D4(0x60A);
    screen->thanksSounds[5] = func_8001B7D4(0x60B);
    screen->commentSounds[0] = func_8001B7D4(0x60C);
    screen->commentSounds[1] = func_8001B7D4(0x60D);
    screen->commentSounds[2] = func_8001B7D4(0x60E);
    screen->alarmSound = func_8001B7D4(0x60F);
    screen->lastSeconds = 60;
    screen->seconds = 60;
    screen->tickSound = func_8001B7D4(0x129);
    screen->lastTickSound = func_8001B7D4(0x12A);
    screen->timeUpSound = func_8001B7D4(0x12B);
    screen->timeUp = 0;
    func_8001BAB4(0x5F1);
    screen->music = func_8001BAF4(1);
    screen->volume = 1.0f;
}

/* Release the pictures */
void func_800C167C(PizzaScreen *screen)
{
    s16 i;

    func_8001015C(&screen->faceFrames[0]);
    func_8001015C(&screen->faceFrames[1]);
    func_8001015C(&screen->kidFrames[0]);
    func_8001015C(&screen->kidFrames[1]);
    func_8001015C(&screen->kidFrames[2]);
    func_8001015C(&screen->kidFrames[3]);
    func_8001015C(&screen->kidFrames[4]);
    func_8001015C(&screen->kidFrames[5]);
    func_8001015C(&screen->kidFrames[6]);
    func_8001015C(&screen->kidFrames[7]);
    func_8001015C(&screen->kidFrames[8]);
    func_8001015C(&screen->kidFrames[9]);
    func_8001015C(&screen->kidFrames[10]);
    func_8001015C(&screen->kidFrames[11]);
    func_8001015C(&screen->kidFrames[12]);
    func_8001015C(&screen->kidFrames[13]);
    func_8001015C(&screen->kidFrames[14]);
    func_8001015C(&screen->kidFrames[15]);
    func_8001015C(&screen->kidFrames[16]);
    func_8001015C(&screen->houseFrames[0]);
    func_8001015C(&screen->houseFrames[1]);
    func_8001015C(&screen->houseFrames[2]);
    func_8001015C(&screen->houseFrames[3]);
    func_8001015C(&screen->houseFrames[4]);
    func_8001015C(&screen->houseFrames[5]);
    func_8001015C(&screen->houseFrames[6]);
    func_8001015C(&screen->houseFrames[7]);
    func_8001015C(&screen->doorFrames[0]);
    func_8001015C(&screen->doorFrames[1]);
    func_8001015C(&screen->gateFrames[0]);
    func_8001015C(&screen->gateFrames[1]);
    func_8001015C(&screen->windowFrames[0]);
    func_8001015C(&screen->windowFrames[1]);
    func_8001015C(&screen->customerFrames[0][0]);
    func_8001015C(&screen->customerFrames[0][1]);
    func_8001015C(&screen->customerFrames[0][2]);
    func_8001015C(&screen->customerFrames[0][3]);
    func_8001015C(&screen->customerFrames[0][4]);
    func_8001015C(&screen->customerFrames[0][5]);
    func_8001015C(&screen->customerFrames[0][6]);
    func_8001015C(&screen->customerFrames[0][7]);
    func_8001015C(&screen->customerFrames[0][8]);
    func_8001015C(&screen->customerFrames[0][9]);
    func_8001015C(&screen->customerFrames[0][10]);
    func_8001015C(&screen->customerFrames[0][11]);
    func_8001015C(&screen->customerFrames[0][12]);
    func_8001015C(&screen->customerFrames[0][13]);
    func_8001015C(&screen->customerFrames[0][14]);
    func_8001015C(&screen->customerFrames[0][15]);
    func_8001015C(&screen->customerFrames[0][16]);
    func_8001015C(&screen->customerFrames[1][0]);
    func_8001015C(&screen->customerFrames[1][1]);
    func_8001015C(&screen->customerFrames[1][2]);
    func_8001015C(&screen->customerFrames[1][3]);
    func_8001015C(&screen->customerFrames[1][4]);
    func_8001015C(&screen->customerFrames[1][5]);
    func_8001015C(&screen->customerFrames[1][6]);
    func_8001015C(&screen->customerFrames[1][7]);
    func_8001015C(&screen->customerFrames[1][8]);
    func_8001015C(&screen->customerFrames[1][9]);
    func_8001015C(&screen->customerFrames[1][10]);
    func_8001015C(&screen->customerFrames[1][11]);
    func_8001015C(&screen->customerFrames[1][12]);
    func_8001015C(&screen->customerFrames[1][13]);
    func_8001015C(&screen->customerFrames[1][14]);
    func_8001015C(&screen->customerFrames[1][15]);
    func_8001015C(&screen->customerFrames[1][16]);
    func_8001015C(&screen->customerFrames[2][0]);
    func_8001015C(&screen->customerFrames[2][1]);
    func_8001015C(&screen->customerFrames[2][2]);
    func_8001015C(&screen->customerFrames[2][3]);
    func_8001015C(&screen->customerFrames[2][4]);
    func_8001015C(&screen->customerFrames[2][5]);
    func_8001015C(&screen->customerFrames[2][6]);
    func_8001015C(&screen->customerFrames[2][7]);
    func_8001015C(&screen->customerFrames[2][8]);
    func_8001015C(&screen->customerFrames[2][9]);
    func_8001015C(&screen->customerFrames[2][10]);
    func_8001015C(&screen->customerFrames[2][11]);
    func_8001015C(&screen->customerFrames[2][12]);
    func_8001015C(&screen->customerFrames[2][13]);
    func_8001015C(&screen->customerFrames[2][14]);
    func_8001015C(&screen->customerFrames[2][15]);
    func_8001015C(&screen->customerFrames[2][16]);
    func_8001015C(&screen->customerFrames[3][0]);
    func_8001015C(&screen->customerFrames[3][1]);
    func_8001015C(&screen->customerFrames[3][2]);
    func_8001015C(&screen->customerFrames[3][3]);
    func_8001015C(&screen->customerFrames[3][4]);
    func_8001015C(&screen->customerFrames[3][5]);
    func_8001015C(&screen->customerFrames[3][6]);
    func_8001015C(&screen->customerFrames[3][7]);
    func_8001015C(&screen->customerFrames[3][8]);
    func_8001015C(&screen->customerFrames[3][9]);
    func_8001015C(&screen->customerFrames[3][10]);
    func_8001015C(&screen->customerFrames[3][11]);
    func_8001015C(&screen->customerFrames[3][12]);
    func_8001015C(&screen->customerFrames[3][13]);
    func_8001015C(&screen->customerFrames[3][14]);
    func_8001015C(&screen->customerFrames[3][15]);
    func_8001015C(&screen->customerFrames[3][16]);
    for (i = 0; i < 21; i++)
    {
        func_8001015C(&screen->pizzaFrames[i]);
    }
}

/* Start the animations */
void func_800C1A00(PizzaScreen *screen)
{
    s16 i;

    func_80013220(&screen->face, &D_800C5968, 1);
    for (i = 0; i < 7; i++)
    {
        func_80013220(&screen->doors[i], &D_800C5968, 1);
    }
    for (i = 0; i < 4; i++)
    {
        func_80013220(&screen->windows[i], &D_800C5968, 1);
    }
    func_80013220(&screen->customers[0], &D_800C5998, 1);
    func_80013220(&screen->customers[1], &D_800C5998, 1);
    func_80013220(&screen->customers[2], &D_800C5998, 1);
    func_80013220(&screen->customers[3], &D_800C5998, 1);
    func_80013220(&screen->houses[0], &D_800C5968, 1);
    func_80013220(&screen->houses[1], &D_800C5978, 1);
    func_80013220(&screen->houses[2], &D_800C59A8, 1);
    func_80013220(&screen->houses[3], &D_800C5988, 1);
    for (i = 0; i < 4; i++)
    {
        func_80013220(&screen->lawns[i], &D_800C5968, 1);
        screen->lawns[i].scaleX = 17.125f;
        screen->lawns[i].scaleY = 9.25f;
    }
    for (i = 0; i < 22; i++)
    {
        func_80013220(&screen->fences[i], &D_800C5968, 1);
    }
    func_80013220(&screen->kid, &D_800C5A88, 1);
    func_80013220(&screen->car, &D_800C5A08, 1);
    for (i = 0; i < 20; i++)
    {
        func_80013220(&screen->pizzas[i], &D_800C59F8, 1);
    }
}

/* Move the car with the buttons */
void func_800C1CAC(PizzaScreen *screen, f32 ticks)
{
    f32 distance;

    if (screen->braking)
    {
        distance = ticks * 0.000375f;
        screen->kid.position.x -= distance;
        screen->car.position.x -= distance;
    }
    else if (screen->speeding)
    {
        distance = ticks * 0.000375f;
        screen->kid.position.x += distance;
        screen->car.position.x += distance;
    }
    else
    {
        distance = ticks * 0.0005f;
        screen->kid.position.x -= distance;
        screen->car.position.x -= distance;
    }
    if (screen->car.position.x < 0.0f)
    {
        screen->car.position.x = 0.0f;
        screen->kid.position.x = 0.078125f;
    }
    else if (screen->car.position.x > 0.685546875f)
    {
        screen->car.position.x = 0.685546875f;
        screen->kid.position.x = 0.763671875f;
    }
}

/* Throw a pizza if asked to, and move the ones in the air */
void func_800C1DC0(PizzaScreen *screen, f32 ticks)
{
    s16 i;
    f32 distance;

    if (screen->throwing)
    {
        screen->throwing = 0;
        if (screen->thrown < 20 && !screen->finished && !screen->starting)
        {
            if (func_8005B230() % 3 == 1)
            {
                switch (func_8005B230() % 2)
                {
                case 0:
                    func_8001B838(screen->throwVoices[0], 0);
                    break;
                case 1:
                    func_8001B838(screen->throwVoices[1], 0);
                    break;
                }
            }
            func_8001B838(screen->throwSound, 0);
            func_80013220(&screen->pizzas[screen->thrown], &D_800C5A28, 1);
            func_80013220(&screen->kid, &D_800C5AB8, 1);
            screen->pizzas[screen->thrown].position.x = screen->kid.position.x;
            screen->pizzas[screen->thrown].position.y = screen->kid.position.y;
            screen->flying[screen->thrown] = 1;
            screen->flyTime[screen->thrown] = 1000.0f;
            screen->fallSpeed[screen->thrown] = 0.0005f;
            screen->thrown++;
        }
    }
    distance = ticks * 0.00005f;
    for (i = 0; i < screen->thrown; i++)
    {
        if (screen->flying[i])
        {
            screen->flyTime[i] -= ticks;
            if (screen->flyTime[i] > 0.0f)
            {
                screen->pizzas[i].scaleX = screen->flyTime[i] * 0.001f;
                screen->pizzas[i].scaleY = screen->pizzas[i].scaleX;
                screen->pizzas[i].position.y -= screen->fallSpeed[i] * ticks;
                screen->pizzas[i].position.x -= distance;
            }
            else
            {
                screen->flying[i] = 0;
                func_800134BC(&screen->pizzas[i], 0);
            }
        }
        else
        {
            switch (screen->results[i])
            {
            case RESULT_NONE:
                break;
            case RESULT_MISSED:
                screen->pizzas[i].position.x -= screen->streetStep;
                break;
            case RESULT_TRAFFIC:
                screen->pizzas[i].position.x -= screen->trafficStep;
                break;
            case RESULT_DELIVERED:
                screen->pizzas[i].position.x -= screen->streetStep;
                break;
            }
            if (screen->results[i] == RESULT_MISSED || screen->results[i] == RESULT_TRAFFIC)
            {
                if (!screen->splat[i])
                {
                    screen->splat[i] = 1;
                    func_80013220(&screen->pizzas[i], &D_800C5A38, 1);
                    if (screen->results[i] == RESULT_MISSED)
                    {
                        screen->pizzas[i].scaleX = 0.7f;
                        screen->pizzas[i].scaleY = 0.7f;
                    }
                    if (screen->results[i] == RESULT_TRAFFIC)
                    {
                        screen->pizzas[i].scaleX = 1.0f;
                        screen->pizzas[i].scaleY = 1.0f;
                    }
                }
            }
        }
    }
}

/* Move the scenery */
void func_800C21F0(PizzaScreen *screen, f32 ticks)
{
    s16 i;
    f32 farStep = ticks * (STREET_SPEED / 20.0f);
    f32 middleStep = ticks * (STREET_SPEED / 8.0f);
    f32 nearStep = ticks * (STREET_SPEED / 4.0f);
    f32 lineStep = ticks * (STREET_SPEED / 4.0f);
    f32 trafficStep;

    for (i = 0; i < 5; i++)
    {
        screen->hillsC[i].position.x -= farStep;
        screen->hillsB[i].position.x -= middleStep;
        screen->hillsA[i].position.x -= nearStep;
    }
    for (i = 0; i < 9; i++)
    {
        screen->lines[i].position.x -= lineStep;
    }
    for (i = 0; i < 4; i++)
    {
        screen->houses[i].position.x -= screen->streetStep;
        screen->lawns[i].position.x -= screen->streetStep;
        screen->windows[i].position.x -= screen->streetStep;
        screen->customers[i].position.x -= screen->streetStep;
    }
    for (i = 0; i < 7; i++)
    {
        screen->doors[i].position.x -= screen->streetStep;
    }
    for (i = 0; i < 22; i++)
    {
        screen->fences[i].position.x -= screen->streetStep;
    }
    trafficStep = screen->trafficStep;
    screen->traffic[0].position.x -= trafficStep;
    screen->traffic[1].position.x -= trafficStep;
    screen->traffic[2].position.x -= trafficStep;
    screen->traffic[3].position.x -= trafficStep;
}

/* See what each pizza hits: the traffic, a customer or the ground */
void func_800C2498(PizzaScreen *screen)
{
    s16 i;
    s16 j;
    s32 hit;

    for (i = 0; i < screen->thrown; i++)
    {
        hit = 0;
        if (screen->flying[i])
        {
            if (func_80011C5C(&screen->pizzas[i], &screen->traffic[0], 0))
            {
                hit = 1;
                if (screen->pizzas[i].scaleY < 0.85f)
                {
                    func_8001B838(screen->hitSound, 0);
                    if (func_8005B230() % 2 == 1)
                    {
                        screen->alarmWaiting = 1;
                        screen->alarmTime = 200.0f;
                        func_800134BC(&screen->traffic[3], 1);
                    }
                    if (func_8005B230() % 2 == 1)
                    {
                        screen->commentWaiting = 1;
                        screen->commentTime = 500.0f;
                    }
                    screen->results[i] = RESULT_TRAFFIC;
                    screen->flying[i] = 0;
                    screen->points -= 50;
                }
            }
            if (!hit)
            {
                for (j = 0; j < 4; j++)
                {
                    if (!hit && screen->waiting[j] &&
                        func_80011C5C(&screen->pizzas[i], &screen->customers[j], 0))
                    {
                        hit = 1;
                        screen->flying[i] = 0;
                        if (!screen->served[j])
                        {
                            if (func_8005B230() % 2 == 1)
                            {
                                if (j == 2)
                                {
                                    func_8001B838(screen->thanksSounds[func_8005B230() % 3 + 3], 0);
                                }
                                else
                                {
                                    func_8001B838(screen->thanksSounds[func_8005B230() % 3], 0);
                                }
                            }
                            screen->results[i] = RESULT_DELIVERED;
                            func_800134BC(&screen->pizzas[i], 0);
                            screen->served[j] = 1;
                            screen->points += 100;
                            func_80013220(&screen->customers[j], &D_800C5A68, 1);
                            screen->delivered++;
                            screen->stayTime[j] = 300.0f;
                        }
                        else
                        {
                            func_8001B838(screen->hitSound, 0);
                            switch (func_8005B230() % 3)
                            {
                            case 1:
                                func_8001B838(screen->missVoices[0], 0);
                                break;
                            case 2:
                                func_8001B838(screen->missVoices[1], 0);
                                break;
                            }
                            screen->results[i] = RESULT_MISSED;
                            screen->points -= 50;
                        }
                    }
                }
            }
            if (screen->pizzas[i].position.y < 0.3f && !hit)
            {
                hit = 1;
                screen->pizzas[i].position.y = 0.3f;
                func_8001B838(screen->hitSound, 0);
                switch (func_8005B230() % 3)
                {
                case 1:
                    func_8001B838(screen->missVoices[0], 0);
                    break;
                case 2:
                    func_8001B838(screen->missVoices[1], 0);
                    break;
                }
                screen->results[i] = RESULT_MISSED;
                screen->flying[i] = 0;
                screen->points -= 50;
            }
        }
    }
}

/* Bring customers out of the houses, and send them back */
void func_800C29A0(PizzaScreen *screen, f32 ticks)
{
    s16 i;
    f32 x;

    if (!screen->starting && !screen->finished)
    {
        switch (func_8005B230() % 4)
        {
        case 0:
            if (!screen->waiting[0])
            {
                x = screen->unitX * screen->customers[0].node->x;
                if (screen->nextTime[0] <= 0.0f && x > 0.5f)
                {
                    screen->nextTime[0] = func_8005B230() % 500 + 500;
                    screen->waiting[0] = 1;
                    screen->stayTime[0] = 7500.0f;
                    func_80013220(&screen->customers[0], &D_800C5A48, 1);
                    func_800134BC(&screen->customers[0], 1);
                    func_800134BC(&screen->doors[0], 0);
                }
                else
                {
                    screen->nextTime[0] -= ticks;
                }
            }
            break;
        case 1:
            if (!screen->waiting[1])
            {
                x = screen->unitX * screen->customers[1].node->x;
                if (screen->nextTime[1] <= 0.0f && x > 0.5f)
                {
                    screen->nextTime[1] = func_8005B230() % 500 + 500;
                    screen->waiting[1] = 1;
                    screen->stayTime[1] = 7500.0f;
                    func_80013220(&screen->customers[1], &D_800C5A48, 1);
                    func_800134BC(&screen->customers[1], 1);
                    func_800134BC(&screen->doors[3], 0);
                }
                else
                {
                    screen->nextTime[1] -= ticks;
                }
            }
            break;
        case 2:
            if (!screen->waiting[2])
            {
                x = screen->unitX * screen->customers[2].node->x;
                if (screen->nextTime[2] <= 0.0f && x > 0.5f)
                {
                    screen->nextTime[2] = func_8005B230() % 500 + 500;
                    screen->waiting[2] = 1;
                    screen->stayTime[2] = 7500.0f;
                    func_80013220(&screen->customers[2], &D_800C5A58, 1);
                    func_800134BC(&screen->customers[2], 1);
                    func_80013220(&screen->windows[2], &D_800C5978, 1);
                }
                else
                {
                    screen->nextTime[2] -= ticks;
                }
            }
            break;
        case 3:
            if (!screen->waiting[3])
            {
                x = screen->unitX * screen->customers[3].node->x;
                if (screen->nextTime[3] <= 0.0f && x > 0.5f)
                {
                    screen->nextTime[3] = func_8005B230() % 500 + 500;
                    screen->waiting[3] = 1;
                    screen->stayTime[3] = 7500.0f;
                    func_80013220(&screen->customers[3], &D_800C5A58, 1);
                    func_800134BC(&screen->customers[3], 1);
                    func_80013220(&screen->windows[3], &D_800C5978, 1);
                }
                else
                {
                    screen->nextTime[3] -= ticks;
                }
            }
            break;
        }
    }
    for (i = 0; i < 4; i++)
    {
        if (screen->waiting[i])
        {
            screen->stayTime[i] -= ticks;
            if (screen->stayTime[i] <= 0.0f)
            {
                screen->served[i] = 0;
                screen->waiting[i] = 0;
                func_800134BC(&screen->customers[i], 0);
                switch (i)
                {
                case 0:
                    func_800134BC(&screen->doors[0], 1);
                    break;
                case 1:
                    func_800134BC(&screen->doors[3], 1);
                    break;
                case 2:
                    func_80013220(&screen->windows[2], &D_800C5968, 1);
                    break;
                case 3:
                    func_80013220(&screen->windows[3], &D_800C5968, 1);
                    break;
                }
            }
        }
    }
}

static inline void ShowSeconds(PizzaScreen *screen)
{
    func_8005BD0C(screen->timeText->text, "%d", screen->seconds);
}

/* Show the results, and drive away */
void func_800C2F4C(PizzaScreen *screen, f32 ticks)
{
    f32 distance;

    func_800134BC(&screen->goodPizza, 1);
    func_800134BC(&screen->badPizza, 1);
    func_800134BC(&screen->face, 1);
    func_80071584(screen->goodLabel, 1);
    func_80071584(screen->goodText, 1);
    func_80071584(screen->badLabel, 1);
    func_80071584(screen->badText, 1);
    func_80071584(screen->board, 1);
    func_80071584(screen->totalText, 1);
    func_80071584(screen->nameText, 1);
    func_80045C5C(screen->player, screen->points);
    func_80071584(func_80071748(screen->root, 104), 1);
    if (screen->volume > 0.0f)
    {
        screen->volume -= ticks * 0.0001f;
        if (screen->volume < 0.0f)
        {
            screen->volume = 0.0f;
        }
        func_8001B8C0(screen->music, screen->volume);
        if (screen->volume < 0.6f)
        {
            func_8001B8C0(screen->engine, screen->volume);
        }
    }
    if (screen->countTime <= 0.0f)
    {
        screen->countTime = screen->countPeriod;
        if (screen->delivered > 0)
        {
            func_8001B838(screen->countSound, 0);
            screen->deliveredShown++;
            screen->delivered--;
            screen->total += 100;
        }
        else if (screen->missed > 0)
        {
            func_8001B838(screen->countSound, 0);
            screen->missedShown++;
            screen->missed--;
            screen->total -= 50;
        }
        else if (!screen->leaving)
        {
            screen->leaving = 1;
            if (screen->deliveredShown > 10)
            {
                func_80013220(&screen->car, &D_800C5A78, 1);
                func_80013220(&screen->kid, &D_800C5A98, 1);
                func_80013220(&screen->face, &D_800C5968, 1);
            }
            else
            {
                func_80013220(&screen->kid, &D_800C5AA8, 1);
                func_80013220(&screen->face, &D_800C5978, 1);
            }
        }
    }
    if (screen->leaving)
    {
        distance = ticks * 0.00075f;
        screen->kid.position.x += distance;
        screen->car.position.x += distance;
        if (screen->car.position.x > 1.25f WIDE_MARGIN(+))
        {
            func_80042008();
        }
    }
    screen->countTime -= ticks;
    distance = ticks * 0.00025f;
    screen->kid.position.x -= distance;
    screen->car.position.x -= distance;
    if (screen->car.position.x < 0.0f)
    {
        screen->car.position.x = 0.0f;
        screen->kid.position.x = 0.078125f;
    }
    func_8005BD0C(screen->goodText->text, "%02d =  %04d", screen->deliveredShown, screen->deliveredShown * 100);
    func_8005BD0C(screen->badText->text, "%02d =  %04d", screen->missedShown, -(screen->missedShown * 50));
    func_8005BD0C(screen->totalText->text, "%04d", screen->total);
    func_8005BD0C(screen->nameText->text, screen->name);
}

#ifdef PLATFORM_PC
/* Hor+: notes how far each part of the street goes before it comes again */
static void Repeat(Actor *actor, f32 edge)
{
    pc_repeat(actor->node, (1.0f - edge) * D_800E08B0.width);
}

static void RepeatScenery(PizzaScreen *screen)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        Repeat(&screen->traffic[i], screen->edgeC);
        Repeat(&screen->houses[i], screen->edgeE);
        Repeat(&screen->lawns[i], screen->edgeE);
        Repeat(&screen->windows[i], screen->edgeE);
        Repeat(&screen->customers[i], screen->edgeE);
    }
    for (i = 0; i < 5; i++)
    {
        Repeat(&screen->hillsC[i], screen->edgeA);
        Repeat(&screen->hillsB[i], screen->edgeB);
        Repeat(&screen->hillsA[i], screen->edgeA);
    }
    for (i = 0; i < 9; i++)
    {
        Repeat(&screen->lines[i], screen->edgeD);
    }
    for (i = 0; i < 22; i++)
    {
        Repeat(&screen->fences[i], screen->edgeE);
    }
    for (i = 0; i < 7; i++)
    {
        Repeat(&screen->doors[i], screen->edgeE);
    }
}
#endif

/* Update every actor. What leaves by the left comes back by the right. */
void func_800C3330(PizzaScreen *screen, f32 ticks)
{
    s16 i;

#ifdef PLATFORM_PC
    RepeatScenery(screen);
#endif
    func_800C43A0(&screen->kid, 1, ticks, 0);
    func_800C43A0(&screen->car, 1, ticks, 0);
    func_800C43A0(&screen->goodPizza, 1, ticks, 0);
    func_800C43A0(&screen->badPizza, 1, ticks, 0);
    func_800C43A0(&screen->traffic[0], 1, ticks, 0);
    func_800C43A0(&screen->traffic[1], 1, ticks, 0);
    func_800C43A0(&screen->traffic[2], 1, ticks, 0);
    func_800C43A0(&screen->traffic[3], 1, ticks, 0);
    func_800C43A0(&screen->face, 1, ticks, 0);
    if (screen->traffic[0].position.x <= screen->edgeC)
    {
        screen->traffic[0].position.x = 1.0f - (screen->edgeC - screen->traffic[0].position.x);
    }
    if (screen->traffic[1].position.x <= screen->edgeC)
    {
        screen->traffic[1].position.x = 1.0f - (screen->edgeC - screen->traffic[1].position.x);
    }
    if (screen->traffic[2].position.x <= screen->edgeC)
    {
        screen->traffic[2].position.x = 1.0f - (screen->edgeC - screen->traffic[2].position.x);
    }
    if (screen->traffic[3].position.x <= screen->edgeC)
    {
        screen->traffic[3].position.x = 1.0f - (screen->edgeC - screen->traffic[3].position.x);
    }
    for (i = 0; i < 20; i++)
    {
        if (i < screen->thrown)
        {
            func_800C43A0(&screen->pizzas[i], 1, ticks, 1);
        }
        else
        {
            func_800C43A0(&screen->pizzas[i], 1, ticks, 0);
        }
    }
    for (i = 0; i < 5; i++)
    {
        func_800C43A0(&screen->hillsC[i], 1, ticks, 0);
        func_800C43A0(&screen->hillsB[i], 1, ticks, 0);
        func_800C43A0(&screen->hillsA[i], 1, ticks, 0);
        if (screen->hillsC[i].position.x <= screen->edgeA)
        {
            screen->hillsC[i].position.x = 1.0f - (screen->edgeA - screen->hillsC[i].position.x);
        }
        if (screen->hillsB[i].position.x <= screen->edgeB)
        {
            screen->hillsB[i].position.x = 1.0f - (screen->edgeB - screen->hillsB[i].position.x);
        }
        if (screen->hillsA[i].position.x <= screen->edgeA)
        {
            screen->hillsA[i].position.x = 1.0f - (screen->edgeA - screen->hillsA[i].position.x);
        }
    }
    for (i = 0; i < 9; i++)
    {
        func_800C43A0(&screen->lines[i], 1, ticks, 0);
        if (screen->lines[i].position.x <= screen->edgeD)
        {
            screen->lines[i].position.x = 1.0f - (screen->edgeD - screen->lines[i].position.x);
        }
    }
    for (i = 0; i < 4; i++)
    {
        func_800C43A0(&screen->houses[i], 1, ticks, 0);
        func_800C43A0(&screen->lawns[i], 1, ticks, 0);
        func_800C43A0(&screen->windows[i], 1, ticks, 0);
        func_800C43A0(&screen->customers[i], 1, ticks, 0);
        if (screen->houses[i].position.x <= screen->edgeE)
        {
            screen->houses[i].position.x = 1.0f - (screen->edgeE - screen->houses[i].position.x);
        }
        if (screen->lawns[i].position.x <= screen->edgeE)
        {
            screen->lawns[i].position.x = 1.0f - (screen->edgeE - screen->lawns[i].position.x);
        }
        if (screen->windows[i].position.x <= screen->edgeE)
        {
            screen->windows[i].position.x = 1.0f - (screen->edgeE - screen->windows[i].position.x);
        }
        if (screen->customers[i].position.x <= screen->edgeE)
        {
            screen->customers[i].position.x = 1.0f - (screen->edgeE - screen->customers[i].position.x);
        }
    }
    for (i = 0; i < 22; i++)
    {
        func_800C43A0(&screen->fences[i], 1, ticks, 0);
        if (screen->fences[i].position.x <= screen->edgeE)
        {
            screen->fences[i].position.x = 1.0f - (screen->edgeE - screen->fences[i].position.x);
        }
    }
    for (i = 0; i < 7; i++)
    {
        func_800C43A0(&screen->doors[i], 1, ticks, 0);
        if (screen->doors[i].position.x <= screen->edgeE)
        {
            screen->doors[i].position.x = 1.0f - (screen->edgeE - screen->doors[i].position.x);
        }
    }
}

/* Voices some time after a pizza hits the traffic */
void func_800C3A10(PizzaScreen *screen, f32 ticks)
{
    if (screen->alarmTime > 0.0f)
    {
        screen->alarmTime -= ticks;
    }
    if (screen->commentTime > 0.0f)
    {
        screen->commentTime -= ticks;
    }
    if (!func_8001BA20(screen->alarmSound) && screen->alarmTime <= 0.0f && screen->alarmWaiting == 1)
    {
        screen->alarmWaiting = 0;
        func_800134BC(&screen->traffic[3], 0);
        func_8001B838(screen->alarmSound, 0);
    }
    if (!func_8001B970(screen->comment) && screen->commentTime <= 0.0f && screen->commentWaiting == 1)
    {
        screen->commentWaiting = 0;
        screen->comment = func_8001B838(screen->commentSounds[func_8005B230() % 3], 0);
    }
}

/* Put an actor's node where the actor is, with its picture, and its size if resize is not 0 */
void func_800C3B5C(Actor *actor, s32 resize)
{
    f32 left;
    f32 top;
    Node *node;

    func_80011B48(actor, &left, &top);
    if (actor->node->layer == 3 && actor->image != NULL)
    {
        actor->node->image = actor->image->image;
    }
    if (resize)
    {
        actor->node->width = func_80013418(actor) * D_800E08B0.width;
        actor->node->height = func_80013460(actor) * D_800E08B0.height;
    }
    node = actor->node;
    node->x = left * D_800E08B0.width;
#ifdef PLATFORM_PC
    node->x = pc_pixel(left * D_800E08B0.width);
#endif
    node->y = top * D_800E08B0.height;
    node->unk20 = 1.0f;
    node->unk24 = 1.0f;
    if (node != NULL)
    {
        func_80071584(actor->node, func_800134FC(actor));
    }
}

/* Set up an actor for a node */
void func_800C3C8C(Node *node, Actor *actor, AnimFrame *frames, s32 visible, Box *box, s16 shape)
{
    func_800118B4(actor, frames, box, shape);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, visible);
}

/* Get the boxes used for collisions from a sheet */
void func_800C3D08(PizzaScreen *screen)
{
    Node *sheet;
    Node *pizza;
    Node *customer;
    Node *traffic;
    Node *other;

    func_80073FC0(1);
    sheet = func_800744A0(1);
    pizza = func_80071748(sheet, 94);
    func_800114F0(&screen->pizzaBox, pizza, func_80071748(sheet, 97));
    customer = func_80071748(sheet, 30);
    func_800114F0(&screen->customerBox, customer, func_80071748(sheet, 98));
    traffic = func_80071748(sheet, 71);
    func_800114F0(&screen->trafficBox, traffic, func_80071748(sheet, 99));
    other = func_80071748(sheet, 71);
    func_800114F0(&screen->unk60, other, func_80071748(sheet, 101));
    func_8007405C(1);
}

/* Count down the time left */
void func_800C3E04(PizzaScreen *screen, f32 ticks)
{
    if (screen->timeLeft > 0.0f)
    {
        screen->timeLeft -= ticks;
        screen->seconds = screen->timeLeft * 0.001f;
        ShowSeconds(screen);
        if (screen->timeLeft < 0.0f)
        {
            screen->timeLeft = 0.0f;
            screen->seconds = 0;
        }
    }
}

/* Finish when the time or the pizzas are over */
void func_800C3EB4(PizzaScreen *screen)
{
    if (screen->timeLeft <= 0.0f)
    {
        if (!screen->timeUp)
        {
            screen->timeUp = 1;
        }
        screen->finished = 1;
        screen->missed = 20 - screen->delivered;
    }
    if (!screen->flying[19] && screen->thrown == 20)
    {
        if (!screen->timeUp)
        {
            screen->timeUp = 1;
        }
        screen->finished = 1;
        screen->missed = 20 - screen->delivered;
    }
}

/* Hide the pizzas that have left the screen */
void func_800C3F5C(PizzaScreen *screen)
{
    s16 i;

    for (i = 0; i < 20; i++)
    {
        if (screen->pizzas[i].position.x < -0.25f)
        {
            func_800134BC(&screen->pizzas[i], 0);
        }
    }
}

/* Messages before the start */
void func_800C3FE0(PizzaScreen *screen, f32 ticks)
{
    if (screen->starting)
    {
        if (screen->messageTime <= 0.0f)
        {
            screen->messageTime = 1000.0f;
            screen->message++;
        }
        screen->messageTime -= ticks;
        switch (screen->message)
        {
        case 0:
            func_8005BD0C(screen->messageText->text, "20 Pizzas to Deliver!");
            break;
        case 1:
            func_8005BD0C(screen->messageText->text, "Get Ready!");
            break;
        case 2:
            func_8005BD0C(screen->messageText->text, "GO!");
            break;
        case 3:
            func_80071584(screen->messageText, 0);
            screen->starting = 0;
            break;
        }
    }
}

void func_800C40F8(PizzaScreen *screen)
{
    s16 i;

    func_8001019C(screen->kidFrames, 17);
    func_8001019C(screen->carFrames, 4);
    for (i = 0; i < 4; i++)
    {
        func_8001019C(screen->customerFrames[i], 17);
    }
    func_8001019C(screen->doorFrames, 2);
    func_8001019C(screen->gateFrames, 2);
    func_8001019C(screen->houseFrames, 8);
    func_8001019C(screen->lawnFrames, 1);
    func_8001019C(screen->fenceFrames, 1);
    func_8001019C(screen->windowFrames, 2);
    func_8001019C(screen->pizzaFrames, 21);
    func_8001019C(screen->faceFrames, 2);
}

/* Sound for each second left */
void func_800C41D8(PizzaScreen *screen)
{
    if (screen->lastSeconds != screen->seconds)
    {
        screen->lastSeconds = screen->seconds;
        if (screen->seconds > 5)
        {
            func_8001B8C0(func_8001B838(screen->tickSound, 0), 0.65f);
        }
        else if (screen->seconds > 0)
        {
            func_8001B838(screen->lastTickSound, 0);
        }
        else if (!screen->timeUp)
        {
            screen->timeUp = 1;
            func_8001B838(screen->timeUpSound, 0);
        }
    }
}

/* Shake two parts of the traffic */
void func_800C4270(PizzaScreen *screen, f32 ticks)
{
    f32 distance = ticks * 0.0001f;

    if (screen->cloudAUp)
    {
        if (screen->traffic[2].position.y < 0.5677083f)
        {
            screen->traffic[2].position.y += distance;
        }
        else
        {
            screen->cloudAUp = 0;
        }
    }
    else
    {
        if (screen->traffic[2].position.y > 0.5598958f)
        {
            screen->traffic[2].position.y -= distance;
        }
        else
        {
            screen->cloudAUp = 1;
        }
    }
    if (screen->cloudBUp)
    {
        if (screen->traffic[1].position.y < 0.5677083f)
        {
            screen->traffic[1].position.y += distance;
        }
        else
        {
            screen->cloudBUp = 0;
        }
    }
    else
    {
        if (screen->traffic[1].position.y > 0.5598958f)
        {
            screen->traffic[1].position.y -= distance;
        }
        else
        {
            screen->cloudBUp = 1;
        }
    }
}

/* Advance the animation of an actor; 1 when it ends */
s32 func_800C43A0(Actor *actor, s32 show, f32 ticks, s32 resize)
{
    s32 ended;

    actor->image = func_800132F0(actor);
    actor->unkB8 = 0;
    actor->ticks = ticks;
    ended = func_80013A14(actor);
    if (show)
    {
        func_800C3B5C(actor, resize);
    }
    return ended;
}
