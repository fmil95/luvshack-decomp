#ifndef RODEO_SCREEN_H
#define RODEO_SCREEN_H

#include "engine.h"

#define MAX(a, b) ((a) < (b) ? (b) : (a))

/* Where the bull and the chef are in one frame, from the previous one of the two */
typedef struct
{
    /* 0x0 */ Point bull;
    /* 0x8 */ Point chef;
} Step; /* size 0x10 */

/* Direction to press */
typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ s16 direction; /* 0 to 3 */
    /* 0xC6 */ s16 state;     /* 1: too late, 3: right, 4: wrong */
    /* 0xC8 */ Timer timer;
    /* 0xD0 */ s32 visible;
    /* 0xD4 */ s32 unkD4;
} Arrow; /* size 0xD8 */

typedef struct
{
    /* 0x0 */ s16 direction;
    /* 0x4 */ f32 time;
} Answer; /* size 0x8 */

typedef struct
{
    /* 0x000 */ f32 wait;
    /* 0x004 */ f32 brightness;
    /* 0x008 */ s16 player;
    /* 0x00C */ s32 answering;
    /* 0x010 */ s32 unk10;
    /* 0x014 */ f32 scaleX;
    /* 0x018 */ f32 scaleY;
    /* 0x01C */ char pad1C[0x4];
    /* 0x020 */ f32 elapsed;
    /* 0x024 */ f32 realElapsed;
    /* 0x028 */ char pad28[0x10];
    /* 0x038 */ s32 done;
    /* 0x03C */ s32 unk3C;
    /* 0x040 */ s32 unk40;
    /* 0x044 */ s32 unk44;
    /* 0x048 */ s32 unk48;
    /* 0x04C */ s16 state;
    /* 0x050 */ Timer timer;
    /* 0x058 */ s32 timing;
    /* 0x05C */ char pad5C[0x4];
    /* 0x060 */ s16 lastSecondsLeft;
    /* 0x062 */ s16 secondsLeft;
    /* 0x064 */ s16 unk64;
    /* 0x066 */ s16 correct;
    /* 0x068 */ s16 counted;
    /* 0x06C */ s32 unk6C;
    /* 0x070 */ char pad70[0x4];
    /* 0x074 */ Point home; /* where the chef lands */
    /* 0x07C */ Point from;
    /* 0x084 */ Point to;
    /* 0x08C */ s32 failed;
    /* 0x090 */ char pad90[0x4];
    /* 0x094 */ f32 moveTime;
    /* 0x098 */ Point velocity;
    /* 0x0A0 */ s32 beating;
    /* 0x0A4 */ f32 beatTime;
    /* 0x0A8 */ f32 period; /* time to answer */
    /* 0x0AC */ s32 beat;
    /* 0x0B0 */ Timer beatTimer;
    /* 0x0B8 */ s32 unkB8;
    /* 0x0BC */ s16 countdown;
    /* 0x0C0 */ s32 unkC0;
    /* 0x0C4 */ s32 skipWait;
    /* 0x0C8 */ s32 unkC8;
    /* 0x0CC */ s32 right;
    /* 0x0D0 */ s32 answered;
    /* 0x0D4 */ char padD4[0x4];
    /* 0x0D8 */ s16 unkD8;
    /* 0x0DC */ Arrow arrow;
    /* 0x1B4 */ f32 timeLimit;
    /* 0x1B8 */ char pad1B8[0x8];
    /* 0x1C0 */ f32 unk1C0[10];
    /* 0x1E8 */ s16 answerCount;
    /* 0x1EC */ Answer answers[10];
    /* 0x23C */ f32 unk23C;
    /* 0x240 */ f32 barWidth;
    /* 0x244 */ f32 arrowY;
    /* 0x248 */ Node *bar;
    /* 0x24C */ Node *barBack;
    /* 0x250 */ f32 time;
    /* 0x254 */ char pad254[0xC];
    /* 0x260 */ s16 wrong;
    /* 0x264 */ char pad264[0x4];
    /* 0x268 */ f32 unk268;
    /* 0x26C */ s16 bullState;
    /* 0x270 */ Point bullHome;
    /* 0x278 */ s16 step;
    /* 0x27C */ s32 fast;
    /* 0x280 */ s32 looped;
    /* 0x284 */ s32 thrown;
    /* 0x288 */ f32 speed;
    /* 0x28C */ s32 crowdMoving;
    /* 0x290 */ Timer crowdTimer;
    /* 0x298 */ Ramp dustY;
    /* 0x2A4 */ AnimFrame chefFrames[20];
    /* 0x4D4 */ AnimFrame faceFrames[3];
    /* 0x528 */ AnimFrame bullFrames[14];
    /* 0x6B0 */ AnimFrame crowdFrames[6];
    /* 0x758 */ AnimFrame gateFrames[2];
    /* 0x790 */ AnimFrame arrowFrames[5];
    /* 0x81C */ AnimFrame groundFrames[1];
    /* 0x838 */ AnimFrame fallFrames[3];
    /* 0x88C */ Actor chef;
    /* 0x950 */ Actor bull;
    /* 0xA14 */ Actor crowd;
    /* 0xAD8 */ Actor gate;
    /* 0xB9C */ Actor landed;
    /* 0xC60 */ Actor face;
    /* 0xD24 */ Actor ground;
    /* 0xDE8 */ Actor dust;
    /* 0xEAC */ Node *line0;
    /* 0xEB0 */ Node *line1;
    /* 0xEB4 */ Node *line2;
    /* 0xEB8 */ Node *board;
    /* 0xEBC */ Node *score;
    /* 0xEC0 */ s16 gateSound;
    /* 0xEC2 */ s16 startSound;
    /* 0xEC4 */ s16 slowSound;
    /* 0xEC6 */ s16 midSound;
    /* 0xEC8 */ s16 fastSound;
    /* 0xECA */ s16 rideSound;
    /* 0xECC */ s16 unkECC;
    /* 0xECE */ s16 rightSound;
    /* 0xED0 */ s16 unkED0;
    /* 0xED2 */ s16 wrongSound;
    /* 0xED4 */ s16 fallSound;
    /* 0xED6 */ s16 pointSound;
    /* 0xED8 */ s16 unkED8;
    /* 0xEDA */ s16 jokeSounds[5];
    /* 0xEE4 */ s16 unkEE4[10];
    /* 0xEF8 */ s16 rightSounds[4];
    /* 0xF00 */ s16 wrongSounds[4];
    /* 0xF08 */ s16 jumpSound;
    /* 0xF0A */ s16 landSound;
    /* 0xF0C */ s16 crowdSounds[5];
    /* 0xF16 */ s16 throwSound;
    /* 0xF18 */ f32 volume;
    /* 0xF1C */ s16 music;
    /* 0xF1E */ s16 startVoice; /* sound being played */
    /* 0xF20 */ s16 voice;
    /* 0xF22 */ char correctText[10];
    /* 0xF2C */ char pointsText[12];
    /* 0xF38 */ Node *results;
    /* 0xF3C */ Node *correctNode;
    /* 0xF40 */ Node *pointsNode;
} RodeoScreen; /* size 0xF44 */

extern s16 D_800C42D4[];
extern Anim D_800C42D8;
extern s16 D_800C42E8[];
extern Anim D_800C4304;
extern s16 D_800C4314[];
extern Anim D_800C4318;
extern s16 D_800C4328[];
extern Anim D_800C4330;
extern s16 D_800C4340[];
extern Anim D_800C4344;
extern s16 D_800C4354[];
extern Anim D_800C4358;
extern s16 D_800C4368[];
extern Anim D_800C4394;
extern s16 D_800C43A4[];
extern Anim D_800C43B8;
extern s16 D_800C43C8[];
extern Anim D_800C43E4;
extern s16 D_800C43F4[];
extern Anim D_800C43F8;
extern s16 D_800C4408[];
extern Anim D_800C440C;
extern s16 D_800C441C[];
extern Anim D_800C4424;
extern s16 D_800C4434[];
extern Anim D_800C4438;
extern s16 D_800C4448[];
extern Anim D_800C444C;
extern s16 D_800C445C[];
extern Anim D_800C4464;
extern s16 D_800C4474[];
extern Anim D_800C4480;
extern s16 D_800C4490[];
extern Anim D_800C4494;
extern s16 D_800C44A4[];
extern Anim D_800C44B0;
extern s16 D_800C44C0[];
extern Anim D_800C44C8;
extern s16 D_800C44D8[];
extern Anim D_800C44E0;
extern s16 D_800C44F0[];
extern Anim D_800C44FC;
extern s16 D_800C450C[];
extern Anim D_800C4510;
extern s16 D_800C4520[];
extern Anim D_800C4524;
extern s16 D_800C4534[];
extern Anim D_800C4538;
extern s16 D_800C4548[];
extern Anim D_800C454C;
extern s16 D_800C455C[];
extern Anim D_800C4560;
extern s16 D_800C4570[];
extern Anim D_800C4574;
extern s16 D_800C4584[];
extern Anim D_800C4588;
extern s16 D_800C4598[];
extern Anim D_800C459C;
extern s16 D_800C45AC[];
extern Anim D_800C45B4;
extern s16 D_800C45C4[];
extern s16 D_800C45D8[];
extern RodeoScreen *D_800C4858;
extern Step D_800C4860[18];

s32 func_800C04B4(s16 *);
void func_800C05C8(RodeoScreen *, s16, char *, ...);
void func_800C06A0(Node *, s16, s16);
void func_800C08BC(RodeoScreen *);
void func_800C099C(RodeoScreen *, Node *, Node *);
void func_800C0F24(RodeoScreen *, Node *, Node *);
void func_800C1150(RodeoScreen *, Node *, Node *);
void func_800C12C4(RodeoScreen *, Node *, Node *);
void func_800C14EC(RodeoScreen *, f32);
void func_800C1B68(RodeoScreen *);
void func_800C1E7C(RodeoScreen *);
void func_800C20A4(RodeoScreen *);
void func_800C2234(RodeoScreen *);
s32 func_800C2380(RodeoScreen *, s32);
void func_800C24D0(RodeoScreen *, s16);
void func_800C2710(RodeoScreen *);
void func_800C28CC(RodeoScreen *, Node *);
void func_800C2C0C(RodeoScreen *, f32);
s32 func_800C2EA8(RodeoScreen *);
void func_800C2FA0(Node *, s16, s16);
void func_800C305C(RodeoScreen *);
void func_800C30AC(RodeoScreen *, Node *, Node *);
void func_800C3168(RodeoScreen *, Node *, Node *);
void func_800C31B4(RodeoScreen *, Node *, Node *);
void func_800C3278(RodeoScreen *);
void func_800C3280(RodeoScreen *, f32);
void func_800C32AC(RodeoScreen *, f32);
s32 func_800C3330(RodeoScreen *, f32);
void func_800C33DC(RodeoScreen *, f32);
s32 func_800C340C(RodeoScreen *);
s32 func_800C349C(RodeoScreen *);
void func_800C34A8(RodeoScreen *);
void func_800C34F0(RodeoScreen *);
void func_800C3538(RodeoScreen *);
void func_800C359C(RodeoScreen *);
void func_800C35A8(RodeoScreen *);
void func_800C3620(RodeoScreen *);
void func_800C36E8(RodeoScreen *, s32);
void func_800C36F0(RodeoScreen *, s32);
void func_800C371C(RodeoScreen *, f32);
void func_800C3724(RodeoScreen *, s32);
void func_800C374C(RodeoScreen *);
void func_800C3754(RodeoScreen *, s32);
s32 func_800C375C(RodeoScreen *);
void func_800C3768(RodeoScreen *);
void func_800C37C4(RodeoScreen *);
void func_800C37F4(RodeoScreen *);
s32 func_800C3868(RodeoScreen *, f32);
void func_800C3914(RodeoScreen *);
void func_800C39C8(RodeoScreen *);
s32 func_800C3A04(RodeoScreen *);
void func_800C3AF4(RodeoScreen *);
void func_800C3B38(RodeoScreen *);
void func_800C3B40(RodeoScreen *);
void func_800C3B48(Node *, f32 *, f32 *);
void func_800C3BC4(Actor *, s32);
void func_800C3C00(RodeoScreen *, s16, s32);
s32 func_800C3CC8(RodeoScreen *, s16, s16);
void func_800C3DB0(RodeoScreen *, s16);
void func_800C3E68(RodeoScreen *, s16);
s32 func_800C3E70(RodeoScreen *, s16);

/* Random number from 0 to 1, in steps of 1/10000 */
static inline f32 randomFraction(void)
{
    return func_8005B230() * (s32)func_8005E000() % 10000 / 10000.0f;
}

static inline s16 randomBelow(s16 count)
{
    return randomFraction() * count;
}

#endif
