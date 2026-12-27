#ifndef ROUNDUP_SCREEN_H
#define ROUNDUP_SCREEN_H

/* Chicken roundup minigame: players, eggs, chicks and coops */

#include "engine.h"

typedef struct Nest
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ Point position;
    /* 0xCC */ Point direction;
    /* 0xD4 */ f32 angle;
    /* 0xD8 */ f32 speed;
    /* 0xDC */ struct Egg *egg;
    /* 0xE0 */ u8 kind;
} Nest; /* size 0xE4 */

typedef struct Motion
{
    /* 0x00 */ Point position;
    /* 0x08 */ Point next;
    /* 0x10 */ Point step;
    /* 0x18 */ Point unk18;
    /* 0x20 */ s32 placed;
    /* 0x24 */ Box box;
    /* 0x34 */ Box nextBox;
    /* 0x44 */ f32 angle;
    /* 0x48 */ s16 near[6];
} Motion; /* size 0x54 */

typedef struct Sound
{
    /* 0x00 */ s32 started;
    /* 0x04 */ s16 kind;
    /* 0x06 */ s16 id;
    /* 0x08 */ s16 handle;
    /* 0x0C */ s32 delay;
    /* 0x10 */ struct Sound *next;
} Sound; /* size 0x14 */

typedef struct Clock
{
    /* 0x00 */ s32 time;
    /* 0x04 */ s32 unk4;
    /* 0x08 */ char pad8[0x4];
    /* 0x0C */ TextNode *unkC;
    /* 0x10 */ Node *unk10;
    /* 0x14 */ TextNode *unk14;
    /* 0x18 */ TextNode *shown;
} Clock; /* size 0x1C */

typedef struct Spawner
{
    /* 0x00 */ s32 paused;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 count;
    /* 0x08 */ s32 delay;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
    /* 0x14 */ u8 next;
    /* 0x18 */ s32 used[8];
} Spawner; /* size 0x38 */

typedef struct Egg
{
    /* 0x000 */ u8 index;
    /* 0x004 */ Actor actor;
    /* 0x0C8 */ Body *body;
    /* 0x0CC */ Motion motion;
    /* 0x120 */ f32 speed;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ Point direction;
    /* 0x130 */ char pad130[0x4];
    /* 0x134 */ f32 angle;
    /* 0x138 */ void *target;
    /* 0x13C */ u8 targetKind;
    /* 0x140 */ s32 active;
    /* 0x144 */ char pad144[0x4];
    /* 0x148 */ u8 state;
    /* 0x14A */ s16 coop;
    /* 0x14C */ struct Player *holder;
} Egg; /* size 0x150 */

typedef struct EggLeg
{
    /* 0x000 */ u8 index;
    /* 0x004 */ Actor actor;
    /* 0x0C8 */ Body *body;
    /* 0x0CC */ Motion motion;
    /* 0x120 */ f32 speed;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ Point direction;
    /* 0x134 */ Point heading;
    /* 0x13C */ Point goal;
    /* 0x144 */ f32 angle;
    /* 0x148 */ void *target;
    /* 0x14C */ u8 targetKind;
    /* 0x150 */ s32 active;
    /* 0x154 */ char pad154[0x4];
    /* 0x158 */ u8 state;
    /* 0x15A */ s16 coop;
    /* 0x15C */ struct Player *holder;
    /* 0x160 */ struct Player *chaser;
    /* 0x164 */ f32 unk164;
} EggLeg; /* size 0x168 */

typedef struct Chick
{
    /* 0x000 */ u8 index;
    /* 0x004 */ Actor actor;
    /* 0x0C8 */ Body *body;
    /* 0x0CC */ Motion motion;
    /* 0x120 */ f32 speed;
    /* 0x124 */ s32 unk124;
    /* 0x128 */ s32 unk128;
    /* 0x12C */ Point direction;
    /* 0x134 */ Point heading;
    /* 0x13C */ Point goal;
    /* 0x144 */ f32 angle;
    /* 0x148 */ void *target;
    /* 0x14C */ u8 targetKind;
    /* 0x150 */ s32 active;
    /* 0x154 */ char pad154[0x4];
    /* 0x158 */ u8 state;
    /* 0x15A */ s16 coop;
    /* 0x15C */ struct Player *holder;
    /* 0x160 */ struct Player *chaser;
    /* 0x164 */ f32 unk164;
} Chick; /* size 0x168 */

typedef struct Player
{
    /* 0x000 */ u8 index;
    /* 0x004 */ Actor actor;
    /* 0x0C8 */ Body *body;
    /* 0x0CC */ Box box;
    /* 0x0DC */ Point size;
    /* 0x0E4 */ f32 unkE4;
    /* 0x0E8 */ f32 unkE8;
    /* 0x0EC */ char padEC[0x4];
    /* 0x0F0 */ f32 unkF0;
    /* 0x0F4 */ f32 unkF4;
    /* 0x0F8 */ f32 unkF8;
    /* 0x0FC */ f32 unkFC;
    /* 0x100 */ Sound *sounds;
    /* 0x104 */ Sound *lastSound;
    /* 0x108 */ s16 unk108;
    /* 0x10A */ s16 unk10A;
    /* 0x10C */ f32 left;
    /* 0x110 */ f32 right;
    /* 0x114 */ f32 up;
    /* 0x118 */ f32 down;
    /* 0x11C */ s8 unk11C;
    /* 0x11D */ s8 unk11D;
    /* 0x11E */ s8 unk11E;
    /* 0x11F */ s8 button;
    /* 0x120 */ s8 unk120;
    /* 0x124 */ Point facing;
    /* 0x12C */ f32 unk12C;
    /* 0x130 */ Point unk130;
    /* 0x138 */ s32 unk138;
    /* 0x13C */ s32 unk13C;
    /* 0x140 */ s32 unk140;
    /* 0x144 */ u8 state;
    /* 0x145 */ u8 unk145;
    /* 0x148 */ s32 unk148;
    /* 0x14C */ s32 unk14C;
    /* 0x150 */ s32 unk150;
    /* 0x154 */ s32 unk154;
    /* 0x158 */ s32 holding;
    /* 0x15C */ u8 heldKind;
    /* 0x15D */ u8 unk15D;
    /* 0x160 */ void *held;
    /* 0x164 */ Point heldOffset;
    /* 0x16C */ s32 beingHeld;
    /* 0x170 */ struct Player *holder;
    /* 0x174 */ s32 unk174;
    /* 0x178 */ s32 unk178;
    /* 0x17C */ s32 unk17C;
    /* 0x180 */ s32 unk180;
    /* 0x184 */ s32 unk184;
    /* 0x188 */ s32 unk188;
    /* 0x18C */ s32 unk18C;
    /* 0x190 */ s32 unk190;
    /* 0x194 */ s32 unk194;
    /* 0x198 */ Motion motion;
    /* 0x1EC */ s16 points[4];
    /* 0x1F4 */ s16 total;
    /* 0x1F6 */ s16 counts[4];
    /* 0x1FE */ u8 rank;
    /* 0x200 */ u16 score;
} Player; /* size 0x204 */

typedef struct Place
{
    /* 0x00 */ Point from;
    /* 0x08 */ Point to;
    /* 0x10 */ Point normal;
    /* 0x18 */ f32 distance;
} Place; /* size 0x1C */

typedef struct Coop
{
    /* 0x000 */ Box boxes[4];
    /* 0x040 */ Actor actors[4];
    /* 0x350 */ Actor actor350;
    /* 0x414 */ Actor actor414;
    /* 0x4D8 */ Actor actor4D8;
    /* 0x59C */ Body *body;
    /* 0x5A0 */ s32 closed;
    /* 0x5A4 */ Point position;
    /* 0x5AC */ Point goal;
    /* 0x5B4 */ Node *label;
} Coop; /* size 0x5B8 */

typedef struct Screen
{
    /* 0x0000 */ u8 state;
    /* 0x0001 */ u8 countdownState;
    /* 0x0002 */ u8 unk2;
    /* 0x0003 */ u8 unk3;
    /* 0x0004 */ s32 unk4;
    /* 0x0008 */ Clock clock;
    /* 0x0024 */ s32 countdown;
    /* 0x0028 */ char pad28[0x4];
    /* 0x002C */ s32 countdownDelay;
    /* 0x0030 */ Node *unk30;
    /* 0x0034 */ TextNode *unk34;
    /* 0x0038 */ char pad38[0x8];
    /* 0x0040 */ s32 unk40;
    /* 0x0044 */ s16 unk44;
    /* 0x0046 */ u8 playerCount;
    /* 0x0047 */ u8 animalCount;
    /* 0x0048 */ Player players[4];
    /* 0x0858 */ Player *active[4];
    /* 0x0868 */ u16 bestScore;
    /* 0x086A */ u8 unk86A;
    /* 0x086C */ Box eggBox;
    /* 0x087C */ Box chickBox;
    /* 0x088C */ Nest nests[4];
    /* 0x0C1C */ Egg eggs[8];
    /* 0x169C */ EggLeg legs[8];
    /* 0x21DC */ Chick chicks[8];
    /* 0x2D1C */ Point eggSize;
    /* 0x2D24 */ Point chickSize;
    /* 0x2D2C */ Spawner spawner;
    /* 0x2D64 */ Actor actors2D64[5];
    /* 0x3138 */ Actor actors3138[5];
    /* 0x350C */ Node *unk350C;
    /* 0x3510 */ Actor actors3510[4];
    /* 0x3820 */ Node *texts[4][14];
    /* 0x3900 */ s16 shown[4][4];
    /* 0x3920 */ Coop coops[4];
    /* 0x5000 */ Place places[4][6];
    /* 0x52A0 */ Box bounds[4];
    /* 0x52E0 */ s16 times[5];
    /* 0x52EC */ Actor actors52EC[4];
    /* 0x55FC */ s16 music;
    /* 0x5600 */ f32 unk5600;
    /* 0x5604 */ f32 unk5604;
    /* 0x5608 */ Sound sounds[20];
    /* 0x5798 */ u16 nextSound;
    /* 0x579C */ s32 unk579C;
    /* 0x57A0 */ s16 unk57A0[4];
    /* 0x57A8 */ s16 unk57A8[4];
    /* 0x57B0 */ s16 unk57B0[4][2];
    /* 0x57C0 */ s16 unk57C0[4][2];
    /* 0x57D0 */ s16 unk57D0[4];
    /* 0x57D8 */ s16 unk57D8[4];
    /* 0x57E0 */ s16 unk57E0[4];
    /* 0x57E8 */ s16 unk57E8[2];
    /* 0x57EC */ s16 unk57EC[4];
    /* 0x57F4 */ s16 unk57F4;
    /* 0x57F6 */ s16 unk57F6;
    /* 0x57F8 */ s16 unk57F8;
    /* 0x57FA */ s16 unk57FA;
    /* 0x57FC */ s16 unk57FC;
    /* 0x57FE */ s16 unk57FE;
    /* 0x5800 */ s16 unk5800;
    /* 0x5802 */ s16 unk5802;
    /* 0x5804 */ s16 unk5804;
    /* 0x5808 */ AnimFrame frames5808[9];
    /* 0x5904 */ AnimFrame frames5904[11];
    /* 0x5A38 */ AnimFrame frames5A38[19];
    /* 0x5C4C */ AnimFrame frames5C4C[17];
    /* 0x5E28 */ AnimFrame frames5E28[4][21];
    /* 0x6758 */ AnimFrame frames6758;
    /* 0x6774 */ AnimFrame frames6774[4][2];
    /* 0x6854 */ AnimFrame frames6854[4];
    /* 0x68C4 */ Point directions[8];
    /* 0x6904 */ f32 angles[8];
    /* 0x6924 */ u8 first;
    /* 0x6925 */ u8 order[4];
    /* 0x692C */ s32 unk692C;
    /* 0x6930 */ f32 scaleX;
    /* 0x6934 */ f32 scaleY;
} Screen; /* size 0x6938 */

#define EMPTY_HANDS(player) \
    do \
    { \
        (player)->held = NULL; \
        (player)->heldKind = 0; \
    } while (0)

extern const char D_800D34A8[];
extern Anim D_800D2DB0;
extern Anim D_800D2DE8;
extern Anim D_800D2DFC;
extern Anim D_800D2E14;
extern Anim D_800D2E28;
extern Anim D_800D2E3C;
extern Anim D_800D2E50;
extern Anim D_800D2E70;
extern Anim D_800D2E8C;
extern Anim D_800D2EA4;
extern Anim D_800D2EBC;
extern Anim D_800D2ED0;
extern Anim D_800D2EE4;
extern Anim D_800D2EF8;
extern Anim D_800D2F18;
extern Anim D_800D2F30;
extern Anim D_800D2F48;
extern Anim D_800D2F5C;
extern Anim D_800D2F80;
extern Anim D_800D2F94;
extern Anim D_800D2FA8;
extern Anim D_800D2FBC;
extern Anim D_800D2FEC;
extern Anim D_800D300C;
extern Anim D_800D3024;
extern Anim D_800D3038;
extern Anim D_800D3050;
extern Anim D_800D3064;
extern Anim D_800D3078;
extern Anim D_800D308C;
extern Anim D_800D30A0;
extern Anim D_800D30B8;
extern Anim D_800D30CC;
extern Anim D_800D30E0;
extern Screen *D_800D39F8;

void func_800C06DC(Screen *, Node *);
void func_800C0858(Screen *);
s32 func_800C0CB8(Screen *, Player *, s16);
void func_800C0F90(Screen *, Player *, s32);
void *func_800C10EC(Screen *, void *, u8, u8, f32 *, Point *);
Egg *func_800C1564(Screen *, Player *);
EggLeg *func_800C170C(Screen *, Player *);
Chick *func_800C18A4(Screen *, Player *);
Player *func_800C1A3C(Screen *, Player *);
void func_800C1BBC(Screen *, void *, void *, u8, u8, s32);
void func_800C20F0(Screen *);
void func_800C2340(Screen *, Player *, u8, Anim *, s32);
void func_800C2500(Screen *, Player *, void *, u8, u8, u8);
void func_800C28F8(Screen *, s32);
s32 func_800C2BDC(Screen *, s32);
Egg *func_800C2E00(Screen *);
void func_800C30E0(Screen *, Node *);
void func_800C3564(Screen *, s32);
void func_800C36E4(Screen *, Node *, Node *);
s32 func_800C3918(Screen *, Egg *, s32);
void func_800C3D70(Screen *, Player *);
void func_800C3F18(Screen *, Player *);
void func_800C4078(Screen *, s32);
void func_800C44D4(Screen *, Node *);
s32 func_800C4708(Screen *, EggLeg *, Spawner *);
void func_800C4844(Screen *, EggLeg *, Egg *);
s32 func_800C4944(Screen *, EggLeg *, s32);
void func_800C4EC0(Screen *, s32);
void func_800C52D4(Screen *, Node *, Node *);
s32 func_800C5554(Screen *, Chick *, Spawner *);
void func_800C5690(Screen *, Chick *, EggLeg *);
s32 func_800C5790(Screen *, Chick *, s32);
void func_800C6060(Screen *, s32);
void func_800C62EC(Screen *, Node *);
void func_800C6930(Screen *);
void func_800C6A3C(Screen *, s32);
void func_800C6D6C(Screen *, s32);
void func_800C7018(Screen *);
void func_800C72EC(Screen *, s32);
void func_800C75C4(Screen *, Node *, Node *);
void func_800C7B70(Screen *, Player *, s32);
void func_800C8CDC(Screen *, s32);
void func_800C972C(Screen *, Node *);
void func_800C9FA0(Screen *);
void func_800CA094(Screen *, s32);
void func_800CA20C(Screen *, Node *);
void func_800CA718(Screen *, u8, u32);
void func_800CA860(Screen *, Player *, s32);
s32 func_800CAA78(Screen *, Player *, Motion *);
void func_800CAD40(Screen *, Player *, Motion *);
s32 func_800CB23C(Screen *, Player *, Motion *);
void func_800CB384(Screen *, Player *, Motion *);
s32 func_800CB6A8(Screen *, Player *, Motion *);
void func_800CBB48(Screen *, Player *, Motion *);
s32 func_800CC03C(Screen *, Player *, Motion *);
void func_800CC254(Screen *, Player *, Motion *);
s32 func_800CD680(Screen *, Player *, Motion *);
void func_800CD850(Screen *, Player *, Motion *);
s32 func_800CE0E4(Screen *, Player *, Motion *);
void func_800CE29C(Screen *, Player *, Motion *);
s32 func_800CEA48(Screen *, Player *, Motion *);
void func_800CEC00(Screen *, Player *, Motion *);
s32 func_800CF3CC(Screen *, void *, u8);
void func_800CF6C0(Screen *, void *, u8);
s32 func_800CFB30(Screen *, void *, u8);
void func_800CFD68(Screen *, void *, u8);
s32 func_800CFEE8(Screen *, void *, u8);
void func_800D0360(Screen *, void *, u8);
s32 func_800D0738(Screen *, void *, u8);
void func_800D0970(Screen *, void *, u8);
void func_800D0C68(Screen *, EggLeg *, u8);
void func_800D0DEC(Screen *);
void func_800D0E58(Screen *, s32);
void func_800D0F78(Screen *);
void func_800D1048(Screen *, Point *, f32 *, Point *);
f32 func_800D117C(Screen *, void *, void *, u8, u8);
void func_800D12EC(Screen *);
void func_800D1338(Nest *, u8);
void func_800D13B0(Screen *, Egg *, u8, Anim *, s32);
void func_800D14D8(Screen *, EggLeg *, u8, Anim *, s32);
void func_800D160C(Screen *, Chick *, u8, Anim *, s32);
void func_800D1750(Screen *, Spawner *);
void func_800D17AC(Screen *, s32);
s32 func_800D18B0(Screen *);
void func_800D18B8(Screen *, Spawner *);
void func_800D18CC(Spawner *);
void func_800D18E0(Spawner *, u8, s32);
Nest *func_800D18F4(Screen *);
void func_800D19D4(Screen *, s32);
void func_800D1A64(Screen *, Nest *, Egg *);
void func_800D1AB0(Screen *);
void func_800D1B04(Screen *, Egg *, u8, Motion *);
void func_800D1BF0(Screen *, Egg *, Spawner *);
void func_800D1CE0(Egg *);
void func_800D1D28(Egg *, Nest *);
void func_800D1DEC(Screen *, s32);
void func_800D1E94(Screen *);
void func_800D1EE8(EggLeg *);
void func_800D1F30(Screen *, s32);
void func_800D1FD8(Screen *);
void func_800D202C(Chick *);
void func_800D2074(Screen *, s32);
void func_800D211C(Screen *);
void func_800D2170(s32 *, s32);
s32 func_800D2178(s32 *, s32);
void func_800D21BC(Screen *);
void func_800D21C4(Screen *, s32);
void func_800D22FC(Screen *, s32);
void func_800D23D0(Screen *);
void func_800D24BC(Screen *);
void func_800D25C8(Player *);
void func_800D2610(Player *, Motion *, s32);
Sound *func_800D26D4(Screen *);
void func_800D2780(Screen *, Player *);
void func_800D27F8(Screen *, Node *);
void func_800D28BC(Screen *, Node *);
void func_800D2960(void *, u8);
s32 func_800D29E4(Screen *, void *, u8);
void func_800D2AC4(Screen *, s32);
void func_800D2BD0(Screen *, Point *);
void func_800D2CC8(Screen *); /* in unused.c */

#endif
