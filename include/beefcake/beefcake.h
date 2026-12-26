#ifndef BEEFCAKE_H
#define BEEFCAKE_H

#include "engine.h"

/* What is thrown at the chef */
enum
{
    KIND_CAN = 0,
    KIND_SPECIAL = 1,
    KIND_BAD = 2
};

enum
{
    COACH_TALKING = 0,
    COACH_LEAVING = 2,
    COACH_AWAY = 3
};

/* One can of a list. The meaning of the numbers is in func_800C27E0. */
typedef struct
{
    /* 0x0 */ s16 place;
    /* 0x2 */ s16 speed; /* -1 at the end of the list */
    /* 0x4 */ s16 kind;
} Throw; /* size 0x6 */

/* Two lists of cans, thrown at the same time */
typedef struct
{
    /* 0x00 */ s32 delay[2]; /* before each list starts */
    /* 0x08 */ s32 interval[2]; /* between the cans of each list */
    /* 0x10 */ Throw *throws[2];
} Wave; /* size 0x18 */

typedef struct
{
    /* 0x0000 */ s32 pause; /* after the last can */
    /* 0x0004 */ s32 time;
    /* 0x0008 */ s32 playing;
    /* 0x000C */ s32 finished;
    /* 0x0010 */ s16 counted; /* cans counted in the end */
    /* 0x0014 */ s32 countTime;
    /* 0x0018 */ s32 endTime;
    /* 0x001C */ s32 cansEaten;
    /* 0x0020 */ s32 specialsEaten;
    /* 0x0024 */ s32 badsEaten;
    /* 0x0028 */ Node *eatenText;
    /* 0x002C */ s16 greetingSound;
    /* 0x002E */ char pad2E[0x2];
    /* 0x0030 */ s16 sound30;
    /* 0x0032 */ s16 sound32;
    /* 0x0034 */ s16 sound34;
    /* 0x0036 */ s16 sound36;
    /* 0x0038 */ s16 sound38;
    /* 0x003A */ s16 sound3A;
    /* 0x003C */ s16 sound3C;
    /* 0x003E */ s16 sound3E;
    /* 0x0040 */ s16 sound40;
    /* 0x0042 */ s16 sound42;
    /* 0x0044 */ char pad44[0x4];
    /* 0x0048 */ s16 sound48;
    /* 0x004A */ s16 sound4A;
    /* 0x004C */ s16 sound4C;
    /* 0x004E */ s16 sound4E;
    /* 0x0050 */ s16 sound50;
    /* 0x0052 */ s16 sound52;
    /* 0x0054 */ s16 sound54;
    /* 0x0056 */ s16 sound56;
    /* 0x0058 */ s32 started;
    /* 0x005C */ s16 unk5C;
    /* 0x0060 */ Timer timer;
    /* 0x0068 */ f32 unk68;
    /* 0x006C */ Actor head;
    /* 0x0130 */ Actor chef;
    /* 0x01F4 */ Actor cans[10];
    /* 0x099C */ Actor specials[10];
    /* 0x1144 */ Actor bads[10];
    /* 0x18EC */ Actor throwerA;
    /* 0x19B0 */ Actor throwerB;
    /* 0x1A74 */ Actor coach;
    /* 0x1B38 */ Actor box; /* where the coach talks from */
    /* 0x1BFC */ Actor mouth; /* of the coach */
    /* 0x1CC0 */ Actor bonusActor;
    /* 0x1D84 */ Actor splashes[4];
    /* 0x2094 */ Actor unk2094;
    /* 0x2158 */ Actor unk2158;
    /* 0x221C */ Actor unk221C;
    /* 0x22E0 */ Swell splashSizes[4];
    /* 0x2320 */ f32 speed;
    /* 0x2324 */ f32 left; /* -1 while the button is held */
    /* 0x2328 */ f32 right; /* 1 while the button is held */
    /* 0x232C */ f32 up;
    /* 0x2330 */ f32 down;
    /* 0x2334 */ s16 size; /* how fat the chef is, 0 to 3 */
    /* 0x2336 */ s16 reachedSize;
    /* 0x2338 */ char pad2338[0x8];
    /* 0x2340 */ s16 eaten;
    /* 0x2342 */ s16 bounces;
    /* 0x2344 */ s16 bonus;
    /* 0x2348 */ Node *scoreText;
    /* 0x234C */ s32 talkTime;
    /* 0x2350 */ s16 coachState;
    /* 0x2354 */ Ramp coachWay;
    /* 0x2360 */ s32 bonusTime;
    /* 0x2364 */ s32 bonusBig;
    /* 0x2368 */ Ramp bonusSize;
    /* 0x2374 */ s16 wave;
    /* 0x2376 */ s16 waveCount;
    /* 0x2378 */ s32 delay[2]; /* before each list of the wave starts */
    /* 0x2380 */ s32 interval[2]; /* before the next can of each list */
    /* 0x2388 */ s16 next[2]; /* next can of each list */
    /* 0x238C */ s16 lastPlace[2];
    /* 0x2390 */ s16 nextCan;
    /* 0x2392 */ s16 nextSpecial;
    /* 0x2394 */ s16 nextBad;
    /* 0x2396 */ s16 nextSplash;
    /* 0x2398 */ AnimFrame chefFrames[12];
    /* 0x24E8 */ AnimFrame headFrames[7];
    /* 0x25AC */ AnimFrame canFrames[10];
    /* 0x26C4 */ AnimFrame badFrames[10];
    /* 0x27DC */ AnimFrame specialFrames[10];
    /* 0x28F4 */ AnimFrame throwerAFrames[2];
    /* 0x292C */ AnimFrame throwerBFrames[2];
    /* 0x2964 */ AnimFrame coachFrames[1];
    /* 0x2980 */ AnimFrame mouthFrames[4];
    /* 0x29F0 */ AnimFrame bonusFrames[2];
    /* 0x2A28 */ AnimFrame splashFrames[2];
    /* 0x2A60 */ AnimFrame unk2A60[2];
    /* 0x2A98 */ AnimFrame unk2A98;
    /* 0x2AB4 */ f32 commentTime;
    /* 0x2AB8 */ s32 commentWaiting;
    /* 0x2ABC */ s16 lastSize;
    /* 0x2ABE */ s16 voice;
    /* 0x2AC0 */ s16 countdown;
    /* 0x2AC2 */ s16 cansLeft;
    /* 0x2AC4 */ s16 countSounds[7];
    /* 0x2AD2 */ s16 badSounds[11];
    /* 0x2AE8 */ Node *leftText;
    /* 0x2AEC */ s16 unk2AEC;
    /* 0x2AEE */ s16 music;
    /* 0x2AF0 */ f32 volume;
    /* 0x2AF4 */ s32 pressedRight;
    /* 0x2AF8 */ s32 pressedLeft;
    /* 0x2AFC */ s16 direction; /* last one that made a sound */
    /* 0x2B00 */ s32 musicStarted;
    /* 0x2B04 */ s32 greeted;
    /* 0x2B08 */ s32 results; /* 1 if the last scene follows */
    /* 0x2B0C */ s32 sceneSpoken;
    /* 0x2B10 */ f32 sceneTime;
    /* 0x2B14 */ AnimFrame unk2B14[3];
    /* 0x2B68 */ AnimFrame unk2B68[3];
    /* 0x2BBC */ AnimFrame unk2BBC[8];
    /* 0x2C9C */ Actor unk2C9C;
    /* 0x2D60 */ Actor unk2D60;
    /* 0x2E24 */ Actor unk2E24;
    /* 0x2EE8 */ s32 sceneReady;
    /* 0x2EEC */ s16 sceneUpdates;
    /* 0x2EF0 */ AnimFrame sceneFrame;
    /* 0x2F0C */ Actor scene;
} BeefcakeScreen; /* size 0x2FD0 */

extern EventHandler D_800C59BC[];
extern Anim D_800C5A98;
extern Anim D_800C5AA8;
extern Anim D_800C5AB8;
extern Anim D_800C5AC8;
extern Anim D_800C5AE4;
extern Anim D_800C5AF4;
extern Anim D_800C5B0C;
extern Anim D_800C5B1C;
extern Anim D_800C5B34;
extern Anim D_800C5B44;
extern Anim D_800C5B78;
extern Anim D_800C5B88;
extern Anim D_800C5B98;
extern Anim D_800C5BD8;
extern Anim D_800C5BE8;
extern Anim D_800C5BF8;
extern Anim D_800C5C08;
extern Anim D_800C5C18;
extern Anim D_800C5C28;
extern Anim D_800C5C38;
extern Anim D_800C5C48;
extern Anim D_800C5C58;
extern Anim D_800C5C68;
extern Anim D_800C5C78;
extern Anim D_800C5C88;
extern Anim D_800C5CD4;
extern Anim D_800C5CE4;
extern Anim D_800C5CF4;
extern Anim D_800C5D04;
extern Anim D_800C5D14;
extern Anim D_800C5D24;
extern Anim D_800C5D34;
extern Anim D_800C5D64;
extern Anim D_800C5D74;
extern Anim D_800C5D84;
extern Wave *D_800C5E8C[];
extern s16 D_800C6040;
extern Box D_800C6048[12];
extern Box D_800C6108;
extern Box D_800C6118[12];
extern BeefcakeScreen *D_800C61D8;

s32 func_800C04B4(Node *);
s32 func_800C0848(Node *, s32, s32);
void func_800C0C6C(u8, u32);
s32 func_800C0D30(void);
s32 func_800C0D90(Node *);
s32 func_800C0EA8(void);
s32 func_800C0F00(Event *, s32, s32);
s32 func_800C0F74(Event *, s32, s32, s32, s32);
EventFunc func_800C1010(s32);
void func_800C1034(BeefcakeScreen *);
void func_800C12B8(BeefcakeScreen *);
void func_800C14C0(BeefcakeScreen *);
void func_800C19F4(BeefcakeScreen *, Node *);
void func_800C1CFC(BeefcakeScreen *);
void func_800C1FFC(BeefcakeScreen *);
void func_800C22B0(BeefcakeScreen *, s32);
void func_800C246C(BeefcakeScreen *);
void func_800C2560(BeefcakeScreen *);
void func_800C2658(BeefcakeScreen *);
s16 func_800C27E0(BeefcakeScreen *, s16, s16, s16, s16, s16);
void func_800C2B08(BeefcakeScreen *, s16, s16, s16);
void func_800C31FC(BeefcakeScreen *, Actor *, s16);
void func_800C3484(BeefcakeScreen *, s32);
s32 func_800C38B4(BeefcakeScreen *, s32);
void func_800C39D4(BeefcakeScreen *, Node *, s32);
void func_800C3BB4(BeefcakeScreen *, s32, s16);
void func_800C3D08(BeefcakeScreen *, Node *);
void func_800C3ED4(BeefcakeScreen *, s32);
void func_800C4020(BeefcakeScreen *, Node *);
void func_800C4104(BeefcakeScreen *, s16, f32, f32);
void func_800C42A0(BeefcakeScreen *);
void func_800C4408(Node *, BeefcakeScreen *);
void func_800C4660(BeefcakeScreen *, f32);
void func_800C478C(BeefcakeScreen *);
void func_800C4824(BeefcakeScreen *, Node *);
void func_800C482C(BeefcakeScreen *, Node *);
void func_800C48C4(BeefcakeScreen *, Node *);
void func_800C494C(BeefcakeScreen *, Node *, Actor *, AnimFrame *, s16);
void func_800C4A48(BeefcakeScreen *);
void func_800C4A7C(BeefcakeScreen *, s16);
s16 func_800C4B98(BeefcakeScreen *);
s16 func_800C4BA4(BeefcakeScreen *);
s32 func_800C4BB0(BeefcakeScreen *);
s32 func_800C4BD8(BeefcakeScreen *);
void func_800C4BE4(BeefcakeScreen *, s32);
void func_800C4BF8(BeefcakeScreen *);
void func_800C4CA8(BeefcakeScreen *);
void func_800C4CE4(BeefcakeScreen *);
void func_800C4D98(BeefcakeScreen *, s16);
void func_800C4DD8(BeefcakeScreen *);
s32 func_800C4E38(BeefcakeScreen *, s16);
void func_800C4E74(BeefcakeScreen *, Node *);
void func_800C4E98(BeefcakeScreen *);
void func_800C4EE4(BeefcakeScreen *, s32);
s32 func_800C4F14(BeefcakeScreen *);
s16 func_800C4F20(BeefcakeScreen *);
void func_800C4F2C(BeefcakeScreen *, Node *);
void func_800C4F5C(BeefcakeScreen *);
s32 func_800C4FA8(BeefcakeScreen *, s32);
void func_800C50B8(BeefcakeScreen *, s16);
void func_800C5184(BeefcakeScreen *, s16, s16);
s32 func_800C5210(BeefcakeScreen *, s32, s16);
s16 func_800C524C(BeefcakeScreen *);
Wave *func_800C527C(BeefcakeScreen *);
s16 func_800C529C(BeefcakeScreen *, s16);
s16 func_800C52F4(BeefcakeScreen *, s16);
s16 func_800C534C(BeefcakeScreen *, s16);
Throw *func_800C53A4(BeefcakeScreen *, s16);
s32 func_800C53E8(BeefcakeScreen *, s16);
void func_800C5464(BeefcakeScreen *, s32);
void func_800C54F8(BeefcakeScreen *, s32);
void func_800C5544(BeefcakeScreen *, f32);
void func_800C5624(BeefcakeScreen *, Node *);
void func_800C56D0(BeefcakeScreen *, s32);
void func_800C572C(BeefcakeScreen *, s32, s32);
void func_800C57AC(BeefcakeScreen *, s32);
void func_800C5868(BeefcakeScreen *);
void func_800C5920(BeefcakeScreen *);
void func_800C596C(BeefcakeScreen *);
void func_800C599C(BeefcakeScreen *);

#endif
