#ifndef CARTKONG_SCREEN_H
#define CARTKONG_SCREEN_H

#include "engine.h"

/* Ends of a floor */
typedef struct
{
    /* 0x0 */ f32 x1;
    /* 0x4 */ f32 y1;
    /* 0x8 */ f32 x2;
    /* 0xC */ f32 y2;
} Line; /* size 0x10 */

typedef struct
{
    /* 0x0000 */ s16 hiddenUpdates; /* left until the scene shows */
    /* 0x0004 */ f32 playTime; /* up to 1500 */
    /* 0x0008 */ s32 gettingReady;
    /* 0x000C */ s32 ended;
    /* 0x0010 */ s16 bounceSounds[5];
    /* 0x001A */ s16 fireSounds[3];
    /* 0x0020 */ s16 hurtSounds[3];
    /* 0x0026 */ s16 winSound;
    /* 0x0028 */ s16 kongSounds[2]; /* the game picks from three, so it can take the first laugh too */
    /* 0x002C */ s16 laughSounds[3];
    /* 0x0032 */ s16 startSound;
    /* 0x0034 */ s16 loseSounds[3];
    /* 0x003A */ s16 cheerSound;
    /* 0x003C */ s16 landSound;
    /* 0x003E */ s16 loseSound;
    /* 0x0040 */ s16 idleSound;
    /* 0x0042 */ s16 angrySound;
    /* 0x0044 */ s16 coinSound;
    /* 0x0046 */ s16 hammerSound;
    /* 0x0048 */ s16 hammerMusic;
    /* 0x004A */ s16 smashSound;
    /* 0x004C */ s16 goSound;
    /* 0x004E */ s16 countSound;
    /* 0x0050 */ f32 volume;
    /* 0x0054 */ s16 winVoice; /* being played */
    /* 0x0056 */ s16 cheerVoice;
    /* 0x0058 */ s16 hammerVoice;
    /* 0x005A */ s16 music;
    /* 0x005C */ f32 speed;
    /* 0x0060 */ u8 *patterns[8]; /* when to throw barrels */
    /* 0x0080 */ u16 pattern;
    /* 0x0082 */ u16 patternStep;
    /* 0x0084 */ Timer throwTimer;
    /* 0x008C */ Timer hurtTimer;
    /* 0x0094 */ Timer blinkTimer;
    /* 0x009C */ Timer endTimer;
    /* 0x00A4 */ Timer hammerTimer;
    /* 0x00AC */ AnimFrame barrelFrames[2];
    /* 0x00E4 */ AnimFrame kongFrames[14];
    /* 0x026C */ AnimFrame playerFrames[28];
    /* 0x057C */ AnimFrame shadowFrames[9];
    /* 0x0678 */ AnimFrame hammerFrames[2];
    /* 0x06B0 */ AnimFrame fireFrames[2];
    /* 0x06E8 */ AnimFrame portraitFrames[2];
    /* 0x0720 */ AnimFrame frontFrames[1];
    /* 0x073C */ Actor kong;
    /* 0x0800 */ Actor ladders[3];
    /* 0x0A4C */ Actor brokenLadders[2];
    /* 0x0BD4 */ Actor front;
    /* 0x0C98 */ Actor goal;
    /* 0x0D5C */ Actor player;
    /* 0x0E20 */ Actor shadow;
    /* 0x0EE4 */ Actor wall;
    /* 0x0FA8 */ Actor hammer; /* in the hands of the player */
    /* 0x106C */ Actor puff;
    /* 0x1130 */ Actor heldBarrel;
    /* 0x11F4 */ Actor barrels[30];
    /* 0x28EC */ Actor fires[30];
    /* 0x3FE4 */ Actor coins[6];
    /* 0x447C */ Actor hammers[2]; /* to take */
    /* 0x4604 */ Ramp rolls[30]; /* of the barrels */
    /* 0x476C */ s16 playerIndex;
    /* 0x476E */ char pad476E[0x16];
    /* 0x4784 */ s32 left; /* buttons that are down */
    /* 0x4788 */ s32 right;
    /* 0x478C */ s32 up;
    /* 0x4790 */ s32 down;
    /* 0x4794 */ s32 jump;
    /* 0x4798 */ s32 jumping;
    /* 0x479C */ s32 facing; /* 0 left, 1 right */
    /* 0x47A0 */ s32 lost;
    /* 0x47A4 */ s32 won;
    /* 0x47A8 */ s32 hasHammer;
    /* 0x47AC */ f32 lastSpeed;
    /* 0x47B0 */ Node *readyNode;
    /* 0x47B4 */ Node *setNode;
    /* 0x47B8 */ Node *goNode;
    /* 0x47BC */ u16 points;
    /* 0x47C0 */ Node *coinsNode;
    /* 0x47C4 */ u16 coinCount;
    /* 0x47C8 */ s32 coinPoints;
    /* 0x47CC */ Node *livesNode;
    /* 0x47D0 */ u8 lives;
    /* 0x47D4 */ s32 livesPoints;
    /* 0x47D8 */ s32 hurt;
    /* 0x47DC */ u16 nextBarrel;
    /* 0x47DE */ u16 nextFire;
    /* 0x47E0 */ Actor portrait;
    /* 0x48A4 */ char coinsText[10];
    /* 0x48AE */ char livesText[10];
    /* 0x48B8 */ char coinPointsText[10];
    /* 0x48C2 */ char livesPointsText[10];
    /* 0x48CC */ char winPointsText[10];
    /* 0x48D6 */ char pointsText[10];
    /* 0x48E0 */ char nameText[10];
    /* 0x48EC */ Node *resultsNode;
    /* 0x48F0 */ Node *coinsTextNode;
    /* 0x48F4 */ Node *livesTextNode;
    /* 0x48F8 */ Node *coinPointsNode;
    /* 0x48FC */ Node *livesPointsNode;
    /* 0x4900 */ Node *winPointsNode;
    /* 0x4904 */ Node *pointsNode;
    /* 0x4908 */ Node *nameNode;
    /* 0x490C */ s16 updatesToSkip;
} CartkongScreen; /* size 0x4910 */

extern u8 D_800C7FE8[24][8];
extern Anim D_800C8148;
extern Anim D_800C8158;
extern Anim D_800C8168;
extern Anim D_800C8178;
extern Anim D_800C8188;
extern Anim D_800C8198;
extern Anim D_800C81A8;
extern Anim D_800C81B8;
extern Anim D_800C81C8;
extern Anim D_800C81D8;
extern Anim D_800C81E8;
extern Anim D_800C81F8;
extern Anim D_800C8208;
extern Anim D_800C8218;
extern Anim D_800C8228;
extern Anim D_800C8238;
extern Anim D_800C8248;
extern Anim D_800C8258;
extern Anim D_800C8268;
extern Anim D_800C8278;
extern Anim D_800C8288;
extern Anim D_800C8298;
extern Anim D_800C82A8;
extern Box D_800C83A8;
extern Line D_800C83B8[5];
extern s16 D_800C8408;
extern s32 D_800C840C;
extern Box D_800C8410[9];
extern CartkongScreen *D_800C84A0;
extern s32 D_800C84A4;
extern Box D_800C84A8;

void func_800C04B4(CartkongScreen *, Node *);
void func_800C0648(CartkongScreen *);
void func_800C08CC(CartkongScreen *, Node *);
void func_800C0A30(CartkongScreen *, Node *);
void func_800C1194(CartkongScreen *, Node *);
void func_800C165C(CartkongScreen *, Node *);
void func_800C1754(CartkongScreen *, Node *);
void func_800C18D4(CartkongScreen *, Node *);
void func_800C1AC0(CartkongScreen *, Node *);
void func_800C1C80(CartkongScreen *, Node *);
void func_800C2118(CartkongScreen *);
s32 func_800C22F8(CartkongScreen *, f32);
void func_800C25F4(CartkongScreen *);
s32 func_800C291C(CartkongScreen *, f32);
s32 func_800C2AB4(CartkongScreen *, f32);
s32 func_800C2F14(CartkongScreen *);
void func_800C2FE8(CartkongScreen *, f32);
void func_800C3264(CartkongScreen *, f32);
void func_800C341C(CartkongScreen *);
void func_800C361C(CartkongScreen *);
void func_800C37B8(CartkongScreen *, f32);
s32 func_800C3CD0(CartkongScreen *, Body *);
void func_800C3E5C(CartkongScreen *, f32);
void func_800C409C(CartkongScreen *, Body *, f32, f32);
s32 func_800C49B0(CartkongScreen *);
s32 func_800C4A98(CartkongScreen *);
s32 func_800C4D08(CartkongScreen *, f32);
void func_800C5300(CartkongScreen *);
s32 func_800C544C(CartkongScreen *, f32);
void func_800C5824(CartkongScreen *, f32);
s32 func_800C69BC(Body *);
s32 func_800C6B78(CartkongScreen *, s32);
void func_800C6CFC(CartkongScreen *);
void func_800C6D28(CartkongScreen *);
void func_800C6DA8(CartkongScreen *, Node *);
void func_800C6E40(CartkongScreen *, Node *);
void func_800C6F64(CartkongScreen *, Node *);
void func_800C6FF8(CartkongScreen *, Node *);
void func_800C707C(CartkongScreen *, Node *);
void func_800C717C(Actor *, Node *, s16);
void func_800C72A0(CartkongScreen *);
void func_800C730C(CartkongScreen *, f32);
f32 func_800C73B0(f32, f32);
void func_800C73E8(CartkongScreen *, Actor *, f32);
f32 func_800C7524(Point *, Line *);
s32 func_800C75CC(CartkongScreen *);
void func_800C7644(CartkongScreen *, s32);
u32 func_800C76C8(CartkongScreen *, Body *, Point *);
void func_800C77C0(CartkongScreen *);
s32 func_800C7854(CartkongScreen *, Actor *);

#endif
