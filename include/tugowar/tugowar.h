#ifndef TUGOWAR_H
#define TUGOWAR_H

#include "engine.h"

typedef struct
{
    /* 0x00 */ Node *node;
    /* 0x04 */ Node *name;
    /* 0x08 */ Node *number;
    /* 0x0C */ Node *points;
    /* 0x10 */ Node *face;
    /* 0x14 */ Node *badge;
    /* 0x18 */ s16 result; /* 0 lost, 1 won, 2 draw */
} PlayerResult; /* size 0x1C */

typedef struct
{
    /* 0x0000 */ f32 unk0;
    /* 0x0004 */ f32 unk4;
    /* 0x0008 */ f32 unk8[2];
    /* 0x0010 */ f32 unk10;
    /* 0x0014 */ f32 pull; /* movement of the rope in this update */
    /* 0x0018 */ f32 groundPull;
    /* 0x001C */ f32 speechDelay;
    /* 0x0020 */ char pad20[0x4];
    /* 0x0024 */ f32 time; /* left */
    /* 0x0028 */ f32 unk28[2];
    /* 0x0030 */ f32 unk30[2];
    /* 0x0038 */ f32 pullVoiceTime[2];
    /* 0x0040 */ f32 missVoiceTime[2];
    /* 0x0048 */ f32 unk48[4];
    /* 0x0058 */ f32 unk58[4];
    /* 0x0068 */ f32 leftPower;
    /* 0x006C */ f32 rightPower;
    /* 0x0070 */ f32 leftFatigue;
    /* 0x0074 */ f32 rightFatigue;
    /* 0x0078 */ f32 middle; /* where the knot started */
    /* 0x007C */ f32 timeUpDelay;
    /* 0x0080 */ f32 endDelay;
    /* 0x0084 */ f32 resultsDelay;
    /* 0x0088 */ f32 introDelay;
    /* 0x008C */ f32 musicDelay;
    /* 0x0090 */ f32 leftPeriod; /* between one pull and the next */
    /* 0x0094 */ f32 rightPeriod;
    /* 0x0098 */ f32 leftWait;
    /* 0x009C */ f32 rightWait;
    /* 0x00A0 */ f32 lastKnotX;
    /* 0x00A4 */ s32 fell[2];
    /* 0x00AC */ s32 unkAC;
    /* 0x00B0 */ s32 unkB0[2];
    /* 0x00B8 */ s32 pressed[4];
    /* 0x00C8 */ char padC8[0x10];
    /* 0x00D8 */ s32 unkD8[2];
    /* 0x00E0 */ s32 unkE0[4];
    /* 0x00F0 */ s32 finished;
    /* 0x00F4 */ s32 pulledOver;
    /* 0x00F8 */ s32 winner[2]; /* right, left */
    /* 0x0100 */ s32 introStarted;
    /* 0x0104 */ s32 introEnded;
    /* 0x0108 */ s32 unk108;
    /* 0x010C */ s32 started;
    /* 0x0110 */ s32 leftFirst; /* who has just pulled */
    /* 0x0114 */ s32 leftSecond;
    /* 0x0118 */ s32 rightSecond;
    /* 0x011C */ s32 rightFirst;
    /* 0x0120 */ s32 leftSecondPulled;
    /* 0x0124 */ s32 leftFirstPulled;
    /* 0x0128 */ s32 rightFirstPulled;
    /* 0x012C */ s32 rightSecondPulled;
    /* 0x0130 */ s32 leftSecondDone;
    /* 0x0134 */ s32 leftFirstDone;
    /* 0x0138 */ s32 rightFirstDone;
    /* 0x013C */ s32 rightSecondDone;
    /* 0x0140 */ s32 unk140;
    /* 0x0144 */ s32 hurried;
    /* 0x0148 */ s32 timeUp;
    /* 0x014C */ s32 judging;
    /* 0x0150 */ s32 judged;
    /* 0x0154 */ s32 leftWon;
    /* 0x0158 */ s32 rightWon;
    /* 0x015C */ s32 ending;
    /* 0x0160 */ s32 saidReady;
    /* 0x0164 */ s32 splashed;
    /* 0x0168 */ s32 showLeftEnd;
    /* 0x016C */ s32 showRightEnd;
    /* 0x0170 */ s32 endSoundDone;
    /* 0x0174 */ s32 starterHeard;
    /* 0x0178 */ s32 talking;
    /* 0x017C */ Actor rope;
    /* 0x0240 */ Actor team; /* moves the rope and the prompts */
    /* 0x0304 */ Actor kidGroup;
    /* 0x03C8 */ Actor clouds[3];
    /* 0x0614 */ Actor starter;
    /* 0x06D8 */ Actor crowdA;
    /* 0x079C */ Actor crowdB;
    /* 0x0860 */ Actor ground;
    /* 0x0924 */ Actor announcer;
    /* 0x09E8 */ Actor mouth; /* of the announcer */
    /* 0x0AAC */ Actor leftFlag;
    /* 0x0B70 */ Actor rightFlag;
    /* 0x0C34 */ Actor crowdC;
    /* 0x0CF8 */ Actor crowdD;
    /* 0x0DBC */ Actor kids[4];
    /* 0x10CC */ Actor prompts[4];
    /* 0x13DC */ Actor knot;
    /* 0x14A0 */ Actor splash;
    /* 0x1564 */ Actor leftEnd;
    /* 0x1628 */ Actor rightEnd;
    /* 0x16EC */ Node *leftBar;
    /* 0x16F0 */ Node *rightBar;
    /* 0x16F4 */ AnimFrame kidFrames[4][19];
    /* 0x1F44 */ AnimFrame groundFrames[3];
    /* 0x1F98 */ AnimFrame mouthFrames[6];
    /* 0x2040 */ AnimFrame announcerFrames[15];
    /* 0x21E4 */ AnimFrame leftFlagFrames[4];
    /* 0x2254 */ AnimFrame rightFlagFrames[4];
    /* 0x22C4 */ AnimFrame crowdCFrames[3];
    /* 0x2318 */ AnimFrame crowdDFrames[3];
    /* 0x236C */ AnimFrame crowdAFrames[3];
    /* 0x23C0 */ AnimFrame crowdBFrames[3];
    /* 0x2414 */ AnimFrame cloudFrames[3][3];
    /* 0x2510 */ AnimFrame starterFrames[10];
    /* 0x2628 */ AnimFrame ropeFrames[6];
    /* 0x26D0 */ AnimFrame promptFrames[4][3];
    /* 0x2820 */ AnimFrame knotFrames[2];
    /* 0x2858 */ AnimFrame splashFrames[5];
    /* 0x28E4 */ AnimFrame leftEndFrames[1];
    /* 0x2900 */ AnimFrame rightEndFrames[1];
    /* 0x291C */ Node *timeText;
    /* 0x2920 */ PlayerResult results[4];
    /* 0x2990 */ s32 resultsShown;
    /* 0x2994 */ Node *resultsNode;
    /* 0x2998 */ s16 players;
    /* 0x299A */ s16 characters[4]; /* 1 to 4 */
    /* 0x29A2 */ s16 slots[4]; /* player numbers */
    /* 0x29AA */ s16 music;
    /* 0x29AC */ s16 readyVoice;
    /* 0x29AE */ s16 missVoices[2];
    /* 0x29B2 */ s16 track;
    /* 0x29B4 */ s16 startDelay; /* in updates */
    /* 0x29B8 */ s32 nearSoundWait;
    /* 0x29BC */ s32 leadSoundWait;
    /* 0x29C0 */ f32 volume;
    /* 0x29C4 */ f32 fadeSpeed;
    /* 0x29C8 */ s16 *endSound; /* to play when the current one ends */
    /* 0x29CC */ s16 *winSound;
    /* 0x29D0 */ s16 *loseSound;
    /* 0x29D4 */ s16 musicSound;
    /* 0x29D6 */ s16 missSound;
    /* 0x29D8 */ s16 timeOverSound;
    /* 0x29DA */ s16 pulledOverSound;
    /* 0x29DC */ s16 cheerSound;
    /* 0x29DE */ s16 introSound;
    /* 0x29E0 */ s16 readySound;
    /* 0x29E2 */ s16 nearSound;
    /* 0x29E4 */ s16 rightLeadSound;
    /* 0x29E6 */ s16 leftLeadSound;
    /* 0x29E8 */ s16 splashSound;
    /* 0x29EA */ s16 starterSound;
    /* 0x29EC */ s16 tickSound;
    /* 0x29EE */ s16 lastTickSound;
    /* 0x29F0 */ s16 timeUpSound;
    /* 0x29F2 */ s16 pullSounds[4][2];
    /* 0x2A02 */ s16 missSounds[4][3];
    /* 0x2A1A */ s16 fallSounds[4];
    /* 0x2A22 */ s16 winSounds[4];
    /* 0x2A2A */ s16 loseSounds[4];
    /* 0x2A32 */ s16 hiddenUpdates;
} TugOfWarScreen; /* size 0x2A34 */

extern s32 D_800C64B4;
extern EventHandler D_800C64B8[];
extern Anim D_800C66AC;
extern Anim D_800C66BC;
extern Anim D_800C66CC;
extern Anim D_800C66DC;
extern Anim D_800C66EC;
extern Anim D_800C66FC;
extern Anim D_800C670C;
extern Anim D_800C671C;
extern Anim D_800C672C;
extern Anim D_800C673C;
extern Anim D_800C674C;
extern Anim D_800C675C;
extern Anim D_800C676C;
extern Anim D_800C677C;
extern Anim D_800C678C;
extern Anim D_800C679C;
extern Anim D_800C67AC;
extern Anim D_800C67BC;
extern Anim D_800C67CC;
extern Anim D_800C67DC;
extern Anim D_800C67EC;
extern Anim D_800C67FC;
extern Anim D_800C680C;
extern Anim D_800C681C;
extern Anim D_800C682C;
extern Anim D_800C683C;
extern Anim D_800C684C;
extern Anim D_800C685C;
extern Anim D_800C686C;
extern Anim D_800C687C;
extern Anim D_800C688C;
extern Anim D_800C689C;
extern Anim D_800C68AC;
extern Anim D_800C68BC;
extern Anim D_800C68CC;
extern Anim D_800C68DC;
extern Anim D_800C68EC;
extern Anim D_800C68FC;
extern Anim D_800C690C;
extern Anim D_800C691C;
extern Anim D_800C692C;
extern Anim D_800C693C;
extern Anim D_800C694C;
extern Anim D_800C695C;
extern Anim D_800C696C;
extern Anim D_800C697C;
extern s16 D_800C698C[];
extern s16 D_800C69B4[];
extern s16 D_800C69DC[];
extern s16 D_800C6A04[];
extern char D_800C6A2C[];
extern TugOfWarScreen *D_800C6CD0;

s32 func_800C04B4(Node *);
void func_800C0AF8(u8, u32);
s32 func_800C0C38(Event *, s32, s32);
s32 func_800C0DC0(void);
s32 func_800C0E00(Event *, s32, s32, s32, s32);
void func_800C0E9C(TugOfWarScreen *);
void func_800C1220(TugOfWarScreen *);
void func_800C1698(TugOfWarScreen *, f32);
void func_800C18B0(TugOfWarScreen *, f32);
void func_800C2698(TugOfWarScreen *, f32);
void func_800C2874(TugOfWarScreen *, f32);
void func_800C2BB8(TugOfWarScreen *, f32);
void func_800C30CC(TugOfWarScreen *);
void func_800C32E4(TugOfWarScreen *, Node *);
void func_800C36F0(TugOfWarScreen *);
void func_800C389C(TugOfWarScreen *);
void func_800C412C(TugOfWarScreen *);
void func_800C4898(TugOfWarScreen *, s32);
void func_800C501C(TugOfWarScreen *, f32);
void func_800C5464(TugOfWarScreen *, f32);
void func_800C56B0(TugOfWarScreen *, f32);
void func_800C5A40(TugOfWarScreen *, f32);
void func_800C5D10(TugOfWarScreen *, Node *, Actor *, AnimFrame *, s32);
void func_800C5D98(TugOfWarScreen *, Node *);
void func_800C5DA0(TugOfWarScreen *, f32);
void func_800C5EAC(TugOfWarScreen *);
void func_800C5F30(TugOfWarScreen *, f32);
void func_800C5FE8(TugOfWarScreen *, f32);
void func_800C60FC(TugOfWarScreen *);
void func_800C61F0(TugOfWarScreen *, f32);
void func_800C6280(TugOfWarScreen *);
void func_800C6354(void);
void func_800C635C(void);
s16 func_800C6364(s16, s16);
s16 func_800C63EC(TugOfWarScreen *, s16, s16);
EventFunc func_800C6498(s32);

#endif
