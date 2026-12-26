#ifndef BALLDROP_SCREEN_H
#define BALLDROP_SCREEN_H

#include "engine.h"

/* Steps of the game. The results are counted one kind of target at a time. */
enum
{
    STATE_READY = 0,
    STATE_PLAYING = 1,
    STATE_TIME_UP = 2,
    STATE_COUNT_0 = 3,
    STATE_COUNT_1 = 4,
    STATE_COUNT_2 = 5,
    STATE_COUNT_3 = 6,
    STATE_COUNT_4 = 7,
    STATE_WINNER = 8,
    STATE_END = 9
};

enum
{
    BALL_FREE = 0,
    BALL_FLYING = 1,
    BALL_BURSTING = 2,
    BALL_GONE = 3
};

typedef struct
{
    /* 0x0 */ f32 min;
    /* 0x4 */ f32 max;
} Range; /* size 0x8 */

typedef struct
{
    /* 0x000 */ s16 number; /* of the player in the game */
    /* 0x002 */ u16 character;
    /* 0x004 */ u8 throwing;
    /* 0x008 */ f32 reload; /* until the next ball */
    /* 0x00C */ u8 running; /* updates spent running, 25 at most */
    /* 0x00D */ u8 direction; /* 0 to 7, clockwise from the top */
    /* 0x010 */ f32 stun;
    /* 0x014 */ f32 safeTime; /* after being hit */
    /* 0x018 */ Timer blink;
    /* 0x020 */ s16 score;
    /* 0x022 */ s16 hits; /* of any kind */
    /* 0x024 */ s16 hits0; /* of each kind of target */
    /* 0x026 */ s16 hits1;
    /* 0x028 */ s16 hits3;
    /* 0x02A */ s16 hits2;
    /* 0x02C */ s16 hits4;
    /* 0x02E */ s16 points;
    /* 0x030 */ s16 points0;
    /* 0x032 */ s16 points1;
    /* 0x034 */ s16 points3;
    /* 0x036 */ s16 points2;
    /* 0x038 */ s16 points4;
    /* 0x03C */ f32 speed;
    /* 0x040 */ f32 left;
    /* 0x044 */ f32 right;
    /* 0x048 */ f32 up;
    /* 0x04C */ f32 down;
    /* 0x050 */ Actor actor;
    /* 0x114 */ Node *portrait;
} Player; /* size 0x118 */

typedef struct
{
    /* 0x00 */ u16 state;
    /* 0x04 */ f32 height;
    /* 0x08 */ f32 speed;
    /* 0x0C */ u16 player;
    /* 0x10 */ Ramp x;
    /* 0x1C */ Ramp y;
    /* 0x28 */ Body *body;
    /* 0x2C */ Actor actor;
} Ball; /* size 0xF0 */

typedef struct
{
    /* 0x00 */ f32 speed;
    /* 0x04 */ f32 height;
    /* 0x08 */ u8 kind;
    /* 0x09 */ u8 active;
    /* 0x0A */ u8 down;
    /* 0x0C */ Actor actor;
} Target; /* size 0xD0 */

typedef struct
{
    /* 0x0000 */ u32 lastTime; /* when the clock last sounded */
    /* 0x0004 */ f32 time; /* until the state ends */
    /* 0x0008 */ u16 unk8[4];
    /* 0x0010 */ u16 playerCount;
    /* 0x0012 */ u16 state;
    /* 0x0014 */ u16 level;
    /* 0x0018 */ Player players[4];
    /* 0x0478 */ Ball balls[30];
    /* 0x2098 */ Target targets[12];
    /* 0x2A58 */ Actor floor;
    /* 0x2B1C */ Actor lights[5];
    /* 0x2EF0 */ Box floorBox;
    /* 0x2F00 */ Node *timeText;
    /* 0x2F04 */ Node *messageText;
    /* 0x2F08 */ Node *scoreTexts[4];
    /* 0x2F18 */ Node *hitTexts[4];
    /* 0x2F28 */ Node *hits0Texts[4];
    /* 0x2F38 */ Node *hits1Texts[4];
    /* 0x2F48 */ Node *hits2Texts[4];
    /* 0x2F58 */ Node *hits3Texts[4];
    /* 0x2F68 */ Node *hits4Texts[4];
    /* 0x2F78 */ Node *pointsTexts[4];
    /* 0x2F88 */ Node *points0Texts[4];
    /* 0x2F98 */ Node *points1Texts[4];
    /* 0x2FA8 */ Node *points2Texts[4];
    /* 0x2FB8 */ Node *points3Texts[4];
    /* 0x2FC8 */ Node *points4Texts[4];
    /* 0x2FD8 */ Node *boards[4]; /* with the results */
    /* 0x2FE8 */ AnimFrame kennyFrames[10];
    /* 0x3100 */ AnimFrame kyleFrames[10];
    /* 0x3218 */ AnimFrame stanFrames[10];
    /* 0x3330 */ AnimFrame ericFrames[10];
    /* 0x3448 */ AnimFrame ballFrames[4];
    /* 0x34B8 */ AnimFrame framesA[32]; /* targets of kind 0 */
    /* 0x3838 */ AnimFrame framesD[4]; /* kind 3 */
    /* 0x38A8 */ AnimFrame framesB[8]; /* kind 1 */
    /* 0x3988 */ AnimFrame framesC[1]; /* kind 2 */
    /* 0x39A4 */ AnimFrame framesE[1]; /* kind 4 */
    /* 0x39C0 */ AnimFrame lightFrames[1];
    /* 0x39DC */ s16 burstSound;
    /* 0x39DE */ s16 fallSound;
    /* 0x39E0 */ s16 sound39E0;
    /* 0x39E2 */ s16 sound39E2;
    /* 0x39E4 */ s16 sound39E4;
    /* 0x39E6 */ s16 sounds39E6[5];
    /* 0x39F0 */ s16 sound39F0;
    /* 0x39F2 */ s16 hitSound;
    /* 0x39F4 */ s16 throwSound;
    /* 0x39F6 */ s16 tickSound;
    /* 0x39F8 */ s16 lastTickSound;
    /* 0x39FA */ s16 timeUpSound;
    /* 0x39FC */ s16 goSound;
    /* 0x39FE */ s16 ericWinSound;
    /* 0x3A00 */ s16 stanWinSound;
    /* 0x3A02 */ s16 kyleWinSound;
    /* 0x3A04 */ s16 kennyWinSound;
    /* 0x3A06 */ s16 ericVoices[5];
    /* 0x3A10 */ s16 stanVoices[5];
    /* 0x3A1A */ s16 kyleVoices[5];
    /* 0x3A24 */ s16 kennyVoices[5];
    /* 0x3A2E */ s16 countSound;
    /* 0x3A30 */ s16 noiseSound;
    /* 0x3A32 */ s16 fallVoices[6];
    /* 0x3A3E */ s16 music;
    /* 0x3A40 */ s16 noise; /* being played */
    /* 0x3A44 */ f32 noiseVolume;
    /* 0x3A48 */ f32 reloadTime;
    /* 0x3A4C */ u8 farAfter; /* updates running before a long throw */
    /* 0x3A4E */ s16 pointsPerHit;
    /* 0x3A50 */ s16 pointsPer3;
    /* 0x3A52 */ s16 pointsPer0;
    /* 0x3A54 */ s16 pointsPer1;
    /* 0x3A56 */ s16 pointsPer2;
    /* 0x3A58 */ s16 pointsPer4;
    /* 0x3A5A */ s16 unk3A5A;
    /* 0x3A5C */ s16 targetChance;
    /* 0x3A5E */ s16 unk3A5E;
    /* 0x3A60 */ s16 unk3A60;
    /* 0x3A64 */ f32 stunTime;
    /* 0x3A68 */ Range speed0; /* of each kind of target */
    /* 0x3A70 */ Range speed2;
    /* 0x3A78 */ Range speed1;
    /* 0x3A80 */ Range speed3;
    /* 0x3A88 */ Range speed4;
} BallDropScreen; /* size 0x3A90 */

extern Anim D_800C6738;
extern Anim D_800C674C;
extern Anim D_800C6760;
extern Anim D_800C6778;
extern Anim D_800C6790;
extern Anim D_800C67B0;
extern Anim D_800C67C4;
extern Anim D_800C67D8;
extern Anim D_800C67F0;
extern Anim D_800C6808;
extern Anim D_800C6820;
extern Anim D_800C6838;
extern Anim D_800C6850;
extern Anim D_800C6868;
extern Anim D_800C6880;
extern Anim D_800C6898;
extern Anim D_800C68B0;
extern Anim D_800C68C4;
extern Anim D_800C68D8;
extern Anim D_800C68EC;
extern Anim D_800C6900;
extern Anim D_800C6914;
extern Anim D_800C6928;
extern Anim D_800C6940;
extern Anim D_800C6954;
extern Anim D_800C6968;
extern Box D_800C6C00;
extern BallDropScreen *D_800C6C10;
extern Box D_800C6C18[4];

void func_800C04B4(BallDropScreen *);
void func_800C0664(BallDropScreen *);
void func_800C07C4(BallDropScreen *);
void func_800C0924(BallDropScreen *);
void func_800C0B8C(BallDropScreen *, Node *);
void func_800C0D48(BallDropScreen *, Node *);
void func_800C0EB4(BallDropScreen *, Node *, u16);
void func_800C0FA0(BallDropScreen *, f32);
void func_800C1190(BallDropScreen *);
void func_800C18CC(BallDropScreen *);
void func_800C1B90(BallDropScreen *, Node *);
void func_800C2008(BallDropScreen *, Node *, u16);
void func_800C23A4(BallDropScreen *, f32);
void func_800C2E2C(BallDropScreen *, f32);
void func_800C3B9C(BallDropScreen *, f32);
void func_800C3D60(BallDropScreen *, u16);
void func_800C4180(BallDropScreen *);
f32 func_800C4304(f32, f32);
void func_800C4484(BallDropScreen *, u16);
void func_800C4BCC(BallDropScreen *);
void func_800C52FC(BallDropScreen *);
void func_800C5A28(BallDropScreen *, f32);
void func_800C5BE0(BallDropScreen *);
u8 func_800C5E04(void);
void func_800C5E44(BallDropScreen *);

#endif
