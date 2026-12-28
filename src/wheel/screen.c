#include "wheel/screen.h"
#include "slus_009.97/maths.h"

#define SINE(angle) (D_80106FC0[(s32)((angle) * 651.8986f) & 0xFFF] * (1.0f / 32000.0f))

Shape D_800C6198[22] =
{
#include "wheel/D_800C6198.inc"
};

s16 D_800C6350[] = { 11, 22 };
s32 D_800C6354[] = { 61, 37, 56, 84, 123, 62, 102, 114, 132 };

Shape D_800C6378[22] =
{
#include "wheel/D_800C6378.inc"
};

s16 D_800C6530[] = { 11, 22 };
s32 D_800C6534[] = { 61, 66, 36, 56, 84, 123, 62, 113, 132 };

Shape D_800C6558[36] =
{
#include "wheel/D_800C6558.inc"
};

s16 D_800C6828[] = { 9, 18, 27, 36 };
s32 D_800C6830[] = { 61, 37, 56, 84, 123, 62, 70, 132, 113 };

Shape D_800C6854[22] =
{
#include "wheel/D_800C6854.inc"
};

s16 D_800C6A0C[] = { 11, 22 };
s32 D_800C6A10[] = { 61, 37, 56, 115, 101, 93, 121, 62, 132 };

Shape D_800C6A34[22] =
{
#include "wheel/D_800C6A34.inc"
};

s16 D_800C6BEC[] = { 11, 22 };
s32 D_800C6BF0[] = { 61, 37, 56, 115, 101, 93, 121, 62, 132 };

Shape D_800C6C14[33] =
{
#include "wheel/D_800C6C14.inc"
};

s16 D_800C6EA8[] = { 11, 22, 33 };
s32 D_800C6EB0[] = { 61, 37, 56, 115, 101, 93, 120, 62, 132, 112 };

Shape D_800C6ED8[86] =
{
#include "wheel/D_800C6ED8.inc"
};

s16 D_800C7590[] = { 11, 21, 32, 43, 54, 65, 76, 86 };
s32 D_800C75A0[] =
{
    61, 37, 56, 115, 101, 93, 121, 62, 132, 90, 113, 114,
    102,
};

Shape D_800C75D4[18] =
{
#include "wheel/D_800C75D4.inc"
};

s16 D_800C773C[] = { 9, 18 };
s32 D_800C7740[] = { 61, 37, 56, 92, 120, 62, 113, 132 };

Shape D_800C7760[20] =
{
#include "wheel/D_800C7760.inc"
};

s16 D_800C78F0[] = { 10, 20 };
s32 D_800C78F4[] = { 61, 37, 56, 115, 101, 92, 120, 62, 113, 132 };

Shape D_800C791C[18] =
{
#include "wheel/D_800C791C.inc"
};

s16 D_800C7A84[] = { 9, 18 };
s32 D_800C7A88[] = { 61, 37, 56, 92, 120, 62, 70, 132 };

Shape D_800C7AA8[18] =
{
#include "wheel/D_800C7AA8.inc"
};

s16 D_800C7C10[] = { 9, 18 };
s32 D_800C7C14[] = { 60, 37, 56, 92, 120, 62, 113, 132 };

Shape D_800C7C34[108] =
{
#include "wheel/D_800C7C34.inc"
};

s16 D_800C84A4[] = { 11, 21, 32, 43, 54, 65, 76, 87, 98, 108 };
s32 D_800C84B8[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 113, 67, 100,
};

Shape D_800C84E8[44] =
{
#include "wheel/D_800C84E8.inc"
};

s16 D_800C8858[] = { 11, 22, 33, 44 };
s32 D_800C8860[] = { 61, 37, 56, 115, 101, 93, 120, 62, 132 };

Shape D_800C8884[56] =
{
#include "wheel/D_800C8884.inc"
};

s16 D_800C8CE4[] = { 11, 20, 29, 38, 47, 56 };
s32 D_800C8CF0[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 113, 70,
};

Shape D_800C8D1C[62] =
{
#include "wheel/D_800C8D1C.inc"
};

s16 D_800C91F4[] = { 11, 20, 29, 40, 51, 62 };
s32 D_800C9200[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 113, 70, 67,
    69,
};

Shape D_800C9234[95] =
{
#include "wheel/D_800C9234.inc"
};

s16 D_800C99A0[] = { 11, 20, 29, 40, 51, 62, 73, 84, 95 };
s32 D_800C99B4[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 113, 70, 67,
    69, 66, 36,
};

Shape D_800C99F0[107] =
{
#include "wheel/D_800C99F0.inc"
};

s16 D_800CA24C[] =
{
    11, 20, 29, 38, 47, 56, 65, 75, 86, 97, 107,
};
s32 D_800CA264[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 70, 112, 67,
};

Shape D_800CA294[66] =
{
#include "wheel/D_800CA294.inc"
};

s16 D_800CA7BC[] = { 11, 22, 33, 44, 55, 66 };
s32 D_800CA7C8[] = { 61, 37, 56, 115, 101, 93, 120, 62, 132 };

Shape D_800CA7EC[65] =
{
#include "wheel/D_800CA7EC.inc"
};

s16 D_800CAD00[] = { 11, 21, 32, 43, 54, 65 };
s32 D_800CAD0C[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 70, 67, 69,
};

Shape D_800CAD3C[65] =
{
#include "wheel/D_800CAD3C.inc"
};

s16 D_800CB250[] = { 11, 21, 32, 43, 54, 65 };
s32 D_800CB25C[] =
{
    61, 37, 56, 115, 101, 93, 120, 62, 132, 70, 67, 69,
};

Shape D_800CB28C[86] =
{
#include "wheel/D_800CB28C.inc"
};

s16 D_800CB944[] = { 11, 21, 32, 43, 54, 65, 76, 86 };
s32 D_800CB954[] =
{
    61, 37, 56, 115, 101, 93, 121, 62, 132, 90, 113, 114,
    102,
};

s16 D_800CB988[] =
{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
    12,
};
s16 D_800CB9A4[] = { 0, 1, 2 };
s16 D_800CB9AC[] = { 3, 4, 5 };
s16 D_800CB9B4[] = { 6, 7 };
s16 D_800CB9B8[] = { 8 };
s16 D_800CB9BC[] = { 9 };
s16 D_800CB9C0[] = { 10 };
s16 D_800CB9C4[] =
{
    0, 1, 2, 3, 4, 5, 6, 7, 8, 9, 10, 11,
};
s16 D_800CB9DC[] =
{
    0, 1, 7, 2, 3, 4, 5, 1, 0, 6, 3, 2,
    7,
};
s16 D_800CB9F8[] = { 8 };
s16 D_800CB9FC[] = { 0, 1 };
s16 D_800CBA00[] = { 3, 1, 4, 1, 2, 1 };
s16 D_800CBA0C[] = { 5 };
s16 D_800CBA10[] = { 0 };
s16 D_800CBA14[] = { 1 };
s16 D_800CBA18[] = { 2, 3 };
s16 D_800CBA1C[] = { 4, 5, 6 };
s16 D_800CBA24[] = { 0, 1, 2 };
s16 D_800CBA2C[] = { 3 };
s16 D_800CBA30[] = { 4, 5, 6, 7, 8 };

Anim D_800CBA3C = { 1, 0.0f, D_800CB988, NULL };
Anim D_800CBA4C[3] =
{
    { 1, 0.0f, &D_800CB988[1], NULL },
    { 1, 0.0f, &D_800CB988[2], NULL },
    { 1, 0.0f, &D_800CB988[3], NULL },
};
Anim D_800CBA7C[2] =
{
    { 1, 200.0f, &D_800CB988[4], NULL },
    { 1, 0.0f, &D_800CB988[5], NULL },
};
Anim D_800CBA9C = { 1, 200.0f, &D_800CB988[6], NULL };
Anim D_800CBAAC = { 1, 200.0f, &D_800CB988[7], NULL };
Anim D_800CBABC[5] =
{
    { 1, 0.0f, &D_800CB988[8], NULL },
    { 1, 0.0f, &D_800CB988[9], NULL },
    { 1, 0.0f, &D_800CB988[10], NULL },
    { 1, 0.0f, &D_800CB988[11], NULL },
    { 1, 0.0f, &D_800CB988[12], NULL },
};
Anim D_800CBB0C = { 3, 120.0f, D_800CB9A4, NULL };
Anim D_800CBB1C = { 3, 120.0f, D_800CB9AC, NULL };
Anim D_800CBB2C = { 2, 120.0f, D_800CB9B4, NULL };
Anim D_800CBB3C = { 1, 0.0f, D_800CB9B8, NULL };
Anim D_800CBB4C = { 1, 0.0f, D_800CB9BC, NULL };
Anim D_800CBB5C = { 1, 0.0f, D_800CB9C0, NULL };
Anim D_800CBB6C[12] =
{
    { 1, 0.0f, D_800CB9C4, NULL },
    { 1, 0.0f, &D_800CB9C4[1], NULL },
    { 1, 0.0f, &D_800CB9C4[2], NULL },
    { 1, 0.0f, &D_800CB9C4[3], NULL },
    { 1, 200.0f, &D_800CB9C4[4], NULL },
    { 1, 0.0f, &D_800CB9C4[5], NULL },
    { 1, 0.0f, &D_800CB9C4[6], NULL },
    { 1, 0.0f, &D_800CB9C4[7], NULL },
    { 1, 0.0f, &D_800CB9C4[8], NULL },
    { 1, 0.0f, &D_800CB9C4[9], NULL },
    { 1, 0.0f, &D_800CB9C4[10], NULL },
    { 1, 0.0f, &D_800CB9C4[11], NULL },
};
Anim D_800CBC2C = { 2, 60.0f, D_800CB9FC, NULL };
Anim D_800CBC3C = { 6, 100.0f, D_800CBA00, &D_800CBC3C };
Anim D_800CBC4C = { 1, 300.0f, D_800CBA0C, &D_800CBC3C };
Anim D_800CBC5C = { 13, 200.0f, D_800CB9DC, NULL };
Anim D_800CBC6C = { 1, 0.0f, D_800CB9F8, NULL };
Anim D_800CBC7C = { 1, 0.0f, D_800CBA14, NULL };
Anim D_800CBC8C = { 1, 0.0f, D_800CBA10, NULL };
Anim D_800CBC9C = { 2, 80.0f, D_800CBA18, NULL };
Anim D_800CBCAC = { 3, 50.0f, D_800CBA1C, NULL };
Anim D_800CBCBC = { 3, 50.0f, D_800CBA24, NULL };
Anim D_800CBCCC = { 1, 1000.0f, D_800CBA2C, NULL };
Anim D_800CBCDC[5] =
{
    { 1, 40.0f, D_800CBA30, NULL },
    { 1, 40.0f, &D_800CBA30[1], NULL },
    { 1, 40.0f, &D_800CBA30[2], NULL },
    { 1, 40.0f, &D_800CBA30[3], NULL },
    { 1, 40.0f, &D_800CBA30[4], NULL },
};

Mouth D_800CBD2C[] =
{
    { 98, 116 }, { 93, 116 }, { 93, 116 }, { 98, 128 }, { 93, 128 }, { 88, 131 }, { 93, 127 }, { 93, 127 },
    { 93, 127 }, { 96, 125 }, { 96, 125 }, { 96, 125 }, { 88, 131 }, { 93, 131 }, { 93, 131 }, { 93, 131 },
    { 93, 120 }, { 93, 120 }, { 98, 125 }, { 98, 125 }, { 98, 120 }, { 98, 120 }, { 98, 128 }, { 98, 128 },
    { 98, 131 }, { 0, 0 },
};

Mouth D_800CBDFC[] =
{
    { 98, 130 }, { 93, 116 }, { 93, 127 }, { 93, 120 }, { 96, 123 }, { 96, 120 }, { 88, 127 }, { 93, 123 },
    { 93, 125 }, { 93, 129 }, { 93, 125 }, { 93, 120 }, { 98, 128 }, { 98, 127 }, { 98, 131 }, { 98, 131 },
    { 98, 131 }, { 98, 131 }, { 98, 130 }, { 98, 125 }, { 98, 130 }, { 98, 129 }, { 98, 127 }, { 98, 130 },
    { 98, 131 }, { 98, 131 }, { 98, 131 }, { 98, 131 }, { 98, 130 }, { 98, 125 }, { 98, 130 }, { 98, 129 },
    { 98, 127 }, { 98, 130 }, { 0, 0 },
};

Mouth D_800CBF14[] =
{
    { 98, 130 }, { 93, 130 }, { 93, 127 }, { 93, 127 }, { 96, 123 }, { 96, 123 }, { 88, 127 }, { 93, 127 },
    { 93, 125 }, { 93, 125 }, { 93, 120 }, { 93, 120 }, { 98, 128 }, { 98, 128 }, { 98, 130 }, { 98, 130 },
    { 98, 129 }, { 98, 129 }, { 98, 127 }, { 0, 0 },
};

Mouth D_800CBFB4[] =
{
    { 98, 121 }, { 98, 121 }, { 98, 121 }, { 98, 121 }, { 98, 121 }, { 98, 121 }, { 93, 121 }, { 93, 121 },
    { 93, 121 }, { 93, 121 }, { 93, 121 }, { 93, 121 }, { 0, 0 },
};

/* Make the presenter talk */
inline void func_800C5650(WheelScreen *screen, Mouth *mouths)
{
    screen->talking = 1;
    func_80018954(screen->movie, mouths, 93, 120, 1);
}

/* Give an actor a body, at a position */
inline void func_800C5738(WheelScreen *screen, Actor *actor, f32 x, f32 y)
{
    Body *body = func_80015554(func_800421C0(), actor);

    func_80014818(body, x, y);
    func_80014D28(body);
    func_80014D5C(body, 0.5f, 0.5f);
    func_80014D34(body, 0.0f);
    func_80014C20(body, 0);
    func_80014998(body, 0.0f);
    func_800149D4(body, 0.0f);
    func_800149AC(body, 0.0f);
    func_800149E8(body, 0.0f);
    func_800149FC(body, 0.0f);
    func_800149C0(body, 0.0f);
    func_80014B20(body, 1.0f);
    func_80014B50(body, 1.0f);
    func_80014BF8(body, 0.0f);
    func_80014C00(body, 0.0f);
    func_80014A24(body, 1);
    func_80014810(body, 0);
}

/* Prepare an actor */
inline void func_800C585C(Actor *actor, AnimFrame *sheets, Node *root, s32 id)
{
    Node *node = func_80071748(root, id);

    func_800118B4(actor, sheets, NULL, -1);
    func_80013044(actor, node);
    func_800130D0(actor);
    func_80013528(actor, 2, 0);
    func_800134BC(actor, 1);
    func_800134A8(actor, 1);
}

/* Make the result of the wheel blink */
inline void func_800C58E8(WheelScreen *screen)
{
    if (screen->lightsOff == 0)
    {
        if (screen->blinks != 0)
        {
            if (screen->blink != 0)
            {
                func_80013220(&screen->lights, &D_800CBB6C[screen->slice], 0);
                func_800134BC(&screen->lights, func_800134FC(&screen->lights) == 0);
                screen->blinks--;
            }
        }
        else
        {
            func_800134BC(&screen->lights, 0);
            screen->blinks = 20;
            screen->lightsOff = 1;
        }
    }
}

/* Animate the player and the audience */
inline void func_800C59A4(WheelScreen *screen)
{
    if (screen->step != 4)
    {
        func_8001326C(&screen->actorA60, D_800CBABC);
        func_8001326C(&screen->actor99C, &D_800CBA3C);
    }
    if (func_8005B230() % 50 == 0)
    {
        if (func_80013294(&screen->actor99C) == 5)
        {
            func_8001326C(&screen->actor99C, &D_800CBA9C);
        }
        else
        {
            func_8001326C(&screen->actor99C, D_800CBA7C);
        }
    }
}

/* Animate the two characters that pass each other. Not used */
inline void func_800C5A64(WheelScreen *screen)
{
    if (func_8005B230() % 20 == 0)
    {
        func_8001326C((func_8005B230() & 1) == 0 ? &screen->left : &screen->right, &D_800CBC3C);
    }
    else if (func_8005B230() % 25 == 0)
    {
        if (func_8005B230() & 1)
        {
            func_8001326C(&screen->right, &D_800CBC4C);
        }
        else
        {
            func_8001326C(&screen->left, &D_800CBC4C);
        }
    }
}

/* Upload the pictures */
inline void func_800C5B58(WheelScreen *screen)
{
    func_8001019C(screen->sheets128, 13);
    func_8001019C(screen->sheets3E4, 11);
    func_8001019C(screen->sheets294, 12);
    func_8001019C(screen->sheets518, 9);
    func_8001019C(screen->sheets614, 6);
    func_8001019C(screen->sheets6BC, 6);
    func_8001019C(screen->sheets764, 7);
    func_8001019C(screen->sheets828, 9);
}

/* Forget the buttons */
inline void func_800C5BD8(WheelScreen *screen)
{
    screen->buttonA = 0;
    screen->buttonB = 0;
    screen->buttonC = 0;
    screen->buttonD = 0;
}

/* Make the presenter stop talking */
inline void func_800C5BEC(WheelScreen *screen)
{
    screen->talking = 0;
    func_80018954(screen->movie, D_800CBFB4, 93, 120, 1);
}

/* Pick a movement for the presenter who talks */
inline void func_800C5C28(WheelScreen *screen, s32 now)
{
    if (func_80018754(screen->movie) != 0 || now != 0)
    {
        switch (func_8005B230() % 12)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_80018778(screen->movie, D_800C75D4, 0.1f, D_800C773C, 1, 0, 1);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            func_80018778(screen->movie, D_800C7760, 0.1f, D_800C78F0, 1, 0, 1);
            break;
        case 10:
        case 11:
            func_80018778(screen->movie, D_800C791C, 0.1f, D_800C7A84, 1, 0, 1);
            break;
        }
    }
}

/* Pick a movement for the presenter who looks at the wheel */
inline void func_800C5D44(WheelScreen *screen, s32 now)
{
    if (func_80018754(screen->movie) != 0 || now != 0)
    {
        switch (func_8005B230() % 12)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_80018778(screen->movie, D_800C6198, 0.1f, D_800C6350, 1, 0, 1);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            func_80018778(screen->movie, D_800C6378, 0.1f, D_800C6530, 1, 0, 1);
            break;
        case 10:
        case 11:
            func_80018778(screen->movie, D_800C6558, 0.1f, D_800C6828, 3, 0, 1);
            break;
        }
    }
}

/* Set the starting values, load the sounds and prepare the screen */
void func_800C04B4(WheelScreen *screen, Node *root)
{
    s16 i;

    screen->step = 0;
    screen->blinks = 20;
    screen->player = func_80046188();
    screen->secondsLeft = 5;
    screen->speed = 0;
    screen->playerCount = 0;
    screen->unkC4 = 15;
    screen->angle = func_8005B230() % 360;
    screen->slice = (s16)(screen->angle * (1.0f / 30.0f));
    screen->waiting = 1;
    screen->lightsOff = 1;
    screen->over = 0;
    screen->bounced = 0;
    screen->leftArrived = 0;
    screen->rightArrived = 0;
    screen->ballHere = 0;
    screen->pairHere = 0;
    screen->walkersHere = 0;
    screen->runnerHere = 0;
    screen->unkBC = 0;
    screen->unkB8 = 0;
    screen->timeNode = func_80071748(root, 25);
    screen->helpNode = func_80071748(root, 45);
    func_80071584(screen->helpNode, 0);
    func_80045C5C(screen->player, 0);
    for (i = 0; i < 4; i++)
    {
        if (D_80105268[i] != 0)
        {
            screen->playerCount++;
        }
    }
    func_80011848(&screen->timer20, 1000.0f);
    func_80011848(&screen->timer30, 400.0f);
    func_80011848(&screen->timer38, 200.0f);
    func_80011848(&screen->timer28, 50.0f);
    func_80011848(&screen->timer48, 100.0f);
    func_80011848(&screen->spinTimer, 500.0f);
    func_8001BAB4(0x647);
    screen->unkEC = NULL;
    screen->soundF2 = func_8001B7D4(0x643);
    screen->soundF4 = func_8001B7D4(0x644);
    screen->soundF6 = func_8001B7D4(0x645);
    screen->soundF8 = func_8001B7D4(0x646);
    screen->soundFA = func_8001B7D4(0x764);
    screen->soundFC = func_8001B7D4(0x763);
    screen->soundFE = func_8001B7D4(0x761);
    screen->sound100 = func_8001B7D4(0x762);
    screen->sound104 = func_8001B7D4(0x765);
    screen->sound102 = func_8001B7D4(0x766);
    screen->sound108 = func_8001B7D4(0x6C3);
    screen->sound10A = func_8001B7D4(0x633);
    screen->sound10C = func_8001B7D4(0x634);
    screen->sound10E = func_8001B7D4(0x635);
    screen->sound110 = func_8001B7D4(0x640);
    screen->sound112 = func_8001B7D4(0x641);
    screen->sound114 = func_8001B7D4(0x63F);
    screen->sound116 = func_8001B7D4(0x63E);
    screen->sound118 = func_8001B7D4(0x63D);
    screen->sound11A = func_8001B7D4(0x63B);
    screen->sound11C = func_8001B7D4(0x63C);
    screen->sound11E = func_8001B7D4(0x639);
    screen->sound120 = func_8001B7D4(0x63A);
    screen->sound122 = func_8001B7D4(0x637);
    screen->sound124 = func_8001B7D4(0x638);
    switch (func_8005B230() % 4)
    {
    case 0:
        screen->sound106 = func_8001B7D4(0x6A3);
        break;
    case 1:
        screen->sound106 = func_8001B7D4(0x6A4);
        break;
    case 2:
        screen->sound106 = func_8001B7D4(0x6A5);
        break;
    case 3:
        screen->sound106 = func_8001B7D4(0x6A6);
        break;
    default:
        screen->sound106 = func_8001B7D4(0x6A6);
        break;
    }
    func_80071748(root, 46)->image = 107;
    func_800C0854(screen);
    func_800C0FF8(screen, root);
    func_800C5454(screen, root);
}

/* Load the pictures and the images of the presenter */
void func_800C0854(WheelScreen *screen)
{
    func_80010098(&screen->sheets128[0], 30, 1, 1);
    func_80010098(&screen->sheets128[1], 28, 1, 1);
    func_80010098(&screen->sheets128[2], 27, 1, 1);
    func_80010098(&screen->sheets128[3], 23, 1, 1);
    func_80010098(&screen->sheets128[4], 24, 1, 1);
    func_80010098(&screen->sheets128[5], 25, 1, 1);
    func_80010098(&screen->sheets128[6], 26, 1, 1);
    func_80010098(&screen->sheets128[7], 29, 1, 1);
    func_80010098(&screen->sheets128[8], 35, 1, 1);
    func_80010098(&screen->sheets128[9], 33, 1, 1);
    func_80010098(&screen->sheets128[10], 34, 1, 1);
    func_80010098(&screen->sheets128[11], 31, 1, 1);
    func_80010098(&screen->sheets128[12], 32, 1, 1);
    func_80010098(&screen->sheets3E4[0], 80, 1, 1);
    func_80010098(&screen->sheets3E4[1], 81, 1, 1);
    func_80010098(&screen->sheets3E4[2], 79, 1, 1);
    func_80010098(&screen->sheets3E4[3], 59, 1, 1);
    func_80010098(&screen->sheets3E4[4], 57, 1, 1);
    func_80010098(&screen->sheets3E4[5], 58, 1, 1);
    func_80010098(&screen->sheets3E4[6], 18, 1, 1);
    func_80010098(&screen->sheets3E4[7], 17, 1, 1);
    func_80010098(&screen->sheets3E4[8], 0, 1, 1);
    func_80010098(&screen->sheets3E4[9], 111, 1, 1);
    func_80010098(&screen->sheets3E4[10], 68, 1, 1);
    func_80010098(&screen->sheets294[0], 45, 1, 1);
    func_80010098(&screen->sheets294[1], 42, 1, 1);
    func_80010098(&screen->sheets294[2], 40, 1, 1);
    func_80010098(&screen->sheets294[3], 39, 1, 1);
    func_80010098(&screen->sheets294[4], 45, 1, 1);
    func_80010098(&screen->sheets294[5], 48, 1, 1);
    func_80010098(&screen->sheets294[6], 40, 1, 1);
    func_80010098(&screen->sheets294[7], 44, 1, 1);
    func_80010098(&screen->sheets294[8], 45, 1, 1);
    func_80010098(&screen->sheets294[9], 43, 1, 1);
    func_80010098(&screen->sheets294[10], 40, 1, 1);
    func_80010098(&screen->sheets294[11], 49, 1, 1);
    func_80010098(&screen->sheets518[0], 74, 1, 1);
    func_80010098(&screen->sheets518[1], 71, 1, 1);
    func_80010098(&screen->sheets518[2], 72, 1, 1);
    func_80010098(&screen->sheets518[3], 73, 1, 1);
    func_80010098(&screen->sheets518[4], 77, 1, 1);
    func_80010098(&screen->sheets518[5], 78, 1, 1);
    func_80010098(&screen->sheets518[6], 76, 1, 1);
    func_80010098(&screen->sheets518[7], 75, 1, 1);
    func_80010098(&screen->sheets518[8], 133, 1, 1);
    func_80010098(&screen->sheets614[0], 8, 1, 1);
    func_80010098(&screen->sheets614[1], 9, 1, 1);
    func_80010098(&screen->sheets614[2], 10, 1, 1);
    func_80010098(&screen->sheets614[3], 11, 1, 1);
    func_80010098(&screen->sheets614[4], 12, 1, 1);
    func_80010098(&screen->sheets614[5], 13, 1, 1);
    func_80010098(&screen->sheets6BC[0], 7, 1, 1);
    func_80010098(&screen->sheets6BC[1], 2, 1, 1);
    func_80010098(&screen->sheets6BC[2], 3, 1, 1);
    func_80010098(&screen->sheets6BC[3], 4, 1, 1);
    func_80010098(&screen->sheets6BC[4], 5, 1, 1);
    func_80010098(&screen->sheets6BC[5], 6, 1, 1);
    func_80010098(&screen->sheets764[0], 16, 1, 1);
    func_80010098(&screen->sheets764[1], 15, 1, 1);
    func_80010098(&screen->sheets764[2], 47, 1, 1);
    func_80010098(&screen->sheets764[3], 46, 1, 1);
    func_80010098(&screen->sheets764[4], 65, 1, 1);
    func_80010098(&screen->sheets764[5], 63, 1, 1);
    func_80010098(&screen->sheets764[6], 64, 1, 1);
    func_80010098(&screen->sheets828[0], 20, 1, 1);
    func_80010098(&screen->sheets828[1], 21, 1, 1);
    func_80010098(&screen->sheets828[2], 22, 1, 1);
    func_80010098(&screen->sheets828[3], 19, 1, 1);
    func_80010098(&screen->sheets828[4], 53, 1, 1);
    func_80010098(&screen->sheets828[5], 55, 1, 1);
    func_80010098(&screen->sheets828[6], 54, 1, 1);
    func_80010098(&screen->sheets828[7], 51, 1, 1);
    func_80010098(&screen->sheets828[8], 52, 1, 1);
    func_80018474(&screen->shapes);
    func_80018A80(&screen->shapes, D_800CBF14);
    func_80018A80(&screen->shapes, D_800CBFB4);
    func_800185EC(&screen->shapes, 9, D_800C6354);
    func_800185EC(&screen->shapes, 9, D_800C6534);
    func_800185EC(&screen->shapes, 9, D_800C6830);
    func_800185EC(&screen->shapes, 8, D_800C7740);
    func_800185EC(&screen->shapes, 10, D_800C78F4);
    func_800185EC(&screen->shapes, 8, D_800C7A88);
    func_800185EC(&screen->shapes, 8, D_800C7C14);
    func_800185EC(&screen->shapes, 9, D_800C6A10);
    func_800185EC(&screen->shapes, 9, D_800C6BF0);
    func_800185EC(&screen->shapes, 10, D_800C6EB0);
    func_800185EC(&screen->shapes, 13, D_800C75A0);
    func_800185EC(&screen->shapes, 12, D_800C84B8);
    func_800185EC(&screen->shapes, 9, D_800C8860);
    func_800185EC(&screen->shapes, 11, D_800C8CF0);
    func_800185EC(&screen->shapes, 13, D_800C9200);
    func_800185EC(&screen->shapes, 15, D_800C99B4);
    func_800185EC(&screen->shapes, 12, D_800CA264);
    func_800185EC(&screen->shapes, 9, D_800CA7C8);
    func_800185EC(&screen->shapes, 12, D_800CAD0C);
    func_800185EC(&screen->shapes, 12, D_800CB25C);
    func_800185EC(&screen->shapes, 13, D_800CB954);
}

/* Prepare everything that moves */
void func_800C0FF8(WheelScreen *screen, Node *root)
{
    u8 i;

    func_800C585C(&screen->actor99C, screen->sheets128, root, 21);
    func_800C585C(&screen->actorA60, screen->sheets128, root, 20);
    func_800C585C(&screen->actorCAC, screen->sheets3E4, root, 8);
    func_800C585C(&screen->actorD70, screen->sheets3E4, root, 7);
    func_800C585C(&screen->actorE34, screen->sheets3E4, root, 9);
    func_800C585C(&screen->actorBE8, screen->sheets3E4, root, 11);
    func_800C585C(&screen->actorFBC, screen->sheets3E4, root, 13);
    func_800C585C(&screen->pointer, screen->sheets3E4, root, 16);
    func_800C585C(&screen->lights, screen->sheets294, root, 15);
    func_800C585C(&screen->ball, screen->sheets518, root, 42);
    func_800C585C(&screen->marks[0], screen->sheets518, root, 32);
    func_800C585C(&screen->marks[1], screen->sheets518, root, 33);
    func_800C585C(&screen->marks[2], screen->sheets518, root, 34);
    func_800C585C(&screen->marks[3], screen->sheets518, root, 35);
    func_800C585C(&screen->marks[4], screen->sheets518, root, 36);
    func_800C585C(&screen->marks[5], screen->sheets518, root, 37);
    func_800C585C(&screen->marks[6], screen->sheets518, root, 38);
    func_800C585C(&screen->marks[7], screen->sheets518, root, 39);
    func_800C585C(&screen->marks[8], screen->sheets518, root, 40);
    func_800C585C(&screen->marks[9], screen->sheets518, root, 41);
    func_800C585C(&screen->left, screen->sheets614, root, 23);
    func_800C585C(&screen->right, screen->sheets6BC, root, 24);
    func_800C585C(&screen->walker, screen->sheets764, root, 28);
    func_800C585C(&screen->last, screen->sheets764, root, 31);
    func_800C585C(&screen->follower, screen->sheets764, root, 29);
    func_800C585C(&screen->runner, screen->sheets828, root, 27);
    func_800C585C(&screen->rider, screen->sheets828, root, 26);
    func_80013220(&screen->actorA60, D_800CBABC, 0);
    func_80013220(&screen->actor99C, &D_800CBA3C, 0);
    func_80013220(&screen->actorCAC, &D_800CBB0C, 0);
    func_80013220(&screen->actorD70, &D_800CBB1C, 0);
    func_80013220(&screen->actorE34, &D_800CBB2C, 0);
    func_80013220(&screen->actorBE8, &D_800CBB3C, 0);
    func_80013220(&screen->actorFBC, &D_800CBB4C, 0);
    func_80013220(&screen->pointer, &D_800CBB5C, 0);
    func_80013220(&screen->lights, D_800CBB6C, 0);
    func_80013220(&screen->ball, &D_800CBC5C, 0);
    func_800134BC(&screen->ball, 0);
    for (i = 0; i < 10; i++)
    {
        func_800134BC(&screen->marks[i], 0);
        func_80013220(&screen->marks[i], &D_800CBC6C, 0);
        func_80012FA4(&screen->marks[i], 4, 1);
    }
    func_80013220(&screen->left, &D_800CBC2C, 0);
    func_80013220(&screen->right, &D_800CBC2C, 0);
    func_80013220(&screen->walker, &D_800CBC8C, 0);
    func_80013220(&screen->last, &D_800CBCAC, 0);
    func_80013220(&screen->follower, &D_800CBC9C, 0);
    func_80013220(&screen->runner, D_800CBCDC, 0);
    func_80013220(&screen->rider, &D_800CBCBC, 0);
    func_80013924(&screen->actorBE8, 1);
    func_80013924(&screen->pointer, 1);
    func_80012FA4(&screen->actorA60, 4, 1);
    func_80012FA4(&screen->actor99C, 4, 1);
    func_80012FA4(&screen->actorCAC, 4, 1);
    func_80012FA4(&screen->actorD70, 4, 1);
    func_80012FA4(&screen->actorE34, 4, 1);
    func_80012FA4(&screen->actorFBC, 4, 1);
    func_80012FA4(&screen->lights, 4, 1);
    func_80012FA4(&screen->ball, 4, 1);
    func_80012FA4(&screen->left, 4, 1);
    func_80012FA4(&screen->right, 4, 1);
    func_80012FA4(&screen->walker, 4, 1);
    func_80012FA4(&screen->last, 4, 1);
    func_80012FA4(&screen->follower, 1, 1);
    func_80012FA4(&screen->runner, 4, 1);
    func_80012FA4(&screen->rider, 4, 1);
    func_80013528(&screen->ball, 4, 0);
    func_80013528(&screen->left, 4, 0);
    func_80013528(&screen->right, 4, 0);
    func_80013528(&screen->walker, 4, 0);
    func_80013528(&screen->last, 4, 0);
    func_80013528(&screen->follower, 4, 0);
    func_80013528(&screen->runner, 2, 0);
    func_80013528(&screen->rider, 2, 0);
    func_800134BC(&screen->lights, 0);
    func_800134BC(&screen->left, 0);
    func_800134BC(&screen->right, 0);
    func_800134BC(&screen->walker, 0);
    func_800134BC(&screen->last, 0);
    func_800134BC(&screen->follower, 0);
    func_800134BC(&screen->runner, 0);
    func_800134BC(&screen->rider, 0);
    func_800133E4(&screen->lights, 2.0f, 2.0f);
    screen->movie = func_800186D0(root, 22, &screen->shapes);
    func_80018778(screen->movie, D_800C7C34, 0.1f, D_800C84A4, 9, 0, 1);
}

/* Release the pictures */
void func_800C1F4C(WheelScreen *screen)
{
    func_8001015C(&screen->sheets128[0]);
    func_8001015C(&screen->sheets128[1]);
    func_8001015C(&screen->sheets128[2]);
    func_8001015C(&screen->sheets128[3]);
    func_8001015C(&screen->sheets128[4]);
    func_8001015C(&screen->sheets128[5]);
    func_8001015C(&screen->sheets128[6]);
    func_8001015C(&screen->sheets128[7]);
    func_8001015C(&screen->sheets128[8]);
    func_8001015C(&screen->sheets128[9]);
    func_8001015C(&screen->sheets128[10]);
    func_8001015C(&screen->sheets128[11]);
    func_8001015C(&screen->sheets128[12]);
    func_8001015C(&screen->sheets3E4[0]);
    func_8001015C(&screen->sheets3E4[1]);
    func_8001015C(&screen->sheets3E4[2]);
    func_8001015C(&screen->sheets3E4[3]);
    func_8001015C(&screen->sheets3E4[4]);
    func_8001015C(&screen->sheets3E4[5]);
    func_8001015C(&screen->sheets3E4[6]);
    func_8001015C(&screen->sheets3E4[7]);
    func_8001015C(&screen->sheets3E4[8]);
    func_8001015C(&screen->sheets3E4[9]);
    func_8001015C(&screen->sheets3E4[10]);
    func_8001015C(&screen->sheets294[0]);
    func_8001015C(&screen->sheets294[1]);
    func_8001015C(&screen->sheets294[2]);
    func_8001015C(&screen->sheets294[3]);
    func_8001015C(&screen->sheets294[4]);
    func_8001015C(&screen->sheets294[5]);
    func_8001015C(&screen->sheets294[6]);
    func_8001015C(&screen->sheets294[7]);
    func_8001015C(&screen->sheets294[8]);
    func_8001015C(&screen->sheets294[9]);
    func_8001015C(&screen->sheets294[10]);
    func_8001015C(&screen->sheets294[11]);
    func_8001015C(&screen->sheets518[0]);
    func_8001015C(&screen->sheets518[1]);
    func_8001015C(&screen->sheets518[2]);
    func_8001015C(&screen->sheets518[3]);
    func_8001015C(&screen->sheets518[4]);
    func_8001015C(&screen->sheets518[5]);
    func_8001015C(&screen->sheets518[6]);
    func_8001015C(&screen->sheets518[7]);
    func_8001015C(&screen->sheets518[8]);
    func_8001015C(&screen->sheets614[0]);
    func_8001015C(&screen->sheets614[1]);
    func_8001015C(&screen->sheets614[2]);
    func_8001015C(&screen->sheets614[3]);
    func_8001015C(&screen->sheets614[4]);
    func_8001015C(&screen->sheets614[5]);
    func_8001015C(&screen->sheets6BC[0]);
    func_8001015C(&screen->sheets6BC[1]);
    func_8001015C(&screen->sheets6BC[2]);
    func_8001015C(&screen->sheets6BC[3]);
    func_8001015C(&screen->sheets6BC[4]);
    func_8001015C(&screen->sheets6BC[5]);
    func_8001015C(&screen->sheets764[0]);
    func_8001015C(&screen->sheets764[1]);
    func_8001015C(&screen->sheets764[2]);
    func_8001015C(&screen->sheets764[3]);
    func_8001015C(&screen->sheets764[4]);
    func_8001015C(&screen->sheets764[5]);
    func_8001015C(&screen->sheets764[6]);
    func_8001015C(&screen->sheets828[0]);
    func_8001015C(&screen->sheets828[1]);
    func_8001015C(&screen->sheets828[2]);
    func_8001015C(&screen->sheets828[3]);
    func_8001015C(&screen->sheets828[4]);
    func_8001015C(&screen->sheets828[5]);
    func_8001015C(&screen->sheets828[6]);
    func_8001015C(&screen->sheets828[7]);
    func_8001015C(&screen->sheets828[8]);
    func_800185A8(&screen->shapes);
    func_800C5708(screen);
}

/* Slow the wheel down until it stops */
void func_800C21C4(WheelScreen *screen)
{
    if (screen->speed != 0)
    {
        s32 turn;
        s32 rest;

        if (screen->waiting == 0)
        {
            if (screen->speed >= 6
                || !((screen->slice == 9 && (screen->playerCount == 1 || func_80046198() == 2))
                     || (screen->slice == 3
                         && (func_80045E08(screen->player) == 1
                             || func_80045110(func_80045018(func_80045A9C())) == 0))))
            {
                if (screen->slowDelay-- == 0)
                {
                    screen->slowDelay = screen->startSpeed / (screen->speed + 1) / 2;
                    screen->speed -= 5;
                    if (screen->speed < 0)
                    {
                        screen->speed = 0;
                    }
                }
            }
        }
        turn = (s32)func_80056478(screen->speed) * 2 - 360;
        screen->angle = (screen->angle - turn) % 360;
        screen->slice = (s16)(screen->angle * (1.0f / 30.0f));
        rest = screen->angle;
        rest %= 15;
        if (rest >= 9)
        {
            func_80013950(&screen->pointer, (16 - rest) * 10.0f / 360.0f);
        }
        else
        {
            func_80013950(&screen->pointer, 0.0f);
        }
    }
    else
    {
        func_80013220(&screen->actorA60, D_800CBABC, 0);
        func_80013220(&screen->actor99C, &D_800CBA3C, 0);
        screen->secondsLeft = 5;
        func_8005BD0C(screen->timeNode->text, "TIME %d", screen->secondsLeft);
        func_80071584(screen->timeNode, 0);
        screen->step = 6;
        screen->sceneOver = 0;
        screen->lightsOff = 0;
        func_8001BA64(screen->soundF8);
    }
}

/* Let the player push the wheel, and choose the look of the audience */
void func_800C2494(WheelScreen *screen)
{
    if (screen->buttonA != 0)
    {
        if (screen->waiting != 0)
        {
            screen->spinTimer.time = 0.0f;
            screen->speed += 10;
            func_8001BA64(screen->soundF8);
            func_8001B838(screen->soundF8, 0);
        }
    }
    else if (func_80011858(&screen->spinTimer, screen->ticks) != 0)
    {
        screen->waiting = 0;
    }
    screen->startSpeed = screen->speed;
    screen->slowDelay = screen->startSpeed / (screen->speed + 1);
    if (screen->second != 0)
    {
        screen->secondsLeft--;
        func_8001B838(screen->soundF2, 0);
    }
    if (screen->waiting == 0 || screen->secondsLeft == 0 || screen->speed >= 300)
    {
        screen->waiting = 0;
        screen->step = 5;
        func_80071584(screen->helpNode, 0);
    }
    else
    {
        func_80071584(screen->helpNode, 1);
    }
    if (screen->speed < 300)
    {
        if (screen->speed / 60 - 1 <= 0)
        {
            func_8001326C(&screen->actorA60, &D_800CBABC[0]);
        }
        else
        {
            func_8001326C(&screen->actorA60, &D_800CBABC[screen->speed / 60 - 1]);
        }
    }
    func_8001326C(&screen->actor99C, &D_800CBA4C[screen->speed / 100]);
}

/* Two characters come from both sides and pass each other */
void func_800C2684(WheelScreen *screen)
{
    Point from;
    char pad[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];
    f32 step;

    if (screen->sceneOver == 0)
    {
        if (screen->left.position.x <= 0.2f)
        {
            step = 0.1f;
            func_8001326C(&screen->right, &D_800CBC2C);
            func_8001326C(&screen->left, &D_800CBC2C);
        }
        else if (screen->left.position.x >= 0.8f)
        {
            step = 0.01f;
        }
        else
        {
            step = 0.02f;
        }
        if (screen->pairHere != 0)
        {
            if (func_80010764(&screen->rightPath, step) == 0)
            {
                {
                    Point position;
                    char pad[STACK_PAD(position)];
                
                    position = func_800107D0(&screen->rightPath);
                    func_80013370(&screen->right, position);
                }
            }
            else if (screen->rightArrived == 0)
            {
                screen->rightArrived = 1;
                func_80016EC4(&to, 0.2f, 0.41f);
                func_80010710(&screen->rightPath, screen->rightPath.to, to);
            }
            else
            {
                if (screen->right.position.x >= 0.2f)
                {
                    func_8001B838(screen->sound120, 0);
                }
                func_8001326C(&screen->right, &D_800CBC4C);
                func_80016EC4(&to, -0.1f, 0.41f);
                func_80010710(&screen->rightPath, screen->rightPath.to, to);
            }
            if (func_80010764(&screen->leftPath, step) == 0)
            {
                {
                    Point position;
                    char pad[STACK_PAD(position)];
                
                    position = func_800107D0(&screen->leftPath);
                    func_80013370(&screen->left, position);
                }
            }
            else if (screen->leftArrived == 0)
            {
                screen->leftArrived = 1;
                func_80016EC4(&to, 0.8f, 0.41f);
                func_80010710(&screen->leftPath, screen->leftPath.to, to);
            }
            else
            {
                if (screen->left.position.x <= 0.8f)
                {
                    func_8001B838(screen->sound120, 0);
                }
                func_8001326C(&screen->left, &D_800CBC4C);
                func_80016EC4(&to, 1.1f, 0.41f);
                func_80010710(&screen->leftPath, screen->leftPath.to, to);
            }
            if (screen->left.position.x < 1.1f && screen->left.position.x > 0.8f && screen->leftPassed == 0)
            {
                func_8001B838(screen->sound11A, 0);
                screen->leftPassed = 1;
            }
            if (screen->right.position.x > -0.1f && screen->right.position.x < 0.2f && screen->rightPassed == 0)
            {
                func_8001B838(screen->sound11C, 0);
                screen->rightPassed = 1;
            }
            if (screen->left.position.x >= 1.1f && screen->right.position.x <= -0.1f)
            {
                func_80013220(&screen->left, &D_800CBC2C, 0);
                func_800134BC(&screen->left, 0);
                screen->leftArrived = 0;
                screen->leftPassed = 0;
                func_80013220(&screen->right, &D_800CBC2C, 0);
                func_800134BC(&screen->right, 0);
                screen->rightArrived = 0;
                screen->rightPassed = 0;
                screen->sceneOver = 1;
                screen->pairHere = 0;
            }
        }
        else
        {
            func_80016EC4(&from, 1.1f, 0.0f);
            func_80016EC4(&to, 0.8f, 0.41f);
            func_80010710(&screen->rightPath, from, to);
            {
                Point position;
                char pad[STACK_PAD(position)];
            
                position = func_800107D0(&screen->rightPath);
                func_80013370(&screen->right, position);
            }
            func_80013220(&screen->right, &D_800CBC2C, 0);
            func_800134BC(&screen->right, 1);
            screen->rightArrived = 0;
            screen->rightPassed = 0;
            func_80016EC4(&from, -0.1f, 0.0f);
            func_80016EC4(&to, 0.2f, 0.41f);
            func_80010710(&screen->leftPath, from, to);
            {
                Point position;
                char pad[STACK_PAD(position)];
            
                position = func_800107D0(&screen->leftPath);
                func_80013370(&screen->left, position);
            }
            func_80013220(&screen->left, &D_800CBC2C, 0);
            func_800134BC(&screen->left, 1);
            screen->leftArrived = 0;
            screen->leftPassed = 0;
            screen->pairHere = 1;
            func_8001B838(screen->sound11E, 0);
        }
    }
}

/* A ball bounces across the screen and leaves marks */
void func_800C2BDC(WheelScreen *screen)
{
    Body *body;
    u8 i;
    f32 speed;

    if (screen->sceneOver == 0)
    {
        body = func_800156EC(func_800421C0(), &screen->ball);
        if (screen->ballHere != 0 && body != NULL)
        {
            if (body->unk18 >= 0.78f && screen->bounced == 0)
            {
                func_80014818(body, body->unk14, body->unk18);
                screen->bounced = 1;
                func_80014998(body, 0.0f);
                func_800149C0(body, 0.0f);
                body->unk18 = 0.78f;
                func_8001B838(screen->sound122, 0);
            }
            if (screen->bounced != 0 && body->unk18 >= 0.78f)
            {
                func_80014818(body, body->unk14, body->unk18);
                body->unk18 = 0.78f;
                func_800149D4(body, func_800568B8(func_800149DC(body)) / func_800149DC(body)
                              * func_8005B310(0.8f, 1.5f) / 10.0f);
                func_80014998(body, -func_8005B310(5.0f, 10.0f) / 10.0f);
                func_800149C0(body, func_8005B310(8.0f, 10.0f) / 10.0f);
                func_80013364(&screen->marks[screen->nextMark], body->unk14, body->unk18 + 0.115f);
                func_800134BC(&screen->marks[screen->nextMark], 1);
                screen->nextMark = (screen->nextMark + 1) % 10;
                func_8001B838(screen->sound124, 0);
            }
            if ((body->unk14 >= 1.0f && body->unk1C > 0.0f) || (body->unk14 <= -0.1f && body->unk1C < 0.0f))
            {
                func_800134BC(&screen->ball, 0);
                screen->ballHere = 0;
                screen->bounced = 0;
                screen->sceneOver = 1;
            }
        }
        else
        {
            screen->nextMark = 0;
            for (i = 0; i < 10; i++)
            {
                func_800134BC(&screen->marks[i], 0);
            }
            speed = (func_8005B230() & 1) ? -0.15f : 0.15f;
            if (body == NULL)
            {
                func_800C5738(screen, &screen->ball, -0.1f, -0.1f);
                body = func_800156EC(func_800421C0(), &screen->ball);
            }
            if (speed > 0.0f)
            {
                func_80014818(body, -0.1f, -0.1f);
            }
            else
            {
                func_80014818(body, 1.1f, -0.1f);
            }
            func_800149D4(body, speed);
            func_80014998(body, 0.0f);
            func_800149C0(body, 0.5f);
            func_800149AC(body, 8.0f);
            func_800134BC(&screen->ball, 1);
            screen->ballHere = 1;
        }
    }
}

/* A character walks to the middle, stops and leaves, with two others behind */
void func_800C30E4(WheelScreen *screen)
{
    Point from;
    char pad[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];

    if (screen->sceneOver == 0)
    {
        if (screen->walkersHere != 0)
        {
            if (screen->walkerStopped == 0)
            {
                if (func_80010764(&screen->walkerPath, 0.01f) == 0)
                {
                    {
                        Point position;
                        char pad[STACK_PAD(position)];
                    
                        position = func_800107D0(&screen->walkerPath);
                        func_80013370(&screen->walker, position);
                    }
                    func_80013364(&screen->walker, screen->walker.position.x,
                                  SINE(screen->walker.position.x * 1800.0f) / 250.0f + 0.45f);
                }
                else if (screen->walker.position.x <= 0.5f)
                {
                    screen->stopTime = 0.0f;
                    screen->walkerStopped = 1;
                    func_80016EC4(&from, 0.5f, 0.45f);
                    func_80016EC4(&to, 1.1f, 0.45f);
                    func_80010710(&screen->walkerPath, from, to);
                }
                else
                {
                    screen->sceneOver = 1;
                    screen->walkersHere = 0;
                    func_800134BC(&screen->walker, 0);
                    func_800134BC(&screen->follower, 0);
                    func_800134BC(&screen->last, 0);
                    func_8001BA64(screen->sound116);
                    func_8001BA64(screen->sound114);
                }
            }
            else
            {
                screen->stopTime += screen->ticks;
                if (screen->stopTime <= 2000.0f)
                {
                    func_8001326C(&screen->walker, &D_800CBC7C);
                }
                else
                {
                    func_8001326C(&screen->walker, &D_800CBC8C);
                    screen->walkerStopped = 0;
                }
            }
            if (func_80010764(&screen->followerPath, 0.007f) == 0)
            {
                {
                    Point position;
                    char pad[STACK_PAD(position)];
                
                    position = func_800107D0(&screen->followerPath);
                    func_80013370(&screen->follower, position);
                }
            }
            if (func_80010764(&screen->lastPath, 0.0045f) == 0)
            {
                {
                    Point position;
                    char pad[STACK_PAD(position)];
                
                    position = func_800107D0(&screen->lastPath);
                    func_80013370(&screen->last, position);
                }
            }
        }
        else
        {
            func_80016EC4(&from, -0.1f, 0.44f);
            func_80016EC4(&to, 0.5f, 0.44f);
            func_80010710(&screen->walkerPath, from, to);
            func_80016EC4(&from, -0.1f, 0.67f);
            func_80016EC4(&to, 1.1f, 0.67f);
            func_80010710(&screen->followerPath, from, to);
            func_80016EC4(&from, -0.1f, 0.76f);
            func_80016EC4(&to, 1.1f, 0.76f);
            func_80010710(&screen->lastPath, from, to);
            func_80013370(&screen->walker, from);
            func_80013370(&screen->follower, from);
            func_80013370(&screen->last, from);
            func_800134BC(&screen->walker, 1);
            func_800134BC(&screen->follower, 1);
            func_800134BC(&screen->last, 1);
            screen->sceneOver = 0;
            screen->stopTime = 0.0f;
            screen->walkersHere = 1;
            screen->walkerStopped = 0;
            func_8001B838(screen->sound116, 0);
            func_8001B838(screen->sound114, 1);
        }
    }
}

/* A character comes to the middle and stops there, with another one */
void func_800C34FC(WheelScreen *screen)
{
    Point from;
    char pad[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];

    if (screen->sceneOver == 0)
    {
        if (screen->runnerHere != 0)
        {
            if (screen->runnerStopped == 0)
            {
                if (func_80010764(&screen->runnerPath, 0.005f) == 0)
                {
                    {
                        Point position;
                        char pad[STACK_PAD(position)];
                    
                        position = func_800107D0(&screen->runnerPath);
                        func_80013370(&screen->runner, position);
                    }
                    func_80013364(&screen->rider, screen->runner.position.x - 0.026f, screen->runner.position.y
                                  + 0.18f);
                }
                else
                {
                    screen->runTime = 0.0f;
                    screen->runnerStopped = 1;
                    func_8001B838(screen->sound112, 0);
                }
            }
            else
            {
                screen->runTime += screen->ticks;
                func_8001326C(&screen->rider, &D_800CBCCC);
                if (screen->runTime >= 2000.0f)
                {
                    func_8001326C(&screen->runner, &D_800CBCDC[0]);
                }
                else
                {
                    func_8001326C(&screen->runner, &D_800CBCDC[func_8005B230() % 5]);
                }
                if (screen->runTime >= 4000.0f)
                {
                    screen->sceneOver = 1;
                    screen->runnerHere = 0;
                }
            }
        }
        else
        {
            func_80016EC4(&from, -0.1f, 0.4f);
            func_80016EC4(&to, 0.49f, 0.4f);
            func_80010710(&screen->runnerPath, from, to);
            func_80013370(&screen->runner, from);
            func_80013364(&screen->rider, screen->runner.position.x - 0.026f, screen->runner.position.y + 0.18f);
            func_80013220(&screen->rider, &D_800CBCBC, 0);
            func_80013220(&screen->runner, D_800CBCDC, 0);
            func_800134BC(&screen->runner, 1);
            func_800134BC(&screen->rider, 1);
            screen->runTime = 0.0f;
            screen->runnerStopped = 0;
            screen->sceneOver = 0;
            screen->runnerHere = 1;
            func_8001B838(screen->sound110, 0);
            func_8001B838(screen->soundF6, 0);
        }
    }
}

/* Animate everything */
void func_800C37B8(WheelScreen *screen)
{
    u8 i;

    func_80012FD4(&screen->actorA60, 0, screen->ticks);
    func_80012FD4(&screen->actor99C, 0, screen->ticks);
    func_80012FD4(&screen->actorCAC, 0, screen->ticks);
    func_80012FD4(&screen->actorD70, 0, screen->ticks);
    func_80012FD4(&screen->actorE34, 0, screen->ticks);
    func_80012FD4(&screen->lights, 0, screen->ticks);
    func_80012FD4(&screen->actorBE8, 0, screen->ticks);
    func_80012FD4(&screen->actorFBC, 0, screen->ticks);
    func_80012FD4(&screen->pointer, 0, screen->ticks);
    func_80012FD4(&screen->ball, 0, screen->ticks);
    for (i = 0; i < 10; i++)
    {
        func_80012FD4(&screen->marks[i], 0, screen->ticks);
    }
    func_80012FD4(&screen->left, 0, screen->ticks);
    func_80012FD4(&screen->right, 0, screen->ticks);
    func_80012FD4(&screen->walker, 0, screen->ticks);
    func_80012FD4(&screen->last, 0, screen->ticks);
    func_80012FD4(&screen->follower, 0, screen->ticks);
    func_80012FD4(&screen->runner, 0, screen->ticks);
    func_80012FD4(&screen->rider, 0, screen->ticks);
}

/* Pick a happy movement for the presenter */
void func_800C3930(WheelScreen *screen, s32 now)
{
    if (func_80018754(screen->movie) != 0 || now != 0)
    {
        switch (func_8005B230() % 9)
        {
        case 0:
            func_80018778(screen->movie, D_800C84E8, 0.1f, D_800C8858, 3, 0, 1);
            break;
        case 1:
            func_80018778(screen->movie, D_800C8884, 0.1f, D_800C8CE4, 5, 0, 1);
            break;
        case 2:
            func_80018778(screen->movie, D_800C8D1C, 0.1f, D_800C91F4, 5, 0, 1);
            break;
        case 3:
            func_80018778(screen->movie, D_800C9234, 0.1f, D_800C99A0, 8, 0, 1);
            break;
        case 4:
            func_80018778(screen->movie, D_800C99F0, 0.1f, D_800CA24C, 10, 0, 1);
            break;
        case 5:
            func_80018778(screen->movie, D_800CA294, 0.1f, D_800CA7BC, 5, 0, 1);
            break;
        case 6:
            func_80018778(screen->movie, D_800CA7EC, 0.1f, D_800CAD00, 5, 0, 1);
            break;
        case 7:
            func_80018778(screen->movie, D_800CAD3C, 0.1f, D_800CB250, 5, 0, 1);
            break;
        case 8:
            func_80018778(screen->movie, D_800CB28C, 0.1f, D_800CB944, 7, 0, 1);
            break;
        }
    }
}

/* Pick a normal movement for the presenter */
void func_800C3AF8(WheelScreen *screen, s32 now)
{
    if (func_80018754(screen->movie) != 0 || now != 0)
    {
        switch (func_8005B230() % 12)
        {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            func_80018778(screen->movie, D_800C6854, 0.1f, D_800C6A0C, 1, 0, 1);
            break;
        case 6:
        case 7:
        case 8:
        case 9:
            func_80018778(screen->movie, D_800C6A34, 0.1f, D_800C6BEC, 1, 0, 1);
            break;
        case 10:
            func_80018778(screen->movie, D_800C6C14, 0.1f, D_800C6EA8, 2, 0, 1);
            break;
        case 11:
            func_80018778(screen->movie, D_800C6ED8, 0.1f, D_800C7590, 7, 0, 1);
            break;
        }
    }
}

/* Update the wheel */
void func_800C3C58(WheelScreen *screen)
{
    s32 quiet;

    if (screen->unkC4 <= 0)
    {
        screen->second = func_80011858(&screen->timer20, screen->ticks);
        screen->blink = func_80011858(&screen->timer38, screen->ticks);
    }
    else
    {
        screen->second = 0;
        screen->unkC4--;
    }
    switch (screen->step)
    {
    case 0:
        screen->step = 1;
        screen->secondsLeft = 15;
        screen->music = func_8001BAF4(0);
        screen->volume = 0.9f;
        func_8001B8C0(screen->music, screen->volume);
        func_8001B838(screen->sound10A, 0);
        func_800C3AF8(screen, 1);
        break;
    case 1:
        if (func_8001BA20(screen->sound10A) == 0)
        {
            screen->step = 2;
            if (func_8001BA20(screen->sound10C) == 0)
            {
                func_8001B838(screen->sound10C, 0);
            }
        }
        break;
    case 2:
        func_80071584(screen->helpNode, 1);
        screen->step = 3;
        break;
    case 3:
        if (screen->talking == 0)
        {
            func_800C3AF8(screen, 0);
        }
        func_80071584(screen->timeNode, 1);
        screen->speed = 0;
        if (screen->second != 0)
        {
            screen->secondsLeft--;
            func_8001B838(screen->soundF2, 0);
        }
        if (screen->secondsLeft < 6 && screen->unkBC == 0)
        {
            screen->unkBC = 1;
            func_8001B838(screen->sound106, 0);
            func_800C5C28(screen, 1);
            func_800C5650(screen, D_800CBD2C);
        }
        if (screen->secondsLeft <= 0)
        {
            screen->speed = func_8005B230() % 300 / 8 + 75;
            screen->waiting = 0;
            screen->step = 4;
            func_8001B838(screen->soundF8, 0);
        }
        else if (screen->buttonA != 0)
        {
            if (func_8001BA20(screen->sound10C) != 0)
            {
                func_8001BA64(screen->sound10C);
            }
            screen->secondsLeft = 5;
            screen->step = 4;
            func_800C2494(screen);
            func_80018778(screen->movie, D_800C6854, 0.1f, D_800C6A0C, 1, 0, 1);
        }
        func_800133F8(&screen->actorFBC, 1.0f - screen->speed / 300.0f);
        break;
    case 4:
        if (screen->talking == 0)
        {
            func_800C5D44(screen, 0);
        }
        func_800C2494(screen);
        func_80071584(screen->timeNode, screen->waiting);
        func_800133F8(&screen->actorFBC, 1.0f - screen->speed / 300.0f);
    case 5:
        if (screen->talking == 0)
        {
            func_800C5D44(screen, 0);
        }
        func_800C21C4(screen);
        break;
    case 6:
        func_800C58E8(screen);
        if (screen->volume > 0.1f && screen->slice != 1)
        {
            screen->volume -= screen->ticks * 0.5f / 3000.0f;
            func_8001B8C0(screen->music, screen->volume);
        }
        switch (screen->slice)
        {
        case 7:
            if (screen->talking == 0)
            {
                func_800C5D44(screen, 0);
            }
            if (func_80045D04(screen->player) >= 0)
            {
                func_80045C5C(screen->player, func_80045D04(screen->player));
            }
            else
            {
                func_80045C5C(screen->player, -func_80045D04(screen->player) / 2);
            }
            if (screen->sceneOver == 0)
            {
                func_8001B838(screen->sound100, 0);
                func_800C3930(screen, 1);
                func_800C5650(screen, D_800CBF14);
                screen->unkEC = &screen->sound100;
                screen->sceneOver = 1;
            }
            break;
        case 5:
            func_80045C5C(screen->player, -1000);
            if (screen->sceneOver == 0)
            {
                if (func_8005B230() & 1)
                {
                    func_8001B838(screen->sound104, 0);
                    func_800C5C28(screen, 1);
                    func_800C5650(screen, D_800CBD2C);
                    screen->unkEC = &screen->sound104;
                }
                else
                {
                    func_8001B838(screen->sound102, 0);
                    func_800C5C28(screen, 1);
                    func_800C5650(screen, D_800CBD2C);
                    screen->unkEC = &screen->sound102;
                }
                func_8001B838(screen->soundF6, 0);
                screen->sceneOver = 1;
            }
            break;
        case 11:
            func_800C3930(screen, 0);
            func_80045C5C(screen->player, 1000);
            if (screen->sceneOver == 0)
            {
                func_8001B838(screen->soundFE, 0);
                func_800C3930(screen, 1);
                func_800C5650(screen, D_800CBF14);
                screen->unkEC = &screen->soundFE;
                screen->sceneOver = 1;
            }
            break;
        case 1:
            func_800C5D44(screen, 0);
            if (screen->sceneOver == 0)
            {
                func_8001B838(screen->sound10E, 0);
                screen->unkEC = &screen->sound10E;
                screen->sceneOver = 1;
            }
            break;
        case 0:
        case 3:
        case 4:
        case 8:
            func_800C5D44(screen, 0);
            if (screen->sceneOver == 0)
            {
                if (screen->slice == 3)
                {
                    func_8001B8C0(func_8001B838(screen->soundF4, 1), 0.4f);
                    screen->unkEC = NULL;
                }
                else
                {
                    func_8001B838(screen->sound108, 0);
                    screen->unkEC = &screen->sound108;
                }
                screen->sceneOver = 1;
            }
            break;
        case 9:
            func_800C3AF8(screen, 0);
            func_800C34FC(screen);
            if (screen->sceneOver != 0 && func_8001BA20(screen->soundFC) == 0)
            {
                func_8001B838(screen->soundF6, 0);
                screen->unkEC = NULL;
            }
            break;
        case 2:
            func_800C5C28(screen, 0);
            func_800C2684(screen);
            if (screen->sceneOver != 0 && func_8001BA20(screen->soundFA) == 0)
            {
                func_8001B838(screen->soundF6, 0);
                func_8001B838(screen->soundFA, 0);
                func_800C5C28(screen, 1);
                func_800C5650(screen, D_800CBD2C);
                screen->unkEC = &screen->soundFA;
            }
            break;
        case 6:
            func_800C3AF8(screen, 0);
            func_800C30E4(screen);
            if (screen->sceneOver != 0 && func_8001BA20(screen->soundFA) == 0)
            {
                func_8001B838(screen->soundF6, 0);
                func_8001B838(screen->soundFA, 0);
                func_800C3930(screen, 1);
                func_800C5650(screen, D_800CBDFC);
                screen->unkEC = &screen->soundFA;
            }
            break;
        case 10:
            func_800C5C28(screen, 0);
            func_800C2BDC(screen);
            if (screen->sceneOver != 0 && func_8001BA20(screen->soundFC) == 0)
            {
                func_8001B838(screen->soundF6, 0);
                func_8001B838(screen->soundFC, 0);
                func_800C5C28(screen, 1);
                func_800C5650(screen, D_800CBD2C);
                screen->unkEC = &screen->soundFC;
            }
            break;
        }
        if (screen->sceneOver != 0 && screen->lightsOff != 0)
        {
            screen->step = 9;
        }
        break;
    case 9:
        if (screen->volume > 0.1f && screen->slice != 1)
        {
            screen->volume -= screen->ticks * 0.5f / 3000.0f;
            func_8001B8C0(screen->music, screen->volume);
        }
        quiet = 1;
        if (screen->unkEC != NULL)
        {
            quiet = func_8001BA20(*screen->unkEC) == 0;
        }
        if (screen->talking == 0)
        {
            func_800C3AF8(screen, 0);
        }
        if ((screen->volume <= 0.1f || screen->slice == 1)
            && func_8001BA20(screen->sound118) == 0 && func_8001BA20(screen->sound110) == 0
            && func_8001BA20(screen->sound112) == 0 && func_8001BA20(screen->sound11E) == 0
            && func_8001BA20(screen->sound120) == 0 && func_8001BA20(screen->sound11A) == 0
            && func_8001BA20(screen->sound11C) == 0 && func_8001BA20(screen->sound122) == 0
            && func_8001BA20(screen->sound124) == 0 && quiet != 0)
        {
            screen->waiting = 1;
            screen->sceneOver = 0;
            screen->lightsOff = 0;
            if (screen->slice == 1)
            {
                screen->step = 3;
                screen->speed = 0;
                screen->unkBC = 1;
                screen->unkB8 = 1;
            }
            else
            {
                screen->step = 10;
                func_8001B9B4();
            }
        }
        break;
    case 10:
        screen->over = 1;
        break;
    }
    if (screen->unkBC != 0 && screen->unkB8 == 0 && func_8001BA20(screen->sound106) == 0)
    {
        func_800C5BEC(screen);
        screen->unkB8 = 1;
    }
    if (screen->talking != 0 && screen->unkEC != NULL && func_8001BA20(*screen->unkEC) == 0)
    {
        func_800C5BEC(screen);
    }
    func_80013950(&screen->actorBE8, screen->angle * 0.017453292f);
    func_8005BD0C(screen->timeNode->text, "TIME %d", screen->secondsLeft);
    func_800C59A4(screen);
    func_800C5BD8(screen);
    func_800C37B8(screen);
    func_800C5B58(screen);
    func_800C5684(screen, screen->ticks);
    screen->second = 0;
    screen->blink = 0;
}

/* Prepare the characters at the sides */
void func_800C5454(WheelScreen *screen, Node *root)
{
    s16 ids[] = { 2, 3, 4, 5, 1 };
    char pad[STACK_PAD(ids)];
    s16 ids2[] = { 43, 44, 38 };
    char pad2[STACK_PAD(ids2)];
    s16 i;
    Node *node;

    func_80010098(&screen->resultSheets[0], ids[4], 2, 1);
    for (i = 0; i < 4; i++)
    {
        Actor *actor = &screen->resultActors[i];

        node = func_80071748(root, ids[i]);
        func_800118B4(actor, &screen->resultSheets[0], NULL, -1);
        func_80013044(actor, node);
        func_800130D0(actor);
        func_80013528(actor, 2, 0);
        func_80012FA4(actor, 4, 1);
    }
    func_80010098(&screen->resultSheets[1], ids2[2], 2, 1);
    for (i = 0; i < 2; i++)
    {
        Actor *actor = &screen->resultActors2[i];

        node = func_80071748(root, ids2[i]);
        func_800118B4(actor, &screen->resultSheets[1], NULL, -1);
        func_80013044(actor, node);
        func_800130D0(actor);
        func_80013528(actor, 2, 0);
        func_80012FA4(actor, 4, 1);
    }
    func_80012FA4(&screen->resultActors2[1], 1, 1);
}

/* Animate the characters at the sides */
inline void func_800C5684(WheelScreen *screen, f32 ticks)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        func_80012FD4(&screen->resultActors[i], 0, ticks);
    }
    for (i = 0; i < 2; i++)
    {
        func_80012FD4(&screen->resultActors2[i], 0, ticks);
    }
}

/* Release the pictures of the characters at the sides */
inline void func_800C5708(WheelScreen *screen)
{
    func_8001015C(&screen->resultSheets[0]);
    func_8001015C(&screen->resultSheets[1]);
}
