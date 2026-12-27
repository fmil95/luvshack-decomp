#include "gokarts/gokarts.h"

EventHandler D_800C9D1C[] =
{
    { 0xE07, 1, (EventFunc)func_800C80E4 },
    { 0xE08, 1, (EventFunc)func_800C9934 },
    { 0x7, 1, (EventFunc)func_80042A30 },
    { 0x8, 1, (EventFunc)func_80042A30 },
    { 0x5, 1, (EventFunc)func_80042CD8 },
    { 0x6, 1, (EventFunc)func_80042CD8 },
    { 0xC, 1, (EventFunc)func_800437F8 },
    { 0xE, 1, (EventFunc)func_800431F0 },
    { 0x9, 1, (EventFunc)func_800430C4 },
    { 0xB, 1, (EventFunc)func_80042F60 },
    { 0xE03, 1, (EventFunc)func_800C9AAC },
    { 0xE07, 2, (EventFunc)func_800C80E4 },
    { 0xE08, 2, (EventFunc)func_800C9934 },
    { 0x7, 2, (EventFunc)func_80042A30 },
    { 0x8, 2, (EventFunc)func_80042A30 },
    { 0x5, 2, (EventFunc)func_80042CD8 },
    { 0x6, 2, (EventFunc)func_80042CD8 },
    { 0xC, 2, (EventFunc)func_800437F8 },
    { 0xE, 2, (EventFunc)func_800431F0 },
    { 0x9, 2, (EventFunc)func_800430C4 },
    { 0xB, 2, (EventFunc)func_80042F60 },
    { 0xE03, 2, (EventFunc)func_800C9AAC },
    { 0xE07, 3, (EventFunc)func_800C80E4 },
    { 0xE08, 3, (EventFunc)func_800C9934 },
    { 0x7, 3, (EventFunc)func_80042A30 },
    { 0x8, 3, (EventFunc)func_80042A30 },
    { 0x5, 3, (EventFunc)func_80042CD8 },
    { 0x6, 3, (EventFunc)func_80042CD8 },
    { 0xC, 3, (EventFunc)func_800437F8 },
    { 0xE, 3, (EventFunc)func_800431F0 },
    { 0x9, 3, (EventFunc)func_800430C4 },
    { 0xB, 3, (EventFunc)func_80042F60 },
    { 0xE03, 3, (EventFunc)func_800C9AAC },
    { 0, 0, NULL },
};

KartScreen *D_800C9F2C;

/* Load the scene */
s32 func_800C80E4(Node *root)
{
    KartScreen *screen = D_800C9F2C;
    Node *node;
    s16 i;

    func_80042044();
    func_80015B2C(&D_800E08B0, root->width, root->height);
    func_80043DE4(func_800C9738);
    screen->track = func_80045A80();
    if (screen->track == 1)
    {
        screen->wallNodes1[0] = func_80071748(root, 11);
        screen->wallNodes1[1] = func_80071748(root, 12);
        screen->wallNodes1[2] = func_80071748(root, 13);
        screen->wallNodes1[3] = func_80071748(root, 14);
        screen->wallNodes1[4] = func_80071748(root, 15);
        screen->wallNodes1[5] = func_80071748(root, 16);
        screen->wallNodes1[6] = func_80071748(root, 17);
        screen->wallNodes1[7] = func_80071748(root, 18);
        screen->wallNodes1[8] = func_80071748(root, 19);
        screen->wallNodes1[9] = func_80071748(root, 20);
        screen->wallNodes1[10] = func_80071748(root, 21);
        screen->wallNodes1[11] = func_80071748(root, 22);
        screen->wallNodes1[12] = func_80071748(root, 23);
        screen->wallNodes1[13] = func_80071748(root, 24);
        screen->wallNodes1[14] = func_80071748(root, 25);
        screen->wallNodes1[15] = func_80071748(root, 26);
        screen->wallNodes1[16] = func_80071748(root, 27);
        screen->wallNodes1[17] = func_80071748(root, 28);
        screen->wallNodes1[18] = func_80071748(root, 29);
        screen->wallNodes1[19] = func_80071748(root, 30);
        screen->innerNodes1[0] = func_80071748(root, 31);
        screen->innerNodes1[1] = func_80071748(root, 32);
        screen->innerNodes1[2] = func_80071748(root, 33);
        screen->innerNodes1[3] = func_80071748(root, 34);
    }
    else if (screen->track == 2)
    {
        screen->wallNodes2[0] = func_80071748(root, 102);
        screen->wallNodes2[1] = func_80071748(root, 103);
        screen->wallNodes2[2] = func_80071748(root, 104);
        screen->wallNodes2[3] = func_80071748(root, 105);
        screen->wallNodes2[4] = func_80071748(root, 106);
        screen->wallNodes2[5] = func_80071748(root, 107);
        screen->wallNodes2[6] = func_80071748(root, 108);
        screen->wallNodes2[7] = func_80071748(root, 109);
        screen->wallNodes2[8] = func_80071748(root, 110);
        screen->wallNodes2[9] = func_80071748(root, 111);
        screen->wallNodes2[10] = func_80071748(root, 112);
        screen->wallNodes2[11] = func_80071748(root, 113);
        screen->wallNodes2[12] = func_80071748(root, 114);
        screen->wallNodes2[13] = func_80071748(root, 115);
        screen->wallNodes2[14] = func_80071748(root, 116);
        screen->wallNodes2[15] = func_80071748(root, 117);
        screen->wallNodes2[16] = func_80071748(root, 118);
        screen->wallNodes2[17] = func_80071748(root, 119);
        screen->wallNodes2[18] = func_80071748(root, 120);
        screen->wallNodes2[19] = func_80071748(root, 121);
        screen->wallNodes2[20] = func_80071748(root, 122);
        screen->innerNodes2[0] = func_80071748(root, 123);
        screen->innerNodes2[1] = func_80071748(root, 124);
        screen->innerNodes2[2] = func_80071748(root, 125);
        screen->innerNodes2[3] = func_80071748(root, 126);
        screen->innerNodes2[4] = func_80071748(root, 127);
        screen->innerNodes2[5] = func_80071748(root, 128);
        screen->innerNodes2[6] = func_80071748(root, 129);
        screen->innerNodes2[7] = func_80071748(root, 130);
        screen->innerNodes2[8] = func_80071748(root, 131);
        screen->innerNodes2[9] = func_80071748(root, 132);
    }
    else if (screen->track == 3)
    {
        screen->wallNodes3[0] = func_80071748(root, 162);
        screen->wallNodes3[1] = func_80071748(root, 163);
        screen->wallNodes3[2] = func_80071748(root, 164);
        screen->wallNodes3[3] = func_80071748(root, 165);
        screen->wallNodes3[4] = func_80071748(root, 166);
        screen->wallNodes3[5] = func_80071748(root, 167);
        screen->wallNodes3[6] = func_80071748(root, 168);
        screen->wallNodes3[7] = func_80071748(root, 169);
        screen->wallNodes3[8] = func_80071748(root, 170);
        screen->wallNodes3[9] = func_80071748(root, 171);
        screen->wallNodes3[10] = func_80071748(root, 172);
        screen->wallNodes3[11] = func_80071748(root, 173);
        screen->wallNodes3[12] = func_80071748(root, 174);
        screen->wallNodes3[13] = func_80071748(root, 175);
        screen->wallNodes3[14] = func_80071748(root, 176);
        screen->wallNodes3[15] = func_80071748(root, 177);
        screen->wallNodes3[16] = func_80071748(root, 178);
        screen->wallNodes3[17] = func_80071748(root, 179);
        screen->wallNodes3[18] = func_80071748(root, 180);
        screen->wallNodes3[19] = func_80071748(root, 181);
        screen->wallNodes3[20] = func_80071748(root, 182);
        screen->wallNodes3[21] = func_80071748(root, 183);
        screen->wallNodes3[22] = func_80071748(root, 184);
        screen->wallNodes3[23] = func_80071748(root, 185);
        screen->innerNodes3[0] = func_80071748(root, 146);
        screen->innerNodes3[1] = func_80071748(root, 147);
        screen->innerNodes3[2] = func_80071748(root, 148);
        screen->innerNodes3[3] = func_80071748(root, 149);
        screen->innerNodes3[4] = func_80071748(root, 150);
        screen->innerNodes3[5] = func_80071748(root, 151);
        screen->innerNodes3[6] = func_80071748(root, 152);
        screen->innerNodes3[7] = func_80071748(root, 153);
        screen->innerNodes3[8] = func_80071748(root, 154);
        screen->innerNodes3[9] = func_80071748(root, 155);
        screen->innerNodes3[10] = func_80071748(root, 156);
        screen->innerNodes3[11] = func_80071748(root, 157);
        screen->innerNodes3[12] = func_80071748(root, 158);
        screen->innerNodes3[13] = func_80071748(root, 159);
        screen->innerNodes3[14] = func_80071748(root, 160);
        screen->innerNodes3[15] = func_80071748(root, 161);
    }
    screen->faces[0] = func_80071748(root, 61);
    func_80071584(screen->faces[0], 0);
    screen->faces[1] = func_80071748(root, 71);
    func_80071584(screen->faces[1], 0);
    screen->faces[2] = func_80071748(root, 81);
    func_80071584(screen->faces[2], 0);
    screen->faces[3] = func_80071748(root, 91);
    func_80071584(screen->faces[3], 0);
    screen->unk3048[0] = func_80071748(root, 60);
    func_80071584(screen->unk3048[0], 0);
    screen->unk3048[1] = func_80071748(root, 70);
    func_80071584(screen->unk3048[1], 0);
    screen->unk3048[2] = func_80071748(root, 80);
    func_80071584(screen->unk3048[2], 0);
    screen->unk3048[3] = func_80071748(root, 90);
    func_80071584(screen->unk3048[3], 0);
    func_800C078C(screen);
    func_800C3400(screen);
    if (screen->track == 1)
    {
        node = func_80071748(root, 5);
        func_800114F0(&screen->zoneBoxes1[0], node, node);
        func_800C7100(screen, node, &screen->zones1[0], NULL, 0, &screen->zoneBoxes1[0]);
        node = func_80071748(root, 6);
        func_800114F0(&screen->zoneBoxes1[1], node, node);
        func_800C7100(screen, node, &screen->zones1[1], NULL, 0, &screen->zoneBoxes1[1]);
        node = func_80071748(root, 7);
        func_800114F0(&screen->zoneBoxes1[2], node, node);
        func_800C7100(screen, node, &screen->zones1[2], NULL, 0, &screen->zoneBoxes1[2]);
        node = func_80071748(root, 8);
        func_800114F0(&screen->zoneBoxes1[3], node, node);
        func_800C7100(screen, node, &screen->zones1[3], NULL, 0, &screen->zoneBoxes1[3]);
        node = func_80071748(root, 9);
        func_800114F0(&screen->zoneBoxes1[4], node, node);
        func_800C7100(screen, node, &screen->zones1[4], NULL, 0, &screen->zoneBoxes1[4]);
        screen->unk17C = screen->zones1;
    }
    else if (screen->track == 2)
    {
        node = func_80071748(root, 93);
        func_800114F0(&screen->zoneBoxes2[0], node, node);
        func_800C7100(screen, node, &screen->zones2[0], NULL, 0, &screen->zoneBoxes2[0]);
        node = func_80071748(root, 94);
        func_800114F0(&screen->zoneBoxes2[1], node, node);
        func_800C7100(screen, node, &screen->zones2[1], NULL, 0, &screen->zoneBoxes2[1]);
        node = func_80071748(root, 95);
        func_800114F0(&screen->zoneBoxes2[2], node, node);
        func_800C7100(screen, node, &screen->zones2[2], NULL, 0, &screen->zoneBoxes2[2]);
        node = func_80071748(root, 96);
        func_800114F0(&screen->zoneBoxes2[3], node, node);
        func_800C7100(screen, node, &screen->zones2[3], NULL, 0, &screen->zoneBoxes2[3]);
        node = func_80071748(root, 97);
        func_800114F0(&screen->zoneBoxes2[4], node, node);
        func_800C7100(screen, node, &screen->zones2[4], NULL, 0, &screen->zoneBoxes2[4]);
        node = func_80071748(root, 98);
        func_800114F0(&screen->zoneBoxes2[5], node, node);
        func_800C7100(screen, node, &screen->zones2[5], NULL, 0, &screen->zoneBoxes2[5]);
        node = func_80071748(root, 99);
        func_800114F0(&screen->zoneBoxes2[6], node, node);
        func_800C7100(screen, node, &screen->zones2[6], NULL, 0, &screen->zoneBoxes2[6]);
        node = func_80071748(root, 100);
        func_800114F0(&screen->zoneBoxes2[7], node, node);
        func_800C7100(screen, node, &screen->zones2[7], NULL, 0, &screen->zoneBoxes2[7]);
        node = func_80071748(root, 101);
        func_800114F0(&screen->zoneBoxes2[8], node, node);
        func_800C7100(screen, node, &screen->zones2[8], NULL, 0, &screen->zoneBoxes2[8]);
        screen->unk17C = screen->zones2;
    }
    else if (screen->track == 3)
    {
        node = func_80071748(root, 133);
        func_800114F0(&screen->zoneBoxes3[0], node, node);
        func_800C7100(screen, node, &screen->zones3[0], NULL, 0, &screen->zoneBoxes3[0]);
        node = func_80071748(root, 134);
        func_800114F0(&screen->zoneBoxes3[1], node, node);
        func_800C7100(screen, node, &screen->zones3[1], NULL, 0, &screen->zoneBoxes3[1]);
        node = func_80071748(root, 135);
        func_800114F0(&screen->zoneBoxes3[2], node, node);
        func_800C7100(screen, node, &screen->zones3[2], NULL, 0, &screen->zoneBoxes3[2]);
        node = func_80071748(root, 136);
        func_800114F0(&screen->zoneBoxes3[3], node, node);
        func_800C7100(screen, node, &screen->zones3[3], NULL, 0, &screen->zoneBoxes3[3]);
        node = func_80071748(root, 137);
        func_800114F0(&screen->zoneBoxes3[4], node, node);
        func_800C7100(screen, node, &screen->zones3[4], NULL, 0, &screen->zoneBoxes3[4]);
        node = func_80071748(root, 138);
        func_800114F0(&screen->zoneBoxes3[5], node, node);
        func_800C7100(screen, node, &screen->zones3[5], NULL, 0, &screen->zoneBoxes3[5]);
        node = func_80071748(root, 139);
        func_800114F0(&screen->zoneBoxes3[6], node, node);
        func_800C7100(screen, node, &screen->zones3[6], NULL, 0, &screen->zoneBoxes3[6]);
        node = func_80071748(root, 140);
        func_800114F0(&screen->zoneBoxes3[7], node, node);
        func_800C7100(screen, node, &screen->zones3[7], NULL, 0, &screen->zoneBoxes3[7]);
        node = func_80071748(root, 141);
        func_800114F0(&screen->zoneBoxes3[8], node, node);
        func_800C7100(screen, node, &screen->zones3[8], NULL, 0, &screen->zoneBoxes3[8]);
        node = func_80071748(root, 142);
        func_800114F0(&screen->zoneBoxes3[9], node, node);
        func_800C7100(screen, node, &screen->zones3[9], NULL, 0, &screen->zoneBoxes3[9]);
        node = func_80071748(root, 143);
        func_800114F0(&screen->zoneBoxes3[10], node, node);
        func_800C7100(screen, node, &screen->zones3[10], NULL, 0, &screen->zoneBoxes3[10]);
        node = func_80071748(root, 144);
        func_800114F0(&screen->zoneBoxes3[11], node, node);
        func_800C7100(screen, node, &screen->zones3[11], NULL, 0, &screen->zoneBoxes3[11]);
        node = func_80071748(root, 145);
        func_800114F0(&screen->zoneBoxes3[12], node, node);
        func_800C7100(screen, node, &screen->zones3[12], NULL, 0, &screen->zoneBoxes3[12]);
        screen->unk17C = screen->zones3;
    }
    node = func_80071748(root, 10);
    func_800114F0(&screen->unk2FA8, node, node);
    func_800C7100(screen, node, &screen->unk2454, NULL, 0, &screen->unk2FA8);
    node = func_80071748(root, 37);
    func_800114F0(&screen->kartBoxes[0], node, node);
    func_800C7100(screen, node, &screen->karts[0], screen->kartFrames[0], 1, &screen->kartBoxes[0]);
    func_80013528(&screen->karts[0], 4, 4);
    node = func_80071748(root, 38);
    func_800114F0(&screen->kartBoxes[1], node, node);
    func_800C7100(screen, node, &screen->karts[1], screen->kartFrames[1], 1, &screen->kartBoxes[0]);
    func_80013528(&screen->karts[1], 4, 4);
    node = func_80071748(root, 39);
    func_800114F0(&screen->kartBoxes[2], node, node);
    func_800C7100(screen, node, &screen->karts[2], screen->kartFrames[2], 1, &screen->kartBoxes[0]);
    func_80013528(&screen->karts[2], 4, 4);
    node = func_80071748(root, 40);
    func_800114F0(&screen->kartBoxes[3], node, node);
    func_800C7100(screen, node, &screen->karts[3], screen->kartFrames[3], 1, &screen->kartBoxes[0]);
    func_80013528(&screen->karts[3], 4, 4);
    func_800C7100(screen, func_80071748(root, 41), &screen->unkEE4, screen->unk2B58, 1, NULL);
    func_80013528(&screen->unkEE4, 4, 4);
    node = func_80071748(root, 4);
    func_800114F0(&screen->unk2FB8, node, node);
    func_800C7100(screen, node, &screen->unk2518, NULL, 1, &screen->unk2FB8);
    node = func_80071748(root, 47);
    func_800114F0(&screen->unk2FC8, node, node);
    func_800C7100(screen, node, &screen->unk25DC, NULL, 1, &screen->unk2FC8);
    func_800134BC(&screen->unk25DC, 0);
    node = func_80071748(root, 36);
    func_800114F0(&screen->unk2FD8, node, node);
    func_800C7100(screen, node, &screen->unk26A0, NULL, 1, &screen->unk2FD8);
    func_800134BC(&screen->unk26A0, 0);
    func_80013924(&screen->karts[0], 1);
    func_80013924(&screen->karts[1], 1);
    func_80013924(&screen->karts[2], 1);
    func_80013924(&screen->karts[3], 1);
    func_80013924(&screen->unkEE4, 1);
    if (screen->track != 3)
    {
        for (i = 0; i < 4; i++)
        {
            func_80013950(&screen->karts[i], screen->unkB08[i]);
        }
        func_80013950(&screen->unkEE4, screen->unkB08[0] + 1.5707964f);
    }
    else
    {
        func_80013950(&screen->unkEE4, screen->unkB08[0] + 3.1415927f);
    }
    screen->unk2FEC = func_80071748(root, 35);
    func_80071584(screen->unk2FEC, 0);
    screen->timeNode = func_80071748(root, 46);
    func_800C7100(screen, func_80071748(root, 55), &screen->unk30BC[0], NULL, 0, NULL);
    func_800C7100(screen, func_80071748(root, 65), &screen->unk30BC[1], NULL, 0, NULL);
    func_800C7100(screen, func_80071748(root, 75), &screen->unk30BC[2], NULL, 0, NULL);
    func_800C7100(screen, func_80071748(root, 85), &screen->unk30BC[3], NULL, 0, NULL);
    screen->unk3078[0] = func_80071748(root, 59);
    func_80071584(screen->unk3078[0], 0);
    screen->unk3078[1] = func_80071748(root, 69);
    func_80071584(screen->unk3078[1], 0);
    screen->unk3078[2] = func_80071748(root, 79);
    func_80071584(screen->unk3078[2], 0);
    screen->unk3078[3] = func_80071748(root, 89);
    func_80071584(screen->unk3078[3], 0);
    screen->unk30A8[0] = func_80071748(root, 58);
    func_80071584(screen->unk30A8[0], 0);
    screen->unk30A8[1] = func_80071748(root, 68);
    func_80071584(screen->unk30A8[1], 0);
    screen->unk30A8[2] = func_80071748(root, 78);
    func_80071584(screen->unk30A8[2], 0);
    screen->unk30A8[3] = func_80071748(root, 88);
    func_80071584(screen->unk30A8[3], 0);
    screen->unk3058[0] = func_80071748(root, 62);
    func_80071584(screen->unk3058[0], 0);
    screen->unk3058[1] = func_80071748(root, 72);
    func_80071584(screen->unk3058[1], 0);
    screen->unk3058[2] = func_80071748(root, 82);
    func_80071584(screen->unk3058[2], 0);
    screen->unk3058[3] = func_80071748(root, 92);
    func_80071584(screen->unk3058[3], 0);
    screen->unk3068[0] = func_80071748(root, 56);
    func_80071584(screen->unk3068[0], 0);
    screen->unk3068[1] = func_80071748(root, 66);
    func_80071584(screen->unk3068[1], 0);
    screen->unk3068[2] = func_80071748(root, 76);
    func_80071584(screen->unk3068[2], 0);
    screen->unk3068[3] = func_80071748(root, 86);
    func_80071584(screen->unk3068[3], 0);
    screen->unk2FF8 = func_80071748(root, 48);
    func_80071584(screen->unk2FF8, 0);
    screen->unk2FF0 = func_80071748(root, 49);
    func_80071584(screen->unk2FF0, 0);
    screen->unk2FF4 = func_80071748(root, 50);
    func_80071584(screen->unk2FF4, 0);
    screen->unk3088[0] = func_80071748(root, 57);
    func_80071584(screen->unk3088[0], 0);
    screen->unk3088[1] = func_80071748(root, 67);
    func_80071584(screen->unk3088[1], 0);
    screen->unk3088[2] = func_80071748(root, 77);
    func_80071584(screen->unk3088[2], 0);
    screen->unk3088[3] = func_80071748(root, 87);
    func_80071584(screen->unk3088[3], 0);
    node = func_80071748(root, 51);
    screen->unk30B8 = node;
    func_80071584(node, 0);
    for (i = 0; i < 4; i++)
    {
        screen->xs[i] = screen->karts[i].position.x;
        screen->ys[i] = screen->karts[i].position.y;
    }
    screen->unkEE4.scaleX = 0.5f;
    screen->unkEE4.scaleY = 0.5f;
    func_800C7080(screen);
    return 0;
}

/* Handle the buttons of a player */
void func_800C9738(u8 pad, u32 button)
{
    s16 karts[4];
    char pad2[STACK_PAD(karts)];
    s32 player = pad;
    KartScreen *screen = D_800C9F2C;
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        karts[i] = count;
        if (func_80045EBC(i) != 0)
        {
            count++;
        }
    }
    if (func_80045EBC(player) != 0 && screen->over == 0)
    {
        switch (button)
        {
        case 2:
        case 3:
            break;
        case 4:
            screen->left[karts[player]] = 1;
            break;
        case 6:
            screen->right[karts[player]] = 1;
            break;
        case 9:
            screen->gas[karts[player]] = 1;
            break;
        case 8:
            screen->gas[karts[player]] = 0;
            break;
        case 11:
            screen->brake[karts[player]] = 1;
            break;
        case 10:
            screen->brake[karts[player]] = 0;
            break;
        case 5:
            screen->left[karts[player]] = 0;
            break;
        case 7:
            screen->right[karts[player]] = 0;
            break;
        }
    }
}

/* Update the minigame */
s32 func_800C9934(Event *event, s32 type, s32 arg2)
{
    KartScreen *screen = D_800C9F2C;
    f32 ticks = arg2;
    u16 i;

    func_800420E4(ticks);
    func_800C5294(screen, ticks);
    func_800C46C4(screen, ticks);
    if (screen->started != 0)
    {
        if (screen->unk2764 <= 0.0f)
        {
            func_80071584(screen->unk2FEC, 0);
        }
        func_800C7788(screen, ticks);
        func_800C7828(screen);
        func_800C322C(screen);
        func_800C76C4(screen);
        func_800C3CC4(screen, ticks);
        func_800C56C8(screen);
        func_800C78E8(screen, ticks);
        func_800C2728(screen);
        func_800C25BC(screen, ticks);
        func_800C4328(screen, ticks);
        func_800C4B10(screen);
        func_800C292C(screen, ticks);
        for (i = 0; i < 4; i++)
        {
            func_800C6440(screen, i, ticks);
        }
        func_800C4DE8(screen, ticks);
        func_800C54B0(screen);
        func_800C5884(screen);
        func_800C54B0(screen);
        func_800C5D28(screen, ticks);
        func_800C62D4(screen, ticks);
    }
    return 0;
}

/* End the minigame */
s32 func_800C9AAC(void)
{
    func_800C3B08(D_800C9F2C);
    func_80059B40(D_800C9F2C);
    D_800C9F2C = NULL;
    return 0;
}

/* Pass an event to its function */
s32 func_800C9AEC(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C9D1C[i].func != NULL; i++)
    {
        if (D_800C9D1C[i].type == type && (D_800C9D1C[i].id == event->id || D_800C9D1C[i].id == ANY_ID))
        {
            return D_800C9D1C[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

/* Find the event function of a scene */
EventFunc func_800C9B88(s32 which)
{
    switch (which)
    {
    case 0:
        return func_800C06F0;
    case 1:
        return func_800C9AEC;
    case 2:
        return func_800C9AEC;
    case 3:
        return func_800C9AEC;
    }
    return NULL;
}
