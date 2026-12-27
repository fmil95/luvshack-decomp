#ifndef SNOWFORT_SCREEN_H
#define SNOWFORT_SCREEN_H

#include "engine.h"

typedef struct
{
    /* 0x0000 */ s16 health[4]; /* hits left */
    /* 0x0008 */ s16 goodItems[4]; /* taken */
    /* 0x0010 */ s16 badItems[4];
    /* 0x0018 */ s16 bestItems[4];
    /* 0x0020 */ s16 goodCounted[4]; /* items counted in the results */
    /* 0x0028 */ s16 badCounted[4];
    /* 0x0030 */ s16 bestCounted[4];
    /* 0x0038 */ s16 unk38[4];
    /* 0x0040 */ s16 lastTouch; /* player who touched the ball last */
    /* 0x0042 */ s16 characters[4];
    /* 0x004A */ s16 playerCount;
    /* 0x004C */ s16 otherCharacters[4]; /* of the computer */
    /* 0x0054 */ s16 otherCount;
    /* 0x0056 */ s16 item; /* on the ice */
    /* 0x0058 */ s16 points[4];
    /* 0x0060 */ s16 hitFort;
    /* 0x0062 */ s16 holdVoice; /* being played */
    /* 0x0064 */ s16 topVoice;
    /* 0x0066 */ s16 bottomVoice;
    /* 0x0068 */ s16 rightVoice;
    /* 0x006A */ s16 leftVoice;
    /* 0x006C */ s16 music;
    /* 0x006E */ s16 catchVoice;
    /* 0x0070 */ s32 firstHitUpdate;
    /* 0x0074 */ f32 volume;
    /* 0x0078 */ f32 angles[4]; /* of the players, around their forts */
    /* 0x0088 */ f32 centerX[4];
    /* 0x0098 */ f32 centerY[4];
    /* 0x00A8 */ f32 maxAngles[4];
    /* 0x00B8 */ f32 minAngles[4];
    /* 0x00C8 */ f32 angleSpeeds[4];
    /* 0x00D8 */ f32 speed; /* of the ball */
    /* 0x00DC */ f32 direction;
    /* 0x00E0 */ f32 movedX;
    /* 0x00E4 */ f32 movedY;
    /* 0x00E8 */ f32 timeLeft;
    /* 0x00EC */ f32 endWait;
    /* 0x00F0 */ f32 turns[4];
    /* 0x0100 */ f32 hitTime;
    /* 0x0104 */ f32 squashTimeX;
    /* 0x0108 */ f32 squashTimeY;
    /* 0x010C */ f32 throwerAngle;
    /* 0x0110 */ f32 throwAngle;
    /* 0x0114 */ f32 fireWait[4];
    /* 0x0124 */ f32 heldTime[4];
    /* 0x0134 */ f32 animWait[4];
    /* 0x0144 */ f32 countWait[4];
    /* 0x0154 */ f32 resultsWait;
    /* 0x0158 */ f32 unk158;
    /* 0x015C */ s32 goingLeft;
    /* 0x0160 */ s32 goingRight;
    /* 0x0164 */ s32 goingUp;
    /* 0x0168 */ s32 goingDown;
    /* 0x016C */ s32 touching; /* the ball touches a player */
    /* 0x0170 */ s32 starting;
    /* 0x0174 */ s32 unk174;
    /* 0x0178 */ s32 unk178;
    /* 0x017C */ s32 leftPressed[4];
    /* 0x018C */ s32 rightPressed[4];
    /* 0x019C */ s32 fortHit;
    /* 0x01A0 */ s32 squashedX;
    /* 0x01A4 */ s32 squashedY;
    /* 0x01A8 */ s32 touchingFort[4];
    /* 0x01B8 */ s32 unk1B8[4];
    /* 0x01C8 */ s32 shrinkingX;
    /* 0x01CC */ s32 shrinkingY;
    /* 0x01D0 */ s32 itemShown;
    /* 0x01D4 */ s32 holding[4];
    /* 0x01E4 */ s32 firePressed[4];
    /* 0x01F4 */ s32 released;
    /* 0x01F8 */ s32 throwing; /* the first throw */
    /* 0x01FC */ s32 showResults;
    /* 0x0200 */ s32 over;
    /* 0x0204 */ s32 winners[4];
    /* 0x0214 */ s32 counted;
    /* 0x0218 */ s32 itemTaken;
    /* 0x021C */ s32 cheered;
    /* 0x0220 */ s32 inGame[4]; /* by character */
    /* 0x0230 */ u8 updates;
    /* 0x0234 */ AnimFrame playerFrames[4][8];
    /* 0x05B4 */ AnimFrame throwerFrames[6];
    /* 0x065C */ AnimFrame ballFrames[1];
    /* 0x0678 */ char pad678[0x38];
    /* 0x06B0 */ AnimFrame fortFrames[4][6];
    /* 0x0950 */ AnimFrame itemFrames[3];
    /* 0x09A4 */ char pad9A4[0x1C];
    /* 0x09C0 */ AnimFrame hitFrames[1];
    /* 0x09DC */ AnimFrame cornerFrames[1];
    /* 0x09F8 */ Actor players[4];
    /* 0x0D08 */ Actor thrower;
    /* 0x0DCC */ Actor ball;
    /* 0x0E90 */ Actor trail1;
    /* 0x0F54 */ Actor trail2;
    /* 0x1018 */ Actor forts[4];
    /* 0x1328 */ Actor hit;
    /* 0x13EC */ Actor itemActor;
    /* 0x14B0 */ Actor goodIcons[4];
    /* 0x17C0 */ Actor bestIcons[4];
    /* 0x1AD0 */ Actor badIcons[4];
    /* 0x1DE0 */ char pad1DE0[0x310];
    /* 0x20F0 */ Actor corners[4];
    /* 0x2400 */ Box playerBoxes[4];
    /* 0x2440 */ Box ballBox;
    /* 0x2450 */ Box trail1Box;
    /* 0x2460 */ Box trail2Box;
    /* 0x2470 */ Box itemBox;
    /* 0x2480 */ Box fortBoxes[4];
    /* 0x24C0 */ Node *timeNode;
    /* 0x24C4 */ Node *goodCountNodes[4];
    /* 0x24D4 */ Node *goodPointsNodes[4];
    /* 0x24E4 */ Node *bestCountNodes[4];
    /* 0x24F4 */ Node *bestPointsNodes[4];
    /* 0x2504 */ Node *badCountNodes[4];
    /* 0x2514 */ Node *badPointsNodes[4];
    /* 0x2524 */ Node *totalNodes[4];
    /* 0x2534 */ Node *totalLabelNodes[4];
    /* 0x2544 */ Node *nameNodes[4];
    /* 0x2554 */ Node *faceNodes[4];
    /* 0x2564 */ Node *perfectNodes[4];
    /* 0x2574 */ Node *resultsNode;
    /* 0x2578 */ s16 seconds;
    /* 0x257C */ s32 timeUp;
    /* 0x2580 */ f32 playTime;
    /* 0x2584 */ s16 *ericVoice; /* the last one played */
    /* 0x2588 */ s16 *stanVoice;
    /* 0x258C */ s16 *kyleVoice;
    /* 0x2590 */ s16 *kennyVoice;
    /* 0x2594 */ s16 topSound;
    /* 0x2596 */ s16 bottomSound;
    /* 0x2598 */ s16 rightSound;
    /* 0x259A */ s16 leftSound;
    /* 0x259C */ s16 bounceSound;
    /* 0x259E */ s16 catchSound;
    /* 0x25A0 */ s16 throwSound;
    /* 0x25A2 */ s16 holdSound;
    /* 0x25A4 */ s16 fortSounds[5]; /* from the first hit to the last */
    /* 0x25AE */ s16 goodSound;
    /* 0x25B0 */ s16 bestSound;
    /* 0x25B2 */ s16 badSound;
    /* 0x25B4 */ s16 countSound;
    /* 0x25B6 */ char pad25B6[0x2];
    /* 0x25B8 */ s16 startSound;
    /* 0x25BA */ s16 firstThrowSound;
    /* 0x25BC */ s16 ericItemSounds[3];
    /* 0x25C2 */ s16 ericHitSounds[5];
    /* 0x25CC */ s16 ericWinSound;
    /* 0x25CE */ s16 kennyItemSounds[3];
    /* 0x25D4 */ s16 kennyHitSounds[5];
    /* 0x25DE */ s16 kennyWinSound;
    /* 0x25E0 */ s16 kyleItemSounds[3];
    /* 0x25E6 */ s16 kyleHitSounds[5];
    /* 0x25F0 */ s16 kyleWinSound;
    /* 0x25F2 */ s16 stanItemSounds[3];
    /* 0x25F8 */ s16 stanHitSounds[5];
    /* 0x2602 */ s16 stanWinSound;
    /* 0x2604 */ char pad2604[0xA];
    /* 0x260E */ s16 tickSound;
    /* 0x2610 */ s16 lastTickSound;
    /* 0x2612 */ s16 timeUpSound;
} SnowfortScreen; /* size 0x2614 */

extern Anim D_800C8990;
extern Anim D_800C89A0;
extern Anim D_800C89B0;
extern Anim D_800C89C0;
extern Anim D_800C89D0;
extern Anim D_800C89E0;
extern Anim D_800C89F0;
extern Anim D_800C8A00;
extern Anim D_800C8A10;
extern Anim D_800C8A20;
extern Anim D_800C8A30;
extern Anim D_800C8A40;

void func_800C04B4(SnowfortScreen *);
void func_800C1614(SnowfortScreen *);
void func_800C17FC(SnowfortScreen *, f32);
void func_800C1A44(SnowfortScreen *, f32);
void func_800C1C84(SnowfortScreen *);
void func_800C233C(SnowfortScreen *);
void func_800C243C(SnowfortScreen *);
void func_800C265C(SnowfortScreen *);
void func_800C27EC(SnowfortScreen *, f32);
void func_800C2AB0(SnowfortScreen *, f32);
void func_800C2D7C(SnowfortScreen *);
void func_800C2FD8(SnowfortScreen *);
void func_800C3304(SnowfortScreen *, f32);
void func_800C358C(SnowfortScreen *);
void func_800C3878(SnowfortScreen *);
void func_800C39E0(SnowfortScreen *, f32);
void func_800C3E80(SnowfortScreen *, f32);
void func_800C40F4(SnowfortScreen *);
void func_800C4590(SnowfortScreen *);
void func_800C4ED4(SnowfortScreen *, f32);
void func_800C504C(SnowfortScreen *, f32);
void func_800C5A84(SnowfortScreen *, f32);
void func_800C5C88(SnowfortScreen *);
void func_800C5F84(SnowfortScreen *, f32);
void func_800C62C4(SnowfortScreen *);
void func_800C6418(SnowfortScreen *);
void func_800C6680(SnowfortScreen *);
void func_800C67AC(SnowfortScreen *, s16, s32);
void func_800C691C(SnowfortScreen *, f32);
void func_800C6ED0(SnowfortScreen *, f32);
void func_800C7074(SnowfortScreen *);
void func_800C7174(SnowfortScreen *, Node *, Actor *, AnimFrame *, s32, Box *);
s32 func_800C71F0(SnowfortScreen *, s16);
void func_800C72AC(SnowfortScreen *, f32);
void func_800C73B4(SnowfortScreen *, f32);
void func_800C74BC(SnowfortScreen *);
void func_800C7568(SnowfortScreen *, s32);
void func_800C75A8(SnowfortScreen *, f32);
void func_800C7658(SnowfortScreen *);
void func_800C76F4(SnowfortScreen *, f32);
void func_800C77F4(SnowfortScreen *, u16);
void func_800C78E0(SnowfortScreen *, s16, s32);

#endif
