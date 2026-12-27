#ifndef BEES_SETUP_H
#define BEES_SETUP_H

/* Bees minigame */

#include "engine.h"

typedef struct
{
    /* 0x0 */ Body *body;
    /* 0x4 */ Actor actor;
} Thing; /* size 0xC8 */

/* Part of the way of a bee */
typedef struct Step
{
    /* 0x00 */ s16 kind; /* 0: line, 1: arc */
    /* 0x04 */ f32 speed;
    /* 0x08 */ struct Step *next;
    /* 0x0C */ s16 fromKind;
    /* 0x0E */ s16 toKind;
    /* 0x10 */ u16 flags;
    /* 0x14 */ Point from;
    /* 0x1C */ Point to;
    /* 0x24 */ Point center;
    /* 0x2C */ f32 angle;
    /* 0x30 */ Point radius;
} Step; /* size 0x38 */

typedef struct
{
    /* 0x000 */ Body *body;
    /* 0x004 */ Actor actor;
    /* 0x0C8 */ s16 kind;
    /* 0x0CA */ s16 unkCA;
    /* 0x0CC */ Point home;
    /* 0x0D4 */ Point drift;
    /* 0x0DC */ f32 unkDC;
    /* 0x0E0 */ Ramp turn;
    /* 0x0EC */ Path path;
    /* 0x100 */ Arc arc;
    /* 0x11C */ Step *step;
    /* 0x120 */ Thing things[3];
    /* 0x378 */ f32 unk378;
    /* 0x37C */ Point unk37C;
    /* 0x384 */ u8 state;
} Bee; /* size 0x388 */

typedef struct
{
    /* 0x000 */ Actor actor;
    /* 0x0C4 */ AnimFrame frames[12];
    /* 0x214 */ Box box;
    /* 0x224 */ f32 left;
    /* 0x228 */ f32 right;
    /* 0x22C */ u8 direction;
    /* 0x22E */ s16 unk22E[3]; /* bees of each kind that it hit */
    /* 0x234 */ s16 unk234[3]; /* points for them */
    /* 0x23C */ Point muzzle;
    /* 0x244 */ Thing shots[5];
    /* 0x62C */ f32 reload;
    /* 0x630 */ Thing net;
    /* 0x6F8 */ s16 hits;
    /* 0x6FA */ s16 unk6FA;
    /* 0x6FC */ s16 alive;
    /* 0x6FE */ s16 walkSound;
    /* 0x700 */ s16 waveSound;
    /* 0x702 */ s16 hitSound;
    /* 0x704 */ s32 unk704;
    /* 0x708 */ s32 unk708;
    /* 0x70C */ s16 voice;
} Player; /* size 0x710 */

/* Results of a player */
typedef struct
{
    /* 0x00 */ s32 pad0[2];
    /* 0x08 */ Node *unk8;
    /* 0x0C */ Node *points[3];
    /* 0x18 */ Node *unk18;
    /* 0x1C */ Node *unk1C;
    /* 0x20 */ Node *counts[3];
    /* 0x2C */ Node *face;
    /* 0x30 */ s16 unk30;
} Panel; /* size 0x34 */

typedef struct
{
    /* 0x0000 */ s16 state;
    /* 0x0002 */ s16 level;
    /* 0x0004 */ Player kids[4];
    /* 0x1C44 */ Player *players[4]; /* the kid of each player */
    /* 0x1C54 */ s16 entered;
    /* 0x1C56 */ s16 beeCount;
    /* 0x1C58 */ f32 enterTime;
    /* 0x1C5C */ Bee bees[10];
    /* 0x3FAC */ Bee bees2[8];
    /* 0x5BEC */ Bee bees3[2];
    /* 0x62FC */ s16 unk62FC;
    /* 0x6300 */ f32 unk6300;
    /* 0x6304 */ Point unk6304;
    /* 0x630C */ s16 way1;
    /* 0x630E */ s16 way2;
    /* 0x6310 */ s16 way3;
    /* 0x6314 */ f32 unk6314;
    /* 0x6318 */ f32 unk6318;
    /* 0x631C */ s16 unk631C;
    /* 0x631E */ s16 unk631E;
    /* 0x6320 */ s16 unk6320;
    /* 0x6322 */ s16 unk6322;
    /* 0x6324 */ f32 unk6324;
    /* 0x6328 */ s16 wave;
    /* 0x632C */ f32 speed;
    /* 0x6330 */ f32 unk6330;
    /* 0x6334 */ Node *waveNode;
    /* 0x6338 */ s32 unk6338;
    /* 0x633C */ u8 unk633C;
    /* 0x633D */ char pad633D[3];
    /* 0x6340 */ s16 unk6340;
    /* 0x6344 */ f32 unk6344;
    /* 0x6348 */ Actor icons[3];
    /* 0x6594 */ Node *unk6594;
    /* 0x6598 */ Node *unk6598[3];
    /* 0x65A4 */ Panel panels[4];
    /* 0x6674 */ s16 unk6674;
    /* 0x6678 */ f32 unk6678;
    /* 0x667C */ s16 shotSounds[5];
    /* 0x6686 */ s16 unk6686[3];
    /* 0x668C */ s16 unk668C;
    /* 0x668E */ s16 unk668E;
    /* 0x6690 */ s16 unk6690;
    /* 0x6692 */ s16 unk6692;
    /* 0x6694 */ s16 unk6694;
    /* 0x6696 */ s16 unk6696;
    /* 0x6698 */ s16 music;
    /* 0x669C */ f32 volume;
    /* 0x66A0 */ s16 unk66A0;
    /* 0x66A2 */ s16 unk66A2;
    /* 0x66A4 */ s16 unk66A4;
    /* 0x66A6 */ s16 unk66A6;
    /* 0x66A8 */ s16 shotVoice;
} BeesScreen; /* size 0x66AC */

/* How a kid looks */
typedef struct
{
    /* 0x00 */ s16 node;
    /* 0x02 */ s16 kid;
    /* 0x04 */ s16 image;
    /* 0x06 */ s16 box;
    /* 0x08 */ s16 images[12];
    /* 0x20 */ s16 muzzle;
    /* 0x24 */ AnimFrame *shotFrames;
} KidInfo; /* size 0x28 */

typedef struct
{
    /* 0x00 */ f32 walkSpeed;
    /* 0x04 */ s16 shotCount;
    /* 0x06 */ s16 stingCounts[3]; /* of each kind of bee */
    /* 0x0C */ f32 shotSpeed;
    /* 0x10 */ f32 unk10;
    /* 0x14 */ f32 unk14;
    /* 0x18 */ s16 unk18;
    /* 0x1C */ f32 unk1C;
    /* 0x20 */ f32 unk20;
    /* 0x24 */ s16 unk24[3];
    /* 0x2A */ s16 unk2A;
    /* 0x2C */ f32 unk2C;
    /* 0x30 */ s16 unk30;
} Level; /* size 0x34 */

/* Parts of the ways of the bees */
extern Step D_800C78A0, D_800C78D8, D_800C7910, D_800C7948, D_800C7980, D_800C79B8, D_800C79F0, D_800C7A28;
extern Step D_800C7A60, D_800C7A98, D_800C7AD0, D_800C7B08, D_800C7B40, D_800C7B78, D_800C7BB0, D_800C7BE8;
extern Step D_800C7C20, D_800C7C58, D_800C7C90, D_800C7CC8, D_800C7D00, D_800C7D38, D_800C7D70, D_800C7DA8;
extern Step D_800C7DE0, D_800C7E18, D_800C7E50, D_800C7E88, D_800C7EC0, D_800C7EF8, D_800C7F30, D_800C7F68;
extern Step D_800C7FA0, D_800C7FD8, D_800C8010, D_800C8048, D_800C8080, D_800C80B8, D_800C80F0, D_800C8128;
extern Step D_800C8160, D_800C8198, D_800C81D0, D_800C8208, D_800C8240, D_800C8278, D_800C82B0, D_800C82E8;
extern Step D_800C8320, D_800C8358, D_800C8390, D_800C83C8, D_800C8400, D_800C8438, D_800C8470, D_800C84A8;
extern Step D_800C84E0, D_800C8518, D_800C8550, D_800C8588, D_800C85C0, D_800C85F8, D_800C8630, D_800C8668;
extern Step D_800C86A0, D_800C86D8, D_800C8710, D_800C8748, D_800C8780, D_800C87B8, D_800C87F0, D_800C8828;
extern Step D_800C8860, D_800C8898, D_800C88D0, D_800C8908, D_800C8940, D_800C8978, D_800C89B0, D_800C89E8;
extern Step D_800C8A20, D_800C8A58, D_800C8A90, D_800C8AC8, D_800C8B00, D_800C8B38, D_800C8B70, D_800C8BA8;
extern Step D_800C8BE0, D_800C8C18, D_800C8C50, D_800C8C88, D_800C8CC0, D_800C8CF8, D_800C8D30, D_800C8D68;
extern Step D_800C8DA0, D_800C8DD8, D_800C8E10, D_800C8E48, D_800C8E80, D_800C8EB8, D_800C8EF0, D_800C8F28;
extern Step D_800C8F60, D_800C8F98, D_800C8FD0;
extern AnimFrame D_800C9500[4];
extern BeesScreen *D_800C9570;
extern AnimFrame D_800C9578[4];
extern Box D_800C95E8;
extern AnimFrame D_800C95F8[5];
extern AnimFrame D_800C9688[5];
extern AnimFrame D_800C9718;
extern AnimFrame D_800C9738[5];
extern Box D_800C97C8;
extern Box D_800C97D8;
extern Box D_800C97E8;
extern AnimFrame D_800C97F8;
extern Box D_800C9818;
extern Anim D_800C9020, D_800C9034, D_800C9048, D_800C9118, D_800C9128, D_800C9138;
extern Anim D_800C9148, D_800C9158, D_800C9168, D_800C9194, D_800C91A4;
extern Level D_800C92B4[3];
extern Step *D_800C9214[2][5];
extern Step *D_800C924C[2][5];
extern Step *D_800C9284[2][6];
extern const char D_800C942C[];

s32 func_800C04B4(Bee *, f32, Point *);
void func_800C0628(Bee *, Step *, Point *, Point *);
void func_800C0910(Bee *, Step *, Point, Point, Point *, f32 *, f32 *);
void func_800C0B50(Bee *, Step *);
void func_800C0BA4(Bee *, Step *);
void func_800C0BEC(Bee *, Step *);
void func_800C0CD8(Node *);
void func_800C1038(void);
void func_800C1178(Node *, Node *);
void func_800C155C(Node *, Node *, Node *, Node *);
void func_800C1964(Node *, Node *, Node *, Node *);
void func_800C1D78(Node *, Node *, Node *, Node *);
void func_800C21A4(void);
void func_800C23B8(void);
s32 func_800C2524(f32);
s32 func_800C26B8(f32);
s32 func_800C284C(f32);
void func_800C29E0(s16);
void func_800C2C84(f32);
void func_800C2F58(Player *, f32, s32);
void func_800C3230(f32);

#endif
