#ifndef EATTHIS_SCREEN_H
#define EATTHIS_SCREEN_H

#include "engine.h"

#define NO_PIE 0xFFFF

typedef struct
{
    /* 0x000 */ u8 unk0;
    /* 0x004 */ f32 unk4;
    /* 0x008 */ f32 unk8;
    /* 0x00C */ f32 unkC;
    /* 0x010 */ f32 unk10;
    /* 0x014 */ f32 unk14;
    /* 0x018 */ Actor head;
    /* 0x0DC */ Actor hands;
    /* 0x1A0 */ Actor mouth;
    /* 0x264 */ Actor eyes;
    /* 0x328 */ u8 character; /* from 0 */
    /* 0x329 */ char pad329[0x7];
    /* 0x330 */ u8 unk330;
    /* 0x332 */ u16 pie; /* the one being eaten */
    /* 0x334 */ u16 nextPie;
    /* 0x336 */ u16 lastPie;
    /* 0x338 */ s32 wantsPie;
    /* 0x33C */ s32 active;
    /* 0x340 */ u16 bites; /* out of the current pie */
    /* 0x342 */ u16 pies; /* eaten */
    /* 0x344 */ u16 unk344;
    /* 0x346 */ u8 weight; /* 0 to 4 */
    /* 0x347 */ u8 lastWeight;
    /* 0x348 */ u8 lastButton; /* 0 none, 1 right, 2 left */
    /* 0x349 */ u8 hand; /* 1 left, 2 right */
    /* 0x34A */ u8 bothHands; /* 2 when both have been used */
    /* 0x34C */ s32 biting;
    /* 0x350 */ s32 leftReleased;
    /* 0x354 */ s32 rightReleased;
    /* 0x358 */ Node *scoreText;
    /* 0x35C */ Node *piesText;
} Kid; /* size 0x360 */

typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ Ramp x;
    /* 0xD0 */ Ramp y;
    /* 0xDC */ s32 eaten;
    /* 0xE0 */ s32 used;
    /* 0xE4 */ Body *body;
} Pie; /* size 0xE8 */

typedef struct
{
    /* 0x00 */ Actor actor;
    /* 0xC4 */ Ramp x;
    /* 0xD0 */ Ramp y;
    /* 0xDC */ s32 used;
    /* 0xE0 */ f32 time;
    /* 0xE4 */ u16 state; /* 0 coming, 1 waiting, 3 leaving */
} Plate; /* size 0xE8 */

typedef struct
{
    /* 0x0000 */ f32 time;
    /* 0x0004 */ f32 endTime;
    /* 0x0008 */ s16 unk8;
    /* 0x000C */ Kid kids[4]; /* by character */
    /* 0x0D8C */ AnimFrame headFrames[4][10];
    /* 0x11EC */ AnimFrame handFrames[4][4];
    /* 0x13AC */ AnimFrame mouthFrames[4][6];
    /* 0x164C */ AnimFrame eyeFrames[4][3];
    /* 0x179C */ Node *timeText;
    /* 0x17A0 */ f32 unk17A0;
    /* 0x17A4 */ f32 resultTime;
    /* 0x17A8 */ s32 playing;
    /* 0x17AC */ s16 ericSpeakSound;
    /* 0x17AE */ s16 ericLoseSoundA;
    /* 0x17B0 */ s16 ericLoseSoundB;
    /* 0x17B2 */ s16 ericWinSound;
    /* 0x17B4 */ s16 sound17B4;
    /* 0x17B6 */ s16 sound17B6;
    /* 0x17B8 */ s16 kennySpeakSound;
    /* 0x17BA */ s16 kennyLoseSoundA;
    /* 0x17BC */ s16 kennyLoseSoundB;
    /* 0x17BE */ s16 kennyWinSound;
    /* 0x17C0 */ s16 sound17C0;
    /* 0x17C2 */ s16 sound17C2;
    /* 0x17C4 */ s16 kyleSpeakSound;
    /* 0x17C6 */ s16 stanLoseSoundA;
    /* 0x17C8 */ s16 stanLoseSoundB;
    /* 0x17CA */ s16 kyleWinSound;
    /* 0x17CC */ s16 sound17CC;
    /* 0x17CE */ s16 sound17CE;
    /* 0x17D0 */ s16 stanSpeakSound;
    /* 0x17D2 */ s16 kyleLoseSoundA;
    /* 0x17D4 */ s16 kyleLoseSoundB;
    /* 0x17D6 */ s16 stanWinSound;
    /* 0x17D8 */ s16 sound17D8;
    /* 0x17DA */ s16 sound17DA;
    /* 0x17DC */ char pad17DC[0x4];
    /* 0x17E0 */ s16 countSound;
    /* 0x17E2 */ s16 flySound;
    /* 0x17E4 */ s16 pieSound;
    /* 0x17E6 */ s16 plateSound;
    /* 0x17E8 */ s32 spoke;
    /* 0x17EC */ char pad17EC[0x4];
    /* 0x17F0 */ Timer speakTimer;
    /* 0x17F8 */ Timer startTimer;
    /* 0x1800 */ Timer pushTimers[4];
    /* 0x1820 */ s32 unk1820;
    /* 0x1824 */ s32 loser; /* -1 for nobody */
    /* 0x1828 */ s32 winnersShown;
    /* 0x182C */ s32 started;
    /* 0x1830 */ s32 goShown;
    /* 0x1834 */ s32 ending;
    /* 0x1838 */ Actor cookLeft; /* throw the pies */
    /* 0x18FC */ Actor cookRight;
    /* 0x19C0 */ Actor guestLeft;
    /* 0x1A84 */ Actor guestRight;
    /* 0x1B48 */ Actor unused[4];
    /* 0x1E58 */ Actor plateStart;
    /* 0x1F1C */ Actor plateEnd;
    /* 0x1FE0 */ Actor leftStart;
    /* 0x20A4 */ Actor rightStart;
    /* 0x2168 */ Actor places[4]; /* where the pies land */
    /* 0x2478 */ Pie pies[100];
    /* 0x7F18 */ Plate plates[4];
    /* 0x82B8 */ s16 firstPie;
    /* 0x82BC */ AnimFrame cookLeftFrames[2];
    /* 0x82F4 */ AnimFrame cookRightFrames[2];
    /* 0x832C */ AnimFrame guestRightFrames[2];
    /* 0x8364 */ AnimFrame guestLeftFrames[2];
    /* 0x839C */ AnimFrame plateFrames[2];
    /* 0x83D4 */ AnimFrame pieFrames[7];
    /* 0x8498 */ s32 ready;
    /* 0x849C */ s16 updates;
    /* 0x84A0 */ f32 blinkTimes[4];
    /* 0x84B0 */ Node *pushTexts[4];
    /* 0x84C0 */ Actor portraits[4]; /* by player */
    /* 0x87D0 */ AnimFrame portraitFrames[4][2];
    /* 0x88B0 */ s16 piesCounted[4];
    /* 0x88B8 */ s32 points[4];
    /* 0x88C8 */ f32 countTime;
    /* 0x88CC */ s32 counted;
    /* 0x88D0 */ s32 eatenPending[40];
    /* 0x8970 */ s32 plateReady[4];
    /* 0x8980 */ f32 eatenTime;
    /* 0x8984 */ s16 eatenBy[40];
    /* 0x89D4 */ s16 eaten;
    /* 0x89D6 */ s16 biteSounds[4][2];
    /* 0x89E6 */ s16 swallowSounds[4][3];
    /* 0x8A00 */ s32 mouthFull[4];
    /* 0x8A10 */ s16 music;
    /* 0x8A14 */ f32 musicVolume;
    /* 0x8A18 */ s16 lastSecond;
    /* 0x8A1C */ s32 timeUp;
    /* 0x8A20 */ s16 tickSound;
    /* 0x8A22 */ s16 lastTickSound;
    /* 0x8A24 */ s16 endSound;
    /* 0x8A28 */ s32 someoneWon;
} EatThisScreen; /* size 0x8A2C */

extern u16 D_800C64C8[4];
extern u16 D_800C64D0[4];
extern u16 D_800C64D8[4];
extern u16 D_800C64E0[4];
extern u16 D_800C64E8[4];
extern Anim D_800C64F8;
extern Anim D_800C6508;
extern Anim D_800C6528;
extern Anim D_800C6538;
extern Anim D_800C6548;
extern Anim D_800C6558;
extern Anim D_800C6574;
extern Anim D_800C6584;
extern Anim D_800C6594;
extern Anim D_800C65CC;
extern Anim D_800C65DC;
extern Anim D_800C65EC;
extern Anim D_800C65FC;
extern Anim D_800C660C;
extern Anim D_800C661C;
extern Anim D_800C662C;
extern Anim D_800C663C;
extern Anim D_800C664C;
extern Anim D_800C665C;
extern Anim D_800C66F4;
extern Anim D_800C6704;
extern Anim D_800C6714;
extern Anim D_800C6724;
extern Anim D_800C6734;
extern Anim D_800C6744;
extern Anim D_800C6754;
extern Anim D_800C6764;
extern Anim D_800C6774;
extern Anim D_800C6784;
extern Anim D_800C6794;
extern Anim D_800C67A4;
extern Anim D_800C67B4;
extern Anim D_800C67C4;
extern Anim D_800C67FC;
extern Anim D_800C680C;
extern Anim D_800C681C;
extern Anim D_800C6840;
extern Anim D_800C6850;
extern Anim D_800C6884;
extern Anim D_800C6894;
extern Anim D_800C68A4;
extern Anim D_800C68B4;
extern Anim D_800C68C4;
extern Anim D_800C68D4;
extern Anim D_800C6910;
extern Anim D_800C6920;
extern Anim D_800C6930;
extern Node *D_800C6940;
extern u16 D_800C6944[4];
extern u16 D_800C694C[4][4];
extern char *D_800C697C[4];
extern char *D_800C69AC[4];
extern u16 D_800C69C4[4];
extern Anim D_800C6AB8[7];
extern Anim D_800C6B28[10];
extern Anim D_800C6BC8[10];

void func_800C04B4(EatThisScreen *);
void func_800C0828(EatThisScreen *);
void func_800C0C7C(EatThisScreen *);
void func_800C1528(EatThisScreen *);
void func_800C190C(EatThisScreen *, s32, u16);
void func_800C1CE4(EatThisScreen *, f32);
void func_800C1E6C(EatThisScreen *, u16);
void func_800C1F1C(EatThisScreen *, u16, f32);
void func_800C2554(EatThisScreen *, f32);
void func_800C2638(EatThisScreen *, u16, s32, f32);
void func_800C2700(EatThisScreen *);
void func_800C2828(EatThisScreen *);
void func_800C297C(EatThisScreen *, Node *, AnimFrame *, s32);
s32 func_800C2B88(EatThisScreen *, u16);
void func_800C2E60(EatThisScreen *, f32);
void func_800C2F78(EatThisScreen *, Node *, s16);
void func_800C30F0(EatThisScreen *, u16);
void func_800C3218(EatThisScreen *);
void func_800C3350(EatThisScreen *, f32);
void func_800C34EC(EatThisScreen *);
void func_800C3650(EatThisScreen *);
void func_800C3E54(EatThisScreen *);
void func_800C4030(Timer *, EatThisScreen *);
void func_800C4148(EatThisScreen *);
void func_800C4238(EatThisScreen *);
void func_800C44D0(EatThisScreen *, f32);
void func_800C48F0(EatThisScreen *, s16, s32);
void func_800C4B08(EatThisScreen *, f32);
void func_800C4B38(EatThisScreen *, Node *, u16);
void func_800C4B7C(EatThisScreen *, u16);
void func_800C4C24(EatThisScreen *, Node *);
void func_800C4C2C(EatThisScreen *, s32);
void func_800C4CC4(EatThisScreen *, Node *, u16);
void func_800C4D2C(EatThisScreen *);
void func_800C4DE4(EatThisScreen *, u16);
void func_800C4E98(EatThisScreen *, Node *, s32);
void func_800C4F78(EatThisScreen *, f32);
void func_800C4FCC(EatThisScreen *);
void func_800C5070(EatThisScreen *);
void func_800C509C(EatThisScreen *);
void func_800C50F4(EatThisScreen *, f32);
void func_800C50FC(EatThisScreen *, u16);
void func_800C5108(EatThisScreen *);
void func_800C5154(EatThisScreen *, f32);
void func_800C5218(EatThisScreen *, s32, char *);
void func_800C52A0(EatThisScreen *, f32);
s16 func_800C533C(void);
void func_800C5344(EatThisScreen *);
s16 func_800C53F8(EatThisScreen *, s16);
void func_800C5494(void);
void func_800C54A0(void);
void func_800C54AC(void);
void func_800C54B8(void);
s16 func_800C54C4(EatThisScreen *, s16);

#endif
