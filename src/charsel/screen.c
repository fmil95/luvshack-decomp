#include "charsel/screen.h"
#include "charsel/charsel.h"

s16 D_800C40EC[] = { 0, 1, 2 };
s16 D_800C40F4[] = { 2 };
s16 D_800C40F8[] = { 2, 1, 0 };
s16 D_800C4100[] = { 0 };
s16 D_800C4104[] = { 0 };
s16 D_800C4108[] = { 0, 1, 2, 3 };
s16 D_800C4110[] = { 0 };
s16 D_800C4114[] = { 1, 2 };
s16 D_800C4118[] = { 0 };
s16 D_800C411C[] = { 1 };
s16 D_800C4120[] = { 0 };
s16 D_800C4124[] = { 0, 1 };
s16 D_800C4128[] = { 2, 3 };
s16 D_800C412C[] = { 4, 5 };
s16 D_800C4130[] = { 6, 7 };
s16 D_800C4134[] = { 1 };
s16 D_800C4138[] = { 0 };
s16 D_800C413C[] = { 0 };
s16 D_800C4140[] = { 1, 2 };
s16 D_800C4144[] = { 3, 4 };
s16 D_800C4148[] = { 0 };
s16 D_800C414C[] = { 1 };
s16 D_800C4150[] = { 2 };
s16 D_800C4154[] = { 3 };
s16 D_800C4158[] = { 4 };
s16 D_800C415C[] = { 5 };
s16 D_800C4160[] = { 6 };
s16 D_800C4164[] = { 0 };
s16 D_800C4168[] = { 4 };
s16 D_800C416C[] = { 5 };
s16 D_800C4170[] = { 4 };
s16 D_800C4174[] = { 6 };
s16 D_800C4178[] = { 4 };
s16 D_800C417C[] = { 0 };
s16 D_800C4180[] = { 0, 3, 4 };
s16 D_800C4188[] = { 3 };
s16 D_800C418C[] = { 2, 3, 4 };
s16 D_800C4194[] = { 1 };
s16 D_800C4198[] = { 4, 1, 3 };
s16 D_800C41A0[] = { 0 };
s16 D_800C41A4[] = { 0, 1, 2, 3 };

Anim D_800C41AC = { 1, 4000000.0f, D_800C40F4, NULL };
Anim D_800C41BC = { 3, 600.0f, D_800C40EC, &D_800C41AC };
Anim D_800C41CC = { 1, 4000000.0f, D_800C4100, NULL };
Anim D_800C41DC = { 3, 600.0f, D_800C40F8, &D_800C41CC };
Anim D_800C41EC = { 1, 4000000.0f, D_800C4104, NULL };
Anim D_800C41FC = { 4, 200.0f, D_800C4108, NULL };
Anim D_800C420C = { 1, 4000000.0f, D_800C4110, NULL };
Anim D_800C421C = { 2, 200.0f, D_800C4114, NULL };
Anim D_800C422C = { 1, 4000000.0f, D_800C4118, NULL };
Anim D_800C423C = { 1, 100.0f, D_800C411C, NULL };
Anim D_800C424C = { 1, 4000000.0f, D_800C4120, NULL };
Anim D_800C425C = { 2, 200.0f, D_800C4124, NULL };
Anim D_800C426C = { 2, 200.0f, D_800C4128, NULL };
Anim D_800C427C = { 2, 200.0f, D_800C412C, NULL };
Anim D_800C428C = { 2, 200.0f, D_800C4130, NULL };
Anim D_800C429C = { 1, 4000000.0f, D_800C4134, NULL };
Anim D_800C42AC = { 1, 4000000.0f, D_800C4138, NULL };
Anim D_800C42BC = { 1, 200.0f, D_800C413C, NULL };
Anim D_800C42CC = { 2, 200.0f, D_800C4140, NULL };
Anim D_800C42DC = { 2, 200.0f, D_800C4144, NULL };
Anim D_800C42EC = { 1, 200.0f, D_800C4148, NULL };
Anim D_800C42FC = { 1, 200.0f, D_800C414C, NULL };
Anim D_800C430C = { 1, 200.0f, D_800C4150, NULL };
Anim D_800C431C = { 1, 200.0f, D_800C4154, NULL };
Anim D_800C432C = { 1, 200.0f, D_800C4158, NULL };
Anim D_800C433C = { 1, 200.0f, D_800C415C, NULL };
Anim D_800C434C = { 1, 200.0f, D_800C4160, NULL };
Anim D_800C435C = { 1, 200.0f, D_800C4164, NULL };
Anim D_800C436C = { 1, 200.0f, D_800C4168, NULL };
Anim D_800C437C = { 1, 200.0f, D_800C416C, NULL };
Anim D_800C438C = { 1, 200.0f, D_800C4170, NULL };
Anim D_800C439C = { 1, 200.0f, D_800C4174, NULL };
Anim D_800C43AC = { 1, 200.0f, D_800C4178, NULL };
Anim D_800C43BC = { 1, 200.0f, D_800C417C, NULL };
Anim D_800C43CC = { 3, 100.0f, D_800C4180, NULL };
Anim D_800C43DC = { 1, 200.0f, D_800C4188, NULL };
Anim D_800C43EC = { 3, 100.0f, D_800C418C, NULL };
Anim D_800C43FC = { 1, 200.0f, D_800C4194, NULL };
Anim D_800C440C = { 3, 100.0f, D_800C4198, NULL };
Anim D_800C441C = { 1, 200.0f, D_800C41A0, NULL };
Anim D_800C442C = { 4, 200.0f, D_800C41A4, NULL };

s32 D_800C4510; /* 1 when every player has chosen */
Timer D_800C4518; /* before the next state */
Timer D_800C4520; /* before the characters who were not chosen speak */
AnimFrame D_800C4528;
s16 D_800C4548[4]; /* state of each character: 0 free, 1 left out, 2 chosen */
s32 D_800C4550[4]; /* 1 while the character blinks */
Anim *D_800C4560[4]; /* animation to go back to after a blink */
AnimFrame D_800C4570[4][5]; /* mouths */
Actor D_800C47A0[2];
AnimFrame D_800C4928[2];
AnimFrame D_800C4960[2];
AnimFrame D_800C4998[2];
AnimFrame D_800C49D0[2];
AnimFrame D_800C4A08[2];
AnimFrame D_800C4A40[2];
AnimFrame D_800C4A78[2];
AnimFrame D_800C4AB0[2];
s16 D_800C4AE8; /* state of the screen */
Actor D_800C4AF0;
s16 D_800C4BB4; /* sound of the cursor */
AnimFrame D_800C4BB8[2];
Actor D_800C4BF0[4][4]; /* cursor of each player over each character */
AnimFrame D_800C5830[2];
AnimFrame D_800C5868[2];
AnimFrame D_800C58A0[2];
Actor D_800C58D8;
Actor D_800C59A0[4];
Timer D_800C5CB0[4]; /* before the characters look elsewhere */
s16 D_800C5CD0; /* updates to skip */
Actor D_800C5CD8[4];
Actor D_800C5FE8[4]; /* bodies */
AnimFrame D_800C62F8[1];
s16 D_800C6318[4][10]; /* sounds of a character who is let go or left out */
Actor D_800C6368[4]; /* eyes */
s16 D_800C6678;
AnimFrame D_800C6680[4][3];
AnimFrame D_800C67D0[4][2];
AnimFrame D_800C68B0[4];
Flash D_800C6920[4];
AnimFrame D_800C6960[4][5]; /* bodies */
AnimFrame D_800C6B90[4][7]; /* eyes */
s16 D_800C6EA0;
Timer D_800C6EA8[4]; /* before the next blink */
Actor D_800C6EC8[2];
AnimFrame D_800C7050[2];
AnimFrame D_800C7088[2];
AnimFrame D_800C70C0[2];
AnimFrame D_800C70F8[2];
AnimFrame D_800C7130;
s16 D_800C7150[4][4]; /* sounds of a character under the cursor */
s16 D_800C7170[4][8]; /* sounds of a character who is chosen */
Actor D_800C71B0[4]; /* player number on a chosen character */
Actor D_800C74C0[4]; /* mouths */
s32 D_800C77D0[4]; /* 1 if the character is chosen */
AnimFrame D_800C77E0[8];
s16 D_800C78C0[4]; /* column of each player's cursor */
s16 D_800C78C8[4]; /* and row */
u16 D_800C78D0[4]; /* players whose cursor is over each character, one bit each */
s16 D_800C78D8[4]; /* character of each player, 0 if not chosen yet */

void func_800C04B4(Node *root)
{
    s16 i;
    s16 j;

    D_800C5CD0 = 11;
    D_800C4AE8 = 0;
    func_80011848(&D_800C4518, 1000.0f);
    D_800C4510 = 0;
    func_80011848(&D_800C4520, 2000.0f);
    for (i = 0; i < 4; i++)
    {
        D_800C4548[i] = 0;
        D_800C4550[i] = 0;
        D_800C4560[i] = NULL;
        func_80011848(&D_800C6EA8[i], func_8005B230() % 3000 + 500.0f);
        func_80011848(&D_800C5CB0[i], func_8005B230() % 2000 + 500.0f);
    }

    func_80010098(D_800C62F8, 3, 2, 1);
    func_800C35CC(&D_800C47A0[0], D_800C62F8, root, 51);
    func_80013220(&D_800C47A0[0], &D_800C41CC, 1);
    func_80012FA4(&D_800C47A0[0], 4, 1);
    func_800C35CC(&D_800C47A0[1], D_800C62F8, root, 52);
    func_80012FA4(&D_800C47A0[1], 1, 1);
    func_80013220(&D_800C47A0[1], &D_800C41CC, 1);

    func_80010098(&D_800C4528, 5, 2, 1);
    func_800C35CC(&D_800C6EC8[0], &D_800C4528, root, 49);
    func_80012FA4(&D_800C6EC8[0], 4, 1);
    func_800C35CC(&D_800C6EC8[1], &D_800C4528, root, 50);
    func_80012FA4(&D_800C6EC8[1], 1, 1);

    func_80010098(&D_800C7130, 15, 2, 1);
    func_800C35CC(&D_800C58D8, &D_800C7130, root, 55);
    func_80012FA4(&D_800C58D8, 1, 1);

    func_80010098(&D_800C68B0[0], 0, 2, 0);
    func_80010098(&D_800C68B0[1], 1, 2, 0);
    func_80010098(&D_800C68B0[2], 2, 2, 0);
    func_80010098(&D_800C68B0[3], 4, 2, 0);
    func_800C35CC(&D_800C4AF0, D_800C68B0, root, 53);
    func_80013220(&D_800C4AF0, &D_800C41EC, 0);
    func_80012FA4(&D_800C4AF0, 4, 1);

    func_800C0DA8();
    func_800C13F0();
    func_800C1848();
    for (i = 0; i < 4; i++)
    {
        D_800C77D0[i] = 0;
        if (!func_80045EBC(i))
        {
            func_800134BC(&D_800C4BF0[0][i], 0);
            func_800134BC(&D_800C4BF0[1][i], 0);
            func_800134BC(&D_800C4BF0[2][i], 0);
            func_800134BC(&D_800C4BF0[3][i], 0);
        }
    }

    D_800C6678 = func_8001B7D4(1419);
    D_800C4BB4 = func_8001B7D4(1420);
    D_800C6EA0 = func_8001B7D4(1421);
    D_800C7150[0][0] = func_8001B7D4(1422);
    D_800C7150[0][1] = func_8001B7D4(1423);
    D_800C7150[0][2] = func_8001B7D4(1424);
    D_800C7150[0][3] = func_8001B7D4(1425);
    D_800C7150[1][0] = func_8001B7D4(1426);
    D_800C7150[1][1] = func_8001B7D4(1427);
    D_800C7150[1][2] = func_8001B7D4(1428);
    D_800C7150[1][3] = func_8001B7D4(1429);
    D_800C7150[2][0] = func_8001B7D4(1430);
    D_800C7150[2][1] = func_8001B7D4(1431);
    D_800C7150[2][2] = func_8001B7D4(1432);
    D_800C7150[2][3] = func_8001B7D4(1433);
    D_800C7150[3][0] = func_8001B7D4(1434);
    D_800C7150[3][1] = func_8001B7D4(1435);
    D_800C7150[3][2] = func_8001B7D4(1436);
    D_800C7150[3][3] = func_8001B7D4(1437);
    D_800C7170[0][0] = func_8001B7D4(1438);
    D_800C7170[0][1] = func_8001B7D4(1439);
    D_800C7170[0][2] = func_8001B7D4(1440);
    D_800C7170[0][3] = func_8001B7D4(1441);
    D_800C7170[0][4] = func_8001B7D4(1442);
    D_800C7170[0][5] = func_8001B7D4(1443);
    D_800C7170[0][6] = func_8001B7D4(1444);
    D_800C7170[0][7] = func_8001B7D4(1445);
    D_800C7170[1][0] = func_8001B7D4(1446);
    D_800C7170[1][1] = func_8001B7D4(1447);
    D_800C7170[1][2] = func_8001B7D4(1448);
    D_800C7170[1][3] = func_8001B7D4(1449);
    D_800C7170[1][4] = func_8001B7D4(1450);
    D_800C7170[1][5] = func_8001B7D4(1451);
    D_800C7170[1][6] = func_8001B7D4(1452);
    D_800C7170[1][7] = func_8001B7D4(1453);
    D_800C7170[2][0] = func_8001B7D4(1454);
    D_800C7170[2][1] = func_8001B7D4(1455);
    D_800C7170[2][2] = func_8001B7D4(1456);
    D_800C7170[2][3] = func_8001B7D4(1457);
    D_800C7170[2][4] = func_8001B7D4(1458);
    D_800C7170[2][5] = func_8001B7D4(1459);
    D_800C7170[2][6] = func_8001B7D4(1460);
    D_800C7170[2][7] = func_8001B7D4(1461);
    D_800C7170[3][0] = func_8001B7D4(1462);
    D_800C7170[3][1] = func_8001B7D4(1463);
    D_800C7170[3][2] = func_8001B7D4(1464);
    D_800C7170[3][3] = func_8001B7D4(1465);
    D_800C7170[3][4] = func_8001B7D4(1466);
    D_800C7170[3][5] = func_8001B7D4(1467);
    D_800C7170[3][6] = func_8001B7D4(1468);
    D_800C7170[3][7] = func_8001B7D4(1469);
    D_800C6318[0][0] = func_8001B7D4(1470);
    D_800C6318[0][1] = func_8001B7D4(1471);
    D_800C6318[0][2] = func_8001B7D4(1472);
    D_800C6318[0][3] = func_8001B7D4(1473);
    D_800C6318[0][4] = func_8001B7D4(1474);
    D_800C6318[0][5] = func_8001B7D4(1475);
    D_800C6318[0][6] = func_8001B7D4(1476);
    D_800C6318[0][7] = func_8001B7D4(1477);
    D_800C6318[0][8] = func_8001B7D4(1478);
    D_800C6318[0][9] = func_8001B7D4(1479);
    D_800C6318[1][0] = func_8001B7D4(1480);
    D_800C6318[1][1] = func_8001B7D4(1481);
    D_800C6318[1][2] = func_8001B7D4(1482);
    D_800C6318[1][3] = func_8001B7D4(1483);
    D_800C6318[1][4] = func_8001B7D4(1484);
    D_800C6318[1][5] = func_8001B7D4(1485);
    D_800C6318[1][6] = func_8001B7D4(1486);
    D_800C6318[1][7] = func_8001B7D4(1487);
    D_800C6318[1][8] = func_8001B7D4(1488);
    D_800C6318[1][9] = func_8001B7D4(1489);
    D_800C6318[2][0] = func_8001B7D4(1490);
    D_800C6318[2][1] = func_8001B7D4(1491);
    D_800C6318[2][2] = func_8001B7D4(1492);
    D_800C6318[2][3] = func_8001B7D4(1493);
    D_800C6318[2][4] = func_8001B7D4(1494);
    D_800C6318[2][5] = func_8001B7D4(1495);
    D_800C6318[2][6] = func_8001B7D4(1496);
    D_800C6318[2][7] = func_8001B7D4(1497);
    D_800C6318[2][8] = func_8001B7D4(1498);
    D_800C6318[2][9] = func_8001B7D4(1499);
    D_800C6318[3][0] = func_8001B7D4(1500);
    D_800C6318[3][1] = func_8001B7D4(1501);
    D_800C6318[3][2] = func_8001B7D4(1502);
    D_800C6318[3][3] = func_8001B7D4(1503);
    D_800C6318[3][4] = func_8001B7D4(1504);
    D_800C6318[3][5] = func_8001B7D4(1505);
    D_800C6318[3][6] = func_8001B7D4(1506);
    D_800C6318[3][7] = func_8001B7D4(1507);
    D_800C6318[3][8] = func_8001B7D4(1508);
    D_800C6318[3][9] = func_8001B7D4(1509);

    for (j = 0; j < 4; j++)
    {
        D_800C6920[j].time = 0.0f;
        D_800C6920[j].visible = 0;
        D_800C6920[j].count = 0;
    }
}

/* Set up the characters */
void func_800C0DA8(void)
{
    Node *root;

    func_80073FC0(2);
    root = func_800744A0(2);

    func_80010000(&D_800C6960[0][0], 25);
    func_80010000(&D_800C6960[0][1], 24);
    func_80010000(&D_800C6960[0][2], 23);
    func_80010000(&D_800C6960[0][3], 22);
    func_80010000(&D_800C6960[0][4], 21);
    func_80010000(&D_800C6B90[0][0], 74);
    func_80010000(&D_800C6B90[0][1], 68);
    func_80010000(&D_800C6B90[0][2], 70);
    func_80010000(&D_800C6B90[0][3], 72);
    func_80010000(&D_800C6B90[0][4], 73);
    func_80010000(&D_800C6B90[0][5], 69);
    func_80010000(&D_800C6B90[0][6], 71);
    func_80010000(&D_800C4570[0][0], 109);
    func_80010000(&D_800C4570[0][1], 107);
    func_80010000(&D_800C4570[0][2], 106);
    func_80010000(&D_800C4570[0][3], 105);
    func_80010000(&D_800C4570[0][4], 108);
    func_800C35CC(&D_800C5FE8[0], D_800C6960[0], root, 46);
    func_800C35CC(&D_800C6368[0], D_800C6B90[0], root, 47);
    func_800C35CC(&D_800C74C0[0], D_800C4570[0], root, 48);
    func_80013220(&D_800C5FE8[0], &D_800C42BC, 1);
    func_80013220(&D_800C6368[0], &D_800C42EC, 1);
    func_80013220(&D_800C74C0[0], &D_800C43BC, 1);

    func_80010000(&D_800C6960[1][0], 51);
    func_80010000(&D_800C6960[1][1], 47);
    func_80010000(&D_800C6960[1][2], 49);
    func_80010000(&D_800C6960[1][3], 48);
    func_80010000(&D_800C6960[1][4], 50);
    func_80010000(&D_800C6B90[1][0], 85);
    func_80010000(&D_800C6B90[1][1], 87);
    func_80010000(&D_800C6B90[1][2], 86);
    func_80010000(&D_800C6B90[1][3], 84);
    func_80010000(&D_800C6B90[1][4], 83);
    func_80010000(&D_800C6B90[1][5], 88);
    func_80010000(&D_800C6B90[1][6], 89);
    func_80010000(&D_800C4570[1][0], 113);
    func_80010000(&D_800C4570[1][1], 112);
    func_80010000(&D_800C4570[1][2], 110);
    func_80010000(&D_800C4570[1][3], 111);
    func_80010000(&D_800C4570[1][4], 114);
    func_800C35CC(&D_800C5FE8[1], D_800C6960[1], root, 35);
    func_800C35CC(&D_800C6368[1], D_800C6B90[1], root, 36);
    func_800C35CC(&D_800C74C0[1], D_800C4570[1], root, 37);
    func_80013220(&D_800C5FE8[1], &D_800C42BC, 1);
    func_80013220(&D_800C6368[1], &D_800C42EC, 1);
    func_80013220(&D_800C74C0[1], &D_800C43BC, 1);

    func_80010000(&D_800C6960[2][0], 46);
    func_80010000(&D_800C6960[2][1], 42);
    func_80010000(&D_800C6960[2][2], 44);
    func_80010000(&D_800C6960[2][3], 43);
    func_80010000(&D_800C6960[2][4], 45);
    func_80010000(&D_800C6B90[2][0], 95);
    func_80010000(&D_800C6B90[2][1], 91);
    func_80010000(&D_800C6B90[2][2], 90);
    func_80010000(&D_800C6B90[2][3], 96);
    func_80010000(&D_800C6B90[2][4], 92);
    func_80010000(&D_800C6B90[2][5], 93);
    func_80010000(&D_800C6B90[2][6], 94);
    func_80010000(&D_800C4570[2][0], 119);
    func_80010000(&D_800C4570[2][1], 117);
    func_80010000(&D_800C4570[2][2], 116);
    func_80010000(&D_800C4570[2][3], 118);
    func_80010000(&D_800C4570[2][4], 115);
    func_800C35CC(&D_800C5FE8[2], D_800C6960[2], root, 13);
    func_800C35CC(&D_800C6368[2], D_800C6B90[2], root, 14);
    func_800C35CC(&D_800C74C0[2], D_800C4570[2], root, 15);
    func_80013220(&D_800C5FE8[2], &D_800C42BC, 1);
    func_80013220(&D_800C6368[2], &D_800C42EC, 1);
    func_80013220(&D_800C74C0[2], &D_800C43BC, 1);

    func_80010000(&D_800C6960[3][0], 53);
    func_80010000(&D_800C6960[3][1], 52);
    func_80010000(&D_800C6960[3][2], 56);
    func_80010000(&D_800C6960[3][3], 55);
    func_80010000(&D_800C6960[3][4], 54);
    func_80010000(&D_800C6B90[3][0], 102);
    func_80010000(&D_800C6B90[3][1], 101);
    func_80010000(&D_800C6B90[3][2], 99);
    func_80010000(&D_800C6B90[3][3], 103);
    func_80010000(&D_800C6B90[3][4], 97);
    func_80010000(&D_800C6B90[3][5], 98);
    func_80010000(&D_800C6B90[3][6], 100);
    func_80010000(&D_800C4570[3][0], 27);
    func_80010000(&D_800C4570[3][1], 26);
    func_80010000(&D_800C4570[3][2], 29);
    func_80010000(&D_800C4570[3][3], 28);
    func_80010000(&D_800C4570[3][4], 28);
    func_800C35CC(&D_800C5FE8[3], D_800C6960[3], root, 24);
    func_800C35CC(&D_800C6368[3], D_800C6B90[3], root, 25);
    func_800C35CC(&D_800C74C0[3], D_800C4570[3], root, 26);
    func_80013220(&D_800C5FE8[3], &D_800C42BC, 1);
    func_80013220(&D_800C6368[3], &D_800C42EC, 1);
    func_80013220(&D_800C74C0[3], &D_800C43BC, 1);
    func_800134BC(&D_800C74C0[3], 0);
}

void func_800C13F0(void)
{
    Node *root;
    s16 i;

    func_80073FC0(2);
    root = func_800744A0(2);

    func_80010000(&D_800C77E0[0], 77);
    func_80010000(&D_800C77E0[1], 78);
    func_80010000(&D_800C77E0[2], 79);
    func_80010000(&D_800C77E0[3], 75);
    func_80010000(&D_800C77E0[4], 76);
    func_80010000(&D_800C77E0[5], 82);
    func_80010000(&D_800C77E0[6], 80);
    func_80010000(&D_800C77E0[7], 81);

    func_80010000(&D_800C6680[0][0], 40);
    func_80010000(&D_800C6680[0][1], 34);
    func_80010000(&D_800C6680[0][2], 36);
    func_80010000(&D_800C67D0[0][0], 10);
    func_80010000(&D_800C67D0[0][1], 6);
    func_800C35CC(&D_800C59A0[0], D_800C6680[0], root, 40);
    func_800C35CC(&D_800C5CD8[0], D_800C67D0[0], root, 39);
    func_800C35CC(&D_800C71B0[0], D_800C77E0, root, 45);
    func_80013220(&D_800C59A0[0], &D_800C420C, 1);
    func_80013220(&D_800C5CD8[0], &D_800C422C, 1);
    func_80013220(&D_800C71B0[0], &D_800C424C, 1);

    func_80010000(&D_800C6680[1][0], 30);
    func_80010000(&D_800C6680[1][1], 31);
    func_80010000(&D_800C6680[1][2], 32);
    func_80010000(&D_800C67D0[1][0], 7);
    func_80010000(&D_800C67D0[1][1], 8);
    func_800C35CC(&D_800C59A0[1], D_800C6680[1], root, 29);
    func_800C35CC(&D_800C5CD8[1], D_800C67D0[1], root, 28);
    func_800C35CC(&D_800C71B0[1], D_800C77E0, root, 34);
    func_80013220(&D_800C59A0[1], &D_800C420C, 1);
    func_80013220(&D_800C5CD8[1], &D_800C422C, 1);
    func_80013220(&D_800C71B0[1], &D_800C424C, 1);

    func_80010000(&D_800C6680[2][0], 33);
    func_80010000(&D_800C6680[2][1], 37);
    func_80010000(&D_800C6680[2][2], 35);
    func_80010000(&D_800C67D0[2][0], 9);
    func_80010000(&D_800C67D0[2][1], 11);
    func_800C35CC(&D_800C59A0[2], D_800C6680[2], root, 7);
    func_800C35CC(&D_800C5CD8[2], D_800C67D0[2], root, 6);
    func_800C35CC(&D_800C71B0[2], D_800C77E0, root, 12);
    func_80013220(&D_800C59A0[2], &D_800C420C, 1);
    func_80013220(&D_800C5CD8[2], &D_800C422C, 1);
    func_80013220(&D_800C71B0[2], &D_800C424C, 1);

    func_80010000(&D_800C6680[3][0], 41);
    func_80010000(&D_800C6680[3][1], 38);
    func_80010000(&D_800C6680[3][2], 39);
    func_80010000(&D_800C67D0[3][0], 12);
    func_80010000(&D_800C67D0[3][1], 13);
    func_800C35CC(&D_800C59A0[3], D_800C6680[3], root, 18);
    func_800C35CC(&D_800C5CD8[3], D_800C67D0[3], root, 17);
    func_800C35CC(&D_800C71B0[3], D_800C77E0, root, 23);
    func_80013220(&D_800C59A0[3], &D_800C420C, 1);
    func_80013220(&D_800C5CD8[3], &D_800C422C, 1);
    func_80013220(&D_800C71B0[3], &D_800C424C, 1);

    for (i = 0; i < 4; i++)
    {
        func_800134BC(&D_800C71B0[i], 0);
    }
}

/* Set up the cursors */
void func_800C1848(void)
{
    Node *root;

    func_80073FC0(2);
    root = func_800744A0(2);

    func_80010000(&D_800C70C0[0], 61);
    func_80010000(&D_800C70C0[1], 63);
    func_80010000(&D_800C70F8[0], 65);
    func_80010000(&D_800C70F8[1], 62);
    func_80010000(&D_800C7050[0], 66);
    func_80010000(&D_800C7050[1], 64);
    func_80010000(&D_800C7088[0], 67);
    func_80010000(&D_800C7088[1], 104);
    func_800C35CC(&D_800C4BF0[0][0], D_800C70C0, root, 41);
    func_800C35CC(&D_800C4BF0[0][1], D_800C70F8, root, 42);
    func_800C35CC(&D_800C4BF0[0][2], D_800C7050, root, 43);
    func_800C35CC(&D_800C4BF0[0][3], D_800C7088, root, 44);
    func_80013220(&D_800C4BF0[0][0], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[0][1], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[0][2], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[0][3], &D_800C42AC, 1);

    func_80010000(&D_800C4A40[0], 61);
    func_80010000(&D_800C4A40[1], 63);
    func_80010000(&D_800C4AB0[0], 65);
    func_80010000(&D_800C4AB0[1], 62);
    func_80010000(&D_800C4960[0], 66);
    func_80010000(&D_800C4960[1], 64);
    func_80010000(&D_800C49D0[0], 67);
    func_80010000(&D_800C49D0[1], 104);
    func_800C35CC(&D_800C4BF0[1][0], D_800C4A40, root, 30);
    func_800C35CC(&D_800C4BF0[1][1], D_800C4AB0, root, 31);
    func_800C35CC(&D_800C4BF0[1][2], D_800C4960, root, 32);
    func_800C35CC(&D_800C4BF0[1][3], D_800C49D0, root, 33);
    func_80013220(&D_800C4BF0[1][0], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[1][1], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[1][2], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[1][3], &D_800C42AC, 1);

    func_80010000(&D_800C4A08[0], 61);
    func_80010000(&D_800C4A08[1], 63);
    func_80010000(&D_800C4A78[0], 65);
    func_80010000(&D_800C4A78[1], 62);
    func_80010000(&D_800C4928[0], 66);
    func_80010000(&D_800C4928[1], 64);
    func_80010000(&D_800C4998[0], 67);
    func_80010000(&D_800C4998[1], 104);
    func_800C35CC(&D_800C4BF0[2][0], D_800C4A08, root, 8);
    func_800C35CC(&D_800C4BF0[2][1], D_800C4A78, root, 9);
    func_800C35CC(&D_800C4BF0[2][2], D_800C4928, root, 10);
    func_800C35CC(&D_800C4BF0[2][3], D_800C4998, root, 11);
    func_80013220(&D_800C4BF0[2][0], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[2][1], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[2][2], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[2][3], &D_800C42AC, 1);

    func_80010000(&D_800C5868[0], 61);
    func_80010000(&D_800C5868[1], 63);
    func_80010000(&D_800C58A0[0], 65);
    func_80010000(&D_800C58A0[1], 62);
    func_80010000(&D_800C4BB8[0], 66);
    func_80010000(&D_800C4BB8[1], 64);
    func_80010000(&D_800C5830[0], 67);
    func_80010000(&D_800C5830[1], 104);
    func_800C35CC(&D_800C4BF0[3][0], D_800C5868, root, 19);
    func_800C35CC(&D_800C4BF0[3][1], D_800C58A0, root, 20);
    func_800C35CC(&D_800C4BF0[3][2], D_800C4BB8, root, 21);
    func_800C35CC(&D_800C4BF0[3][3], D_800C5830, root, 22);
    func_80013220(&D_800C4BF0[3][0], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[3][1], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[3][2], &D_800C42AC, 1);
    func_80013220(&D_800C4BF0[3][3], &D_800C42AC, 1);
}

/* Let one or two characters who were left out speak, in random order */
void func_800C1D3C(f32 elapsed)
{
    s8 order1[4] = { 0, 1, 2, 3 };
    char pad1[STACK_PAD(order1)];
    s8 order2[4] = { 2, 1, 0, 3 };
    char pad2[STACK_PAD(order2)];
    s8 order3[4] = { 3, 2, 0, 1 };
    char pad3[STACK_PAD(order3)];
    s8 order4[4] = { 1, 0, 3, 2 };
    char pad4[STACK_PAD(order4)];
    OrderList orders;
    char pad5[STACK_PAD(orders)];
    s8 *order;
    s16 count;
    s16 i;
    s8 who;
    s32 done;

    orders = (OrderList){ { order1, order2, order3, order4 } };
    if (D_800C4510 != 0)
    {
        char pad6[STACK_PAD(orders)]; /* after the copy of orders the compiler makes */

        done = func_80011858(&D_800C4520, elapsed);
        if (done)
        {
            count = (func_8005B230() & 1) + 1;
            order = orders.list[func_8005B230() & 3];
            for (i = 0; i < 4; i++)
            {
                who = order[i];
                if (count != 0)
                {
                    if (!func_800C3580(who + 1) && !func_800C32E0(who))
                    {
                        func_8001B838(D_800C6318[who][func_8005B230() % 10], 0);
                        func_800C3530(who);
                    }
                    count--;
                }
            }
        }
        if (done)
        {
            D_800C4AE8 = 2;
            func_80011848(&D_800C4518, 1500.0f);
        }
    }
}

inline void func_800C36A8(f32 elapsed)
{
    s32 sound;

    if (func_80011858(&D_800C4518, elapsed))
    {
        sound = func_8001B838(D_800C6678, 1);
        if (sound != -1)
        {
            func_8001B8C0(sound, 0.65f);
        }
        D_800C4AE8 = 1;
        func_80013220(&D_800C4AF0, &D_800C41FC, 1);
    }
}

inline void func_800C3728(f32 elapsed)
{
    if (func_80011858(&D_800C4518, elapsed))
    {
        D_800C4AE8 = 3;
    }
}

/* Store the choices and leave */
inline void func_800C3760(void)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_800C78D8[i] != 0)
        {
            func_80045DEC(i, D_800C78D8[i]);
        }
    }
    func_8001B9B4();
    func_8001B814();
    func_80042008();
    func_80046080(7);
}

/* Number of players who have chosen */
inline s32 func_800C37F0(void)
{
    s16 count = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_800C78D8[i] != 0)
        {
            count++;
        }
    }
    return count;
}

void func_800C1F60(Node *root, f32 elapsed)
{
    s16 i;

    func_8001019C(D_800C62F8, 1);
    func_8001019C(&D_800C4528, 1);
    func_8001019C(&D_800C7130, 1);
    func_8001019C(D_800C68B0, 4);
    func_8001019C(D_800C77E0, 8);
    for (i = 0; i < 4; i++)
    {
        func_8001019C(D_800C6960[i], 5);
        func_8001019C(D_800C6B90[i], 7);
        func_8001019C(D_800C4570[i], 5);
        func_8001019C(D_800C6680[i], 3);
        func_8001019C(D_800C67D0[i], 2);
    }
    func_8001019C(D_800C70C0, 2);
    func_8001019C(D_800C70F8, 2);
    func_8001019C(D_800C7050, 2);
    func_8001019C(D_800C7088, 2);
    func_8001019C(D_800C4A40, 2);
    func_8001019C(D_800C4AB0, 2);
    func_8001019C(D_800C4960, 2);
    func_8001019C(D_800C49D0, 2);
    func_8001019C(D_800C4A08, 2);
    func_8001019C(D_800C4A78, 2);
    func_8001019C(D_800C4928, 2);
    func_8001019C(D_800C4998, 2);
    func_8001019C(D_800C5868, 2);
    func_8001019C(D_800C58A0, 2);
    func_8001019C(D_800C4BB8, 2);
    func_8001019C(D_800C5830, 2);

    D_800C5CD0--;
    if (D_800C5CD0 <= 0)
    {
        D_800C5CD0 = 0;
        switch (D_800C4AE8)
        {
        case 0:
            func_800C36A8(elapsed);
            break;
        case 1:
            func_800C1D3C(elapsed);
            break;
        case 2:
            func_800C3728(elapsed);
            break;
        case 3:
            func_800C3760();
            break;
        }
        func_800C3158(elapsed);
        func_800C24C8(root, elapsed);
    }

    func_80012FD4(&D_800C47A0[0], 0, elapsed);
    func_80012FD4(&D_800C47A0[1], 0, elapsed);
    func_80012FD4(&D_800C6EC8[0], 0, elapsed);
    func_80012FD4(&D_800C6EC8[1], 0, elapsed);
    func_80012FD4(&D_800C58D8, 0, elapsed);
    if (func_80012FD4(&D_800C4AF0, 0, elapsed))
    {
        func_800134BC(&D_800C4AF0, 0);
    }
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&D_800C5FE8[i], 1, elapsed);
        func_80012FD4(&D_800C6368[i], 1, elapsed);
        func_80012FD4(&D_800C74C0[i], 1, elapsed);
        func_80012FD4(&D_800C59A0[i], 1, elapsed);
        func_80012FD4(&D_800C5CD8[i], 1, elapsed);
        func_80012FD4(&D_800C71B0[i], 1, elapsed);
        func_80012FD4(&D_800C4BF0[i][0], 1, elapsed);
        func_80012FD4(&D_800C4BF0[i][1], 1, elapsed);
        func_80012FD4(&D_800C4BF0[i][2], 1, elapsed);
        func_80012FD4(&D_800C4BF0[i][3], 1, elapsed);
    }
}

/* Update the cursors */
void func_800C24C8(Node *root, f32 elapsed)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        D_800C78D0[i] = 0;
    }
    for (i = 0; i < 4; i++)
    {
        D_800C78D0[D_800C78C8[i] * 2 + D_800C78C0[i]] |= 1 << i;
    }
    for (i = 0; i < 4; i++)
    {
        func_80013220(&D_800C4BF0[i][0], &D_800C42AC, 1);
        func_80013220(&D_800C4BF0[i][1], &D_800C42AC, 1);
        func_80013220(&D_800C4BF0[i][2], &D_800C42AC, 1);
        func_80013220(&D_800C4BF0[i][3], &D_800C42AC, 1);
        if (D_800C78D0[i] & 1)
        {
            func_80013220(&D_800C4BF0[i][0], &D_800C429C, 1);
        }
        if (D_800C78D0[i] & 2)
        {
            func_80013220(&D_800C4BF0[i][1], &D_800C429C, 1);
        }
        if (D_800C78D0[i] & 4)
        {
            func_80013220(&D_800C4BF0[i][2], &D_800C429C, 1);
        }
        if (D_800C78D0[i] & 8)
        {
            func_80013220(&D_800C4BF0[i][3], &D_800C429C, 1);
        }
    }
    func_800C26F8(elapsed);
}

/* Update the characters' faces */
void func_800C26F8(f32 elapsed)
{
    s16 i;
    Anim *eyes;

    for (i = 0; i < 4; i++)
    {
        if (!func_800C32E0(i))
        {
            switch (D_800C4548[i])
            {
            case 0:
                func_80013220(&D_800C74C0[i], &D_800C43BC, 1);
                break;
            case 2:
                func_80013220(&D_800C74C0[i], &D_800C43FC, 1);
                break;
            case 1:
                func_80013220(&D_800C74C0[i], &D_800C43DC, 1);
                break;
            }
        }
        if (D_800C4550[i] != 0)
        {
            if (func_80011858(&D_800C6EA8[i], elapsed))
            {
                D_800C4550[i] = 0;
                func_80013220(&D_800C6368[i], D_800C4560[i], 1);
                func_80011848(&D_800C6EA8[i], func_8005B230() % 3000 + 500.0f);
            }
        }
        else if (func_80011858(&D_800C6EA8[i], elapsed))
        {
            D_800C4550[i] = 1;
            switch (D_800C4548[i])
            {
            case 0:
                eyes = &D_800C432C;
                break;
            case 2:
                if (i == 0)
                {
                    eyes = &D_800C438C;
                }
                else
                {
                    eyes = &D_800C436C;
                }
                break;
            case 1:
                if (i == 0)
                {
                    eyes = &D_800C43AC;
                }
                else
                {
                    eyes = &D_800C434C;
                }
                break;
            }
            D_800C4560[i] = func_80013288(&D_800C6368[i]);
            func_80013220(&D_800C6368[i], eyes, 1);
            func_80011848(&D_800C6EA8[i], 128.0f);
        }
        else if (D_800C4548[i] == 0 && func_80011858(&D_800C5CB0[i], elapsed))
        {
            s16 direction = func_8005B230() % 4;

            switch (direction)
            {
            case 0:
                eyes = &D_800C42EC;
                break;
            case 1:
                eyes = &D_800C42FC;
                break;
            case 2:
                eyes = &D_800C430C;
                break;
            case 3:
                eyes = &D_800C431C;
                break;
            }
            func_80011848(&D_800C5CB0[i], func_8005B230() % 2000 + 500.0f);
            func_80013220(&D_800C6368[i], eyes, 1);
        }
    }
}

/* Change the state of a character */
void func_800C2B00(s16 who, s16 state)
{
    Anim *body;
    Anim *mouth;
    Anim *eyes;

    if (D_800C4548[who] != state)
    {
        D_800C4548[who] = state;
        switch (state)
        {
        case 0:
            eyes = &D_800C42EC;
            mouth = &D_800C43BC;
            body = &D_800C42BC;
            break;
        case 2:
            if (who == 0)
            {
                eyes = &D_800C437C;
            }
            else
            {
                eyes = &D_800C435C;
            }
            if (who == 3)
            {
                mouth = &D_800C442C;
            }
            else
            {
                mouth = &D_800C43FC;
            }
            body = &D_800C42DC;
            break;
        case 1:
            if (who == 0)
            {
                eyes = &D_800C439C;
            }
            else
            {
                eyes = &D_800C433C;
            }
            if (who == 3)
            {
                mouth = &D_800C441C;
            }
            else
            {
                mouth = &D_800C43DC;
            }
            body = &D_800C42CC;
            break;
        }
        func_80013220(&D_800C5FE8[who], body, 1);
        func_80013220(&D_800C74C0[who], mouth, 1);
        if (D_800C4550[who] != 0)
        {
            D_800C4560[who] = eyes;
        }
        else
        {
            func_80013220(&D_800C6368[who], eyes, 1);
        }
        if (who == 3)
        {
            if (state == 2)
            {
                func_800134BC(&D_800C74C0[who], 1);
            }
            else
            {
                func_800134BC(&D_800C74C0[who], 0);
            }
        }
    }
}

/* Give a character to a player */
void func_800C2CFC(s16 player, s16 who)
{
    s16 i;

    func_80013220(&D_800C59A0[who], &D_800C421C, 1);
    func_80013220(&D_800C5CD8[who], &D_800C423C, 1);
    D_800C77D0[who] = 1;
    switch (player)
    {
    case 0:
        func_80013220(&D_800C71B0[who], &D_800C425C, 1);
        break;
    case 1:
        func_80013220(&D_800C71B0[who], &D_800C426C, 1);
        break;
    case 2:
        func_80013220(&D_800C71B0[who], &D_800C427C, 1);
        break;
    case 3:
        func_80013220(&D_800C71B0[who], &D_800C428C, 1);
        break;
    }
    func_800134BC(&D_800C4BF0[0][player], 0);
    func_800134BC(&D_800C4BF0[1][player], 0);
    func_800134BC(&D_800C4BF0[2][player], 0);
    func_800134BC(&D_800C4BF0[3][player], 0);
    func_800134BC(&D_800C71B0[who], 1);
    func_800C2B00(who, 2);
    func_800C364C(who, player);
    if (func_800C37F0() == func_80045E4C())
    {
        D_800C4510 = 1;
        func_80011848(&D_800C4520, 1000.0f);
    }
    if (D_800C4510 != 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (D_800C4548[i] == 0)
            {
                func_800C2B00(i, 1);
            }
        }
    }
}

/* Let a character go */
void func_800C2FAC(s16 player, s16 who)
{
    s16 i;

    D_800C77D0[who] = 0;
    func_80013220(&D_800C59A0[who], &D_800C420C, 1);
    func_80013220(&D_800C5CD8[who], &D_800C422C, 1);
    func_80013220(&D_800C71B0[who], &D_800C424C, 1);
    func_800134BC(&D_800C4BF0[0][player], 1);
    func_800134BC(&D_800C4BF0[1][player], 1);
    func_800134BC(&D_800C4BF0[2][player], 1);
    func_800134BC(&D_800C4BF0[3][player], 1);
    func_800134BC(&D_800C71B0[who], 0);
    func_800C2B00(who, 0);
    if (D_800C4510 != 0)
    {
        for (i = 0; i < 4; i++)
        {
            if (D_800C4548[i] == 1)
            {
                func_800C2B00(i, 0);
            }
        }
    }
    func_800C367C(who);
    D_800C4510 = 0;
}

/* Flash the cursors of the players who have just chosen */
void func_800C3158(f32 elapsed)
{
    u16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_800C6920[i].count != 0)
        {
            D_800C6920[i].time -= elapsed;
            if (D_800C6920[i].time <= 0.0f)
            {
                D_800C6920[i].count--;
                if (D_800C6920[i].count == 0)
                {
                    func_800134BC(&D_800C4BF0[i][D_800C6920[i].player], 0);
                    D_800C6920[i].time = 0.0f;
                    D_800C6920[i].visible = 0;
                }
                else
                {
                    D_800C6920[i].visible = !D_800C6920[i].visible;
                    if (D_800C6920[i].visible)
                    {
                        func_800134BC(&D_800C4BF0[i][D_800C6920[i].player], 1);
                        D_800C6920[i].time = 200.0f;
                    }
                    else
                    {
                        func_800134BC(&D_800C4BF0[i][D_800C6920[i].player], 0);
                        D_800C6920[i].time = 200.0f;
                    }
                }
            }
        }
    }
}

/* 1 while a character speaks */
s32 func_800C32E0(s16 who)
{
    s32 busy = 0;
    s16 i;

    if (who >= 0 && who < 4)
    {
        for (i = 0; i < 4 && !busy; i++)
        {
            busy = func_8001BA20(D_800C7150[who][i]);
        }
        for (i = 0; i < 8 && !busy; i++)
        {
            busy = func_8001BA20(D_800C7170[who][i]);
        }
        for (i = 0; i < 10 && !busy; i++)
        {
            busy = func_8001BA20(D_800C6318[who][i]);
        }
    }
    return busy;
}

void func_800C340C(void)
{
    s32 i;

    for (i = 0; i < 1; i++)
    {
        func_8001015C(&D_800C62F8[i]);
    }
    func_8001015C(&D_800C68B0[0]);
    func_8001015C(&D_800C68B0[1]);
    func_8001015C(&D_800C68B0[2]);
    func_8001015C(&D_800C68B0[3]);
    func_8001015C(&D_800C4528);
    func_8001015C(&D_800C7130);
}

void func_800C3490(s16 who)
{
    func_80013220(&D_800C74C0[who], &D_800C43CC, 1);
}

void func_800C34E0(s16 who)
{
    func_80013220(&D_800C74C0[who], &D_800C440C, 1);
}

void func_800C3530(s16 who)
{
    func_80013220(&D_800C74C0[who], &D_800C43EC, 1);
}

/* 1 if a player has the character, 1 to 4 */
s32 func_800C3580(s16 character)
{
    s32 taken = 0;
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (D_800C78D8[i] == character)
        {
            taken = 1;
        }
    }
    return taken;
}

void func_800C35CC(Actor *actor, AnimFrame *frames, Node *root, u16 child)
{
    Node *node = func_80071748(root, child);

    func_800118B4(actor, frames, 0, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 1);
}

void func_800C364C(u16 who, u16 player)
{
    D_800C6920[who].time = 0.2f;
    D_800C6920[who].count = 10;
    D_800C6920[who].player = player;
}

void func_800C367C(u16 who)
{
    D_800C6920[who].time = 0.0f;
    D_800C6920[who].count = 0;
    D_800C6920[who].visible = 0;
}
