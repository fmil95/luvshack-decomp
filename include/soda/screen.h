#ifndef SODA_SCREEN_H
#define SODA_SCREEN_H

#include "engine.h"

#define MAX(a, b) ((a) < (b) ? (b) : (a))

/* Steps of the game */
enum
{
    STATE_NONE = 0,
    STATE_START = 1,
    STATE_WELCOME = 2,
    STATE_TALK = 3,
    STATE_POUR = 4,
    STATE_EXPLAIN = 5,
    STATE_SHUFFLE = 6,
    STATE_ASK = 7,
    STATE_CHOOSE = 8,
    STATE_TAKE = 9,
    STATE_LIFT = 10,
    STATE_DRINK = 11,
    STATE_BURST = 12,
    STATE_FINE = 13,
    STATE_TIME_UP = 14,
    STATE_RESULTS = 15,
    STATE_LAST_WORDS = 16,
    STATE_FADE = 17
};

typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ s32 special; /* the one to find */
    /* 0xC8 */ s16 holding; /* 1 with the left arm, 2 with the right one */
    /* 0xCC */ Point position;
} Can; /* size 0xD4 */

typedef struct
{
    /* 0x000 */ f32 brightness;
    /* 0x004 */ char pad4[0x4];
    /* 0x008 */ s32 done;
    /* 0x00C */ f32 scaleX;
    /* 0x010 */ f32 scaleY;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ f32 time;
    /* 0x01C */ f32 elapsed;
    /* 0x020 */ f32 realElapsed;
    /* 0x024 */ char pad24[0x4];
    /* 0x028 */ s32 choosing;
    /* 0x02C */ f32 timeLeft;
    /* 0x030 */ f32 lastTimeLeft;
    /* 0x034 */ Timer flashTimer;
    /* 0x03C */ s32 flashing;
    /* 0x040 */ s16 state;
    /* 0x044 */ s32 swapsLeft;
    /* 0x048 */ s16 **patterns;
    /* 0x04C */ s16 *pattern;
    /* 0x050 */ Can *canA; /* cans that are changing places */
    /* 0x054 */ Can *canB;
    /* 0x058 */ Path path;
    /* 0x06C */ Curve curveA;
    /* 0x090 */ Curve curveB;
    /* 0x0B4 */ f32 speed;
    /* 0x0B8 */ Timer timer;
    /* 0x0C0 */ Timer blinkTimer;
    /* 0x0C8 */ s32 unkC8;
    /* 0x0CC */ s32 unkCC;
    /* 0x0D0 */ char padD0[0x4];
    /* 0x0D4 */ f32 unkD4;
    /* 0x0D8 */ Timer waitTimer;
    /* 0x0E0 */ s32 waiting;
    /* 0x0E4 */ s16 watching; /* can that Chef looks at while they move: canB if 0 */
    /* 0x0E6 */ s16 handState;
    /* 0x0E8 */ s16 choice;
    /* 0x0EC */ Ramp handX;
    /* 0x0F8 */ Ramp handY;
    /* 0x104 */ s32 chosen;
    /* 0x108 */ Can *can; /* the one chosen */
    /* 0x10C */ f32 handSpeed;
    /* 0x110 */ f32 handHome;
    /* 0x114 */ Point leftArm; /* from a can to where it is held */
    /* 0x11C */ Point rightArm;
    /* 0x124 */ Point drinking;
    /* 0x12C */ AnimFrame eyeFrames[5];
    /* 0x1B8 */ AnimFrame mouthFrames[5];
    /* 0x244 */ AnimFrame leftArmFrames[1];
    /* 0x260 */ AnimFrame rightArmFrames[1];
    /* 0x27C */ AnimFrame handFrames[2];
    /* 0x2B4 */ AnimFrame canFrames[3];
    /* 0x308 */ AnimFrame pourFrames[3];
    /* 0x35C */ AnimFrame drinkFrames[4];
    /* 0x3CC */ Actor eyes;
    /* 0x490 */ Actor mouth;
    /* 0x554 */ Actor leftArmActor;
    /* 0x618 */ Actor rightArmActor;
    /* 0x6DC */ Actor hand;
    /* 0x7A0 */ Actor pour;
    /* 0x864 */ Actor drink;
    /* 0x928 */ Actor burst;
    /* 0x9EC */ Body *burstBody;
    /* 0x9F0 */ AnimFrame burstFrames[1];
    /* 0xA0C */ Node *score;
    /* 0xA10 */ Node *timeNode;
    /* 0xA14 */ Node *flashNode;
    /* 0xA18 */ Node *playerNode;
    /* 0xA1C */ Node *nameNode;
    /* 0xA20 */ Node *results;
    /* 0xA24 */ Node *resultTitle;
    /* 0xA28 */ Node *resultPicture;
    /* 0xA2C */ s16 pourSound;
    /* 0xA2E */ s16 farSwapSound;
    /* 0xA30 */ s16 middleSwapSound;
    /* 0xA32 */ s16 nearSwapSound;
    /* 0xA34 */ s16 takeSound;
    /* 0xA36 */ s16 drinkSound;
    /* 0xA38 */ s16 burstSound;
    /* 0xA3A */ s16 fineSound;
    /* 0xA3C */ s16 winSound;
    /* 0xA3E */ s16 loseSound;
    /* 0xA40 */ s16 wonSound;
    /* 0xA42 */ s16 lostSound;
    /* 0xA44 */ s16 cheer;
    /* 0xA46 */ s16 crowdSounds[3];
    /* 0xA4C */ s16 chooseVoice;
    /* 0xA4E */ s16 handSound;
    /* 0xA50 */ s16 startVoice;
    /* 0xA52 */ s16 pourVoice;
    /* 0xA54 */ s16 unkA54;
    /* 0xA56 */ s16 unkA56;
    /* 0xA58 */ s16 askVoice;
    /* 0xA5A */ s16 wonVoice;
    /* 0xA5C */ s16 lostVoice;
    /* 0xA5E */ s16 lateVoice;
    /* 0xA60 */ s16 happyVoice;
    /* 0xA62 */ s16 sadVoice;
    /* 0xA64 */ s16 tickSound;
    /* 0xA66 */ s16 lateTickSound;
    /* 0xA68 */ s16 lastTickSound;
    /* 0xA6C */ f32 volume;
    /* 0xA70 */ s16 music;
    /* 0xA72 */ s16 voice; /* sound being played */
    /* 0xA74 */ s16 lastVoice;
    /* 0xA78 */ Can cans[4];
    /* 0xDC8 */ Can *order[4]; /* from left to right */
} SodaScreen; /* size 0xDD8 */

extern f32 D_800C4A98[];
extern s16 D_800C4AB8[];
extern s16 D_800C4ACC[];
extern s16 D_800C4AE0[];
extern s16 D_800C4AF4[];
extern s16 D_800C4B08[];
extern s16 D_800C4B1C[];
extern s16 D_800C4B34[];
extern s16 D_800C4B4C[];
extern s16 D_800C4B64[];
extern s16 D_800C4B7C[];
extern s16 D_800C4B94[];
extern s16 D_800C4BB0[];
extern s16 D_800C4BCC[];
extern s16 D_800C4BE8[];
extern s16 D_800C4C04[];
extern s16 *D_800C4C20[];
extern s16 D_800C4C60[];
extern Anim D_800C4C64;
extern s16 D_800C4C74[];
extern Anim D_800C4C78;
extern s16 D_800C4C88[];
extern Anim D_800C4C8C;
extern s16 D_800C4C9C[];
extern Anim D_800C4CA0;
extern s16 D_800C4CB0[];
extern Anim D_800C4CB4;
extern s16 D_800C4CC4[];
extern Anim D_800C4CDC;
extern s16 D_800C4CEC[];
extern Anim D_800C4CF0;
extern s16 D_800C4D00[];
extern Anim D_800C4D04;
extern s16 D_800C4D14[];
extern Anim D_800C4D18;
extern s16 D_800C4D28[];
extern Anim D_800C4D2C;
extern s16 D_800C4D3C[];
extern Anim D_800C4D54;
extern s16 D_800C4D64[];
extern Anim D_800C4D6C;
extern s16 D_800C4D7C[];
extern Anim D_800C4D84;
extern s16 D_800C4D94[];
extern Anim D_800C4D98;
extern s16 D_800C4DA8[];
extern Anim D_800C4DB0;
extern s16 D_800C4DC0[];
extern s16 D_800C4DD4[];
extern s16 D_800C4DE8[];
extern s16 D_800C4DFC[];
extern s16 D_800C4E10[];
extern s16 D_800C4E18[];
extern s16 D_800C4E20[];
extern s16 D_800C4E28[];
extern s16 D_800C4E30[];
extern s16 D_800C4E3C[];
extern s16 D_800C4E48[];
extern s16 D_800C4E54[];
extern s16 D_800C4E60[];
extern s16 D_800C4E6C[];
extern s16 D_800C4E78[];
extern s16 D_800C4E84[];
extern s16 D_800C4E90[];
extern s16 D_800C4E9C[];
extern s16 D_800C4EA8[];
extern s16 D_800C4EB4[];
extern SodaScreen *D_800C5028;

void func_800C04B4(Node *, s16, s16);
void func_800C089C(SodaScreen *);
void func_800C0A74(SodaScreen *, Node *, Node *);
void func_800C1210(SodaScreen *, Node *, Node *, Node *);
void func_800C178C(SodaScreen *, Node *, Node *);
void func_800C1DE8(SodaScreen *, Node *, Node *, Node *);
void func_800C1F6C(SodaScreen *);
void func_800C2964(SodaScreen *);
void func_800C2B60(SodaScreen *);
s32 func_800C2D48(SodaScreen *);
void func_800C2E84(SodaScreen *);
void func_800C319C(SodaScreen *, s16);
void func_800C33F8(SodaScreen *);
void func_800C3584(SodaScreen *);
void func_800C37F0(SodaScreen *, Node *, Node *);
void func_800C3878(SodaScreen *, Node *);
void func_800C397C(SodaScreen *, s32);
void func_800C3A74(SodaScreen *, f32);
void func_800C3AC0(SodaScreen *, f32);
void func_800C3AF8(SodaScreen *);
void func_800C3B78(SodaScreen *);
s32 func_800C3C8C(SodaScreen *);
void func_800C3D94(SodaScreen *);
void func_800C3DF8(SodaScreen *);
s32 func_800C3ED8(SodaScreen *);
void func_800C3F4C(SodaScreen *);
void func_800C3FEC(SodaScreen *);
void func_800C4058(SodaScreen *, f32);
s32 func_800C4088(SodaScreen *);
s32 func_800C40D0(SodaScreen *);
void func_800C40DC(SodaScreen *);
void func_800C4100(SodaScreen *);
void func_800C4120(SodaScreen *);
void func_800C4178(SodaScreen *);
void func_800C4204(SodaScreen *);
void func_800C4244(SodaScreen *);
void func_800C42AC(SodaScreen *);
void func_800C4338(SodaScreen *, s32);
void func_800C435C(SodaScreen *, s32);
void func_800C4380(SodaScreen *);
void func_800C43A4(SodaScreen *, s16, s32);
void func_800C4400(Node *, f32 *, f32 *);
void func_800C447C(Actor *);
void func_800C44A8(SodaScreen *);
void func_800C44D4(SodaScreen *);
void func_800C4500(SodaScreen *, s16, s32);
s32 func_800C4594(s16 *);
Body *func_800C4650(Node *, Node *, Actor *, s16, AnimFrame *);

#endif
