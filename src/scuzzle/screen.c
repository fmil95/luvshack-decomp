#include "scuzzle/screen.h"
#include "slus_009.97/maths.h"

KidData D_800C73B0[4] =
{
    {
        13, 20, { 48, 49, 50, 51, 52, 53, 54, 55, 56, 57, 58, 59, 60, 61, 62, 63, 64 }, { 118, 116, 129 },
        { 1152, 1153, 1154, 1155, 1156, 1157, 1158, 1159, 1160 },
    },
    {
        14, 21, { 71, 73, 69, 70, 104, 105, 106, 107, 67, 68, 100, 110, 111, 112, 113, 108, 47 },
        { 122, 120, 124 }, { 1161, 1162, 1163, 1164, 1165, 1166, 1167, 1168, 1169 },
    },
    {
        15, 22, { 109, 103, 66, 81, 80, 82, 78, 77, 65, 75, 74, 76, 72, 79, 101, 92, 102 },
        { 127, 128, 126 }, { 1170, 1171, 1172, 1173, 1174, 1175, 1176, 1177, 1178 },
    },
    {
        16, 23, { 83, 84, 85, 86, 87, 88, 89, 90, 91, 46, 93, 94, 95, 96, 97, 98, 99 }, { 119, 117, 121 },
        { 1179, 1180, 1181, 1182, 1183, 1184, 1185, 1186, 1187 },
    },
};

s16 D_800C74A8[] = { 0 };
s16 D_800C74AC[] = { 1 };
s16 D_800C74B0[] = { 2 };
s16 D_800C74B4[] = { 3 };
s16 D_800C74B8[] = { 6, 5, 4 };
s16 D_800C74C0[] = { 7, 8, 9 };
s16 D_800C74C8[] = { 12, 10, 11 };
s16 D_800C74D0[] = { 15, 16 };
s16 D_800C74D4[] = { 13, 14 };
s16 D_800C74D8[] = { 7, 8 };

Anim D_800C74DC = { 1, 100000.0f, D_800C74A8, NULL };
Anim D_800C74EC = { 1, 100000.0f, D_800C74AC, NULL };
Anim D_800C74FC = { 1, 100000.0f, D_800C74B0, NULL };
Anim D_800C750C = { 1, 100000.0f, D_800C74B4, NULL };
Anim D_800C751C = { 3, 833.3f, D_800C74B8, NULL };
Anim D_800C752C = { 3, 103.3f, D_800C74C0, &D_800C74EC };
Anim D_800C753C = { 3, 103.3f, D_800C74C8, &D_800C751C };
Anim D_800C754C = { 2, 103.3f, D_800C74D0, NULL };
Anim D_800C755C = { 2, 103.3f, D_800C74D4, NULL };
Anim D_800C756C = { 2, 103.3f, D_800C74D8, NULL };

s16 D_800C757C[] = { 0 };
s16 D_800C7580[] = { 1 };
s16 D_800C7584[] = { 2 };

Anim D_800C7588 = { 1, 100000.0f, D_800C757C, NULL };
Anim D_800C7598 = { 1, 100000.0f, D_800C7580, NULL };
Anim D_800C75A8 = { 1, 100000.0f, D_800C7584, NULL };
Anim D_800C75B8 = { 1, 103.3f, D_800C7580, &D_800C75A8 };

s16 D_800C75C8[] = { 0 };
s16 D_800C75CC[] = { 1 };
s16 D_800C75D0[] = { 1 };

Anim D_800C75D4 = { 1, 100000.0f, D_800C75C8, NULL };
Anim D_800C75E4 = { 1, 100000.0f, D_800C75CC, NULL };
Anim D_800C75F4 = { 1, 100000.0f, D_800C75D0, NULL };

s16 D_800C7604[] = { 4 };
s16 D_800C7608[] = { 0, 1 };
s16 D_800C760C[] = { 2, 3 };
s16 D_800C7610[] = { 5, 6 };

Anim D_800C7614 = { 1, 100000.33f, D_800C7604, NULL };
Anim D_800C7624 = { 2, 103.33f, D_800C7608, NULL };
Anim D_800C7634 = { 2, 103.33f, D_800C760C, &D_800C7614 };
Anim D_800C7644 = { 2, 103.33f, D_800C7610, NULL };

s16 D_800C7654[] = { 0 };
s16 D_800C7658[] = { 1 };
s16 D_800C765C[] = { 2 };
s16 D_800C7660[] = { 3 };
s16 D_800C7664[] = { 5 };
s16 D_800C7668[] = { 4 };

Anim D_800C766C = { 1, 83.33f, D_800C7654, NULL };
Anim D_800C767C = { 1, 500.0f, D_800C7654, &D_800C766C };
Anim D_800C768C = { 1, 50.0f, D_800C7658, &D_800C766C };
Anim D_800C769C = { 1, 83.33f, D_800C765C, NULL };
Anim D_800C76AC = { 1, 50.0f, D_800C7660, &D_800C769C };
Anim D_800C76BC = { 1, 83.33f, D_800C7664, NULL };
Anim D_800C76CC = { 1, 500.0f, D_800C7668, &D_800C76BC };

s16 D_800C76DC[] = { 0, 1 };
s16 D_800C76E0[] = { 2, 3 };
s16 D_800C76E4[] = { 4, 5 };
s16 D_800C76E8[] = { 6, 7 };
s16 D_800C76EC[] = { 8, 9 };

Anim D_800C76F0 = { 2, 103.33f, D_800C76DC, NULL };
Anim D_800C7700 = { 2, 103.33f, D_800C76E0, NULL };
Anim D_800C7710 = { 2, 103.33f, D_800C76E4, NULL };
Anim D_800C7720 = { 2, 103.33f, D_800C76E8, NULL };
Anim D_800C7730 = { 2, 103.33f, D_800C76EC, NULL };

s16 D_800C7740[] = { 0, 1, 2 };
s16 D_800C7748[] = { 3, 4, 5 };
s16 D_800C7750[] = { 6 };
s16 D_800C7754[] = { 0, 6, 1, 2, 3, 4 };

Anim D_800C7760 = { 3, 303.33f, D_800C7740, NULL };
Anim D_800C7770 = { 3, 303.33f, D_800C7748, NULL };
Anim D_800C7780 = { 1, 1000.0f, D_800C7750, NULL };
Anim D_800C7790 = { 6, 303.33f, D_800C7754, NULL };

s16 D_800C77A0[] = { 0 };
s16 D_800C77A4[] = { 0, 1 };

Anim D_800C77A8 = { 1, 303.33f, D_800C77A0, NULL };
Anim D_800C77B8 = { 2, 103.33f, D_800C77A4, &D_800C77A8 };

s16 D_800C77C8[] = { 0 };
s16 D_800C77CC[] = { 0, 1 };

Anim D_800C77D0 = { 1, 303.33f, D_800C77C8, NULL };
Anim D_800C77E0 = { 2, 103.33f, D_800C77CC, &D_800C77D0 };
Anim D_800C77F0 = { 2, 103.33f, D_800C77CC, NULL };

s16 D_800C7800[] = { 0 };
s16 D_800C7804[] = { 0, 1 };
s16 D_800C7808[] = { 3, 4 };
s16 D_800C780C[] = { 5, 6 };
s16 D_800C7810[] = { 2 };

Anim D_800C7814 = { 1, 433.33f, D_800C7800, NULL };
Anim D_800C7824 = { 2, 103.33f, D_800C7804, &D_800C7814 };
Anim D_800C7834 = { 2, 103.33f, D_800C7808, NULL };
Anim D_800C7844 = { 2, 103.33f, D_800C780C, NULL };
Anim D_800C7854 = { 1, 433.33f, D_800C7810, &D_800C7834 };

s16 D_800C7864[] = { 0, 1, 4 };
s16 D_800C786C[] = { 2, 3, 4 };

Anim D_800C7874 = { 2, 203.33f, D_800C7864, NULL };
Anim D_800C7884 = { 2, 203.33f, D_800C786C, NULL };

s16 D_800C7894[] = { 1 };
s16 D_800C7898[] = { 0 };

Anim D_800C789C = { 1, 203.33f, D_800C7894, NULL };
Anim D_800C78AC = { 1, 203.33f, D_800C7898, &D_800C789C };

s16 D_800C78BC[] = { 0, 1, 2 };

Anim D_800C78C4 = { 3, 203.33f, D_800C78BC, NULL };

Difficulty D_800C78D4[3] =
{
    {
        0.0005f, 0.0012f, 8, 10, 0.1f, 0.5f, 0.15f, 0.3f, 2, 0.00014f, { 0.2f, 0.4f }, 15, 30, -10, 1.5f,
        60.0f, 0.58f, 1000, { 50, 30, 20 },
    },
    {
        0.0005f, 0.0014f, 7, 9, 0.2f, 0.65f, 0.1f, 0.4f, 2, 0.00014f, { 0.185f, 0.385f }, 15, 30, -10, 2.0f,
        60.0f, 0.68f, 1000, { 40, 35, 25 },
    },
    {
        0.00065f, 0.0024f, 8, 15, 0.1f, 0.4f, 0.05f, 0.4f, 3, 0.00014f, { 0.15f, 0.35f }, 15, 30, -10, 2.5f,
        60.0f, 0.78f, 1000, { 35, 35, 30 },
    },
};

/* Create the game */
void func_800C0734(Node *root)
{
    Node *sheet;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    D_800C7B04->difficulty = -1;
    switch (func_80045A80())
    {
    case 1:
        D_800C7B04->difficulty = 0;
        break;
    case 2:
        D_800C7B04->difficulty = 1;
        break;
    case 3:
        D_800C7B04->difficulty = 2;
        break;
    }
    func_800C09D0(root, sheet);
    func_800C1040(root);
    func_800C12BC(root, sheet);
    func_800C16B8(root);
    func_800C1B18(root);
    func_800C20B4(root);
    func_800C22A8(root);
    func_800C23D4(root);
    func_800C2538(root);
    func_800C26D0(root);
    func_800C6EF0();
    func_800C284C(root);
    func_800C5430(D_800C7B04->level == 5);
    D_800C7B04->won = 0;
    D_800C7B04->lost = 0;
    D_800C7B04->time = 5000.0f;
    D_800C7B04->volume = 1.0f;
    D_800C7B04->fadeSpeed = 0.005555555f;
    func_8007405C(2);
    func_8001BAB4(1214);
    D_800C7B04->music = func_8001BAF4(1);
    D_800C7B04->state = 0;
    D_800C7B04->firstUpdate = 1;
}

/* Release the pictures */
void func_800C0900(void)
{
    func_8001BB20();
    func_8001015C(D_800C7B04->kidFrames);
    func_8001015C(D_800C7B04->armFrames);
    func_8001015C(D_800C7B04->shadowFrames);
    func_8001015C(D_800C7B04->throwerFrames);
    func_8001015C(D_800C7B04->thingFrames);
    func_8001015C(D_800C7B04->meterFrames);
    func_8001015C(D_800C7B04->manFrames);
    func_8001015C(D_800C7B04->flagFrames);
    func_8001015C(D_800C7B04->womanFrames);
    func_8001015C(D_800C7B04->loserFrames);
    func_8001015C(D_800C7B04->splashFrames);
    func_8001015C(D_800C7B04->puddleFrames);
    func_8001015C(D_800C7B04->dropFrames);
    func_8001015C(D_800C7B04->results.kidFrames);
}

/* Show the kid of the player, and hide the others */
void func_800C09D0(Node *root, Node *sheet)
{
    s32 character;
    s16 i;
    s16 k;
    Node *node;
    Node *shadowNode;
    Node *armNode;
    Actor *kid;
    Actor *arm;
    Node *center;
    Node *water;
    Node *edge;

    D_800C7B04->character = -1;
    switch (func_80045E08(func_80045F64(0)))
    {
    case 1:
        D_800C7B04->character = 0;
        break;
    case 3:
        D_800C7B04->character = 1;
        break;
    case 2:
        D_800C7B04->character = 2;
        break;
    case 4:
        D_800C7B04->character = 3;
        break;
    }
    character = D_800C7B04->character;
    for (i = 0; i < 17; i++)
    {
        func_80010000(&D_800C7B04->kidFrames[i], D_800C73B0[character].frames[i]);
    }
    for (i = 0; i < 3; i++)
    {
        func_80010000(&D_800C7B04->armFrames[i], D_800C73B0[character].armFrames[i]);
    }
    for (k = 0; k < 4; k++)
    {
        node = func_80071748(root, D_800C73B0[k].node);
        armNode = func_80071748(root, D_800C73B0[k].armNode);
        kid = &D_800C7B04->kids[k];
        arm = &D_800C7B04->arms[k];
        if (k != character)
        {
            func_800118B4(kid, NULL, NULL, -1);
            func_80013044(kid, node);
            func_800134BC(kid, 0);
            func_800118B4(arm, NULL, NULL, -1);
            func_80013044(arm, armNode);
            func_800134BC(arm, 0);
        }
        else
        {
            func_800118B4(kid, D_800C7B04->kidFrames, NULL, -1);
            func_80013044(kid, node);
            func_8001317C(kid);
            func_80013220(kid, &D_800C74DC, 1);
            center = func_80071748(sheet, 79);
            func_800114F0(&D_800C7B04->armBoxes[0], center, func_80071748(sheet, 80));
            func_800114F0(&D_800C7B04->armBoxes[1], center, func_80071748(sheet, 81));
            func_800114F0(&D_800C7B04->armBoxes[2], center, func_80071748(sheet, 82));
            func_800118B4(arm, D_800C7B04->armFrames, D_800C7B04->armBoxes, 3);
            func_80013044(arm, armNode);
            func_8001317C(arm);
            func_80013220(arm, &D_800C7588, 0);
            D_800C7B04->armOffset.x = func_8001339C(arm) - func_8001339C(kid);
            D_800C7B04->armOffset.y = func_800133A8(arm) - func_800133A8(kid);
            D_800C7B04->kid = kid;
            D_800C7B04->arm = arm;
            func_8001338C(kid, 0.5f);
            D_800C7B04->wonSound = func_8001B7D4(D_800C73B0[k].sounds[0]);
            D_800C7B04->lostSound = func_8001B7D4(D_800C73B0[k].sounds[1]);
            D_800C7B04->moveSound = func_8001B7D4(D_800C73B0[k].sounds[8]);
            D_800C7B04->missSounds[0] = func_8001B7D4(D_800C73B0[k].sounds[2]);
            D_800C7B04->missSounds[1] = func_8001B7D4(D_800C73B0[k].sounds[3]);
            D_800C7B04->missSounds[2] = func_8001B7D4(D_800C73B0[k].sounds[4]);
            D_800C7B04->hurtSounds[0] = func_8001B7D4(D_800C73B0[k].sounds[5]);
            D_800C7B04->hurtSounds[1] = func_8001B7D4(D_800C73B0[k].sounds[6]);
            D_800C7B04->hurtSounds[2] = func_8001B7D4(D_800C73B0[k].sounds[7]);
        }
    }
    water = func_80071748(root, 49);
    edge = func_80071748(root, 11);
    D_800C7B04->left = (water->x + water->width / 3.0f * 2.0f) * D_800E08B0.scaleX;
    D_800C7B04->right = (edge->x + water->width * 0.5f) * D_800E08B0.scaleX;
    D_800C7B04->right -= func_80013418(D_800C7B04->kid);
    func_80010000(&D_800C7B04->shadowFrames[0], 125);
    func_80010000(&D_800C7B04->shadowFrames[1], 123);
    func_80010000(&D_800C7B04->shadowFrames[2], 123);
    shadowNode = func_80071748(root, 33);
    func_800118B4(&D_800C7B04->shadow, D_800C7B04->shadowFrames, NULL, -1);
    func_80013044(&D_800C7B04->shadow, shadowNode);
    func_8001317C(&D_800C7B04->shadow);
    D_800C7B04->stunned = 0.0f;
    D_800C7B04->moveLeft = 0.0f;
    D_800C7B04->moveRight = 0.0f;
    D_800C7B04->lastMoveLeft = 0.0f;
    D_800C7B04->lastMoveRight = 0.0f;
    D_800C7B04->moved = 0;
    D_800C7B04->voice = -1;
}

/* Create the one who throws things */
void func_800C1040(Node *root)
{
    s16 frames[7] = { 30, 35, 29, 31, 32, 33, 34 };
    char pad[STACK_PAD(frames)];
    u16 spots[3] = { 17, 18, 19 };
    char pad1[STACK_PAD(spots)];
    s16 i;
    s16 j;
    Node *throwerNode;
    Node *spot;

    for (i = 0; i < 7; i++)
    {
        func_80010000(&D_800C7B04->throwerFrames[i], frames[i]);
    }
    throwerNode = func_80071748(root, 3);
    func_800118B4(&D_800C7B04->thrower, D_800C7B04->throwerFrames, NULL, -1);
    func_80013044(&D_800C7B04->thrower, throwerNode);
    func_80013528(&D_800C7B04->thrower, 2, 0);
    for (j = 0; j < 3; j++)
    {
        spot = func_80071748(root, spots[j]);
        D_800C7B04->throwerSpots[j].x = spot->x * D_800E08B0.scaleX;
        D_800C7B04->throwerSpots[j].y = spot->y * D_800E08B0.scaleY;
    }
    D_800C7B04->throwerWidth = func_80013418(&D_800C7B04->thrower);
    D_800C7B04->throwerHeight = func_80013460(&D_800C7B04->thrower);
    D_800C7B04->throwerSpot = func_8005B230() % 3;
    func_80013364(&D_800C7B04->thrower, -D_800C7B04->throwerWidth, D_800C7B04->throwerSpots[D_800C7B04->throwerSpot].y);
    D_800C7B04->throwerState = 0;
    func_80013220(&D_800C7B04->thrower, &D_800C7644, 0);
}

/* Create the things to throw */
void func_800C12BC(Node *root, Node *sheet)
{
    s16 frames[6] = { 161, 162, 175, 174, 169, 170 };
    char pad[STACK_PAD(frames)];
    s16 i;
    s16 j;
    Node *node;
    Node *center;
    Actor *actor;

    for (i = 0; i < 6; i++)
    {
        func_80010000(&D_800C7B04->thingFrames[i], frames[i]);
    }
    center = func_80071748(sheet, 85);
    func_800114F0(&D_800C7B04->thingBoxes[0], center, func_80071748(sheet, 86));
    node = func_80071748(root, 29);
    node->layer = 10000;
    actor = &D_800C7B04->thingActors[0];
    func_800118B4(actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[0], 1);
    func_80013044(actor, node);
    for (j = 0; j < 20; j++)
    {
        Thing *thing = &D_800C7B04->things1[j];

        func_800118B4(&thing->actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[0], 1);
        func_80013044(&thing->actor, node);
        thing->type = 1;
        D_800C7B04->things1[j].body = NULL;
    }
    D_800C7B04->hitSounds[1] = func_8001B7D4(1204);
    D_800C7B04->fallSounds[1] = func_8001B7D4(1206);
    D_800C7B04->splashSounds[1] = func_8001B7D4(1208);
    center = func_80071748(sheet, 83);
    func_800114F0(&D_800C7B04->thingBoxes[1], center, func_80071748(sheet, 84));
    node = func_80071748(root, 27);
    node->layer = 10000;
    actor = &D_800C7B04->thingActors[1];
    func_800118B4(actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[1], 1);
    func_80013044(actor, node);
    for (j = 0; j < 20; j++)
    {
        Thing *thing = &D_800C7B04->things0[j];

        func_800118B4(&thing->actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[1], 1);
        func_80013044(&thing->actor, node);
        thing->type = 0;
        D_800C7B04->things0[j].body = NULL;
    }
    D_800C7B04->hitSounds[0] = func_8001B7D4(1203);
    D_800C7B04->fallSounds[0] = func_8001B7D4(1205);
    D_800C7B04->splashSounds[0] = func_8001B7D4(1207);
    center = func_80071748(sheet, 87);
    func_800114F0(&D_800C7B04->thingBoxes[2], center, func_80071748(sheet, 88));
    node = func_80071748(root, 31);
    node->layer = 10000;
    actor = &D_800C7B04->thingActors[2];
    func_800118B4(actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[2], 1);
    func_80013044(actor, node);
    for (j = 0; j < 20; j++)
    {
        Thing *thing = &D_800C7B04->things2[j];

        func_800118B4(&thing->actor, D_800C7B04->thingFrames, &D_800C7B04->thingBoxes[2], 1);
        func_80013044(&thing->actor, node);
        thing->type = 2;
        D_800C7B04->things2[j].body = NULL;
    }
    D_800C7B04->puddleSound = func_8001B7D4(1209);
    D_800C7B04->hurtSound = func_8001B7D4(1210);
    D_800C7B04->threwBad = 0;
}

/* Create the meter that shows the level */
void func_800C16B8(Node *root)
{
    s16 frames[10] = { 39, 38, 17, 18, 8, 9, 6, 5, 1, 0 };
    char pad[STACK_PAD(frames)];
    u16 areas[6] = { 42, 43, 44, 45, 46, 47 };
    char pad1[STACK_PAD(areas)];
    f32 waits[6] = { 1.5f, 0.75f, 0.15f, 0.075f, 0.01f, 0.3f };
    char pad2[STACK_PAD(waits)];
    s16 i;
    s16 j;
    Node *meterNode;
    Node *edgeNode;
    Node *area;

    for (i = 0; i < 10; i++)
    {
        func_80010000(&D_800C7B04->meterFrames[i], frames[i]);
    }
    meterNode = func_80071748(root, 34);
    func_800118B4(&D_800C7B04->meter, D_800C7B04->meterFrames, NULL, -1);
    func_80013044(&D_800C7B04->meter, meterNode);
    func_80013528(&D_800C7B04->meter, 3, 1);
    func_8001317C(&D_800C7B04->meter);
    D_800C7B04->meterAnims[0] = &D_800C76F0;
    D_800C7B04->meterAnims[1] = &D_800C7700;
    D_800C7B04->meterAnims[2] = &D_800C7710;
    D_800C7B04->meterAnims[3] = &D_800C7720;
    D_800C7B04->meterAnims[4] = &D_800C7730;
    D_800C7B04->meterAnims[5] = &D_800C7730;
    D_800C7B04->level = D_800C78D4[D_800C7B04->difficulty].startLevel;
    D_800C7B04->lastLevel = -1;
    D_800C7B04->exactLevel = D_800C7B04->level;
    edgeNode = func_80071748(root, 11);
    D_800C7B04->edge = (edgeNode->x + edgeNode->width * 0.5f) * D_800E08B0.scaleX;
    for (j = 0; j < 6; j++)
    {
        f32 x;
        f32 y;

        area = func_80071748(root, areas[j]);
        x = area->x * D_800E08B0.scaleX;
        y = area->y * D_800E08B0.scaleY;
        D_800C7B04->dropAreas[j].left = x;
        D_800C7B04->dropAreas[j].right = x + area->width * D_800E08B0.scaleX;
        D_800C7B04->dropAreas[j].top = y;
        D_800C7B04->dropAreas[j].bottom = y + area->height * D_800E08B0.scaleY;
        D_800C7B04->dropWaits[j] = waits[j];
    }
    D_800C7B04->dropTime = 0.0f;
    D_800C7B04->waterSound = func_8001B7D4(1211);
    D_800C7B04->overflowSound = func_8001B7D4(1212);
    D_800C7B04->waterVoice = func_8001B838(D_800C7B04->waterSound, 1);
    D_800C7B04->waterVolume = D_800C7B04->level * 0.16666666f + 0.16666666f;
    func_8001B8C0(D_800C7B04->waterVoice, D_800C7B04->waterVolume);
    func_80013220(&D_800C7B04->meter, D_800C7B04->meterAnims[D_800C7B04->level], 0);
}

/* Create the people who watch */
void func_800C1B18(Node *root)
{
    s16 manFrames[7] = { 143, 144, 139, 138, 142, 141, 140 };
    char pad[STACK_PAD(manFrames)];
    s16 flagFrames[2] = { 41, 115 };
    char pad1[STACK_PAD(flagFrames)];
    s16 womanFrames[7] = { 137, 136, 150, 23, 26, 28, 27 };
    char pad2[STACK_PAD(womanFrames)];
    s16 loserFrames[2] = { 172, 171 };
    char pad3[STACK_PAD(loserFrames)];
    s16 i;
    s16 j;
    s16 k;
    s16 l;
    Node *manNode;
    Node *stillNode;
    Node *flagNode;
    Node *womanNode;
    Node *loserNode;
    Node *blinkerNode;
    Actor *man;
    Actor *still;
    Actor *flag;
    Actor *woman;
    Actor *loser;
    Actor *blinker;

    for (i = 0; i < 7; i++)
    {
        func_80010000(&D_800C7B04->manFrames[i], manFrames[i]);
    }
    manNode = func_80071748(root, 7);
    man = &D_800C7B04->man;
    func_800118B4(man, D_800C7B04->manFrames, NULL, -1);
    func_80013044(man, manNode);
    func_800130D0(man);
    func_80013220(man, &D_800C7760, 0);
    func_80013528(man, 2, 0);
    D_800C7B04->levelRose = 0;
    D_800C7B04->spoke = 0;
    stillNode = func_80071748(root, 8);
    still = &D_800C7B04->still;
    func_800118B4(still, NULL, NULL, -1);
    func_80013044(still, stillNode);
    func_800130D0(still);
    func_80013528(still, 2, 0);
    for (j = 0; j < 2; j++)
    {
        func_80010000(&D_800C7B04->flagFrames[j], flagFrames[j]);
    }
    flag = &D_800C7B04->flag;
    flagNode = func_80071748(root, 9);
    func_800118B4(flag, D_800C7B04->flagFrames, NULL, -1);
    func_80013044(flag, flagNode);
    func_800130D0(flag);
    func_80013528(flag, 3, 1);
    func_8001317C(flag);
    func_80013220(flag, &D_800C77E0, 0);
    D_800C7B04->flagVisible = 0;
    func_800134BC(flag, 0);
    D_800C7B04->manSounds[0] = func_8001B7D4(1194);
    D_800C7B04->manSounds[1] = func_8001B7D4(1195);
    D_800C7B04->manSounds[2] = func_8001B7D4(1196);
    D_800C7B04->manWonSound = func_8001B7D4(1197);
    D_800C7B04->manLostSound = func_8001B7D4(1198);
    D_800C7B04->manRoseSound = func_8001B7D4(1199);
    D_800C7B04->manWait = func_800C722C(2.0f, 5.0f) * 1000.0f;
    for (k = 0; k < 7; k++)
    {
        func_80010000(&D_800C7B04->womanFrames[k], womanFrames[k]);
    }
    woman = &D_800C7B04->woman;
    womanNode = func_80071748(root, 10);
    func_800118B4(woman, D_800C7B04->womanFrames, NULL, -1);
    func_80013044(woman, womanNode);
    func_800130D0(woman);
    func_80013528(woman, 3, 0);
    func_8001317C(woman);
    func_80013220(woman, &D_800C7814, 0);
    D_800C7B04->answered = 0;
    for (l = 0; l < 2; l++)
    {
        func_80010000(&D_800C7B04->loserFrames[l], loserFrames[l]);
    }
    loser = &D_800C7B04->loser;
    loserNode = func_80071748(root, 25);
    func_800118B4(loser, D_800C7B04->loserFrames, NULL, -1);
    func_80013044(loser, loserNode);
    func_800130D0(loser);
    func_80013528(loser, 2, 0);
    func_800134BC(loser, 0);
    blinkerNode = func_80071748(root, 26);
    blinker = &D_800C7B04->blinker;
    func_800118B4(blinker, NULL, NULL, -1);
    func_80013044(blinker, blinkerNode);
    func_800130D0(blinker);
    func_80013528(blinker, 2, 0);
    func_800134BC(blinker, 0);
    D_800C7B04->womanSounds[0] = func_8001B7D4(1188);
    D_800C7B04->womanSounds[1] = func_8001B7D4(1189);
    D_800C7B04->womanSounds[2] = func_8001B7D4(1190);
    D_800C7B04->womanSounds[3] = func_8001B7D4(1191);
    D_800C7B04->womanWonSound = func_8001B7D4(1192);
    D_800C7B04->womanLostSound = func_8001B7D4(1193);
    D_800C7B04->womanWait = func_800C722C(4.0f, 7.0f) * 1000.0f;
}

/* Create the scenery */
void func_800C20B4(Node *root)
{
    Node *node;
    Node *goalNode;
    Actor *actor;
    f32 x;
    f32 y;

    node = func_80071748(root, 5);
    actor = &D_800C7B04->sceneryA;
    func_800118B4(actor, NULL, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    node = func_80071748(root, 6);
    actor = &D_800C7B04->sceneryB;
    func_800118B4(actor, NULL, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    goalNode = func_80071748(root, 48);
    x = goalNode->x * D_800E08B0.scaleX;
    y = goalNode->y * D_800E08B0.scaleY;
    D_800C7B04->goal.left = x;
    D_800C7B04->goal.right = x + goalNode->width * D_800E08B0.scaleX;
    D_800C7B04->goal.top = y;
    D_800C7B04->goal.bottom = y + goalNode->height * D_800E08B0.scaleY;
    node = func_80071748(root, 24);
    actor = &D_800C7B04->sceneryLost;
    func_800118B4(actor, NULL, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 0);
}

/* Create the splashes */
void func_800C22A8(Node *root)
{
    s16 frames[5] = { 37, 13, 151, 134, 14 };
    char pad[STACK_PAD(frames)];
    s16 i;
    s16 j;
    Node *node;

    for (i = 0; i < 5; i++)
    {
        func_80010000(&D_800C7B04->splashFrames[i], frames[i]);
    }
    node = func_80071748(root, 35);
    node->layer = 10000;
    for (j = 0; j < 10; j++)
    {
        Effect *effect = &D_800C7B04->splashes[j];

        func_800118B4(&effect->actor, D_800C7B04->splashFrames, NULL, -1);
        func_80013044(&effect->actor, node);
        func_800134BC(&effect->actor, 0);
        effect->body = NULL;
    }
}

/* Create the puddles */
void func_800C23D4(Node *root)
{
    s16 frames[10] = { 44, 45 };
    char pad[STACK_PAD(frames)];
    s16 i;
    s16 j;
    Node *node;

    for (i = 0; i < 2; i++)
    {
        func_80010000(&D_800C7B04->puddleFrames[i], frames[i]);
    }
    node = func_80071748(root, 12);
    node->layer = 10000;
    for (j = 0; j < 10; j++)
    {
        Effect *effect = &D_800C7B04->puddles[j];

        func_800118B4(&effect->actor, D_800C7B04->puddleFrames, NULL, -1);
        func_80013044(&effect->actor, node);
        func_80013528(&effect->actor, 4, 1);
        func_800134BC(&effect->actor, 0);
        effect->body = NULL;
    }
}

/* Create the drops */
void func_800C2538(Node *root)
{
    s16 frames[3] = { 15, 20, 11 };
    char pad[STACK_PAD(frames)];
    s16 i;
    s16 j;
    s16 k;
    Node *node;

    for (i = 0; i < 3; i++)
    {
        func_80010000(&D_800C7B04->dropFrames[i], frames[i]);
    }
    node = func_80071748(root, 4);
    node->layer = 10000;
    for (j = 0; j < 10; j++)
    {
        Effect *effect = &D_800C7B04->dropsA[j];

        func_800118B4(&effect->actor, D_800C7B04->dropFrames, NULL, -1);
        func_80013044(&effect->actor, node);
        func_800134BC(&effect->actor, 0);
        effect->body = NULL;
    }
    node = func_80071748(root, 36);
    node->layer = 10000;
    for (k = 0; k < 10; k++)
    {
        Effect *effect = &D_800C7B04->dropsB[k];

        func_800118B4(&effect->actor, D_800C7B04->dropFrames, NULL, -1);
        func_80013044(&effect->actor, node);
        func_800134BC(&effect->actor, 0);
        effect->body = NULL;
    }
}

/* Get the texts */
void func_800C26D0(Node *root)
{
    Node *ready;
    Node *timeA;
    Node *timeB;

    ready = func_80071748(root, 38);
    D_800C7B04->readyText = ready;
    func_8005BD0C(ready->text, "READY");
    timeA = func_80071748(root, 39);
    D_800C7B04->timeTextA = timeA;
    func_8005BD0C(timeA->text, "%d", (s32)D_800C78D4[D_800C7B04->difficulty].time);
    func_80071584(D_800C7B04->timeTextA, 1);
    timeB = func_80071748(root, 40);
    D_800C7B04->timeTextB = timeB;
    func_8005BD0C(timeB->text, "%d", (s32)D_800C78D4[D_800C7B04->difficulty].time);
    func_80071584(D_800C7B04->timeTextB, 0);
    D_800C7B04->timeBlink = 250.0f;
    D_800C7B04->timeBlinking = 0;
    D_800C7B04->node8A18 = func_80071748(root, 41);
}

/* Create the results */
void func_800C284C(Node *root)
{
    char *names[4] = { "ERIC", "STAN", "KYLE", "KENNY" };
    char pad[STACK_PAD(names)];
    u8 frames[4][2] = { { 158, 157 }, { 166, 165 }, { 160, 159 }, { 164, 163 } };
    char pad1[STACK_PAD(frames)];
    u8 texts[8] = { 66, 67, 68, 73, 74, 75, 76, 77 };
    char pad2[STACK_PAD(texts)];
    Results *results = &D_800C7B04->results;
    s32 kid;
    u8 i;
    Node *node;

    switch (D_800C7B04->character)
    {
    case 0:
        kid = 0;
        break;
    case 2:
        kid = 1;
        break;
    case 1:
        kid = 2;
        break;
    case 3:
        kid = 3;
        break;
    }
    func_80010000(&results->kidFrames[0], frames[kid][0]);
    func_80010000(&results->kidFrames[1], frames[kid][1]);
    results->animFrames[0] = 0;
    results->animFrames[1] = 1;
    results->wonAnim.frameCount = 1;
    results->wonAnim.speed = 1000.0f;
    results->wonAnim.frames = &results->animFrames[0];
    results->wonAnim.next = NULL;
    results->lostAnim.frameCount = 1;
    results->lostAnim.speed = 1000.0f;
    results->lostAnim.frames = &results->animFrames[1];
    results->lostAnim.next = NULL;
    node = func_80071748(root, 55);
    func_800118B4(&results->kid, results->kidFrames, NULL, -1);
    func_80013044(&results->kid, node);
    func_8001317C(&results->kid);
    func_80013220(&results->kid, &results->wonAnim, 1);
    func_800134BC(&results->kid, 0);
    results->wonText = func_80071748(root, 61);
    func_80071584(results->wonText, 0);
    results->lostText = func_80071748(root, 62);
    func_80071584(results->lostText, 0);
    for (i = 0; i < 8; i++)
    {
        results->texts[i] = func_80071748(root, texts[i]);
        func_8005BD0C(results->texts[i]->text, "0");
    }
    results->playerText = func_80071748(root, 59);
    func_8005BD0C(results->playerText->text, "%d", func_80045F64(0) + 1);
    results->nameText = func_80071748(root, 56);
    func_8005BD0C(results->nameText->text, "%s", names[kid]);
    node = func_80071748(root, 50);
    func_800118B4(&results->board, NULL, NULL, -1);
    func_80013044(&results->board, node);
    func_80013528(&results->board, 2, 0);
    func_8001317C(&results->board);
    func_800134BC(&results->board, 0);
    for (i = 0; i < 4; i++)
    {
        results->left[i] = 0;
    }
    for (i = 0; i < 4; i++)
    {
        results->counted[i] = 0;
    }
    for (i = 0; i < 5; i++)
    {
        results->points[i] = 0;
    }
    results->values[0] = D_800C78D4[D_800C7B04->difficulty].points1;
    results->values[1] = D_800C78D4[D_800C7B04->difficulty].points0;
    results->values[2] = D_800C78D4[D_800C7B04->difficulty].points2;
    results->values[3] = D_800C78D4[D_800C7B04->difficulty].wonPoints;
    results->sound = func_8001B7D4(1213);
    results->state = 0;
}

/* Move the kid */
void func_800C2C78(f32 ticks)
{
    Actor *kid = D_800C7B04->kid;
    f32 x;
    f32 y;
    Anim *anim;
    s16 i;

    func_800133CC(kid, &x, &y);
    if (D_800C7B04->stunned <= 0.0f)
    {
        if (D_800C7B04->state < 4)
        {
            x += (D_800C7B04->moveLeft + D_800C7B04->moveRight) * D_800C78D4[D_800C7B04->difficulty].speed * ticks;
            if (x < D_800C7B04->left)
            {
                x = D_800C7B04->left;
            }
            if (x > D_800C7B04->right)
            {
                x = D_800C7B04->right;
            }
            func_8001338C(kid, x);
            D_800C7B04->moved = D_800C7B04->lastMoveLeft != D_800C7B04->moveLeft || D_800C7B04->lastMoveRight != D_800C7B04->moveRight;
            D_800C7B04->lastMoveLeft = D_800C7B04->moveLeft;
            D_800C7B04->lastMoveRight = D_800C7B04->moveRight;
        }
    }
    else
    {
        D_800C7B04->stunned -= ticks;
        if (D_800C7B04->stunned <= 0.0f)
        {
            D_800C7B04->stunned = 0.0f;
            func_80013220(D_800C7B04->kid, &D_800C74DC, 0);
            func_80013220(D_800C7B04->arm, &D_800C7588, 0);
        }
    }
    if (D_800C7B04->lost)
    {
        func_80013220(D_800C7B04->kid, &D_800C751C, 0);
    }
    if (D_800C7B04->won)
    {
        func_80013220(D_800C7B04->kid, &D_800C756C, 0);
    }
    func_800C453C();
    func_800C4C7C();
    func_800C5078();
    func_80013364(D_800C7B04->arm, x + D_800C7B04->armOffset.x, y + D_800C7B04->armOffset.y);
    anim = func_80013288(D_800C7B04->arm);
    if (anim == &D_800C7588)
    {
        func_80013220(&D_800C7B04->shadow, &D_800C75D4, 0);
    }
    else if (anim == &D_800C7598)
    {
        func_80013220(&D_800C7B04->shadow, &D_800C75E4, 0);
    }
    else if (anim == &D_800C75A8)
    {
        func_80013220(&D_800C7B04->shadow, &D_800C75F4, 0);
    }
    else if (anim == &D_800C75B8)
    {
        func_80013220(&D_800C7B04->shadow, &D_800C75F4, 0);
    }
    func_800132A0(&D_800C7B04->shadow, func_80013294(D_800C7B04->arm));
    func_80013364(&D_800C7B04->shadow, x + D_800C7B04->armOffset.x, y + D_800C7B04->armOffset.y);
    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&D_800C7B04->kids[i], 1, ticks);
        func_80012FD4(&D_800C7B04->arms[i], 1, ticks);
    }
    func_80012FD4(&D_800C7B04->shadow, 1, ticks);
    if (D_800C7B04->state == 3 && D_800C7B04->moved && func_8005B230() % 100 < 25 && !func_8001BA20(D_800C7B04->voice))
    {
        D_800C7B04->voice = D_800C7B04->moveSound;
        func_8001B838(D_800C7B04->voice, 0);
    }
    func_8001019C(D_800C7B04->armFrames, 3);
    func_8001019C(D_800C7B04->shadowFrames, 3);
}

/* Move the one who throws things */
void func_800C316C(f32 ticks)
{
    s32 ended;
    s32 arrived;
    s16 chance;
    s16 spot;
    s16 range;
    Point position;
    char pad[STACK_PAD(position)];
    Point to;
    char pad1[STACK_PAD(to)];
    Point back;
    char pad2[STACK_PAD(back)];

    ended = func_80012FD4(&D_800C7B04->thrower, 1, ticks);
    arrived = func_80010764(&D_800C7B04->throwerPath, ticks * D_800C78D4[D_800C7B04->difficulty].throwerSpeed);
    position = func_80010508(&D_800C7B04->throwerPath);
    if (D_800C7B04->state >= 3)
    {
        switch (D_800C7B04->throwerState)
        {
        case 0:
            chance = func_8005B230() % 100;
if (chance < D_800C78D4[D_800C7B04->difficulty].spotChances[0])
{
 D_800C7B04->throwerSpot = 0;
 }
 else {
 chance -= D_800C78D4[D_800C7B04->difficulty].spotChances[0];
 if (chance >= D_800C78D4[D_800C7B04->difficulty].spotChances[1])
{
 D_800C7B04->throwerSpot = 2;
 }
 else
{
 D_800C7B04->throwerSpot = 1;
 }
 }
            to = D_800C7B04->throwerSpots[D_800C7B04->throwerSpot];
            position.x = -D_800C7B04->throwerWidth;
            position.y = to.y;
            func_80010710(&D_800C7B04->throwerPath, position, to);
            func_80013220(&D_800C7B04->thrower, &D_800C7624, 0);
            D_800C7B04->throwerState = 1;
            break;
        case 1:
            if (arrived)
            {
                func_80013220(&D_800C7B04->thrower, &D_800C7614, 0);
                range = D_800C78D4[D_800C7B04->difficulty].maxThrows - D_800C78D4[D_800C7B04->difficulty].minThrows;
                D_800C7B04->throwsLeft = D_800C78D4[D_800C7B04->difficulty].minThrows;
                D_800C7B04->throwsLeft += func_8005B230() % range;
                D_800C7B04->throwerState = 3;
            }
            break;
        case 2:
            if (D_800C7B04->state == 3)
            {
                if (ended)
                {
                    func_80013220(&D_800C7B04->thrower, &D_800C7614, 0);
                    if (D_800C7B04->threwBad == 0)
                    {
                        chance = func_8005B230() % 3;
                    }
                    else
                    {
                        chance = func_8005B230() % 2;
                    }
                    D_800C7B04->threwBad = chance == 2;
                    func_800C4A50(chance);
                    D_800C7B04->throwsLeft -= 1.0f;
                    D_800C7B04->throwerState = 3;
                }
            }
            else
            {
                func_80013220(&D_800C7B04->thrower, &D_800C7614, 0);
                D_800C7B04->throwsLeft = 0.0f;
                D_800C7B04->throwerState = 3;
            }
            break;
        case 3:
            if (D_800C7B04->state != 3)
            {
                break;
            }
            if (D_800C7B04->throwsLeft > 0.0f)
            {
                D_800C7B04->throwerWait -= ticks;
                if (D_800C7B04->throwerWait <= 0.0f)
                {
                    func_80013220(&D_800C7B04->thrower, &D_800C7634, 0);
                    D_800C7B04->throwerState = 2;
                    D_800C7B04->throwerWait = func_800C722C(D_800C78D4[D_800C7B04->difficulty].minWait, D_800C78D4[D_800C7B04->difficulty].maxWait) * 1000.0f;
                }
            }
            else
            {
                position = D_800C7B04->throwerSpots[D_800C7B04->throwerSpot];
                back.x = -D_800C7B04->throwerWidth;
                back.y = position.y;
                func_80010710(&D_800C7B04->throwerPath, position, back);
                func_80013220(&D_800C7B04->thrower, &D_800C7644, 0);
                D_800C7B04->throwerState = 4;
            }
            break;
        case 4:
            if (arrived)
            {
                D_800C7B04->throwerWait = 0.0f;
                D_800C7B04->throwerState = 0;
            }
            break;
        }
        if (position.x < -D_800C7B04->throwerWidth)
        {
            position.x = -D_800C7B04->throwerWidth;
        }
        if (D_800C7B04->throwerSpots[D_800C7B04->throwerSpot].x < position.x)
        {
            position.x = D_800C7B04->throwerSpots[D_800C7B04->throwerSpot].x;
        }
        func_80013370(&D_800C7B04->thrower, position);
    }
    func_8001019C(D_800C7B04->throwerFrames, 7);
}

/* Update the things of one type: those that reach the goal, and those that fall */
void func_800C3784(Thing *things, s16 count, f32 ticks)
{
    s16 i;

    for (i = 0; i < count; i++)
    {
        Body *body = things[i].body;

        if (body != NULL)
        {
            f32 floor = func_800133A8(D_800C7B04->kid) + func_80013460(D_800C7B04->kid) * 0.5f;
            f32 y = func_80014924(body);
            f32 x = func_80014918(body);
            f32 left = D_800C7B04->goal.left;
            f32 top = D_800C7B04->goal.top;

            if (left < x && top < y)
            {
                func_800C51A8(&things[i]);
            }
            else if (y > floor)
            {
                x = func_80014918(body);
                func_800C71E4(&things[i]);
                if (things[i].type != 2)
                {
                    func_800C5614(x, y, 1);
                }
                else
                {
                    func_800C5790(x, y);
                }
            }
        }
        func_80012FD4(&things[i].actor, 0, ticks);
    }
}

/* Raise the level with time */
void func_800C3928(f32 ticks)
{
    if ((D_800C7B04->state == 3 || D_800C7B04->state == 4) && D_800C7B04->exactLevel >= 0.0f)
    {
        D_800C7B04->exactLevel += ticks * D_800C78D4[D_800C7B04->difficulty].levelSpeed;
        if (D_800C7B04->exactLevel >= 5.0f)
        {
            D_800C7B04->exactLevel = 5.0f;
        }
        D_800C7B04->level = D_800C7B04->exactLevel;
        if (D_800C7B04->level > D_800C7B04->lastLevel)
        {
            D_800C7B04->levelRose = 1;
        }
        func_80013220(&D_800C7B04->meter, D_800C7B04->meterAnims[D_800C7B04->level], 0);
        if (D_800C7B04->level != D_800C7B04->lastLevel)
        {
            D_800C7B04->waterVolume = D_800C7B04->level * 0.16666666f + 0.16666666f;
            if (D_800C7B04->waterVoice != -1)
            {
                func_8001B8C0(D_800C7B04->waterVoice, D_800C7B04->waterVolume);
            }
        }
        D_800C7B04->lastLevel = D_800C7B04->level;
    }
    if (!D_800C7B04->won)
    {
        D_800C7B04->dropTime -= ticks;
        if (D_800C7B04->dropTime <= 0.0f)
        {
            func_800C59FC(-1.0f, -1.0f, 0.1f, 0.6f, 0, 1, 0, 1);
            D_800C7B04->dropTime = D_800C7B04->dropWaits[D_800C7B04->level] * 1000.0f;
        }
    }
    func_8001019C(D_800C7B04->meterFrames, 10);
    func_80012FD4(&D_800C7B04->meter, 1, ticks);
}

/* Update the people who watch */
void func_800C3B84(f32 ticks)
{
    s32 manEnded;
    s32 flagEnded;
    s32 womanEnded;
    s32 loserEnded;
    s32 silent;

    manEnded = func_80012FD4(&D_800C7B04->man, 1, ticks);
    flagEnded = func_80012FD4(&D_800C7B04->flag, 1, ticks);
    womanEnded = func_80012FD4(&D_800C7B04->woman, 1, ticks);
    loserEnded = func_80012FD4(&D_800C7B04->loser, 1, ticks);
    func_80012FD4(&D_800C7B04->still, 1, ticks);
    func_80012FD4(&D_800C7B04->blinker, 1, ticks);
    if (D_800C7B04->level != 5 && D_800C7B04->state == 3)
    {
        if (manEnded)
        {
            if (func_8005B230() % 2)
            {
                func_80013220(&D_800C7B04->man, &D_800C7760, 0);
            }
            else
            {
                func_80013220(&D_800C7B04->man, &D_800C7770, 0);
            }
        }
        if (flagEnded)
        {
            D_800C7B04->flagVisible = func_8005B230() & 1;
            if (D_800C7B04->flagVisible)
            {
                if (func_8005B230() % 2)
                {
                    func_80013220(&D_800C7B04->flag, &D_800C77D0, 0);
                }
                else
                {
                    func_80013220(&D_800C7B04->flag, &D_800C77E0, 0);
                }
            }
            func_800134BC(&D_800C7B04->still, !D_800C7B04->flagVisible);
            func_800134BC(&D_800C7B04->flag, D_800C7B04->flagVisible);
        }
        if (womanEnded)
        {
            if (func_8005B230() % 2)
            {
                func_80013220(&D_800C7B04->woman, &D_800C7814, 0);
            }
            else
            {
                func_80013220(&D_800C7B04->woman, &D_800C7824, 0);
            }
        }
        if (D_800C7B04->levelRose)
        {
            func_80013220(&D_800C7B04->man, &D_800C7780, 0);
            func_8001B838(D_800C7B04->manRoseSound, 0);
            D_800C7B04->manWait = func_800C722C(2.0f, 5.0f) * 1000.0f;
            D_800C7B04->womanWait = func_800C722C(4.0f, 7.0f) * 1000.0f;
        }
        D_800C7B04->manWait -= ticks;
        if (D_800C7B04->manWait <= 0.0f)
        {
            func_8001B838(D_800C7B04->manSounds[func_8005B230() % 3], 0);
            D_800C7B04->manWait = func_800C722C(2.0f, 5.0f) * 1000.0f;
        }
        D_800C7B04->womanWait -= ticks;
        if (D_800C7B04->womanWait <= 0.0f)
        {
            func_8001B838(D_800C7B04->womanSounds[func_8005B230() % 4], 0);
            D_800C7B04->womanWait = func_800C722C(4.0f, 7.0f) * 1000.0f;
        }
    }
    else if (D_800C7B04->lost)
    {
        if (loserEnded)
        {
            if (func_8005B230() % 2)
            {
                func_80013220(&D_800C7B04->loser, &D_800C77A8, 0);
            }
            else
            {
                func_80013220(&D_800C7B04->loser, &D_800C77B8, 0);
            }
        }
        D_800C7B04->blinkTime -= ticks;
        if (D_800C7B04->blinkTime <= 0.0f)
        {
            s32 visible = func_800134FC(&D_800C7B04->blinker);

            func_800134BC(&D_800C7B04->blinker, !visible);
            if (!visible)
            {
                D_800C7B04->blinkTime = 1000.0f;
            }
            else
            {
                D_800C7B04->blinkTime = 250.0f;
            }
        }
        D_800C7B04->manWait -= ticks;
        if (D_800C7B04->manWait <= 0.0f && !D_800C7B04->spoke)
        {
            D_800C7B04->manVoice = func_8001B838(D_800C7B04->manLostSound, 0);
            D_800C7B04->womanWait = 0.0f;
            D_800C7B04->spoke = 1;
        }
        D_800C7B04->womanWait -= ticks;
        if (D_800C7B04->womanWait <= 0.0f)
        {
            silent = !func_8001B970(D_800C7B04->manVoice);
            if (D_800C7B04->spoke == 1 && silent == 1 && !D_800C7B04->answered)
            {
                D_800C7B04->womanVoice = func_8001B838(D_800C7B04->womanLostSound, 0);
                D_800C7B04->womanWait = func_800C722C(4.0f, 7.0f) * 1000.0f;
                D_800C7B04->answered = 1;
            }
        }
    }
    else if (D_800C7B04->won)
    {
        if (womanEnded)
        {
            if (func_8005B230() % 2)
            {
                func_80013220(&D_800C7B04->woman, &D_800C7834, 0);
            }
            else
            {
                func_80013220(&D_800C7B04->woman, &D_800C7844, 0);
            }
        }
        D_800C7B04->manWait -= ticks;
        if (D_800C7B04->manWait <= 0.0f && !D_800C7B04->spoke)
        {
            D_800C7B04->manVoice = func_8001B838(D_800C7B04->manWonSound, 0);
            D_800C7B04->womanWait = 0.0f;
            D_800C7B04->spoke = 1;
        }
        D_800C7B04->womanWait -= ticks;
        if (D_800C7B04->womanWait <= 0.0f)
        {
            silent = !func_8001B970(D_800C7B04->manVoice);
            if (D_800C7B04->spoke == 1 && silent == 1 && !D_800C7B04->answered)
            {
                D_800C7B04->womanVoice = func_8001B838(D_800C7B04->womanWonSound, 0);
                D_800C7B04->womanWait = func_800C722C(4.0f, 7.0f) * 1000.0f;
                D_800C7B04->answered = 1;
            }
        }
    }
    D_800C7B04->levelRose = 0;
    func_8001019C(D_800C7B04->manFrames, 7);
    func_8001019C(D_800C7B04->flagFrames, 2);
    func_8001019C(D_800C7B04->womanFrames, 7);
    func_8001019C(D_800C7B04->loserFrames, 2);
}

/* Update the drops */
void func_800C42D8(f32 ticks)
{
    s16 i;

    for (i = 0; i < 30; i++)
    {
        Effect *effect = &D_800C7B04->dropsA[i];
        s32 ended = func_80012FD4(&effect->actor, 0, ticks);

        if (effect->body != NULL && ended)
        {
            func_80015770(func_800421C0(), effect->body);
            effect->body = NULL;
        }
    }
    for (i = 0; i < 30; i++)
    {
        Effect *effect = &D_800C7B04->dropsB[i];
        s32 ended = func_80012FD4(&effect->actor, 0, ticks);

        if (effect->body != NULL && ended)
        {
            func_80015770(func_800421C0(), effect->body);
            effect->body = NULL;
        }
    }
    func_8001019C(D_800C7B04->dropFrames, 3);
}

/* Count down, blinking in the last six seconds */
void func_800C440C(f32 ticks)
{
    if (D_800C7B04->state == 3 && D_800C7B04->time <= 6000.0f)
    {
        D_800C7B04->timeBlink -= ticks;
        if (D_800C7B04->timeBlink <= 0.0f)
        {
            D_800C7B04->timeBlinking = !D_800C7B04->timeBlinking;
            func_80071584(D_800C7B04->timeTextB, D_800C7B04->timeBlinking);
            func_80071584(D_800C7B04->timeTextA, !D_800C7B04->timeBlinking);
            D_800C7B04->timeBlink = 250.0f;
        }
    }
    if (!D_800C7B04->firstUpdate)
    {
        D_800C7B04->time -= ticks;
    }
    D_800C7B04->firstUpdate = 0;
}

/* Choose the animation of the kid */
void func_800C453C(void)
{
    Anim *anim;

    if (D_800C7B04->stunned <= 0.0f && D_800C7B04->state < 4)
    {
        anim = func_80013288(D_800C7B04->kid);
        if (anim == &D_800C74DC || anim == &D_800C74EC || anim == &D_800C74FC || anim == &D_800C754C || anim == &D_800C755C)
        {
            f32 move = D_800C7B04->moveLeft + D_800C7B04->moveRight;

            if (move != 0.0f)
            {
                if (move < 0.0f)
                {
                    anim = &D_800C754C;
                }
                else
                {
                    anim = &D_800C755C;
                }
            }
            else
            {
                switch (func_800C46C4())
                {
                case 0:
                    anim = &D_800C74DC;
                    break;
                case 1:
                    anim = &D_800C74EC;
                    break;
                case 2:
                    anim = &D_800C74FC;
                    break;
                }
            }
        }
        func_80013220(D_800C7B04->kid, anim, 0);
    }
}

/* Side of the nearest thing: 0 none, 1 right, 2 left */
s32 func_800C46C4(void)
{
    f32 nearest = 2.0f;
    s32 side = 0;
    s16 i;
    f32 x;
    f32 y;
    f32 distance;
    f32 kidX;
    f32 half;

    for (i = 0; i < 20; i++)
    {
        Thing *thing = &D_800C7B04->things1[i];

        if (thing->body != NULL)
        {
            func_80014930(thing->body, &x, &y);
            distance = func_80056478(x * x + y * y);
            if (distance < nearest)
            {
                nearest = distance;
                kidX = func_8001339C(D_800C7B04->kid);
                half = func_80013418(D_800C7B04->kid) * 0.5f;
                if (x + half < kidX)
                {
                    side = 0;
                }
                else if (kidX < x - half)
                {
                    side = 1;
                }
                else
                {
                    side = 2;
                }
            }
        }
    }
    for (i = 0; i < 20; i++)
    {
        Thing *thing = &D_800C7B04->things0[i];

        if (thing->body != NULL)
        {
            func_80014930(thing->body, &x, &y);
            distance = func_80056478(x * x + y * y);
            if (distance < nearest)
            {
                nearest = distance;
                kidX = func_8001339C(D_800C7B04->kid);
                half = func_80013418(D_800C7B04->kid) * 0.5f;
                if (x + half < kidX)
                {
                    side = 0;
                }
                else if (kidX < x - half)
                {
                    side = 1;
                }
                else
                {
                    side = 2;
                }
            }
        }
    }
    for (i = 0; i < 20; i++)
    {
        Thing *thing = &D_800C7B04->things2[i];

        if (thing->body != NULL)
        {
            func_80014930(thing->body, &x, &y);
            distance = func_80056478(x * x + y * y);
            if (distance < nearest)
            {
                nearest = distance;
                kidX = func_8001339C(D_800C7B04->kid);
                half = func_80013418(D_800C7B04->kid) * 0.5f;
                if (x + half < kidX)
                {
                    side = 0;
                }
                else if (kidX < x - half)
                {
                    side = 1;
                }
                else
                {
                    side = 2;
                }
            }
        }
    }
    return side;
}

/* Throw something */
void func_800C4A50(s16 type)
{
    Thing *things;
    Thing *thing;
    s16 i;

    things = D_800C7B04->things0;
    switch (type)
    {
    case 0:
        break;
    case 1:
        things = D_800C7B04->things1;
        break;
    case 2:
        things = D_800C7B04->things2;
        break;
    }
    thing = NULL;
    for (i = 0; i < 20 && thing == NULL; i++)
    {
        if (things[i].body == NULL)
        {
            thing = &things[i];
        }
    }
    if (thing != NULL)
    {
        Actor *actor = &thing->actor;
        Body *body = func_80015554(func_800421C0(), actor);
        Point position;
        char pad[STACK_PAD(position)];
        Anim *anim;

        thing->body = body;
        func_800133B4(&D_800C7B04->thrower, &position);
        func_800148E0(body, position.x + D_800C7B04->throwerWidth, position.y);
        func_800149C0(body, D_800C78D4[D_800C7B04->difficulty].thingDrag);
        func_800149D4(body, func_800C722C(D_800C78D4[D_800C7B04->difficulty].minSpeed, D_800C78D4[D_800C7B04->difficulty].maxSpeed));
        func_80014998(body, -0.1f);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014A24(body, 1);
        anim = NULL;
        switch (type)
        {
        case 1:
            anim = &D_800C767C;
            break;
        case 0:
            anim = &D_800C769C;
            break;
        case 2:
            anim = &D_800C76CC;
            break;
        }
        func_80013220(&thing->actor, anim, 0);
    }
}

/* Hit the thing that the arm touches */
void func_800C4C7C(void)
{
    s32 box;
    Body *body;
    Thing *thing;
    Anim *kidAnim;
    Anim *thingAnim;
    s16 *sound;

    if (D_800C7B04->stunned <= 0.0f)
    {
        box = 1;
        func_80013514(D_800C7B04->arm, 1);
        if (func_800155BC(func_800421C0(), D_800C7B04->arm, 2) == NULL)
        {
            box = 0;
            func_80013514(D_800C7B04->arm, 0);
            if (func_800155BC(func_800421C0(), D_800C7B04->arm, 2) == NULL)
            {
                box = 2;
                func_80013514(D_800C7B04->arm, 2);
                func_800155BC(func_800421C0(), D_800C7B04->arm, 2);
            }
        }
        body = func_800155BC(func_800421C0(), D_800C7B04->arm, 2);
        if (body != NULL)
        {
            thing = func_800C551C(body);
            kidAnim = NULL;
            thingAnim = NULL;
            sound = NULL;
            switch (thing->type)
            {
            case 0:
                kidAnim = &D_800C752C;
                thingAnim = &D_800C76AC;
                sound = &D_800C7B04->hitSounds[0];
                break;
            case 1:
                kidAnim = &D_800C752C;
                thingAnim = &D_800C768C;
                sound = &D_800C7B04->hitSounds[1];
                break;
            case 2:
                kidAnim = &D_800C753C;
                thingAnim = &D_800C76BC;
                sound = &D_800C7B04->hurtSound;
                break;
            }
            if (thing->type != 2)
            {
                f32 speed;
                f32 x;
                f32 y;

                func_800149DC(body);
                speed = func_80014C34(body);
                func_80014930(body, &x, &y);
                body->unk8 = 0.0f;
                func_800148E0(body, x, y);
                func_800149C0(body, 0.98f);
                func_800149D4(body, 0.2f);
                func_80014998(body, -(speed * 0.75f));
                func_800149E8(body, 0.0f);
                func_800149AC(body, 0.0f);
            }
            else
            {
                func_80013220(D_800C7B04->kid, &D_800C751C, 0);
                func_80013220(D_800C7B04->arm, &D_800C75B8, 0);
                D_800C7B04->stunned = D_800C78D4[D_800C7B04->difficulty].stunTime * 1000.0f;
                if (D_800C7B04->state == 3)
                {
                    D_800C7B04->results.left[2]++;
                }
                if (!func_8001BA20(D_800C7B04->voice) && func_8005B230() % 100 < 80)
                {
                    D_800C7B04->voice = D_800C7B04->hurtSounds[func_8005B230() % 3];
                    func_8001B838(D_800C7B04->voice, 0);
                }
            }
            func_80013220(D_800C7B04->kid, kidAnim, 0);
            if (box == 1)
            {
                func_80013220(&thing->actor, thingAnim, 0);
            }
            func_8001B838(*sound, 0);
        }
    }
}

/* Things that have reached the right side */
void func_800C5078(void)
{
    s16 i;

    for (i = 0; i < 20; i++)
    {
        Thing *thing = &D_800C7B04->things1[i];

        if (thing->body != NULL && thing->type != 2 && func_80014918(thing->body) >= D_800C7B04->edge)
        {
            func_800C51A8(thing);
        }
    }
    for (i = 0; i < 20; i++)
    {
        Thing *thing = &D_800C7B04->things0[i];

        if (thing->body != NULL && thing->type != 2 && func_80014918(thing->body) >= D_800C7B04->edge)
        {
            func_800C51A8(thing);
        }
    }
}

inline void func_800C6E10(s32 pressed)
{
    D_800C7B04->moveLeft = pressed ? -1.0f : 0.0f;
}

inline void func_800C6E34(s32 pressed)
{
    D_800C7B04->moveRight = pressed ? 1.0f : 0.0f;
}

/* 1 when the game is won or lost */
inline s32 func_800C6E58(void)
{
    s32 over = 0;

    if (D_800C7B04->state == 3 && (D_800C7B04->time <= 0.0f || D_800C7B04->level == 5 || D_800C7B04->exactLevel < 0.0f))
    {
        over = 1;
    }
    return over;
}

inline void func_800C6EF0(void)
{
    D_800C7B04->tickSound = func_8001B7D4(1200);
    D_800C7B04->lateTickSound = func_8001B7D4(1201);
    D_800C7B04->lastTickSound = func_8001B7D4(1202);
}

inline void func_800C6F40(f32 ticks)
{
    func_800C3784(D_800C7B04->things1, 20, ticks);
    func_800C3784(D_800C7B04->things0, 20, ticks);
    func_800C3784(D_800C7B04->things2, 20, ticks);
    func_8001019C(D_800C7B04->thingFrames, 6);
}

inline void func_800C6FB8(f32 ticks)
{
    func_80012FD4(&D_800C7B04->sceneryA, 1, ticks);
    func_80012FD4(&D_800C7B04->sceneryB, 1, ticks);
    func_80012FD4(&D_800C7B04->sceneryLost, 1, ticks);
}

inline void func_800C7020(f32 ticks)
{
    s16 i;

    for (i = 0; i < 10; i++)
    {
        Effect *effect = &D_800C7B04->splashes[i];
        s32 ended = func_80012FD4(&effect->actor, 0, ticks);

        if (effect->body != NULL && ended)
        {
            func_80015770(func_800421C0(), effect->body);
            effect->body = NULL;
        }
    }
    func_8001019C(D_800C7B04->splashFrames, 5);
}

inline void func_800C70E8(f32 ticks)
{
    s16 i;

    for (i = 0; i < 10; i++)
    {
        func_80012FD4(&D_800C7B04->puddles[i].actor, 0, ticks);
    }
    func_8001019C(D_800C7B04->puddleFrames, 2);
}

inline void func_800C7174(f32 ticks)
{
    func_80012FD4(&D_800C7B04->results.board, 1, ticks);
    func_80012FD4(&D_800C7B04->results.kid, 1, ticks);
    func_8001019C(D_800C7B04->results.kidFrames, 2);
}

/* Remove a thing */
inline void func_800C71E4(Thing *thing)
{
    if (thing->body != NULL)
    {
        func_80015770(func_800421C0(), thing->body);
    }
    thing->body = NULL;
}

/* Random number in a range, in thousandths */
inline f32 func_800C722C(f32 min, f32 max)
{
    f32 value = max - min;

    if ((s32)(value * 1000.0f) > 0)
    {
        value = min + func_8005B230() % (s16)(value * 1000.0f) / 1000.0f;
    }
    else
    {
        value = min;
    }
    return value;
}

/* A thing gets to the goal: lower the level */
void func_800C51A8(Thing *thing)
{
    f32 x;
    f32 y;
    s16 min;
    s16 max;
    f32 minScale;
    f32 maxScale;

    if (thing->type != 2)
    {
        D_800C7B04->exactLevel -= D_800C78D4[D_800C7B04->difficulty].levelDrops[thing->type];
        x = func_80014918(thing->body);
        y = func_80014924(thing->body);
        func_800C71E4(thing);
        func_800C5614(x, y, thing->type == 1);
        if (thing->type == 0)
        {
            min = 2;
            max = 5;
            minScale = 0.1f;
            maxScale = 0.5f;
        }
        else
        {
            min = 4;
            max = 8;
            minScale = 0.4f;
            maxScale = 1.2f;
        }
        func_800C59FC(-1.0f, y, minScale, maxScale, min, max, 0, 1);
        if (D_800C7B04->state == 3)
        {
            if (thing->type == 0)
            {
                D_800C7B04->results.left[1]++;
            }
            else
            {
                D_800C7B04->results.left[0]++;
            }
            if (!func_8001BA20(D_800C7B04->voice) && func_8005B230() % 100 < 80)
            {
                D_800C7B04->voice = D_800C7B04->missSounds[func_8005B230() % 3];
                func_8001B838(D_800C7B04->voice, 0);
            }
        }
        if (thing->type == 0)
        {
            func_8001B838(D_800C7B04->fallSounds[0], 0);
        }
        else
        {
            func_8001B838(D_800C7B04->fallSounds[1], 0);
        }
    }
}

/* Show the scene of the game, or the one after losing */
void func_800C5430(s32 lost)
{
    func_800134BC(&D_800C7B04->still, !lost && !D_800C7B04->flagVisible);
    func_800134BC(&D_800C7B04->flag, !lost && D_800C7B04->flagVisible);
    func_800134BC(&D_800C7B04->man, !lost);
    func_800134BC(&D_800C7B04->woman, !lost);
    func_800134BC(&D_800C7B04->loser, lost);
    func_800134BC(&D_800C7B04->blinker, lost);
    func_800134BC(&D_800C7B04->sceneryA, !lost);
    func_800134BC(&D_800C7B04->sceneryB, !lost);
    func_800134BC(&D_800C7B04->sceneryLost, lost);
}

/* Thing that has a body */
Thing *func_800C551C(Body *body)
{
    Thing *thing = NULL;
    s16 i;

    for (i = 0; i < 20 && thing == NULL; i++)
    {
        if (D_800C7B04->things1[i].body == body)
        {
            thing = &D_800C7B04->things1[i];
        }
    }
    for (i = 0; i < 20 && thing == NULL; i++)
    {
        if (D_800C7B04->things0[i].body == body)
        {
            thing = &D_800C7B04->things0[i];
        }
    }
    for (i = 0; i < 20 && thing == NULL; i++)
    {
        if (D_800C7B04->things2[i].body == body)
        {
            thing = &D_800C7B04->things2[i];
        }
    }
    return thing;
}

/* Show a splash */
void func_800C5614(f32 x, f32 y, s32 big)
{
    Effect *effect = NULL;
    s16 i;
    Body *body;

    for (i = 0; i < 10 && effect == NULL; i++)
    {
        if (D_800C7B04->splashes[i].body == NULL)
        {
            effect = &D_800C7B04->splashes[i];
        }
    }
    if (effect != NULL)
    {
        body = func_80015554(func_800421C0(), &effect->actor);
        effect->body = body;
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014A24(body, 1);
        func_80013220(&effect->actor, big ? &D_800C7874 : &D_800C7884, 0);
        if (big)
        {
            func_8001B838(D_800C7B04->splashSounds[1], 0);
        }
        else
        {
            func_8001B838(D_800C7B04->splashSounds[0], 0);
        }
    }
}

/* Leave a puddle. With no room for it, forget the oldest one
 * Not matching: the registers of the bodies and of `to`. Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/scuzzle/nonmatchings/screen", func_800C5790);
#else
void func_800C5790(f32 x, f32 y)
{
    Effect *effect = NULL;
    s16 i;
    Body *body;

    for (i = 0; i < 10 && effect == NULL; i++)
    {
        if (D_800C7B04->puddles[i].body == NULL)
        {
            effect = &D_800C7B04->puddles[i];
        }
    }
    if (effect == NULL)
    {
        effect = &D_800C7B04->puddles[9];
        for (i = 0; i < 9; i++)
        {
            Effect *to = &D_800C7B04->puddles[i];
            Effect *from = &D_800C7B04->puddles[i + 1];
            Body *toBody = to->body;
            Body *fromBody = from->body;
            f32 px;
            f32 py;

            func_800133CC(&from->actor, &px, &py);
            func_80013364(&to->actor, px, py);
            func_80014930(fromBody, &px, &py);
            func_800148E0(toBody, px, py);
            to->body = fromBody;
            fromBody->actor = &to->actor;
        }
        func_800134BC(&D_800C7B04->puddles[9].actor, 0);
    }
    if (effect != NULL)
    {
        body = func_80015554(func_800421C0(), &effect->actor);
        effect->body = body;
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        func_800149D4(body, 0.0f);
        func_80014998(body, 0.0f);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014A24(body, 1);
        func_80013220(&effect->actor, &D_800C78AC, 0);
    }
    for (i = 0; i < 10; i++)
    {
        if (D_800C7B04->puddles[i].body != NULL)
        {
            func_80013350(&D_800C7B04->puddles[i].actor, 10 - i);
        }
    }
    func_8001B838(D_800C7B04->puddleSound, 0);
}
#endif

/* Make some drops. A position of -1 means anywhere in the water */
void func_800C59FC(f32 x, f32 y, f32 minScale, f32 maxScale, s16 min, s16 max, s32 flip, s32 randomFlip)
{
    f32 scale;
    f32 width;
    f32 height;
    Box *area;
    s16 count;
    f32 dx;
    f32 dy;
    s32 anywhere;
    s16 i;

    count = func_8005B230() % (max - min);
    count += min;
    if (count <= 0)
    {
        count = 1;
    }
    anywhere = 0;
    if (x == -1.0f)
    {
        anywhere = 1;
        x = D_800C7B04->dropAreas[D_800C7B04->level].left;
    }
    if (y == -1.0f)
    {
        y = D_800C7B04->dropAreas[D_800C7B04->level].top;
    }
    dx = dy = 0.0f;
    area = &D_800C7B04->dropAreas[D_800C7B04->level];
    scale = 1.0f;
    width = area->right - area->left;
    height = area->bottom - area->top;
    for (i = 0; i < count; i++)
    {
        if (width != 0.0f)
        {
            dx = func_800C722C(0.0f, width);
        }
        if (height != 0.0f)
        {
            dy = func_800C722C(0.0f, height);
        }
        if (minScale < maxScale && maxScale > 0.0f)
        {
            scale = func_800C722C(minScale, maxScale);
        }
        if (randomFlip)
        {
            flip = func_8005B230() & 1;
        }
        if (anywhere)
        {
            f32 size = func_80013418(&D_800C7B04->dropsA[0].actor) * scale;

            if (x + size > 1.0f)
            {
                x = 1.0f - size;
            }
        }
        func_800C5EEC(x + dx, y + dy, scale, flip);
    }
}

/* Make one drop */
void func_800C5EEC(f32 x, f32 y, f32 scale, s32 front)
{
    Effect *effect;
    s16 i;
    Body *body;

    if (!front)
    {
        effect = NULL;
        for (i = 0; i < 30 && effect == NULL; i++)
        {
            if (D_800C7B04->dropsA[i].body == NULL)
            {
                effect = &D_800C7B04->dropsA[i];
            }
        }
    }
    if (front)
    {
        effect = NULL;
        for (i = 0; i < 30 && effect == NULL; i++)
        {
            if (D_800C7B04->dropsB[i].body == NULL)
            {
                effect = &D_800C7B04->dropsB[i];
            }
        }
    }
    if (effect != NULL)
    {
        f32 speed;

        body = func_80015554(func_800421C0(), &effect->actor);
        effect->body = body;
        func_80014818(body, x, y);
        func_800149C0(body, 0.0f);
        speed = func_800C722C(0.1f, 0.8f);
        func_800149D4(body, 0.0f);
        func_80014998(body, -speed);
        func_800149E8(body, 0.0f);
        func_800149AC(body, 0.0f);
        func_80014B20(body, scale);
        func_80014B50(body, scale);
        func_80014A24(body, 1);
        func_80013220(&effect->actor, &D_800C78C4, 0);
    }
}

/* Update the game */
void func_800C6108(f32 ticks)
{
    Results *results;
    s16 *left;
    s32 known;
    s32 value;
    s32 points;
    s32 countText;
    s32 pointsText;

    switch (D_800C7B04->state)
    {
    case 0:
        D_800C7B04->time -= ticks;
        if (D_800C7B04->time <= 0.0f)
        {
            func_8005BD0C(D_800C7B04->readyText->text, "SET");
            D_800C7B04->time = 2000.0f;
            D_800C7B04->state = 1;
        }
        break;
    case 1:
        D_800C7B04->time -= ticks;
        if (D_800C7B04->time <= 0.0f)
        {
            func_8005BD0C(D_800C7B04->readyText->text, "GO!");
            D_800C7B04->time = 1000.0f;
            D_800C7B04->state = 2;
        }
        break;
    case 2:
        D_800C7B04->time -= ticks;
        if (D_800C7B04->time <= 0.0f)
        {
            func_80071584(D_800C7B04->readyText, 0);
            D_800C7B04->time = D_800C78D4[D_800C7B04->difficulty].time * 1000.0f;
            func_8005BD0C(D_800C7B04->timeTextB->text, "%d", (s32)(D_800C7B04->time / 1000.0f + 0.5f));
            func_8005BD0C(D_800C7B04->timeTextA->text, "%d", (s32)(D_800C7B04->time / 1000.0f + 0.5f));
            func_80071584(D_800C7B04->timeTextA, 1);
            func_800134BC(D_800C7B04->kid, 1);
            D_800C7B04->time = D_800C78D4[D_800C7B04->difficulty].time * 1000.0f;
            D_800C7B04->state = 3;
        }
        break;
    case 3:
        if (func_800C6E58())
        {
            if (D_800C7B04->time >= 0.0f && D_800C7B04->exactLevel <= 0.0f)
            {
                D_800C7B04->flagVisible = 1;
                func_800134BC(&D_800C7B04->still, 0);
                func_800134BC(&D_800C7B04->flag, D_800C7B04->flagVisible);
                func_800134BC(&D_800C7B04->meter, 0);
                func_80013220(&D_800C7B04->flag, &D_800C77F0, 0);
                func_80013220(&D_800C7B04->woman, &D_800C7854, 0);
                func_80013220(&D_800C7B04->man, &D_800C7790, 0);
                D_800C7B04->results.left[3]++;
                D_800C7B04->won = 1;
                D_800C7B04->results.wait = 3.0f;
                D_800C7B04->state = 5;
                func_8001B838(D_800C7B04->wonSound, 0);
                if (D_800C7B04->waterVoice != -1)
                {
                    func_8001B8FC(D_800C7B04->waterVoice);
                    D_800C7B04->waterVoice = -1;
                }
            }
            else
            {
                D_800C7B04->lost = 1;
                D_800C7B04->state = 4;
                func_8001B838(D_800C7B04->lostSound, 0);
            }
            func_80071584(D_800C7B04->timeTextB, 0);
            func_80071584(D_800C7B04->timeTextA, 1);
        }
        else
        {
            s32 seconds;

            func_8005BD0C(D_800C7B04->timeTextB->text, "%d", (s32)(D_800C7B04->time / 1000.0f + 0.5f));
            func_8005BD0C(D_800C7B04->timeTextA->text, "%d", (s32)(D_800C7B04->time / 1000.0f + 0.5f));
            seconds = D_800C7B04->time / 1000.0f + 0.5f;
            if ((s32)((D_800C7B04->time - ticks) / 1000.0f + 0.5f) < seconds)
            {
                if (D_800C7B04->time > 6000.0f)
                {
                    func_8001B8C0(func_8001B838(D_800C7B04->tickSound, 0), 0.75f);
                }
                else if (D_800C7B04->time > 1000.0f)
                {
                    func_8001B8C0(func_8001B838(D_800C7B04->lateTickSound, 0), 0.75f);
                }
                else
                {
                    func_8001B838(D_800C7B04->lastTickSound, 0);
                }
            }
        }
        break;
    case 4:
        if (D_800C7B04->level != 5)
        {
            D_800C7B04->exactLevel += ticks * 0.004f;
        }
        else
        {
            func_800C5430(1);
            func_80013220(&D_800C7B04->loser, &D_800C77A8, 0);
            D_800C7B04->blinkTime = 250.0f;
            func_800134BC(&D_800C7B04->meter, 0);
            D_800C7B04->results.wait = 3.0f;
            D_800C7B04->state = 5;
            if (D_800C7B04->waterVoice != -1)
            {
                func_8001B8FC(D_800C7B04->waterVoice);
                D_800C7B04->waterVoice = -1;
            }
            func_8001B838(D_800C7B04->overflowSound, 0);
        }
        break;
    case 5:
        results = &D_800C7B04->results;
        switch (results->state)
        {
        case 0:
            func_800134BC(&results->board, 1);
            func_800134BC(&results->kid, 1);
            if (D_800C7B04->won == 1)
            {
                func_80013220(&results->kid, &results->wonAnim, 1);
                func_80071584(results->wonText, 1);
            }
            else
            {
                func_80013220(&results->kid, &results->lostAnim, 1);
                func_80071584(results->lostText, 1);
            }
            func_8005BD0C(results->texts[0]->text, "%d", 0);
            func_8005BD0C(results->texts[1]->text, "%d", 0);
            func_8005BD0C(results->texts[2]->text, "%d", 0);
            results->state = 1;
            results->wait = 3000.0f;
            break;
        case 1:
            results->wait -= ticks;
            if (results->wait < 0.0f)
            {
                results->state = 2;
                results->line = 0;
                results->wait = 125.0f;
            }
            break;
        case 2:
            left = &results->left[results->line];
            if (*left != 0)
            {
                if (results->wait < 0.0f)
                {
                    s16 count;

                    (*left)--;
                    results->counted[results->line]++;
                    count = results->counted[results->line];
                    switch (results->line)
                    {
                    case 0:
                        value = 0;
                        points = 0;
                        countText = 0;
                        pointsText = 3;
                        known = 1;
                        break;
                    case 1:
                        value = 1;
                        points = 1;
                        countText = 1;
                        pointsText = 4;
                        known = 1;
                        break;
                    case 2:
                        value = 2;
                        points = 2;
                        countText = 2;
                        pointsText = 5;
                        known = 1;
                        break;
                    case 3:
                        value = 3;
                        points = 3;
                        countText = NO_TEXT;
                        pointsText = 6;
                        known = 1;
                        break;
                    default:
                        known = 0;
                        break;
                    }
                    if (known == 1)
                    {
                        results->points[points] += results->values[value];
                        results->points[4] += results->values[value];
                        if (countText != NO_TEXT)
                        {
                            func_8005BD0C(results->texts[countText]->text, "%d", count);
                        }
                        func_8005BD0C(results->texts[pointsText]->text, "%d", results->points[points]);
                        func_8005BD0C(results->texts[7]->text, "%d", results->points[4]);
                        results->wait = 125.0f;
                        func_8001B838(results->sound, 0);
                    }
                }
                else
                {
                    results->wait -= ticks;
                }
            }
            else
            {
                results->line++;
                if (results->line == 4)
                {
                    results->state = 3;
                }
            }
            break;
        case 3:
            if (!func_8001B970(D_800C7B04->womanVoice) && !func_8001B970(D_800C7B04->manVoice))
            {
                results->state = 4;
                results->wait = 3000.0f;
            }
            break;
        case 4:
            results->wait -= ticks;
            if (results->wait < 0.0f)
            {
                D_800C7B04->state = 6;
            }
            if (D_800C7B04->volume > 0.0f)
            {
                func_8001B8C0(D_800C7B04->music, D_800C7B04->volume);
                D_800C7B04->volume -= D_800C7B04->fadeSpeed * func_80041FF0();
            }
            break;
        }
        break;
    case 6:
        func_80045C34(func_80045F64(0), D_800C7B04->results.points[4]);
        func_80042008();
        break;
    }
    func_800C2C78(ticks);
    func_800C316C(ticks);
    func_800C6F40(ticks);
    func_800C3928(ticks);
    func_800C3B84(ticks);
    func_800C6FB8(ticks);
    func_800C7020(ticks);
    func_800C70E8(ticks);
    func_800C42D8(ticks);
    func_800C440C(ticks);
    func_800C7174(ticks);
    func_8001019C(D_800C7B04->kidFrames, 17);
}
