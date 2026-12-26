#ifndef WHACK_SCREEN_H
#define WHACK_SCREEN_H

#include "engine.h"

/* Sheet children, images and sounds of one playable character */
typedef struct
{
    /* 0x00 */ s16 node;
    /* 0x02 */ s16 places[9]; /* where the character stands for each swing */
    /* 0x14 */ s16 images[13];
    /* 0x2E */ s16 startSound;
    /* 0x30 */ s16 missSound;
    /* 0x32 */ s16 goodSounds[3];
    /* 0x38 */ s16 badSounds[3];
} CharacterInfo; /* size 0x3E */

/* The same for a hole */
typedef struct
{
    /* 0x00 */ s16 door;
    /* 0x02 */ s16 target;
    /* 0x04 */ s16 badHit;
    /* 0x06 */ s16 goodHit;
    /* 0x08 */ s16 text;
    /* 0x0A */ s16 images[6];
    /* 0x16 */ s16 goodSound;
    /* 0x18 */ s16 badSound;
} HoleInfo; /* size 0x1A */

typedef struct
{
    /* 0x00 */ f32 frameTime; /* of a swing, in seconds */
    /* 0x04 */ f32 minWait;   /* before the next hole opens */
    /* 0x08 */ f32 maxWait;
    /* 0x0C */ s16 points[4][2][3]; /* hole, good target, timing */
    /* 0x3C */ f32 hitTime;
    /* 0x40 */ f32 minOpen;
    /* 0x44 */ f32 maxOpen;
    /* 0x48 */ f32 time;
    /* 0x4C */ s16 goal;
} Difficulty; /* size 0x50 */

/* One step of a swing */
typedef struct
{
    /* 0x00 */ Anim *anim;
    /* 0x04 */ Point position;
} Swing; /* size 0xC */

typedef struct
{
    /* 0x000 */ s16 state;
    /* 0x004 */ Actor door;
    /* 0x0C8 */ Actor target;
    /* 0x18C */ Actor badHit;
    /* 0x250 */ Actor goodHit;
    /* 0x314 */ AnimFrame frames[6];
    /* 0x3BC */ s32 good; /* 1 if the target gives points, 0 if it takes them */
    /* 0x3C0 */ f32 time;
    /* 0x3C4 */ Node *text;
    /* 0x3C8 */ s32 hit;
    /* 0x3CC */ s16 goodSound;
    /* 0x3CE */ s16 badSound;
} Hole; /* size 0x3D0 */

/* Background element that comes and goes at random */
typedef struct
{
    /* 0x00 */ f32 time;
    /* 0x04 */ Actor actor;
    /* 0xC8 */ s32 visible;
    /* 0xCC */ f32 minShown;
    /* 0xD0 */ f32 maxShown;
    /* 0xD4 */ f32 minHidden;
    /* 0xD8 */ f32 maxHidden;
    /* 0xDC */ s16 sound;
} Extra; /* size 0xE0 */

typedef struct
{
    /* 0x0000 */ s16 state;
    /* 0x0004 */ Actor characters[4];
    /* 0x0314 */ s16 character; /* 0 to 3 */
    /* 0x0318 */ Actor *actor;
    /* 0x031C */ AnimFrame frames[13];
    /* 0x0488 */ Swing swings[5][3];
    /* 0x053C */ s16 direction; /* 0: no swing */
    /* 0x053E */ s16 step;
    /* 0x0540 */ f32 stepTime;
    /* 0x0544 */ s16 swinging;
    /* 0x0546 */ s16 startSound;
    /* 0x0548 */ s16 goodSounds[3];
    /* 0x054E */ s16 badSounds[3];
    /* 0x0554 */ s16 openSounds[4];
    /* 0x055C */ s16 closeSounds[4];
    /* 0x0564 */ s16 missSound;
    /* 0x0566 */ s16 voice; /* being played */
    /* 0x0568 */ s16 tickSound;
    /* 0x056A */ s16 lastTickSound;
    /* 0x056C */ s16 endSound;
    /* 0x056E */ s16 resultSound;
    /* 0x0570 */ s16 music;
    /* 0x0574 */ f32 volume;
    /* 0x0578 */ f32 fadeSpeed;
    /* 0x057C */ s16 miss; /* sound being played */
    /* 0x0580 */ AnimFrame doorFrames[3];
    /* 0x05D4 */ Hole holes[4];
    /* 0x1514 */ f32 wait; /* before the next hole opens */
    /* 0x1518 */ Extra extra;
    /* 0x15F8 */ Actor actor15F8;
    /* 0x16BC */ AnimFrame frame16BC;
    /* 0x16D8 */ Extra extras[2];
    /* 0x1898 */ Node *results;
    /* 0x189C */ Node *bonus;
    /* 0x18A0 */ Node *face;
    /* 0x18A4 */ Node *name;
    /* 0x18A8 */ Node *player;
    /* 0x18AC */ Node *badPointsText;
    /* 0x18B0 */ Node *goodPointsText;
    /* 0x18B4 */ Node *badHitsText;
    /* 0x18B8 */ Node *goodHitsText;
    /* 0x18BC */ Node *totalText;
    /* 0x18C0 */ s32 total;
    /* 0x18C4 */ s32 goodHits;
    /* 0x18C8 */ s32 badHits;
    /* 0x18CC */ s32 badPoints;
    /* 0x18D0 */ s32 goodPoints;
    /* 0x18D4 */ u8 resultState;
    /* 0x18D5 */ u8 line;
    /* 0x18D8 */ f32 lineTime;
    /* 0x18DC */ s32 missedGood;
    /* 0x18E0 */ s32 hitBad;
    /* 0x18E4 */ s32 perfect;
    /* 0x18E8 */ s16 difficulty; /* 0 to 2 */
    /* 0x18EC */ Node *message;
    /* 0x18F0 */ Node *timeLow; /* flashes in the last seconds */
    /* 0x18F4 */ Node *timeText;
    /* 0x18F8 */ f32 flashTime;
    /* 0x18FC */ s32 flash;
    /* 0x1900 */ f32 time;
    /* 0x1904 */ s32 startMusic;
    /* 0x1908 */ u8 delay; /* updates to skip */
} WhackScreen; /* size 0x190C */

extern CharacterInfo D_800C3464[4];
extern s16 D_800C355C[];
extern s16 D_800C3560[];
extern s16 D_800C3564[];
extern s16 D_800C3568[];
extern s16 D_800C356C[];
extern s16 D_800C3570[];
extern s16 D_800C3574[];
extern s16 D_800C3578[];
extern s16 D_800C357C[];
extern s16 D_800C3580[];
extern s16 D_800C3584[];
extern s16 D_800C3588[];
extern Anim D_800C358C;
extern Anim D_800C359C;
extern Anim D_800C35AC;
extern Anim D_800C35BC;
extern Anim D_800C35CC;
extern Anim D_800C35DC;
extern Anim D_800C35EC;
extern Anim D_800C35FC;
extern Anim D_800C360C;
extern Anim D_800C361C;
extern Anim D_800C362C;
extern Anim D_800C363C;
extern HoleInfo D_800C364C[4];
extern s16 D_800C36B4[];
extern s16 D_800C36B8[];
extern s16 D_800C36BC[];
extern s16 D_800C36C0[];
extern s16 D_800C36C4[];
extern s16 D_800C36C8[];
extern s16 D_800C36CC[];
extern s16 D_800C36D0[];
extern s16 D_800C36D4[];
extern s16 D_800C36D8[];
extern Anim D_800C36DC;
extern Anim D_800C36EC;
extern Anim D_800C36FC;
extern Anim D_800C370C;
extern Anim D_800C371C;
extern Anim D_800C372C;
extern Anim D_800C373C;
extern Anim D_800C374C;
extern Anim D_800C375C;
extern Anim D_800C376C;
extern Difficulty D_800C377C[3];

void func_800C04B4(Node *);
void func_800C06E4(Node *);
void func_800C0964(void);
s32 func_800C0BA4(f32);
void func_800C0CD0(Node *);
void func_800C1008(Node *);
void func_800C12AC(Node *);
void func_800C1664(Node *);
void func_800C1904(f32);
void func_800C1B08(f32);
void func_800C1EB0(f32);
void func_800C213C(s16);
void func_800C2250(void);
void func_800C264C(f32);
void func_800C2EBC(void);
s32 func_800C2F58(void);
void func_800C2FB8(void);
void func_800C3008(Extra *, f32, f32);
f32 func_800C30E0(f32, f32);

#endif
