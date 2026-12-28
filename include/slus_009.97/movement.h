#ifndef MOVEMENT_H
#define MOVEMENT_H

#include "engine.h"

#include "slus_009.97/start.h"

#define NEW_GAMES 5 /* rows that the menu shows when the game chooses */
#define MAX_ROWS 9
#define LIT 0x40 /* flag of a row */

/* Row of the menu */
typedef struct
{
    /* 0x00 */ s16 unk0;
    /* 0x02 */ char text[26];
} Entry; /* size 0x1C */

/* Menu to choose the minigame, by hand or at random */
typedef struct
{
    /* 0x000 */ f32 volume;
    /* 0x004 */ s32 active;
    /* 0x008 */ s32 unk8;
    /* 0x00C */ f32 scaleX;
    /* 0x010 */ f32 scaleY;
    /* 0x014 */ char pad14[4];
    /* 0x018 */ f32 time;
    /* 0x01C */ f32 elapsed; /* since the last update */
    /* 0x020 */ f32 ticks;   /* the same */
    /* 0x024 */ char pad24[4];
    /* 0x028 */ Timer delay;
    /* 0x030 */ s32 delayed;
    /* 0x034 */ s16 direction; /* -1 or 1 */
    /* 0x038 */ s32 pressed;
    /* 0x03C */ s16 state;
    /* 0x03E */ s16 count; /* games to choose from */
    /* 0x040 */ s16 shown; /* rows */
    /* 0x042 */ s16 chosen;
    /* 0x044 */ Timer timer;
    /* 0x04C */ f32 period; /* time in each row */
    /* 0x050 */ Entry entries[30];
    /* 0x398 */ s16 games[30];
    /* 0x3D4 */ s32 byHand;
    /* 0x3D8 */ s16 length; /* of the text of a row */
    /* 0x3DA */ s16 target; /* row where it stops */
    /* 0x3DC */ s16 fastSteps;
    /* 0x3DE */ s16 slowSteps;
    /* 0x3E0 */ s16 lastSteps;
    /* 0x3E4 */ f32 slowing; /* change of the period */
    /* 0x3E8 */ s32 slow;
    /* 0x3EC */ s32 last;
    /* 0x3F0 */ s32 lit;
    /* 0x3F4 */ s16 blinks; /* left */
    /* 0x3F6 */ s16 row;    /* of the chosen game */
    /* 0x3F8 */ s16 top;    /* game of the first row */
    /* 0x3FC */ Actor border;
    /* 0x4C0 */ Actor up;
    /* 0x584 */ Actor down;
    /* 0x648 */ Actor rows[MAX_ROWS];
    /* 0xD2C */ Actor left;
    /* 0xDF0 */ Actor right;
    /* 0xEB4 */ AnimFrame frames[5][2];
    /* 0xFCC */ Node *names[MAX_ROWS];
    /* 0xFF0 */ Node *help;
    /* 0xFF4 */ Node *others[MAX_ROWS];
    /* 0x1018 */ s16 moveSound;
    /* 0x101A */ s16 blinkSound;
    /* 0x101C */ s16 startSound;
    /* 0x101E */ s16 voice;
} GameMenu; /* size 0x1020 */

void func_8003F800(GameMenu *, Node *, Node *, Node *);
void func_8003FB74(GameMenu *, Node *, Node *, Node *);
void func_80040680(GameMenu *, f32);
void func_80040F40(Node *, s16, s16);
void func_80041050(GameMenu *);
s32 func_80040990(GameMenu *);
s32 func_80040E40(GameMenu *);
void func_800410B0(GameMenu *);
void func_80041168(GameMenu *, f32);
void func_800411A0(GameMenu *, f32);
s32 func_800411D0(GameMenu *);
s32 func_80041218(GameMenu *);
void func_80041224(GameMenu *);
void func_80041268(GameMenu *, s32, s32);
void func_80041300(GameMenu *, s16);

extern char D_8007DD3C[14]; /* "NO SCRED NAME" */
extern char D_8007DD64;
extern u16 D_800BBA58[MAX_ROWS]; /* nodes of the names */
extern s16 D_800BBA6C[MAX_ROWS]; /* nodes of the rows */
extern u16 D_800BBA80[MAX_ROWS];
extern Anim D_800BBA98;
extern Anim D_800BBAAC;
extern Anim D_800BBAD4;
extern EventHandler D_800BBAE4[];
extern GameMenu *D_80105000;

void func_800413F0(GameMenu *);
void func_8004142C(GameMenu *);
void func_80041488(GameMenu *, s32);
s32 func_80041490(GameMenu *);
void func_8004149C(GameMenu *, s16);
void func_800414A4(GameMenu *);
void func_800414B0(Actor *, Node *, AnimFrame *, Anim *, s16, s16, s16);
void func_80041568(Node *, f32 *, f32 *);
void func_800415E4(Actor *, s32);
void func_80041620(void);
void func_80041628(u8, u32);
s32 func_800416D8(Node *);
s32 func_80041788(void);
s32 func_800417C8(Node *, s32, s32);
s32 func_80041818(Event *, s32, s32, s32, s32);
EventFunc func_800418B4(s32);

#endif
