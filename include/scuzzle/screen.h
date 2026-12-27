#ifndef SCUZZLE_SCREEN_H
#define SCUZZLE_SCREEN_H

#include "engine.h"

#define NO_TEXT 99

/* What a kid needs */
typedef struct
{
    /* 0x00 */ u16 node;
    /* 0x02 */ u16 armNode;
    /* 0x04 */ s16 frames[17];
    /* 0x26 */ s16 armFrames[3];
    /* 0x2C */ s16 sounds[9];
} KidData; /* size 0x3E */

/* What changes with the difficulty */
typedef struct
{
    /* 0x00 */ f32 speed; /* of the kid */
    /* 0x04 */ f32 throwerSpeed;
    /* 0x08 */ s16 minThrows;
    /* 0x0A */ s16 maxThrows;
    /* 0x0C */ f32 minWait; /* between throws, in seconds */
    /* 0x10 */ f32 maxWait;
    /* 0x14 */ f32 minSpeed; /* of the things */
    /* 0x18 */ f32 maxSpeed;
    /* 0x1C */ s16 startLevel;
    /* 0x20 */ f32 levelSpeed;
    /* 0x24 */ f32 levelDrops[2]; /* for each type of thing */
    /* 0x2C */ s16 points0;
    /* 0x2E */ s16 points1;
    /* 0x30 */ s16 points2;
    /* 0x34 */ f32 stunTime;
    /* 0x38 */ f32 time; /* in seconds */
    /* 0x3C */ f32 thingDrag;
    /* 0x40 */ s16 wonPoints;
    /* 0x42 */ s16 spotChances[3];
} Difficulty; /* size 0x48 */

/* Something thrown at the kid: types 0 and 1 are to be hit, 2 is to be avoided */
typedef struct
{
    /* 0x00 */ s16 type;
    /* 0x04 */ Actor actor;
    /* 0xC8 */ Body *body;
} Thing; /* size 0xCC */

/* Splash, puddle or drop */
typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ Body *body;
} Effect; /* size 0xC8 */

typedef struct
{
    /* 0x000 */ Actor kid;
    /* 0x0C4 */ Actor board;
    /* 0x188 */ AnimFrame kidFrames[2];
    /* 0x1C0 */ s16 animFrames[2];
    /* 0x1C4 */ Anim wonAnim;
    /* 0x1D4 */ Anim lostAnim;
    /* 0x1E4 */ s16 sound;
    /* 0x1E8 */ Node *wonText;
    /* 0x1EC */ Node *lostText;
    /* 0x1F0 */ Node *playerText;
    /* 0x1F4 */ Node *nameText;
    /* 0x1F8 */ Node *texts[8]; /* three counts, four lines of points and the total */
    /* 0x218 */ s16 left[4]; /* to count */
    /* 0x220 */ s16 counted[4];
    /* 0x228 */ s32 points[5]; /* the last one is the total */
    /* 0x23C */ s32 values[4];
    /* 0x24C */ f32 wait;
    /* 0x250 */ u8 state;
    /* 0x251 */ u8 line;
} Results; /* size 0x254 */

typedef struct
{
    /* 0x0000 */ s16 state; /* 0 to 2 before the start, 3 playing, 4 losing, 5 results, 6 end */
    /* 0x0004 */ Actor kids[4];
    /* 0x0314 */ Actor arms[4];
    /* 0x0624 */ s16 character; /* row of D_800C73B0 */
    /* 0x0628 */ Actor *kid; /* the one that plays */
    /* 0x062C */ AnimFrame kidFrames[17];
    /* 0x0808 */ Actor *arm;
    /* 0x080C */ AnimFrame armFrames[3];
    /* 0x0860 */ Point armOffset;
    /* 0x0868 */ Box armBoxes[3];
    /* 0x0898 */ Actor shadow; /* drawn with the arm */
    /* 0x095C */ AnimFrame shadowFrames[3];
    /* 0x09B0 */ f32 stunned; /* time left */
    /* 0x09B4 */ s16 wonSound;
    /* 0x09B6 */ s16 lostSound;
    /* 0x09B8 */ s16 moveSound;
    /* 0x09BA */ s16 missSounds[3];
    /* 0x09C0 */ s16 hurtSounds[3];
    /* 0x09C6 */ s16 tickSound;
    /* 0x09C8 */ s16 lateTickSound;
    /* 0x09CA */ s16 lastTickSound;
    /* 0x09CC */ s16 voice;
    /* 0x09CE */ s16 music;
    /* 0x09D0 */ f32 volume;
    /* 0x09D4 */ f32 fadeSpeed;
    /* 0x09D8 */ f32 left; /* limits for the kid */
    /* 0x09DC */ f32 right;
    /* 0x09E0 */ f32 moveLeft;
    /* 0x09E4 */ f32 moveRight;
    /* 0x09E8 */ s32 moved;
    /* 0x09EC */ f32 lastMoveLeft;
    /* 0x09F0 */ f32 lastMoveRight;
    /* 0x09F4 */ Actor thrower;
    /* 0x0AB8 */ Path throwerPath;
    /* 0x0ACC */ s16 throwerState; /* 0 choose, 1 come, 2 throw, 3 wait, 4 leave */
    /* 0x0AD0 */ AnimFrame throwerFrames[7];
    /* 0x0B94 */ Point throwerSpots[3];
    /* 0x0BAC */ s16 throwerSpot;
    /* 0x0BB0 */ f32 throwerWidth;
    /* 0x0BB4 */ f32 throwerHeight;
    /* 0x0BB8 */ f32 throwsLeft;
    /* 0x0BBC */ f32 throwerWait;
    /* 0x0BC0 */ Actor thingActors[3];
    /* 0x0E0C */ Box thingBoxes[3];
    /* 0x0E3C */ Thing things1[20];
    /* 0x1E2C */ Thing things0[20];
    /* 0x2E1C */ Thing things2[20];
    /* 0x3E0C */ AnimFrame thingFrames[6];
    /* 0x3EB4 */ s32 threwBad; /* the last one was of type 2 */
    /* 0x3EB8 */ s16 hitSounds[2];
    /* 0x3EBC */ s16 fallSounds[2];
    /* 0x3EC0 */ s16 splashSounds[2];
    /* 0x3EC4 */ s16 puddleSound;
    /* 0x3EC6 */ s16 hurtSound;
    /* 0x3EC8 */ Actor meter;
    /* 0x3F8C */ AnimFrame meterFrames[10];
    /* 0x40A4 */ Anim *meterAnims[6];
    /* 0x40BC */ f32 exactLevel; /* won under 0, lost at 5 */
    /* 0x40C0 */ s16 level;
    /* 0x40C2 */ s16 lastLevel;
    /* 0x40C4 */ f32 edge; /* where the things count as missed */
    /* 0x40C8 */ Box dropAreas[6]; /* for each level */
    /* 0x4128 */ f32 dropWaits[6];
    /* 0x4140 */ f32 dropTime;
    /* 0x4144 */ s16 waterSound;
    /* 0x4146 */ s16 overflowSound;
    /* 0x4148 */ s16 waterVoice;
    /* 0x414C */ f32 waterVolume;
    /* 0x4150 */ s16 manVoice;
    /* 0x4152 */ s16 womanVoice;
    /* 0x4154 */ Actor man;
    /* 0x4218 */ AnimFrame manFrames[7];
    /* 0x42DC */ s32 levelRose;
    /* 0x42E0 */ s32 spoke; /* the man, at the end */
    /* 0x42E4 */ Actor still; /* shown instead of the flag */
    /* 0x43A8 */ Actor flag;
    /* 0x446C */ AnimFrame flagFrames[2];
    /* 0x44A4 */ s32 flagVisible;
    /* 0x44A8 */ Actor woman;
    /* 0x456C */ AnimFrame womanFrames[7];
    /* 0x4630 */ Actor loser;
    /* 0x46F4 */ AnimFrame loserFrames[2];
    /* 0x472C */ Actor blinker;
    /* 0x47F0 */ f32 blinkTime;
    /* 0x47F4 */ s32 answered; /* the woman, at the end */
    /* 0x47F8 */ s16 manSounds[3];
    /* 0x47FE */ s16 manWonSound;
    /* 0x4800 */ s16 manLostSound;
    /* 0x4802 */ s16 manRoseSound;
    /* 0x4804 */ f32 manWait;
    /* 0x4808 */ s16 womanSounds[4];
    /* 0x4810 */ s16 womanWonSound;
    /* 0x4812 */ s16 womanLostSound;
    /* 0x4814 */ f32 womanWait;
    /* 0x4818 */ Actor sceneryA;
    /* 0x48DC */ Actor sceneryB;
    /* 0x49A0 */ Box goal;
    /* 0x49B0 */ Actor sceneryLost;
    /* 0x4A74 */ AnimFrame splashFrames[5];
    /* 0x4B00 */ Effect splashes[10];
    /* 0x52D0 */ AnimFrame puddleFrames[2];
    /* 0x5308 */ Effect puddles[10];
    /* 0x5AD8 */ AnimFrame dropFrames[3];
    /* 0x5B2C */ Effect dropsA[30];
    /* 0x729C */ Effect dropsB[30];
    /* 0x8A0C */ Node *readyText;
    /* 0x8A10 */ Node *timeTextA;
    /* 0x8A14 */ Node *timeTextB;
    /* 0x8A18 */ Node *node8A18;
    /* 0x8A1C */ char pad8A1C[0x8];
    /* 0x8A24 */ f32 timeBlink;
    /* 0x8A28 */ s32 timeBlinking;
    /* 0x8A2C */ s16 difficulty; /* 0 to 2 */
    /* 0x8A30 */ f32 time;
    /* 0x8A34 */ s32 firstUpdate;
    /* 0x8A38 */ Results results;
    /* 0x8C8C */ s32 won;
    /* 0x8C90 */ s32 lost;
} ScuzzleScreen; /* size 0x8C94 */

extern KidData D_800C73B0[4];
extern Anim D_800C74DC;
extern Anim D_800C74EC;
extern Anim D_800C74FC;
extern Anim D_800C750C;
extern Anim D_800C751C;
extern Anim D_800C752C;
extern Anim D_800C753C;
extern Anim D_800C754C;
extern Anim D_800C755C;
extern Anim D_800C756C;
extern Anim D_800C7588;
extern Anim D_800C7598;
extern Anim D_800C75A8;
extern Anim D_800C75B8;
extern Anim D_800C75D4;
extern Anim D_800C75E4;
extern Anim D_800C75F4;
extern Anim D_800C7614;
extern Anim D_800C7624;
extern Anim D_800C7634;
extern Anim D_800C7644;
extern Anim D_800C766C;
extern Anim D_800C767C;
extern Anim D_800C768C;
extern Anim D_800C769C;
extern Anim D_800C76AC;
extern Anim D_800C76BC;
extern Anim D_800C76CC;
extern Anim D_800C76F0;
extern Anim D_800C7700;
extern Anim D_800C7710;
extern Anim D_800C7720;
extern Anim D_800C7730;
extern Anim D_800C7760;
extern Anim D_800C7770;
extern Anim D_800C7780;
extern Anim D_800C7790;
extern Anim D_800C77A8;
extern Anim D_800C77B8;
extern Anim D_800C77D0;
extern Anim D_800C77E0;
extern Anim D_800C77F0;
extern Anim D_800C7814;
extern Anim D_800C7824;
extern Anim D_800C7834;
extern Anim D_800C7844;
extern Anim D_800C7854;
extern Anim D_800C7874;
extern Anim D_800C7884;
extern Anim D_800C789C;
extern Anim D_800C78AC;
extern Anim D_800C78C4;
extern Difficulty D_800C78D4[3];
extern ScuzzleScreen *D_800C7B04;

void func_800C0734(Node *);
void func_800C0900(void);
void func_800C09D0(Node *, Node *);
void func_800C1040(Node *);
void func_800C12BC(Node *, Node *);
void func_800C16B8(Node *);
void func_800C1B18(Node *);
void func_800C20B4(Node *);
void func_800C22A8(Node *);
void func_800C23D4(Node *);
void func_800C2538(Node *);
void func_800C26D0(Node *);
void func_800C284C(Node *);
void func_800C2C78(f32);
void func_800C316C(f32);
void func_800C3784(Thing *, s16, f32);
void func_800C3928(f32);
void func_800C3B84(f32);
void func_800C42D8(f32);
void func_800C440C(f32);
void func_800C453C(void);
s32 func_800C46C4(void);
void func_800C4A50(s16);
void func_800C4C7C(void);
void func_800C5078(void);
void func_800C51A8(Thing *);
void func_800C5430(s32);
Thing *func_800C551C(Body *);
void func_800C5614(f32, f32, s32);
void func_800C5790(f32, f32);
void func_800C59FC(f32, f32, f32, f32, s16, s16, s32, s32);
void func_800C5EEC(f32, f32, f32, s32);
void func_800C6108(f32);
void func_800C6E10(s32);
void func_800C6E34(s32);
s32 func_800C6E58(void);
void func_800C6EF0(void);
void func_800C6F40(f32);
void func_800C6FB8(f32);
void func_800C7020(f32);
void func_800C70E8(f32);
void func_800C7174(f32);
void func_800C71E4(Thing *);
f32 func_800C722C(f32, f32);

#endif
