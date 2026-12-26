#ifndef CHICKLOV_SCREEN_H
#define CHICKLOV_SCREEN_H

#include "engine.h"

#define MIN(a, b) ((a) < (b) ? (a) : (b))
#define MAX(a, b) ((a) < (b) ? (b) : (a))
#define PI 3.14159265f

/* What the game is doing */
typedef enum
{
    STATE_START = 0,
    STATE_TURN = 2,      /* wait for a player to press the button */
    STATE_AIM = 3,
    STATE_SHOT = 4,
    STATE_HIT = 5,
    STATE_MISS = 6,
    STATE_RESULTS = 7,
    STATE_END = 8,
    STATE_SPIN = 9,
    STATE_SPIN_WAIT = 10,
    STATE_SPIN_BACK = 11,
    STATE_SWAP = 12
} State;

/* Round of the shuffle: turns of the circle, then swaps */
typedef struct
{
    /* 0x0 */ s16 spins;
    /* 0x2 */ s16 swaps;
} Turn; /* size 0x4 */

typedef struct
{
    /* 0x00 */ Turn turns[9];
    /* 0x24 */ f32 unk24;
    /* 0x28 */ f32 spinSpeed;
    /* 0x2C */ f32 spinWait;
    /* 0x30 */ f32 swapWait;
    /* 0x34 */ f32 unk34;
    /* 0x38 */ f32 swapSpeed;
    /* 0x3C */ s32 turnCount;
} Level; /* size 0x40 */

/* Place of a coat in the circle */
typedef struct
{
    /* 0x00 */ s32 taken;
    /* 0x04 */ f32 angle;
} Slot; /* size 0x8 */

typedef struct
{
    /* 0x00 */ s32 active;
    /* 0x04 */ u8 id;
    /* 0x05 */ u8 missed;
    /* 0x06 */ char pad6[0x6];
    /* 0x0C */ s32 counted; /* the points have been shown */
    /* 0x10 */ s16 points;
    /* 0x12 */ s16 penalty;
    /* 0x14 */ s16 wrong; /* people shot by mistake */
    /* 0x16 */ s16 hit;
} Player; /* size 0x18 */

typedef struct
{
    /* 0x0000 */ s32 done; /* the results have been shown */
    /* 0x0004 */ s32 starting;
    /* 0x0008 */ s32 timeUp;
    /* 0x000C */ s32 waiting; /* the first updates only draw */
    /* 0x0010 */ u8 waited;
    /* 0x0014 */ s32 opened;
    /* 0x0018 */ Node *root;
    /* 0x001C */ Node *layer;
    /* 0x0020 */ Node *timeNode;
    /* 0x0024 */ Node *title;
    /* 0x0028 */ Node *message;
    /* 0x002C */ f32 time;
    /* 0x0030 */ f32 elapsed;
    /* 0x0034 */ s32 buzzed;
    /* 0x0038 */ Actor freak; /* the one to shoot */
    /* 0x00FC */ AnimFrame freakFrames[6];
    /* 0x01A4 */ Anim freakAnims[5];
    /* 0x01F4 */ s16 freakLists[30];
    /* 0x0230 */ s16 target; /* coat that hides the freak */
    /* 0x0234 */ s32 leaving;
    /* 0x0238 */ s32 missed;
    /* 0x023C */ Ramp leaveX;
    /* 0x0248 */ Ramp leaveY;
    /* 0x0254 */ Actor people[8]; /* seen when a coat is opened */
    /* 0x0874 */ AnimFrame peopleFrames[9];
    /* 0x0970 */ Anim peopleAnims[9];
    /* 0x0A00 */ s16 peopleLists[9][9];
    /* 0x0AA4 */ Slot slots[8];
    /* 0x0AE4 */ Actor coats[8];
    /* 0x1104 */ AnimFrame coatFrames[10];
    /* 0x121C */ Anim coatAnims[5];
    /* 0x126C */ s16 coatLists[50];
    /* 0x12D0 */ Vector coatWay;
    /* 0x12DC */ char pad12DC[0x4];
    /* 0x12E0 */ s16 count; /* coats in the circle */
    /* 0x12E2 */ char pad12E2[0x6];
    /* 0x12E8 */ s16 order[8];
    /* 0x12F8 */ Actor faces[8];
    /* 0x1918 */ AnimFrame faceFrames[10];
    /* 0x1A30 */ Anim faceAnims[10];
    /* 0x1AD0 */ s16 faceLists[100];
    /* 0x1B98 */ Actor burst;
    /* 0x1C5C */ AnimFrame burstFrames[6];
    /* 0x1D04 */ Anim burstAnims[2];
    /* 0x1D24 */ s16 burstLists[6];
    /* 0x1D30 */ Actor chef;
    /* 0x1DF4 */ AnimFrame chefFrames[10];
    /* 0x1F0C */ Anim chefAnims[3];
    /* 0x1F3C */ s16 chefLists[3][10];
    /* 0x1F78 */ Actor sight;
    /* 0x203C */ AnimFrame sightFrames[1];
    /* 0x2058 */ Anim sightAnim;
    /* 0x2068 */ s16 sightList[1];
    /* 0x206C */ Vector sightWay;
    /* 0x2078 */ char pad2078[0x4];
    /* 0x207C */ Timer timer;
    /* 0x2084 */ Timer clock;
    /* 0x208C */ Timer riseTimer;
    /* 0x2094 */ Timer escapeTimer;
    /* 0x209C */ Timer voiceTimer;
    /* 0x20A4 */ s32 rising;
    /* 0x20A8 */ s32 voiceWaiting;
    /* 0x20AC */ s32 voiceDone;
    /* 0x20B0 */ s32 spoken;
    /* 0x20B4 */ char pad20B4[0x4];
    /* 0x20B8 */ s32 escaped;
    /* 0x20BC */ s16 music;
    /* 0x20C0 */ f32 volume;
    /* 0x20C4 */ Ramp openY[8];
    /* 0x2124 */ Ramp openX[8];
    /* 0x2184 */ f32 homes[8]; /* angles */
    /* 0x21A4 */ Ramp spin;
    /* 0x21B0 */ Level *levels;
    /* 0x21B4 */ Level *level;
    /* 0x21B8 */ s16 spun;
    /* 0x21BA */ s16 spinsLeft;
    /* 0x21BC */ s16 swapsLeft;
    /* 0x21BE */ s16 direction; /* 1 or -1 */
    /* 0x21C0 */ s16 swapA;
    /* 0x21C2 */ s16 swapB;
    /* 0x21C4 */ Ramp swapAngleA;
    /* 0x21D0 */ Ramp swapAngleB;
    /* 0x21DC */ State state;
    /* 0x21E0 */ Actor *shot;
    /* 0x21E4 */ s16 secondsLeft;
    /* 0x21E6 */ s16 shotIndex;
    /* 0x21E8 */ Player players[4];
    /* 0x2248 */ u8 playerCount;
    /* 0x2249 */ u8 current; /* player who aims, 0xFF for none */
    /* 0x224A */ char pad224A[0x4];
    /* 0x224E */ s16 shotSound;
    /* 0x2250 */ s16 unk2250;
    /* 0x2252 */ char pad2252[0x8];
    /* 0x225A */ s16 hitSound;
    /* 0x225C */ s16 wrongSounds[3];
    /* 0x2262 */ s16 pointSound;
    /* 0x2264 */ s16 missSound;
    /* 0x2266 */ s16 escapeSoundA;
    /* 0x2268 */ s16 escapeSoundB;
    /* 0x226A */ s16 unk226A;
    /* 0x226C */ char pad226C[0x2];
    /* 0x226E */ s16 tickSound;
    /* 0x2270 */ s16 lateSound;
    /* 0x2272 */ s16 buzzer;
} ChicklovScreen; /* size 0x2274 */

void func_800C04B4(ChicklovScreen *, u16, u32);
s32 func_800C0700(ChicklovScreen *, f32);
void func_800C08DC(ChicklovScreen *);
void func_800C09F4(ChicklovScreen *);
void func_800C0ED4(ChicklovScreen *);
void func_800C0FE8(ChicklovScreen *);
void func_800C1114(ChicklovScreen *);
void func_800C124C(ChicklovScreen *);
void func_800C160C(ChicklovScreen *);
void func_800C17E4(ChicklovScreen *);
void func_800C1958(ChicklovScreen *);
void func_800C1BA0(ChicklovScreen *);
void func_800C1EA0(ChicklovScreen *);
void func_800C1FBC(ChicklovScreen *, s16);
s32 func_800C2168(ChicklovScreen *, Player *, s16, s16, s16);
void func_800C22E8(ChicklovScreen *);
void func_800C2578(ChicklovScreen *);
void func_800C2774(ChicklovScreen *);
void func_800C28D0(ChicklovScreen *);
void func_800C2A68(ChicklovScreen *);
void func_800C2C88(ChicklovScreen *);
void func_800C2D88(ChicklovScreen *, s16);
void func_800C2F78(ChicklovScreen *);
void func_800C31E0(ChicklovScreen *);
s32 func_800C35CC(ChicklovScreen *, f32);
void func_800C379C(ChicklovScreen *, s32);
void func_800C3E08(ChicklovScreen *, Node *);
void func_800C3F5C(ChicklovScreen *);
void func_800C3F84(ChicklovScreen *, u16, u32);
void func_800C3FD8(ChicklovScreen *, s32);
void func_800C4028(ChicklovScreen *, Level *);
void func_800C4030(ChicklovScreen *);
void func_800C410C(ChicklovScreen *);
void func_800C41D8(ChicklovScreen *);
void func_800C4204(s16 *, s16, f32, Anim *);
void func_800C4290(ChicklovScreen *, Actor *, s16, AnimFrame *, Vector *, Anim *);
void func_800C4328(ChicklovScreen *, Node *, s16, s16, Vector *);
void func_800C4390(ChicklovScreen *);
void func_800C4480(ChicklovScreen *);
void func_800C44B8(ChicklovScreen *, u16, u32);
Body *func_800C450C(Actor *);
void func_800C45B4(ChicklovScreen *, f32, f32, s16);
void func_800C4638(Actor *, f32, f32, s16);
s32 func_800C474C(ChicklovScreen *, s32);
s32 func_800C47E0(ChicklovScreen *);
void func_800C47EC(ChicklovScreen *);
f32 func_800C47F4(f32);
void func_800C48B4(Anim *, f32, Anim *, s16, s16 *);
void func_800C48CC(ChicklovScreen *, s16);

#endif
