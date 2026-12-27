#ifndef FROGTOSS_SCREEN_H
#define FROGTOSS_SCREEN_H

#include "engine.h"

/* Something to say. They make a list */
typedef struct Speech
{
    /* 0x0 */ s16 sound;
    /* 0x4 */ struct Speech *next;
} Speech; /* size 0x8 */

/* Place where a frog landed. They make a list */
typedef struct Landing
{
    /* 0x0 */ u16 kind; /* 0 to 2 as the lily pads, 3 the water */
    /* 0x2 */ u16 row;
    /* 0x4 */ struct Landing *next;
} Landing; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ s16 kind; /* 0 plain, 1 with a flower, 2 the one in the center */
    /* 0xC8 */ s32 open;
    /* 0xCC */ f32 angle;
    /* 0xD0 */ f32 distance;
    /* 0xD4 */ f32 speed;
    /* 0xD8 */ Timer timer; /* until it closes */
} LilyPad; /* size 0xE0 */

typedef struct
{
    /* 0x000 */ Actor actor;
    /* 0x0C4 */ Actor splash;
    /* 0x188 */ Path path;
    /* 0x19C */ u16 row;
    /* 0x1A0 */ s32 jumping;
    /* 0x1A4 */ s32 landed;
    /* 0x1A8 */ Timer timer;
    /* 0x1B0 */ LilyPad *lilyPad; /* under the frog */
    /* 0x1B4 */ u16 kid;
} Frog; /* size 0x1B8 */

/* Power of a machine */
typedef struct
{
    /* 0x00 */ s32 charging;
    /* 0x04 */ s16 direction; /* 1 up, -1 down */
    /* 0x06 */ u16 bounces;
    /* 0x08 */ Actor actor;
    /* 0xCC */ Timer timer; /* until it starts by itself */
} Meter; /* size 0xD4 */

typedef struct
{
    /* 0x000 */ Actor actor;
    /* 0x0C4 */ Actor portrait;
    /* 0x188 */ s32 launched;
    /* 0x18C */ f32 fallSpeed;
    /* 0x190 */ Frog *frog; /* ready to jump */
    /* 0x194 */ Landing *landings;
    /* 0x198 */ f32 power;
    /* 0x19C */ Point start;
    /* 0x1A4 */ f32 angle;
    /* 0x1A8 */ Point targets[11];
    /* 0x200 */ Meter meter;
    /* 0x2D4 */ s32 winner;
    /* 0x2D8 */ s32 perfect; /* no frog fell in the water */
    /* 0x2DC */ s32 row1Count;
    /* 0x2E0 */ s32 row3Count;
    /* 0x2E4 */ s32 row7Count;
    /* 0x2E8 */ s32 row9Count;
    /* 0x2EC */ s32 flowerCount;
    /* 0x2F0 */ s32 specialCount;
    /* 0x2F4 */ s32 points;
    /* 0x2F8 */ char row1Text[10];
    /* 0x302 */ char row3Text[10];
    /* 0x30C */ char specialText[10];
    /* 0x316 */ char row7Text[10];
    /* 0x320 */ char row9Text[10];
    /* 0x32A */ char flowerText[10];
    /* 0x334 */ char pointsText[10];
    /* 0x340 */ Node *resultsNode;
    /* 0x344 */ Node *row1Node;
    /* 0x348 */ Node *row3Node;
    /* 0x34C */ Node *specialNode;
    /* 0x350 */ Node *row7Node;
    /* 0x354 */ Node *row9Node;
    /* 0x358 */ Node *flowerNode;
    /* 0x35C */ Node *pointsNode;
    /* 0x360 */ s32 pressed;
} Kid; /* size 0x364 */

/* Machine that launches the frogs of a kid */
typedef struct
{
    /* 0x000 */ Actor lever;
    /* 0x0C4 */ Actor motor;
    /* 0x188 */ Actor bigGear;
    /* 0x24C */ Actor smallGear;
    /* 0x310 */ Actor light;
    /* 0x3D4 */ Actor links[4];
    /* 0x6E4 */ Actor launcher;
    /* 0x7A8 */ Swell linkPositions[4];
} Machine; /* size 0x7E8 */

typedef struct
{
    /* 0x0000 */ Node *root;
    /* 0x0004 */ f32 spinSpeed; /* by difficulty */
    /* 0x0008 */ f32 powerSpeed;
    /* 0x000C */ s16 chargeSound;
    /* 0x000E */ s16 fallSound;
    /* 0x0010 */ s16 launchSound;
    /* 0x0012 */ s16 croakSound;
    /* 0x0014 */ s16 landSound;
    /* 0x0016 */ s16 flowerSound;
    /* 0x0018 */ s16 centerSound;
    /* 0x001A */ s16 waterSound;
    /* 0x001C */ s16 countSound;
    /* 0x001E */ s16 ericWinSound;
    /* 0x0020 */ s16 ericLoseSound;
    /* 0x0022 */ s16 ericLandSound;
    /* 0x0024 */ s16 ericWaterSound;
    /* 0x0026 */ s16 kyleWinSound;
    /* 0x0028 */ s16 kyleLoseSound;
    /* 0x002A */ s16 kyleLandSound;
    /* 0x002C */ s16 kyleWaterSound;
    /* 0x002E */ s16 stanWinSound;
    /* 0x0030 */ s16 stanLoseSound;
    /* 0x0032 */ s16 stanLandSound;
    /* 0x0034 */ s16 stanWaterSound;
    /* 0x0036 */ s16 kennyWinSound;
    /* 0x0038 */ s16 kennyLoseSound;
    /* 0x003A */ s16 kennyLandSound;
    /* 0x003C */ s16 kennyWaterSound;
    /* 0x003E */ s16 tickSound;
    /* 0x0040 */ s16 lastTickSound;
    /* 0x0042 */ s16 timeUpSound;
    /* 0x0044 */ s16 goSound;
    /* 0x0048 */ Speech *speech; /* first is being said */
    /* 0x004C */ s16 voices[4]; /* sounds of the machines */
    /* 0x0054 */ s16 music;
    /* 0x0058 */ s32 seconds;
    /* 0x005C */ s16 players[4]; /* of Eric, Kyle, Stan and Kenny; -1 if nobody */
    /* 0x0064 */ f32 aspect;
    /* 0x0068 */ Point center; /* of the pond */
    /* 0x0070 */ LilyPad pads[17]; /* 0 in the center, 1 to 6 inside, the others outside */
    /* 0x0F50 */ Frog frogs[32];
    /* 0x4650 */ u16 nextFrog;
    /* 0x4654 */ Kid kids[4];
    /* 0x53E4 */ Machine machines[4];
    /* 0x7384 */ AnimFrame padFrames[9];
    /* 0x7480 */ AnimFrame frogFrames[5];
    /* 0x750C */ AnimFrame kidFrames[4][6];
    /* 0x77AC */ AnimFrame splashFrames[5];
    /* 0x7838 */ AnimFrame launcherFrames[2];
    /* 0x7870 */ AnimFrame motorFrames[2];
    /* 0x78A8 */ AnimFrame gearFrames[2];
    /* 0x78E0 */ AnimFrame switchFrames[4];
    /* 0x7950 */ AnimFrame portraitFrames[4][3];
    /* 0x7AA0 */ Timer plainTimer; /* until a lily pad opens */
    /* 0x7AA8 */ Timer flowerTimer;
    /* 0x7AB0 */ Timer centerTimer;
    /* 0x7AB8 */ Timer resultsTimer;
    /* 0x7AC0 */ char timeText[16];
    /* 0x7AD0 */ Node *timeNode;
    /* 0x7AD4 */ f32 timeLeft;
    /* 0x7AD8 */ s32 gettingReady;
} FrogtossScreen; /* size 0x7ADC */

extern Anim D_800C8CC0;
extern Anim D_800C8CD0;
extern Anim D_800C8CE0;
extern Anim D_800C8CF0;
extern Anim D_800C8D00;
extern Anim D_800C8D10;
extern Anim D_800C8D20;
extern Anim D_800C8D30;
extern Anim D_800C8D40;
extern Anim D_800C8D50;
extern Anim D_800C8D60;
extern Anim D_800C8D70;
extern Anim D_800C8D80;
extern Anim D_800C8D90;
extern Anim D_800C8DA0;
extern Anim D_800C8DB0;
extern Anim D_800C8DC0;
extern Anim D_800C8DD0;
extern Anim D_800C8DE0;
extern Anim D_800C8DF0;
extern Anim D_800C8E00;
extern Anim D_800C8E10;
extern Anim D_800C8E20;
extern Anim D_800C8E30;
extern Anim D_800C8E40;
extern Anim D_800C8E50;
extern Anim D_800C8E60;
extern Anim D_800C8E70;
extern Anim D_800C8E80;
extern Anim D_800C8E90;
extern Anim D_800C8EA0;
extern Anim D_800C8EB0;
extern Anim D_800C8EC0;
extern Anim D_800C8ED0;
extern Anim D_800C8EE0;
extern u16 D_800C8EF0[4];
extern u16 D_800C8EF8[4];
extern u16 D_800C8F00[4];
extern u16 D_800C8F08[4];
extern u16 D_800C8F10[4];
extern u16 D_800C8F18[4];
extern u16 D_800C8F20[4];
extern u16 D_800C8F28[4];
extern s16 D_800C8F30[3];
extern s16 D_800C8F38[3];
extern s16 D_800C8F40[3];
extern s16 D_800C8F48[3];
extern Box D_800C8F88;
extern Box D_800C8F98[5];
extern Box D_800C8FE8;

void func_800C0BA4(FrogtossScreen *);
void func_800C0E10(FrogtossScreen *);
void func_800C10AC(FrogtossScreen *);
void func_800C1670(FrogtossScreen *, Node *);
void func_800C1904(FrogtossScreen *, Node *);
void func_800C1B14(FrogtossScreen *, Node *);
void func_800C1D04(FrogtossScreen *, Node *);
void func_800C1F20(FrogtossScreen *, Node *);
void func_800C213C(FrogtossScreen *, Node *);
void func_800C261C(FrogtossScreen *, Node *);
void func_800C277C(FrogtossScreen *, Node *);
void func_800C291C(FrogtossScreen *, Node *);
void func_800C2B3C(FrogtossScreen *, Node *);
void func_800C30A8(FrogtossScreen *, Node *);
void func_800C38E8(FrogtossScreen *, Node *);
void func_800C3C68(FrogtossScreen *, Node *);
f32 func_800C3DB8(FrogtossScreen *, Node *, Node *);
s32 func_800C3F4C(FrogtossScreen *, f32);
void func_800C42E4(FrogtossScreen *);
void func_800C4960(FrogtossScreen *);
s32 func_800C4E74(FrogtossScreen *, f32);
void func_800C52BC(FrogtossScreen *, f32);
void func_800C54A0(FrogtossScreen *, f32);
void func_800C5650(FrogtossScreen *, f32);
void func_800C57B4(FrogtossScreen *, f32);
void func_800C590C(FrogtossScreen *, f32);
void func_800C5A3C(FrogtossScreen *, LilyPad *);
void func_800C5BC4(FrogtossScreen *, u16, s32);
s16 func_800C5D7C(FrogtossScreen *, Meter *);
void func_800C5EA8(FrogtossScreen *, f32);
void func_800C6310(FrogtossScreen *, f32);
void func_800C6EE0(FrogtossScreen *, f32);
void func_800C7374(FrogtossScreen *, f32);
void func_800C7790(FrogtossScreen *, f32);
void func_800C7AB0(FrogtossScreen *, s16);
void func_800C7B74(FrogtossScreen *);
void func_800C7BE0(FrogtossScreen *);
s32 func_800C7C38(FrogtossScreen *);
void func_800C7C44(FrogtossScreen *);
void func_800C7CC0(FrogtossScreen *);
void func_800C7D50(FrogtossScreen *, u16, u16, u16);
void func_800C7E28(FrogtossScreen *);
u16 func_800C7EAC(FrogtossScreen *, u16, u16);
u16 func_800C7F04(FrogtossScreen *, u16, u16, u16);
void func_800C7F70(FrogtossScreen *, Node *);
void func_800C8008(FrogtossScreen *, Node *);
void func_800C80A8(FrogtossScreen *, Node *);
void func_800C81BC(FrogtossScreen *, Node *);
void func_800C8234(FrogtossScreen *);
s32 func_800C82C0(FrogtossScreen *);
void func_800C8384(LilyPad *, f32);
s32 func_800C844C(FrogtossScreen *, LilyPad *);
void func_800C84F4(LilyPad *, f32);
Point func_800C85E8(FrogtossScreen *, Kid *, Frog *);
LilyPad *func_800C8650(FrogtossScreen *, Body *);
void func_800C8738(FrogtossScreen *, Frog *, Anim *);
void func_800C8878(FrogtossScreen *, Frog *, f32);
void func_800C8970(FrogtossScreen *, f32 *, f32 *, f32, f32, f32);
s32 func_800C8AA8(FrogtossScreen *, u16, u16, u16);

#endif
