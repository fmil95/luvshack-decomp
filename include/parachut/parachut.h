#ifndef PARACHUT_H
#define PARACHUT_H

#include "engine.h"

/* Something to say. They make a list */
typedef struct Voice
{
    /* 0x0 */ s32 playing;
    /* 0x4 */ s16 slot; /* in the sounds of the player, -1 if free */
    /* 0x6 */ s16 sound;
    /* 0x8 */ struct Voice *next;
} Voice; /* size 0xC */

/* Place of a thing */
typedef struct
{
    /* 0x0 */ s32 id;
    /* 0x4 */ f32 x;
    /* 0x8 */ f32 y;
} Spawn; /* size 0xC */

typedef struct
{
    /* 0x000 */ u32 id;
    /* 0x004 */ Node *node;
    /* 0x008 */ Actor actor;
    /* 0x0CC */ s32 boxCount;
    /* 0x0D0 */ Box boxes[16];
    /* 0x1D0 */ AnimFrame *frames;
    /* 0x1D4 */ s32 frameCount;
    /* 0x1D8 */ s32 *images;
} Sprite; /* size 0x1DC */

typedef struct
{
    /* 0x00 */ s32 player;
    /* 0x04 */ Sprite *sprite;
    /* 0x08 */ Voice *voices; /* what the kid has to say */
    /* 0x0C */ Voice *lastVoice;
    /* 0x10 */ s16 sounds[19];
    /* 0x36 */ u16 kid;
    /* 0x38 */ s32 state; /* 0 jumping, 1 flying, 2 falling, 3 crashed, 4 landed, 5 dirty */
    /* 0x3C */ f32 timer;
    /* 0x40 */ s32 frame;
    /* 0x44 */ f32 flap;
    /* 0x48 */ f32 unk48;
    /* 0x4C */ f32 button;
    /* 0x50 */ f32 speed;
    /* 0x54 */ f32 offset;
    /* 0x58 */ s32 landed;
    /* 0x5C */ s32 canFly;
    /* 0x60 */ s32 falling;
} Player; /* size 0x64 */

typedef struct
{
    /* 0x000 */ s32 id;
    /* 0x004 */ AnimFrame *frames;
    /* 0x008 */ s32 frameCount;
    /* 0x00C */ s32 *images;
    /* 0x010 */ s32 boxCount;
    /* 0x014 */ Box boxes[16];
    /* 0x114 */ Anim anim;
} Kind; /* size 0x124 */

typedef struct
{
    /* 0x00 */ Body *body;
    /* 0x04 */ Actor actor;
    /* 0xC8 */ s32 active;
    /* 0xCC */ s32 pooped;
    /* 0xD0 */ s16 sound;
    /* 0xD4 */ s32 kind;
    /* 0xD8 */ f32 timer;
    /* 0xDC */ f32 flapTime;
    /* 0xE0 */ f32 poopTime;
    /* 0xE4 */ f32 speed;
    /* 0xE8 */ u8 image;
} Thing; /* size 0xEC */

typedef struct
{
    /* 0x0000 */ s32 unk0;
    /* 0x0004 */ f32 time; /* in the air */
    /* 0x0008 */ s32 loaded;
    /* 0x000C */ s16 thingSound;
    /* 0x000E */ s16 birdSound;
    /* 0x0010 */ s16 poopSound;
    /* 0x0012 */ s16 hitSound;
    /* 0x0014 */ s16 crowdSound;
    /* 0x0016 */ s16 planeSound;
    /* 0x0018 */ s16 countSound;
    /* 0x001A */ s16 openSound;
    /* 0x001C */ s16 throwSound;
    /* 0x001E */ s16 tearSound;
    /* 0x0020 */ s16 startSound;
    /* 0x0022 */ s16 prizeSound1;
    /* 0x0024 */ s16 prizeSound2;
    /* 0x0028 */ Voice voices[20];
    /* 0x0118 */ s32 nextVoice;
    /* 0x011C */ s16 music;
    /* 0x011E */ s16 crowdVoice;
    /* 0x0120 */ s16 poopVoice;
    /* 0x0122 */ s16 winnerVoice;
    /* 0x0124 */ s16 unk124;
    /* 0x0128 */ f32 volume;
    /* 0x012C */ f32 fade;
    /* 0x0130 */ s32 firstBird;
    /* 0x0134 */ Node *readyNode;
    /* 0x0138 */ Node *setNode;
    /* 0x013C */ Node *goNode;
    /* 0x0140 */ Sprite sprites[30];
    /* 0x3908 */ s32 *spriteIndex; /* number of the sprite with each id */
    /* 0x390C */ s32 playerCount;
    /* 0x3910 */ Player players[4];
    /* 0x3AA0 */ s32 pressed[4];
    /* 0x3AB0 */ s32 activeCount;
    /* 0x3AB4 */ Kind kinds[9];
    /* 0x44F8 */ Thing things[128];
    /* 0xBAF8 */ Actor *activeActors[128];
    /* 0xBCF8 */ s32 spawnCount;
    /* 0xBCFC */ Spawn spawns[64];
    /* 0xBFFC */ s16 planeVoice;
    /* 0xC000 */ s32 planeHeard;
    /* 0xC004 */ s32 crowdHeard;
    /* 0xC008 */ s32 bullseye; /* somebody landed in the middle */
    /* 0xC00C */ s16 winner; /* -1 if not known */
    /* 0xC00E */ s16 unkC00E;
    /* 0xC010 */ s32 best;
    /* 0xC014 */ s32 unkC014;
    /* 0xC018 */ f32 birdTime;
    /* 0xC01C */ s32 birdState;
    /* 0xC020 */ f32 camera;
    /* 0xC024 */ Point scrolls[3];
    /* 0xC03C */ Box wraps[3];
    /* 0xC06C */ f32 rates[3];
    /* 0xC078 */ s32 state; /* 0 jumping, 1 falling, 2 the end */
    /* 0xC07C */ s32 planeState;
    /* 0xC080 */ f32 endDelay;
    /* 0xC084 */ f32 jumpTime;
    /* 0xC088 */ f32 nextJump;
    /* 0xC08C */ char padC08C[0x4];
    /* 0xC090 */ s32 jumpCount;
    /* 0xC094 */ u16 resultsCount;
    /* 0xC098 */ s32 ended;
    /* 0xC09C */ f32 resultsTime;
    /* 0xC0A0 */ f32 unkC0A0;
    /* 0xC0A4 */ f32 endTime;
    /* 0xC0A8 */ u8 resultsState;
    /* 0xC0A9 */ u8 resultsRow;
    /* 0xC0AC */ s32 unkC0AC;
    /* 0xC0B0 */ AnimFrame portraitFrames[4][2];
    /* 0xC190 */ Actor rows[5];
    /* 0xC564 */ Actor portraits[4];
    /* 0xC874 */ Node *texts[4][12];
    /* 0xC934 */ s16 counts[4][4];
    /* 0xC954 */ s16 shownCounts[4][4];
    /* 0xC974 */ s16 points[4][5]; /* the last is the sum */
    /* 0xC99C */ Node *titleNode;
} ParachutScreen; /* size 0xC9A0 */

extern s32 D_800C90F4[3];
extern Spawn D_800C9100[3][26];
extern s32 D_800C94A8;
extern f32 D_800C94AC;
extern s16 D_800C94B0[16];
extern Anim D_800C94D0;
extern s16 D_800C94E0[1];
extern Anim D_800C94E4;
extern s16 D_800C94F4[1];
extern Anim D_800C94F8;
extern s32 D_800C9508;
extern EventHandler D_800C950C[];
extern u8 D_800C980C;
extern ParachutScreen *D_800C9810;

void func_800C04B4(ParachutScreen *);
void func_800C0EFC(ParachutScreen *);
void func_800C1838(ParachutScreen *, Node *);
s32 func_800C1DE8(ParachutScreen *, f32);
s32 func_800C215C(ParachutScreen *, f32);
void func_800C2748(ParachutScreen *, f32);
s32 func_800C33F4(ParachutScreen *, f32);
s32 func_800C35D8(Node *);
void func_800C476C(u8, u32);
void func_800C491C(ParachutScreen *, f32);
void func_800C4A04(ParachutScreen *, f32);
void func_800C4D88(ParachutScreen *, s32, f32);
void func_800C5894(ParachutScreen *, s32, f32);
void func_800C7130(ParachutScreen *);
s32 func_800C7F3C(ParachutScreen *, s32, s32);
void func_800C81B8(ParachutScreen *, s32, s32);
void func_800C8338(ParachutScreen *);
void func_800C85D0(ParachutScreen *, s32, s16);
void func_800C8764(ParachutScreen *, Actor *, s16 *, u8);
EventFunc func_800C8A9C(s32);
s32 func_800C8AB8(s32 *);
void func_800C8AC4(ParachutScreen *);
s32 func_800C8B10(ParachutScreen *, s32);
f32 func_800C8B28(f32);
void func_800C8BA8(ParachutScreen *);
void func_800C8C60(ParachutScreen *, s32, s32);
Voice *func_800C8D58(ParachutScreen *);
void func_800C8E04(ParachutScreen *, Player *);
void func_800C8E78(ParachutScreen *, Player *);
s32 func_800C8F50(Event *, s32, s32, s32, s32);
s32 func_800C8FEC(void);
s32 func_800C9044(Node *, s32, s32);

#endif
