#include "howto/screen.h"
#include "howto/howto.h"

char *D_800C1A18[12] = { "INS", "DEL", "^", "\\", "[", "]", "V", "B", "W", "S", "A", "D" };
u16 D_800C1A48[16] =
{
    0x28, 0x2a, 0x2c, 0x2e, 0x2c, 0x2c, 0x2c, 0x2c, 0x2c, 0x2c, 0x21, 0x22,
    0x2b, 0x28, 0x29, 0x2a,
};

/* Button images */
s16 D_800C1A68[18] =
{
    36, 35, 53, 46, 51, 52, 38, 39, 43, 40, 41, 42,
    45, 37, 50, 47, 48, 49,
};

/* For each player: the two lines shown, and the arrows around them */
u16 D_800C1A8C[4][2] = { { 0x1F, 0x20 }, { 0x21, 0x22 }, { 0x23, 0x24 }, { 0x25, 0x26 } };
u16 D_800C1A9C[4][2] = { { 0x2F, 0x30 }, { 0x31, 0x32 }, { 0x33, 0x34 }, { 0x35, 0x36 } };

/* For each player and control: text and image nodes */
u16 D_800C1AAC[4][6][4] =
{
    {
        { 0x40, 0x41, 0x42, 0x43 },
        { 0x44, 0x45, 0x46, 0x47 },
        { 0x48, 0x49, 0x4A, 0x4B },
        { 0x4C, 0x4D, 0x4E, 0x4F },
        { 0x50, 0x51, 0x52, 0x53 },
        { 0x54, 0x55, 0x56, 0x57 },
    },
    {
        { 0x58, 0x59, 0x5A, 0x5B },
        { 0x5C, 0x5D, 0x5E, 0x5F },
        { 0x60, 0x61, 0x62, 0x63 },
        { 0x64, 0x65, 0x66, 0x67 },
        { 0x68, 0x69, 0x6A, 0x6B },
        { 0x6C, 0x6D, 0x6E, 0x6F },
    },
    {
        { 0x70, 0x71, 0x72, 0x73 },
        { 0x74, 0x75, 0x76, 0x77 },
        { 0x78, 0x79, 0x7A, 0x7B },
        { 0x7C, 0x7D, 0x7E, 0x7F },
        { 0x80, 0x81, 0x82, 0x83 },
        { 0x84, 0x85, 0x86, 0x87 },
    },
    {
        { 0x88, 0x89, 0x8A, 0x8B },
        { 0x8C, 0x8D, 0x8E, 0x8F },
        { 0x90, 0x91, 0x92, 0x93 },
        { 0x94, 0x95, 0x96, 0x97 },
        { 0x98, 0x99, 0x9A, 0x9B },
        { 0x9C, 0x9D, 0x9E, 0x9F },
    },
};

/* For each minigame: number of controls, then the text of each button */
s16 D_800C1B6C[7] = { 3, 164, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1B7C[7] = { 2, NO_HELP, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1B8C[7] = { 2, 165, 166, NO_HELP, NO_HELP, NO_HELP, NO_HELP };
s16 D_800C1B9C[7] = { 5, 167, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1BAC[7] = { 3, 168, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1BBC[7] = { 2, 169, NO_HELP, NO_HELP, NO_HELP, 162, NO_HELP };
s16 D_800C1BCC[7] = { 4, NO_HELP, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1BDC[7] = { 3, 171, 172, 170, NO_HELP, NO_HELP, NO_HELP };
s16 D_800C1BEC[7] = { 3, 174, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1BFC[7] = { 4, 175, 176, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1C0C[7] = { 5, 177, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1C1C[7] = { 1, 178, NO_HELP, NO_HELP, NO_HELP, NO_HELP, NO_HELP };
s16 D_800C1C2C[7] = { 2, 178, 178, NO_HELP, NO_HELP, NO_HELP, NO_HELP };
s16 D_800C1C3C[7] = { 5, 179, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1C4C[7] = { 1, 180, NO_HELP, NO_HELP, NO_HELP, NO_HELP, NO_HELP };
s16 D_800C1C5C[7] = { 4, NO_HELP, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1C6C[7] = { 2, NO_HELP, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1C7C[7] = { 4, NO_HELP, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1C8C[7] = { 3, 181, NO_HELP, NO_HELP, NO_HELP, 162, 163 };
s16 D_800C1C9C[7] = { 5, 182, NO_HELP, 160, 161, 162, 163 };
s16 D_800C1CAC[7] = { 3, 183, NO_HELP, NO_HELP, NO_HELP, 162, 163 };

/* Mouth closed and open, for each character */
s32 D_800C1CBC[2] = { 24, 25 };
s32 D_800C1CC4[2] = { 31, 30 };
s32 D_800C1CCC[2] = { 28, 29 };
s32 D_800C1CD4[2] = { 27, 26 };

Face D_800C1D90[4];
s16 D_800C1DB0; /* frames to skip at the start */
s32 D_800C1DB4; /* arrows blink */
s32 D_800C1DB8[2]; /* unused */
s16 D_800C1DC0;
s32 D_800C1DC4; /* which voices were played */
s32 D_800C1DC8;
f32 D_800C1DCC;
HelpList D_800C1DD0[4];
s16 *D_800C1E10; /* controls of the minigame */
s16 D_800C1E14;

void func_800C0854(Node *root)
{
    s16 voices1[] = { 1911, 1912, 1913, 1914 };
    char pad1[STACK_PAD(voices1)];
    s16 voices2[] = { 1908, 1909, 1910 };
    char pad2[STACK_PAD(voices2)];
    s16 i;
    s16 j;
    s16 absent;
    s32 sheetId;
    u16 title;
    u16 picture;
    s16 hidden1;
    s16 hidden2;
    u16 hidden3;
    u16 hidden4;
    u16 face;
    u16 slot;
    u16 count;
    Node *titleSheet;
    Node *image;

    D_800C1D8A = func_8001B7D4(voices1[func_8005B230() % 4]);
    absent = 0;
    D_800C1D88 = func_8001B7D4(voices2[func_8005B230() % 3]);
    D_800C1E14 = func_8001B7D4(0x64F);
    D_800C1DC0 = func_8001B7D4(0x650);
    D_800C1DC8 = 0;
    D_800C1DC4 = 0;
    D_800C1D80 = 30000.0f;
    switch (func_80045B98())
    {
    case 0:
        sheetId = 4;
        title = 0xBA;
        picture = 0xBB;
        D_800C1E10 = D_800C1B7C;
        break;
    case 1:
        sheetId = 5;
        title = 0xBC;
        picture = 0xBD;
        D_800C1E10 = D_800C1B8C;
        break;
    case 3:
        sheetId = 12;
        title = 0xCA;
        picture = 0xCB;
        D_800C1E10 = D_800C1BFC;
        break;
    case 6:
        sheetId = 13;
        title = 0xCC;
        picture = 0xCD;
        D_800C1E10 = D_800C1C0C;
        break;
    case 7:
        sheetId = 10;
        title = 0xC6;
        picture = 0xC7;
        D_800C1E10 = D_800C1BDC;
        break;
    case 8:
        sheetId = 14;
        title = 0xCE;
        if (func_80045E4C() < 3)
        {
            picture = 0xCF;
            D_800C1E10 = D_800C1C2C;
        }
        else
        {
            picture = 0xD0;
            D_800C1E10 = D_800C1C1C;
        }
        break;
    case 9:
        sheetId = 8;
        title = 0xC2;
        picture = 0xC3;
        D_800C1E10 = D_800C1BBC;
        break;
    case 10:
        sheetId = 7;
        title = 0xC0;
        picture = 0xC1;
        D_800C1E10 = D_800C1BAC;
        break;
    case 11:
        sheetId = 6;
        title = 0xBE;
        picture = 0xBF;
        D_800C1E10 = D_800C1B9C;
        break;
    case 12:
        sheetId = 11;
        title = 0xC8;
        picture = 0xC9;
        D_800C1E10 = D_800C1BEC;
        break;
    case 13:
        sheetId = 3;
        title = 0xB8;
        picture = 0xB9;
        D_800C1E10 = D_800C1B6C;
        break;
    case 14:
        sheetId = 9;
        title = 0xC4;
        picture = 0xC5;
        D_800C1E10 = D_800C1BCC;
        break;
    case 2:
        sheetId = 15;
        title = 0xD1;
        picture = 0xD2;
        D_800C1E10 = D_800C1C3C;
        break;
    case 15:
        sheetId = 17;
        title = 0xD5;
        picture = 0xD6;
        D_800C1E10 = D_800C1C5C;
        break;
    case 16:
        sheetId = 19;
        title = 0xD9;
        picture = 0xDA;
        D_800C1E10 = D_800C1C8C;
        break;
    case 17:
        sheetId = 22;
        title = 0xDF;
        picture = 0xE0;
        D_800C1E10 = D_800C1CAC;
        break;
    case 18:
        sheetId = 20;
        title = 0xDB;
        picture = 0xDC;
        D_800C1E10 = D_800C1C7C;
        break;
    case 19:
        sheetId = 16;
        title = 0xD3;
        picture = 0xD4;
        D_800C1E10 = D_800C1C4C;
        break;
    case 20:
        sheetId = 18;
        title = 0xD7;
        picture = 0xD8;
        D_800C1E10 = D_800C1C6C;
        break;
    case 21:
        sheetId = 21;
        title = 0xDD;
        picture = 0xDE;
        D_800C1E10 = D_800C1C9C;
        break;
    default:
        sheetId = 4;
        title = 0xBA;
        picture = 0xBB;
        D_800C1E10 = D_800C1B7C;
        break;
    }

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) == 0)
        {
            switch (i)
            {
            case 0:
                hidden1 = 0x1A;
                hidden2 = 0x27;
                hidden3 = 0x1F;
                hidden4 = 0x20;
                break;
            case 1:
                hidden1 = 0x1B;
                hidden2 = 0x29;
                hidden3 = 0x21;
                hidden4 = 0x22;
                break;
            case 2:
                hidden1 = 0x1C;
                hidden2 = 0x2B;
                hidden3 = 0x23;
                hidden4 = 0x24;
                break;
            case 3:
                hidden1 = 0x1D;
                hidden2 = 0x2D;
                hidden3 = 0x25;
                hidden4 = 0x26;
                break;
            }
            func_80071584(func_80071748(root, hidden1), 0);
            func_80071584(func_80071748(root, hidden2), 0);
            func_80071584(func_80071748(root, hidden3), 0);
            func_80071584(func_80071748(root, hidden4), 0);
            func_80071584(func_80071748(root, D_800C1A9C[i][0]), 0);
            func_80071584(func_80071748(root, D_800C1A9C[i][1]), 0);
            absent |= 1 << i;
        }
    }
    func_80045E28(absent);

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) != 0)
        {
            Node *sheet;

            switch (func_80045E08(i))
            {
            case 1:
                face = 0x37;
                break;
            case 2:
                face = 0x39;
                break;
            case 3:
                face = 0x3B;
                break;
            case 4:
                face = 0x3D;
                break;
            }
            switch (i)
            {
            case 0:
                slot = 0x1A;
                break;
            case 1:
                slot = 0x1B;
                break;
            case 2:
                slot = 0x1C;
                break;
            case 3:
                slot = 0x1D;
                break;
            }
            sheet = func_800744A0(2);
            image = func_80071748(sheet, face);
            if (image != NULL)
            {
                Node *node = func_80071748(root, slot);

                if (node != NULL)
                {
                    node->image = (s32)image;
                }
                count = 0;
                D_800C1DD0[i].count = D_800C1E10[0];
                D_800C1DD0[i].first = 0;
                for (j = 0; j < 6; j++)
                {
                    Node *button = func_80071748(sheet, D_800C1AAC[i][j][1]);
                    Node *text = func_80071748(sheet, D_800C1AAC[i][j][2]);
                    Node *label;
                    Node *panel = func_80071748(root, D_800C1A48[i]);

                    func_80071584(text, 0);
                    button->image = D_800C1A68[j];
                    panel->image = D_800C1A68[0];
                    label = func_80071748(sheet, D_800C1AAC[i][j][3]);
                    label->image = (s32)func_80071748(sheet, D_800C1E10[j + 1]);
                    if (D_800C1E10[j + 1] != NO_HELP)
                    {
                        D_800C1DD0[i].items[count] = D_800C1AAC[i][j][0];
                        count++;
                    }
                }
            }
        }
    }

    func_80073FC0(sheetId);
    titleSheet = func_800744A0(sheetId);
    image = func_80071748(titleSheet, title);
    if (image != NULL)
    {
        Node *node = func_80071748(root, 0x18);

        if (node != NULL)
        {
            node->image = (s32)image;
        }
    }
    image = func_80071748(titleSheet, picture);
    if (image != NULL)
    {
        Node *node = func_80071748(root, 0x19);

        if (node != NULL)
        {
            node->image = (s32)image;
        }
    }

    for (i = 0; i < func_80045E4C(); i++)
    {
        D_800C1D90[i].frame = 0;
        D_800C1D90[i].timer = func_8005B230() % 3000 + 500.0f;
    }
    D_800C1DCC = 0.0f;
    D_800C1DB0 = 2;
    D_800C1DB4 = 1;
}

void func_800C1268(Node *root, f32 elapsed)
{
    s16 i;
    s32 *frames;
    u16 face;
    TextNode *clock;

    if (D_800C1DB0 != 0)
    {
        D_800C1DB0--;
        if (D_800C1DB0 > 0)
        {
            return;
        }
        D_800C1DB0 = 0;
    }
    D_800C1DCC += elapsed;
    if (D_800C1DCC >= 250.0f)
    {
        D_800C1DCC = 0.0f;
        D_800C1DB4 = D_800C1DB4 == 0;
    }
    clock = (TextNode *)func_80071748(root, 0x1E);
    if (clock != NULL)
    {
        char *text = clock->text;

        if (text != NULL)
        {
            func_8005BD0C(text, "%d", (s32)(D_800C1D80 * 0.001f));
        }
    }
    if (D_800C1D80 / 1000.0f < 60.0f && D_800C1DC8 == 0)
    {
        D_800C1DC8 = 1;
        func_8001B838(D_800C1D8A, 0);
    }
    else if (D_800C1DC4 == 0 && D_800C1DC8 != 0 && func_8001BA20(D_800C1D8A) == 0 &&
             D_800C1D80 / 1000.0f < 56.0f)
    {
        D_800C1DC4 = 1;
        func_8001B838(D_800C1D88, 0);
    }

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i) != 0)
        {
            Node *sheet;
            Node *line1;
            Node *line2;
            Node *arrow;

            D_800C1D90[i].timer -= elapsed;
            if (D_800C1D90[i].timer <= 0.0f)
            {
                if (D_800C1D90[i].frame != 0)
                {
                    D_800C1D90[i].timer = func_8005B230() % 3000 + 500.0f;
                    D_800C1D90[i].frame = 0;
                }
                else
                {
                    D_800C1D90[i].frame = 1;
                    D_800C1D90[i].timer = 128.0f;
                }
            }
            switch (func_80045E08(i))
            {
            case 1:
                face = 0x38;
                frames = D_800C1CBC;
                break;
            case 2:
                face = 0x3A;
                frames = D_800C1CC4;
                break;
            case 3:
                face = 0x3C;
                frames = D_800C1CCC;
                break;
            case 4:
                face = 0x3E;
                frames = D_800C1CD4;
                break;
            }
            sheet = func_800744A0(2);
            func_80071748(sheet, face)->image = frames[D_800C1D90[i].frame];
            line1 = func_80071748(root, D_800C1A8C[i][0]);
            line2 = func_80071748(root, D_800C1A8C[i][1]);
            if (D_800C1DD0[i].count < 2)
            {
                line1->image = (s32)func_80071748(sheet, D_800C1DD0[i].items[0]);
                line2->image = (s32)func_80071748(sheet, NO_HELP);
            }
            else
            {
                line1->image = (s32)func_80071748(sheet, D_800C1DD0[i].items[D_800C1DD0[i].first]);
                line2->image = (s32)func_80071748(sheet, D_800C1DD0[i].items[D_800C1DD0[i].first + 1]);
            }
            arrow = func_80071748(root, D_800C1A9C[i][1]);
            if (D_800C1DD0[i].first < D_800C1DD0[i].count - 2 && func_80045EBC(i) != 0 && D_800C1DB4 != 0)
            {
                func_80071584(arrow, 1);
            }
            else
            {
                func_80071584(arrow, 0);
            }
            arrow = func_80071748(root, D_800C1A9C[i][0]);
            if (D_800C1DD0[i].first > 0 && func_80045EBC(i) != 0 && D_800C1DB4 != 0)
            {
                func_80071584(arrow, 1);
            }
            else
            {
                func_80071584(arrow, 0);
            }
        }
    }
}

/* Scroll a player's list of controls */
void func_800C17EC(Node *root, s32 player, s32 direction)
{
    if (D_800C1DD0[player].count >= 3)
    {
        if (direction == 1)
        {
            if (D_800C1DD0[player].first < D_800C1DD0[player].count - 2)
            {
                D_800C1DD0[player].first++;
                func_8001B838(D_800C1E14, 0);
            }
        }
        else if (direction == -1)
        {
            if (D_800C1DD0[player].first > 0)
            {
                D_800C1DD0[player].first--;
                func_8001B838(D_800C1E14, 0);
            }
        }
    }
}

/* Mark a player as ready */
void func_800C189C(Node *root, s32 player)
{
    s16 before = func_80045E34();
    s16 ready = before | (1 << player);
    s16 prompt;

    func_80045E28(ready);
    if (ready != before)
    {
        func_8001B838(D_800C1DC0, 0);
    }
    switch (player)
    {
    case 0:
        prompt = 0x27;
        break;
    case 1:
        prompt = 0x29;
        break;
    case 2:
        prompt = 0x2B;
        break;
    case 3:
        prompt = 0x2D;
        break;
    }
    func_80071584(func_80071748(root, prompt), 0);
}
