#include "common.h"

typedef struct {
    /* 0x000 */ char pad0[0xC];
    /* 0x00C */ s16 id;
} Event;

typedef s32 (*EventFunc)(Event *, s32, s32, s32, s32);

typedef struct {
    /* 0x0 */ s32 type;
    /* 0x4 */ s32 id;
    /* 0x8 */ EventFunc func;
} EventHandler;

/* On-screen element. Positions are relative to the parent. */
typedef struct Node {
    /* 0x00 */ struct Node *parent;
    /* 0x04 */ char pad4[0xE];
    /* 0x12 */ u16 flags;
    /* 0x14 */ s16 x;
    /* 0x16 */ s16 y;
    /* 0x18 */ s16 width;
    /* 0x1A */ s16 height;
    /* 0x1C */ char pad1C[0x10];
    /* 0x2C */ s32 image;
    /* 0x30 */ char pad30[8];
    /* 0x38 */ char *text;
} Node;

typedef struct {
    /* 0x00 */ char pad0[0x1C];
} AnimFrame; /* size 0x1C */

typedef struct {
    /* 0x00 */ s32 frameCount;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s16 *frames;
    /* 0x0C */ s32 unkC;
} Anim;

typedef struct {
    /* 0x00 */ char pad0[0x28];
    /* 0x28 */ Node *node;
    /* 0x2C */ char pad2C[0x98];
} Actor; /* size 0xC4 */

typedef struct {
    /* 0x000 */ Actor actors[5]; /* four characters, then one extra */
    /* 0x3D4 */ AnimFrame frames3[12];
    /* 0x524 */ AnimFrame frames2[9];
    /* 0x620 */ AnimFrame frames0[9];
    /* 0x71C */ AnimFrame frames1[9];
    /* 0x818 */ AnimFrame frames4[6];
    /* 0x8C0 */ s16 introSound;
    /* 0x8C2 */ s16 winnerSound;
    /* 0x8C4 */ s16 loopSound;
    /* 0x8C6 */ s16 currentSound;
    /* 0x8C8 */ s16 loopHandle;
    /* 0x8CC */ s32 loopStarted;
    /* 0x8D0 */ s32 state;
    /* 0x8D4 */ f32 timer;
    /* 0x8D8 */ f32 volume;
    /* 0x8DC */ f32 riseTime;
    /* 0x8E0 */ f32 riseStep;
    /* 0x8E4 */ s32 done;
} ScoreScreen; /* size 0x8E8 */

#define ANY_ID 30000
#define NO_SCORE 0xFA0A1F01

extern Anim D_800C1CD4;
extern Anim D_800C1CF4;
extern Anim D_800C1D04;
extern Anim D_800C1D14;
extern Anim D_800C1D24;
extern Anim D_800C1D34;
extern Anim D_800C1D44;
extern s32 D_800C1D54[4]; /* player numbers, sorted along with the scores */
extern s32 D_800C1D64[4]; /* scores */
extern s32 D_800C1D74;    /* placings set up */
extern s32 D_800C1D78[4]; /* pixels each placing has left to rise */
extern EventHandler D_800C1D88[];
extern Node *D_800C1E8C[4];
extern Node *D_800C1E9C[4];
extern Actor *D_800C1EAC[4];
extern ScoreScreen *D_800C1EBC;
extern char D_800C1ECC[];
extern char D_800C1EDC[];
extern char D_800C1EEC[];
extern char D_800C1EFC[];
extern Node *D_800C1F08;
extern Node *D_800C1F0C;
extern Node *D_800C1F10;
extern Node *D_800C1F14;
extern s32 D_800C1F18;
extern f32 D_800C1F1C;

void func_80010000(AnimFrame *, s32);
void func_8001019C(AnimFrame *, s32);
void func_800118B4(Actor *, AnimFrame *, s32, s32);
void func_80012FD4(Actor *, s32, f32);
void func_80013044(Actor *, Node *);
void func_800130D0(Actor *);
void func_80013220(Actor *, Anim *, s32);
void func_800134A8(Actor *, s32);
void func_800134BC(Actor *, s32);
void func_80013528(Actor *, s32, s32);
s32 func_8001B7D4(s32);
void func_8001B814(void);
s32 func_8001B838(s32, s32);
void func_8001B8C0(s32, f32);
void func_8001B9B4(void);
s32 func_8001BA20(s32);
void func_8001BAB4(s32);
void func_8001BAF4(s32);
void func_8001BB20(void);
void func_80042008(void);
void func_80042044(void);
void func_800420E4(s32);
void func_80043DE4(void (*)(s32, s32));
void func_80045B8C(s32);
s32 func_80045D04(s32); /* player's score */
s32 func_80045E08(s32); /* player's character, 1 to 4 */
s32 func_80045EBC(s32); /* 1 if the player is in the game */
void func_80046080(s32);
void func_80059B40(ScoreScreen *);
void *func_80059CE0(s32, char *, s32);
s32 func_8005B230(void);                 /* rand */
u32 func_8005B3C0(char *);               /* strlen */
s32 func_8005BD0C(char *, char *, ...);  /* sprintf */
void func_8005E7DC(s32 *, s32 *);        /* screen width, height */
void func_80071584(Node *, s32);         /* show or hide */
Node *func_80071748(Node *, s32);        /* child by number */
s32 func_80074170(s32);                  /* image width */
s32 func_80074194(s32);                  /* image height */
void func_80076FB4(void);

void func_800C11B0(Node *);
void func_800C1490(void);
void func_800C1530(Node *, f32);
void func_800C19AC(char *, char *);
void func_800C1AD8(s32, s32);

s32 func_800C04B4(Node *root) {
    char text[0x40];
    s16 i;
    Node *node;
    AnimFrame *frames;
    s32 pick;

    D_800C1D74 = 0;
    D_800C1EBC = func_80059CE0(sizeof(ScoreScreen), "", 0);
    D_800C1EBC->done = 0;
    D_800C1EBC->loopStarted = 0;
    D_800C1EBC->volume = 1.0f;
    func_80010000(&D_800C1EBC->frames0[0], 11);
    func_80010000(&D_800C1EBC->frames0[1], 10);
    func_80010000(&D_800C1EBC->frames0[2], 14);
    func_80010000(&D_800C1EBC->frames0[3], 7);
    func_80010000(&D_800C1EBC->frames0[4], 15);
    func_80010000(&D_800C1EBC->frames0[5], 9);
    func_80010000(&D_800C1EBC->frames0[6], 8);
    func_80010000(&D_800C1EBC->frames0[7], 12);
    func_80010000(&D_800C1EBC->frames0[8], 13);
    func_80010000(&D_800C1EBC->frames1[0], 19);
    func_80010000(&D_800C1EBC->frames1[1], 25);
    func_80010000(&D_800C1EBC->frames1[2], 24);
    func_80010000(&D_800C1EBC->frames1[3], 18);
    func_80010000(&D_800C1EBC->frames1[4], 26);
    func_80010000(&D_800C1EBC->frames1[5], 20);
    func_80010000(&D_800C1EBC->frames1[6], 23);
    func_80010000(&D_800C1EBC->frames1[7], 22);
    func_80010000(&D_800C1EBC->frames1[8], 21);
    func_80010000(&D_800C1EBC->frames2[0], 31);
    func_80010000(&D_800C1EBC->frames2[1], 32);
    func_80010000(&D_800C1EBC->frames2[2], 27);
    func_80010000(&D_800C1EBC->frames2[3], 28);
    func_80010000(&D_800C1EBC->frames2[4], 29);
    func_80010000(&D_800C1EBC->frames2[5], 30);
    func_80010000(&D_800C1EBC->frames2[6], 33);
    func_80010000(&D_800C1EBC->frames2[7], 35);
    func_80010000(&D_800C1EBC->frames2[8], 34);
    func_80010000(&D_800C1EBC->frames3[0], 40);
    func_80010000(&D_800C1EBC->frames3[1], 45);
    func_80010000(&D_800C1EBC->frames3[2], 47);
    func_80010000(&D_800C1EBC->frames3[3], 42);
    func_80010000(&D_800C1EBC->frames3[4], 37);
    func_80010000(&D_800C1EBC->frames3[5], 38);
    func_80010000(&D_800C1EBC->frames3[6], 44);
    func_80010000(&D_800C1EBC->frames3[7], 43);
    func_80010000(&D_800C1EBC->frames3[8], 39);
    func_80010000(&D_800C1EBC->frames3[9], 41);
    func_80010000(&D_800C1EBC->frames3[10], 36);
    func_80010000(&D_800C1EBC->frames3[11], 46);
    func_80010000(&D_800C1EBC->frames4[0], 3);
    func_80010000(&D_800C1EBC->frames4[1], 2);
    func_80010000(&D_800C1EBC->frames4[2], 0);
    func_80010000(&D_800C1EBC->frames4[3], 4);
    func_80010000(&D_800C1EBC->frames4[4], 5);
    func_80010000(&D_800C1EBC->frames4[5], 1);
    func_800C11B0(root);

    for (i = 0; i < 4; i++) {
        s32 flipped;

        switch (i) {
        case 0:
            node = D_800C1F08;
            frames = D_800C1EBC->frames0;
            break;
        case 1:
            node = D_800C1F10;
            frames = D_800C1EBC->frames1;
            break;
        case 2:
            node = D_800C1F0C;
            frames = D_800C1EBC->frames2;
            break;
        case 3:
            node = D_800C1F14;
            frames = D_800C1EBC->frames3;
            break;
        }
        if (node->flags & 8) {
            flipped = 1;
        } else {
            flipped = 0;
        }
        func_800118B4(&D_800C1EBC->actors[i], frames, 0, -1);
        func_80013044(&D_800C1EBC->actors[i], node);
        func_800130D0(&D_800C1EBC->actors[i]);
        func_80013528(&D_800C1EBC->actors[i], 2, 0);
        func_800134A8(&D_800C1EBC->actors[i], 1);
        func_800134BC(&D_800C1EBC->actors[i], flipped);
    }

    node = func_80071748(root, 2);
    func_800118B4(&D_800C1EBC->actors[4], D_800C1EBC->frames4, 0, -1);
    func_80013044(&D_800C1EBC->actors[4], node);
    func_800130D0(&D_800C1EBC->actors[4]);
    func_80013528(&D_800C1EBC->actors[4], 2, 0);
    func_800134BC(&D_800C1EBC->actors[4], 1);
    func_800134A8(&D_800C1EBC->actors[4], 1);

    func_80013220(&D_800C1EBC->actors[0], &D_800C1D34, 1);
    func_80013220(&D_800C1EBC->actors[1], &D_800C1D24, 1);
    func_80013220(&D_800C1EBC->actors[2], &D_800C1D14, 1);
    func_80013220(&D_800C1EBC->actors[3], &D_800C1CD4, 1);
    func_80013220(&D_800C1EBC->actors[4], &D_800C1D44, 1);

    for (i = 0; i < 4; i++) {
        D_800C1D54[i] = NO_SCORE;
        D_800C1D64[i] = NO_SCORE;
    }

    for (i = 0; i < 4; i++) {
        if (func_80045EBC(i) == 1) {
            s32 score = func_80045D04(i);
            s32 character = func_80045E08(i);

            D_800C1D54[i] = i;
            D_800C1D64[i] = score;
            switch (character) {
            case 0:
                break;
            case 1:
                node = func_80071748(root, 12);
                func_8005BD0C(text, "%d", score);
                func_800C19AC(D_800C1EDC, text);
                node->text = D_800C1EDC;
                break;
            case 2:
                node = func_80071748(root, 10);
                func_8005BD0C(text, "%d", score);
                func_800C19AC(D_800C1EFC, text);
                node->text = D_800C1EFC;
                break;
            case 3:
                node = func_80071748(root, 6);
                func_8005BD0C(text, "%d", score);
                func_800C19AC(D_800C1EEC, text);
                node->text = D_800C1EEC;
                break;
            case 4:
                node = func_80071748(root, 8);
                func_8005BD0C(text, "%d", score);
                func_800C19AC(D_800C1ECC, text);
                node->text = D_800C1ECC;
                break;
            }
        }
    }
    func_800C1490();

    func_80042044();
    func_80043DE4(func_800C1AD8);
    D_800C1EBC->introSound = func_8001B7D4(0x77C);
    D_800C1EBC->loopSound = func_8001B7D4(0x728);

    pick = func_8005B230() % 3;
    switch (func_80045E08((s16)D_800C1D54[0])) {
    case 1:
        if (pick == 0) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x787);
        } else if (pick == 1) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x788);
        } else {
            D_800C1EBC->winnerSound = func_8001B7D4(0x789);
        }
        break;
    case 2:
        if (pick == 0) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x77E);
        } else if (pick == 1) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x77F);
        } else {
            D_800C1EBC->winnerSound = func_8001B7D4(0x780);
        }
        break;
    case 3:
        if (pick == 0) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x781);
        } else if (pick == 1) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x782);
        } else {
            D_800C1EBC->winnerSound = func_8001B7D4(0x783);
        }
        break;
    case 4:
        if (pick == 0) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x784);
        } else if (pick == 1) {
            D_800C1EBC->winnerSound = func_8001B7D4(0x785);
        } else {
            D_800C1EBC->winnerSound = func_8001B7D4(0x786);
        }
        break;
    default:
        D_800C1EBC->winnerSound = func_8001B7D4(0x784);
        break;
    }
    D_800C1EBC->state = 0;
    func_8001BAB4(0x78A);
    func_8001BAF4(1);
    D_800C1EBC->riseTime = 0.0f;
    D_800C1EBC->riseStep = 25.0f;
    return 0;
}

s32 func_800C0D38(Node *root, s32 arg1, s32 ticks) {
    f32 elapsed;
    u32 i;

    if (D_800C1F18 == 0) {
        D_800C1F18 = 1;
        D_800C1F1C = 0.0f;
        return 0;
    }
    D_800C1F1C += ticks;
    elapsed = ticks;
    func_800420E4(elapsed);
    func_8001019C(D_800C1EBC->frames0, 9);
    func_80012FD4(&D_800C1EBC->actors[0], 1, elapsed);
    func_8001019C(D_800C1EBC->frames1, 9);
    func_80012FD4(&D_800C1EBC->actors[1], 1, elapsed);
    func_8001019C(D_800C1EBC->frames2, 9);
    func_80012FD4(&D_800C1EBC->actors[2], 1, elapsed);
    func_8001019C(D_800C1EBC->frames3, 12);
    func_80012FD4(&D_800C1EBC->actors[3], 1, elapsed);
    func_8001019C(D_800C1EBC->frames4, 6);
    func_80012FD4(&D_800C1EBC->actors[4], 1, elapsed);

    if (D_800C1F1C > 3000.0f && D_800C1F18 == 1) {
        s32 best;

        D_800C1F18 = 2;
        func_80013220(&D_800C1EBC->actors[0], &D_800C1D04, 1);
        func_80013220(&D_800C1EBC->actors[1], &D_800C1D04, 1);
        func_80013220(&D_800C1EBC->actors[2], &D_800C1D04, 1);
        func_80013220(&D_800C1EBC->actors[3], &D_800C1D04, 1);
        best = D_800C1D64[0];
        i = 0;
        do {
            s32 which;

            if (best != D_800C1D64[i]) {
                break;
            }
            which = 0;
            switch (func_80045E08((s16)D_800C1D54[i])) {
            case 1:
                which = 0;
                break;
            case 2:
                which = 1;
                break;
            case 3:
                which = 2;
                break;
            case 4:
                which = 3;
                break;
            }
            func_80013220(&D_800C1EBC->actors[which], &D_800C1CF4, 1);
            i++;
        } while (i < 4);
    }
    if (D_800C1F1C > 3500.0f) {
        func_800C1530(root, elapsed);
    }

    if (D_800C1EBC->state == 0) {
        func_8001B838(D_800C1EBC->introSound, 0);
        D_800C1EBC->currentSound = D_800C1EBC->introSound;
        D_800C1EBC->state++;
    } else if (func_8001BA20(D_800C1EBC->currentSound) == 0) {
        switch (D_800C1EBC->state) {
        case 1:
            func_8001B838(D_800C1EBC->winnerSound, 0);
            D_800C1EBC->currentSound = D_800C1EBC->winnerSound;
            D_800C1EBC->timer = 5000.0f;
            D_800C1EBC->state++;
            break;
        case 2:
            D_800C1EBC->timer -= elapsed;
            if (D_800C1EBC->loopStarted == 0) {
                D_800C1EBC->loopHandle = func_8001B838(D_800C1EBC->loopSound, 0);
                D_800C1EBC->loopStarted = 1;
            } else {
                D_800C1EBC->volume -= elapsed * 0.0001f;
                func_8001B8C0(D_800C1EBC->loopHandle, D_800C1EBC->volume);
            }
            if (D_800C1EBC->timer <= 0.0f) {
                D_800C1EBC->state++;
            }
            break;
        case 3:
            func_80046080(17);
            func_80045B8C(-1);
            func_80042008();
            func_80076FB4();
            break;
        }
    }
    return 0;
}

/* Center the panels of the characters in play and move each figure with its panel. */
void func_800C11B0(Node *root) {
    s32 screenWidth, screenHeight;
    s32 count = 0;
    s32 width;
    s32 x;
    Node *panel;
    Node *figure;
    s16 i;

    for (i = 0; i < 4; i++) {
        if (func_80045EBC(i) == 1) {
            count++;
        }
    }
    width = func_80071748(root, 3)->width;
    func_8005E7DC(&screenWidth, &screenHeight);
    x = (screenWidth - (width * count + (count - 1) * 5)) / 2;

    func_80071584(func_80071748(root, 3), 0);
    D_800C1F0C = func_80071748(root, 20);
    func_80071584(D_800C1F0C, 0);
    func_80071584(func_80071748(root, 9), 0);
    D_800C1F10 = func_80071748(root, 18);
    func_80071584(D_800C1F10, 0);
    func_80071584(func_80071748(root, 11), 0);
    D_800C1F08 = func_80071748(root, 19);
    func_80071584(D_800C1F08, 0);
    func_80071584(func_80071748(root, 7), 0);
    D_800C1F14 = func_80071748(root, 17);
    func_80071584(D_800C1F14, 0);

    for (i = 0; i < 4; i++) {
        if (func_80045EBC(i) == 1) {
            s32 offset;

            switch (func_80045E08(i)) {
            case 0:
                break;
            case 1:
                panel = func_80071748(root, 11);
                figure = D_800C1F08;
                break;
            case 2:
                panel = func_80071748(root, 9);
                figure = D_800C1F10;
                break;
            case 3:
                panel = func_80071748(root, 3);
                figure = D_800C1F0C;
                break;
            case 4:
                panel = func_80071748(root, 7);
                figure = D_800C1F14;
                break;
            }
            func_80071584(panel, 1);
            offset = figure->x - panel->x;
            panel->x = x;
            func_80071584(figure, 1);
            figure->x = panel->x + offset;
            x += width + 5;
        }
    }
}

/* Sort scores from high to low, keeping D_800C1D54 in step. */
void func_800C1490(void) {
    s32 count = 4;
    s32 i, j;

    for (i = 0; i < count; i++) {
        s32 next = i + 1;

        for (j = 0; j < count - next; j++) {
            if (D_800C1D64[j + 1] > D_800C1D64[j]) {
                s32 score = D_800C1D64[j];
                s32 player = D_800C1D54[j];

                D_800C1D64[j] = D_800C1D64[j + 1];
                D_800C1D64[j + 1] = score;
                D_800C1D54[j] = D_800C1D54[j + 1];
                D_800C1D54[j + 1] = player;
            }
        }
    }
}

/* Set up the placing shown on each panel, then raise them into view. */
void func_800C1530(Node *root, f32 elapsed) {
    s32 place = 0;
    /* image for each placing and character */
    s32 images[4][4] = {
        { 0x31, 0x33, 0x32, 0x30 },
        { 0x34, 0x35, 0x36, 0x37 },
        { 0x40, 0x3E, 0x3F, 0x3D },
        { 0x3C, 0x39, 0x3B, 0x3A },
    };
    s16 shown;
    s32 i;
    Node *node;

    if (D_800C1D74 == 0) {
        D_800C1D74 = 1;
        D_800C1E9C[0] = 0;
        D_800C1E9C[1] = 0;
        D_800C1E9C[2] = 0;
        D_800C1E9C[3] = 0;
        D_800C1EAC[0] = 0;
        D_800C1EAC[1] = 0;
        D_800C1EAC[2] = 0;
        D_800C1EAC[3] = 0;
        D_800C1E8C[0] = func_80071748(root, 13);
        D_800C1E8C[1] = func_80071748(root, 14);
        D_800C1E8C[2] = func_80071748(root, 15);
        D_800C1E8C[3] = func_80071748(root, 16);
        shown = 0;
        for (i = 0; i < 4; i++) {
            if (D_800C1D54[i] >= 0) {
                s32 character = func_80045E08((s16)D_800C1D54[i]);

                D_800C1E8C[shown]->image = images[place][character - 1];
                D_800C1E8C[shown]->width = func_80074170(images[place][character - 1]);
                D_800C1D78[shown] = D_800C1E8C[shown]->height =
                    func_80074194(images[place][character - 1]);
                switch (character) {
                case 1:
                    node = func_80071748(root, 11);
                    D_800C1EAC[shown] = &D_800C1EBC->actors[0];
                    break;
                case 2:
                    node = func_80071748(root, 9);
                    D_800C1EAC[shown] = &D_800C1EBC->actors[1];
                    break;
                case 3:
                    node = func_80071748(root, 3);
                    D_800C1EAC[shown] = &D_800C1EBC->actors[2];
                    break;
                case 4:
                    node = func_80071748(root, 7);
                    D_800C1EAC[shown] = &D_800C1EBC->actors[3];
                    break;
                }
                D_800C1E9C[shown] = func_80071748(node, 4);
                shown++;
                if (shown > 0 && D_800C1D64[shown] != D_800C1D64[shown - 1]) {
                    place++;
                }
            }
        }
    } else {
        D_800C1EBC->riseTime += elapsed;
        if (D_800C1EBC->riseTime >= D_800C1EBC->riseStep) {
            D_800C1EBC->riseTime -= D_800C1EBC->riseStep;
            for (i = 0; i < 4; i++) {
                if (D_800C1E9C[i] != NULL) {
                    if (D_800C1D78[i] != 0) {
                        D_800C1D78[i]--;
                        D_800C1E9C[i]->y--;
                        D_800C1EAC[i]->node->y--;
                        func_800130D0(D_800C1EAC[i]);
                        D_800C1E9C[i]->height++;
                    } else {
                        D_800C1E8C[i]->x = D_800C1E9C[i]->x + D_800C1E9C[i]->parent->x +
                                           D_800C1E9C[i]->width / 2 - D_800C1E8C[i]->width / 2;
                        D_800C1E8C[i]->y = D_800C1E9C[i]->y + D_800C1E9C[i]->parent->y;
                    }
                }
            }
        }
    }
}

/* Copy a number's digits, adding a comma between each group of three. */
void func_800C19AC(char *dst, char *src) {
    s32 out = 0;
    s32 start;
    s32 in;
    s32 group;

    if (src[0] == '-') {
        group = (s32)(func_8005B3C0(src) - 1) % 3;
        dst[0] = src[0];
        start = 1;
        out = 1;
    } else {
        group = (s32)func_8005B3C0(src) % 3;
        start = 0;
    }
    if (group == 0) {
        group = 3;
    }
    for (in = start; in < func_8005B3C0(src); in++) {
        dst[out++] = src[in];
        group--;
        if (group == 0 && in != func_8005B3C0(src) - 1) {
            group = 3;
            dst[out++] = ',';
        }
    }
    dst[out] = '\0';
}

void func_800C1AD8(s32 arg0, s32 kind) {
    if (kind == 9 || kind == 11) {
        D_800C1EBC->done = 1;
    }
}

s32 func_800C1B04(void) {
    u32 i;

    D_800C1F1C = 0.0f;
    D_800C1F18 = 0;
    D_800C1D78[0] = 0;
    D_800C1D78[1] = 0;
    D_800C1D78[2] = 0;
    D_800C1D78[3] = 0;
    D_800C1D74 = 0;
    for (i = 0; i < 4; i++) {
        D_800C1D54[i] = NO_SCORE;
        D_800C1D64[i] = NO_SCORE;
    }
    func_80059B40(D_800C1EBC);
    func_8001BB20();
    func_8001B9B4();
    func_8001B814();
    return 0;
}

/* Pass an event to the first handler registered for its type and id. */
s32 func_800C1BB0(Event *event, s32 type, s32 arg2, s32 arg3, s32 arg4) {
    s32 i;

    for (i = 0; D_800C1D88[i].func != NULL; i++) {
        if (D_800C1D88[i].type == type &&
            (D_800C1D88[i].id == event->id || D_800C1D88[i].id == ANY_ID)) {
            return D_800C1D88[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

EventFunc func_800C1C4C(s32 which) {
    if (which == 1) {
        return func_800C1BB0;
    }
    return NULL;
}
