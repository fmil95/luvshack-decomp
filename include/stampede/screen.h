#ifndef STAMPEDE_SCREEN_H
#define STAMPEDE_SCREEN_H

#include "engine.h"

typedef struct
{
    /* 0x00 */ f32 firstA; /* where the obstacles are */
    /* 0x04 */ f32 lastA;
    /* 0x08 */ f32 gapA;
    /* 0x0C */ f32 firstB;
    /* 0x10 */ f32 lastB;
    /* 0x14 */ f32 gapB;
    /* 0x18 */ f32 herdSpeed;
} Difficulty; /* size 0x1C */

typedef struct
{
    /* 0x000 */ Actor actor;
    /* 0x0C4 */ Actor portrait;
    /* 0x188 */ AnimFrame frames[23];
    /* 0x40C */ s32 animEnded;
    /* 0x410 */ f32 lastPress;
    /* 0x414 */ f32 distance;
    /* 0x418 */ f32 speed;
    /* 0x41C */ f32 groundY;
    /* 0x420 */ Box box;
    /* 0x430 */ s16 state; /* 0 still, 1 run, 2 jump, 3 trip, 4 won, 5 trampled, 6 results */
    /* 0x432 */ char pad432[0x2];
    /* 0x434 */ s16 hits; /* 1 and 2 obstacles, 4 the herd */
    /* 0x438 */ f32 reach;
    /* 0x43C */ f32 safeTime;
    /* 0x440 */ f32 slowTime;
    /* 0x444 */ s32 jumping;
    /* 0x448 */ Ramp jump;
    /* 0x454 */ s16 points;
    /* 0x456 */ s16 bonus; /* the place first */
    /* 0x458 */ s16 counted;
    /* 0x45A */ s16 total;
    /* 0x45C */ s16 sounds[6];
    /* 0x468 */ s16 angrySounds[10];
    /* 0x47C */ s32 willSwear;
    /* 0x480 */ s32 willBeAnswered;
    /* 0x484 */ s32 willShout;
    /* 0x488 */ f32 swearWait;
    /* 0x48C */ f32 shoutWait;
    /* 0x490 */ s16 voice;
    /* 0x492 */ s16 percent;
    /* 0x494 */ Actor medal;
    /* 0x558 */ AnimFrame medalFrames[4];
    /* 0x5C8 */ s32 pushed;
    /* 0x5CC */ f32 startX;
    /* 0x5D0 */ f32 endX;
    /* 0x5D4 */ s32 finished;
} Kid; /* size 0x5D8 */

/* What a player won */
typedef struct
{
    /* 0x00 */ Node *pointsText;
    /* 0x04 */ Node *bonusText;
    /* 0x08 */ Node *totalText;
    /* 0x0C */ Node *nameText;
    /* 0x10 */ char *name;
} ResultLine; /* size 0x14 */

typedef struct
{
    /* 0x00 */ f32 wait;
    /* 0x04 */ char pad4[0x24];
    /* 0x28 */ Node *nameNodes[4];
    /* 0x38 */ ResultLine lines[4];
    /* 0x88 */ s16 step; /* 0 points, 1 bonus, 2 done */
    /* 0x8C */ s32 done[4];
    /* 0x9C */ f32 endWait;
} Results; /* size 0xA0 */

typedef struct
{
    /* 0x0000 */ s16 state; /* 0 before the start, 1 running, 2 results, 3 end */
    /* 0x0002 */ s16 playerCount;
    /* 0x0004 */ Point origin;
    /* 0x000C */ Point scroll[4]; /* of each layer, from back to front */
    /* 0x002C */ Box layerBoxes[4];
    /* 0x006C */ Actor layerA[8];
    /* 0x068C */ Actor layerB[8];
    /* 0x0CAC */ Actor layerC[7];
    /* 0x1208 */ Actor layerD[5];
    /* 0x15DC */ AnimFrame framesA[8];
    /* 0x16BC */ AnimFrame framesB[8];
    /* 0x179C */ AnimFrame framesC[7];
    /* 0x1860 */ AnimFrame framesD[5];
    /* 0x18EC */ Actor fronts[2];
    /* 0x1A74 */ Actor backs[2];
    /* 0x1BFC */ Kid kids[4];
    /* 0x335C */ Kid *players[4]; /* the kid of each player, or NULL */
    /* 0x336C */ s16 characters[4];
    /* 0x3374 */ Actor herd;
    /* 0x3438 */ AnimFrame herdFrames[2];
    /* 0x3470 */ Box herdBoxes[2];
    /* 0x3490 */ f32 herdSpeed;
    /* 0x3494 */ Actor starterA;
    /* 0x3558 */ Actor starterB;
    /* 0x361C */ Actor starterC;
    /* 0x36E0 */ AnimFrame starterFrame;
    /* 0x36FC */ f32 unk36FC;
    /* 0x3700 */ Node *node3700;
    /* 0x3704 */ AnimFrame starterFrames[5];
    /* 0x3790 */ Actor obstaclesA[2];
    /* 0x3918 */ AnimFrame frameA[1];
    /* 0x3934 */ s32 downA[2];
    /* 0x393C */ Box boxesA[4]; /* for each character */
    /* 0x397C */ Actor obstaclesB[2];
    /* 0x3B04 */ AnimFrame framesObstacleB[2];
    /* 0x3B3C */ s32 downB[2];
    /* 0x3B44 */ Box boxesB[4]; /* for each character */
    /* 0x3B84 */ Results results;
    /* 0x3C24 */ s16 place; /* for the next one to finish */
    /* 0x3C28 */ s32 finished; /* someone did in this update */
    /* 0x3C2C */ Actor sign;
    /* 0x3CF0 */ AnimFrame signFrames[2];
    /* 0x3D28 */ Ramp signRamp;
    /* 0x3D34 */ Actor announcer;
    /* 0x3DF8 */ AnimFrame announcerFrame;
    /* 0x3E14 */ Ramp announcerRamp;
    /* 0x3E20 */ s32 announceFinish;
    /* 0x3E24 */ s32 announceFall;
    /* 0x3E28 */ char pad3E28[0x4];
    /* 0x3E2C */ s16 startSound;
    /* 0x3E2E */ s16 resultsSound;
    /* 0x3E30 */ s16 finishVoice;
    /* 0x3E32 */ s16 fallVoice;
    /* 0x3E34 */ s16 hitSoundA;
    /* 0x3E36 */ s16 hitSoundB;
    /* 0x3E38 */ s16 herdSound;
    /* 0x3E3A */ s16 cheerSound;
    /* 0x3E3C */ s16 countSound;
    /* 0x3E3E */ s16 music;
    /* 0x3E40 */ s16 herdVoice;
    /* 0x3E44 */ s32 firstUpdates;
    /* 0x3E48 */ s16 updateCount;
    /* 0x3E4C */ s32 pressed[4];
    /* 0x3E5C */ char pad3E5C[0x10];
    /* 0x3E6C */ f32 unk3E6C; /* speed of the herd */
    /* 0x3E70 */ s16 lastHit; /* obstacle the herd ran over, or -1 */
    /* 0x3E74 */ Actor debrisA;
    /* 0x3F38 */ Actor debrisB;
    /* 0x3FFC */ AnimFrame debrisFrameA;
    /* 0x4018 */ AnimFrame debrisFrameB;
    /* 0x4034 */ s16 herdSounds[6];
    /* 0x4040 */ s16 herdNoise;
    /* 0x4044 */ f32 herdSoundWait;
    /* 0x4048 */ s16 introSound;
    /* 0x404A */ s16 introVoice;
    /* 0x404C */ s32 introPlayed;
    /* 0x4050 */ s32 introEnded;
    /* 0x4054 */ f32 startWait;
    /* 0x4058 */ s32 started;
    /* 0x405C */ s16 cheerVoice;
    /* 0x4060 */ f32 volume;
    /* 0x4064 */ s16 jokeVoice;
    /* 0x4066 */ s16 lateJokeSound;
    /* 0x4068 */ s16 jokeSounds[2];
    /* 0x406C */ s32 talked; /* someone did in this update */
    /* 0x4070 */ Point screenSize;
    /* 0x4078 */ Actor board;
    /* 0x413C */ s16 difficulty; /* 1 to 3 */
} StampedeScreen; /* size 0x4140 */

extern Anim D_800C7B6C;
extern Anim D_800C7B8C;
extern Anim D_800C7B9C;
extern Anim D_800C7BAC;
extern Anim D_800C7BBC;
extern Anim D_800C7BE8;
extern Anim D_800C7BF8;
extern Anim D_800C7C08;
extern Anim D_800C7C18;
extern Anim D_800C7C28;
extern Anim D_800C7C38;
extern Anim D_800C7C50;
extern Anim D_800C7C60;
extern Anim D_800C7CAC;
extern Anim D_800C7CBC;
extern Anim D_800C7CCC;
extern Anim D_800C7CDC;
extern Anim D_800C7CEC;
extern Anim D_800C7CFC;
extern Anim D_800C7D0C;
extern Anim D_800C7D1C;
extern Anim D_800C7D2C;
extern Anim D_800C7D44;
extern Anim D_800C7D54;
extern Anim D_800C7D68;
extern Anim D_800C7D80;
extern Anim D_800C7D90;
extern Anim D_800C7DA8;
extern Anim D_800C7DB8;
extern Difficulty D_800C7DC8[3];
extern s16 D_800C7E1C[4];
extern s16 D_800C7E24[4];
extern f32 D_800C7F34;
extern f32 D_800C7F38;
extern StampedeScreen *D_800C7F3C;
extern f32 D_800C7F40;
extern f32 D_800C7F44;
extern f32 D_800C7F48;
extern f32 D_800C7F4C;
extern f32 D_800C7F50;

void func_800C04B4(Node *);
void func_800C06E8(void);
void func_800C0AEC(void);
void func_800C1844(Node *, Node *);
void func_800C214C(void);
void func_800C23DC(Node *, u16, s16, s16);
void func_800C25AC(Node *);
void func_800C27AC(Node *, u16, s16, s16);
void func_800C2964(void);
void func_800C2A5C(Node *);
void func_800C2C04(void);
void func_800C3100(void);
void func_800C3294(f32);
void func_800C33B8(f32);
void func_800C350C(f32);
void func_800C36B0(f32);
void func_800C388C(f32);
void func_800C3A0C(f32);
void func_800C3B8C(f32);
void func_800C3DF4(f32);
void func_800C3F68(f32);
s32 func_800C40B0(s16, f32);
s32 func_800C4218(s16, f32);
void func_800C4380(s16);
void func_800C44A0(s16, f32);
void func_800C4C3C(f32);
void func_800C50B0(f32, f32);
void func_800C547C(s16);
void func_800C55F8(s16);
s32 func_800C577C(s16);
void func_800C588C(void);
void func_800C5C6C(void);
s32 func_800C6264(f32);
void func_800C6714(StampedeScreen *, f32);
void func_800C6924(Node *, u16, Actor *, AnimFrame *);
void func_800C69D0(s16, f32);
s32 func_800C6AD8(void);
void func_800C6AF8(StampedeScreen *, f32);
void func_800C6BF0(Node *, s16, s16);
void func_800C6C88(Node *, u16, Node *, s32);
void func_800C6DA4(Node *, s16, u16, s16);
void func_800C6E34(Node *, s32);
void func_800C6E74(Node *, u16, Actor *);
void func_800C6EC0(Node *, s16, s16);
void func_800C6F38(Node *, u16, s16);
void func_800C7054(Node *, s16, s16);
void func_800C70CC(Node *, u16, s16);
void func_800C71E8(f32);
void func_800C7288(f32);
void func_800C7348(void);
s32 func_800C73E4(s16, f32);
s32 func_800C745C(f32);
void func_800C7464(s16, f32);
void func_800C74DC(s16, f32);
void func_800C756C(s16, f32, f32);
f32 func_800C7610(s16, f32);
void func_800C7668(f32);
s16 func_800C76C8(void);
void func_800C7780(f32);

#endif
