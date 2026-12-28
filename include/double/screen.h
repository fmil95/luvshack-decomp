#ifndef DOUBLE_SCREEN_H
#define DOUBLE_SCREEN_H

#include "engine.h"

/* Character of the player who bets */
typedef struct
{
    /* 0x000 */ s16 character;
    /* 0x004 */ Actor hands[2];
    /* 0x18C */ Actor body;
    /* 0x250 */ Actor actor250;
    /* 0x314 */ Actor eyes;
    /* 0x3D8 */ Actor actor3D8;
    /* 0x49C */ Actor actor49C;
    /* 0x560 */ Actor unused;
    /* 0x624 */ Point leftHand[4]; /* positions for each pair of bets */
    /* 0x644 */ Point rightHand[4];
    /* 0x664 */ Path paths[2];
    /* 0x68C */ f32 blinkTime;
    /* 0x690 */ s16 sound;
} Player; /* size 0x694 */

/* Double or nothing: choice of a bet */
typedef struct
{
    /* 0x0000 */ TextNode *time;
    /* 0x0004 */ TextNode *bets[7];
    /* 0x0020 */ s16 unk20;
    /* 0x0022 */ s16 state;
    /* 0x0024 */ s16 delay;
    /* 0x0026 */ s16 character; /* 0 to 3 */
    /* 0x0028 */ s16 player;
    /* 0x002A */ char pad2A[0xE];
    /* 0x0038 */ s16 previous;
    /* 0x003A */ s16 choice;
    /* 0x003C */ s16 last;
    /* 0x003E */ s16 seconds;
    /* 0x0040 */ Timer second;
    /* 0x0048 */ f32 elapsed;
    /* 0x004C */ Actor actor4C;
    /* 0x0110 */ Actor actor110;
    /* 0x01D4 */ Actor actor1D4;
    /* 0x0298 */ Actor actor298;
    /* 0x035C */ Actor actor35C;
    /* 0x0420 */ Actor actor420;
    /* 0x04E4 */ s32 pressed9;
    /* 0x04E8 */ s32 pressed11;
    /* 0x04EC */ s32 pressed8;
    /* 0x04F0 */ s32 pressed10;
    /* 0x04F4 */ s32 up;
    /* 0x04F8 */ s32 down;
    /* 0x04FC */ s32 allowed[7];
    /* 0x0518 */ s32 done;
    /* 0x051C */ Actor actor51C;
    /* 0x05E0 */ Actor actor5E0;
    /* 0x06A4 */ Actor cursor;
    /* 0x0768 */ Actor actor768;
    /* 0x082C */ Actor actor82C;
    /* 0x08F0 */ Timer beat;
    /* 0x08F8 */ s32 large; /* size of the cursor */
    /* 0x08FC */ char pad8FC[0x14];
    /* 0x0910 */ Player who;
    /* 0x0FA4 */ AnimFrame frames[21];
    /* 0x11F0 */ s16 startSound;
    /* 0x11F2 */ s16 endSound;
    /* 0x11F4 */ s16 unk11F4;
    /* 0x11F6 */ s16 moveSound;
    /* 0x11F8 */ s16 selectSound;
    /* 0x11FA */ s16 largeSound;
    /* 0x11FC */ s16 smallSound;
    /* 0x11FE */ s16 sound11FE;
} DoubleScreen; /* size 0x1200 */

extern s32 D_80105228[4]; /* from the executable */
extern s16 D_800C2B48[]; /* bets */
extern s16 D_800C2B58[]; /* and the nodes that show them */
extern s16 D_800C2B68[];
extern s16 D_800C2B6C[];
extern s16 D_800C2B70[];
extern s16 D_800C2B74[];
extern s16 D_800C2B78[];
extern s16 D_800C2B84[];
extern s16 D_800C2B88[];
extern s16 D_800C2B90[];
extern s16 D_800C2B94[];
extern s16 D_800C2B98[];
extern s16 D_800C2B9C[];
extern s16 D_800C2BA0[];
extern s16 D_800C2BA4[];
extern s16 D_800C2BAC[];
extern s16 D_800C2BB4[];
extern s16 D_800C2BB8[];
extern s16 D_800C2BBC[];
extern s16 D_800C2BC4[];
extern s16 D_800C2BCC[];
extern s16 D_800C2BD0[];
extern s16 D_800C2BD4[];
extern s16 D_800C2BDC[];
extern s16 D_800C2BE4[];
extern s16 D_800C2BE8[];
extern s16 D_800C2BEC[];
extern s16 D_800C2BF4[];
extern s16 D_800C2BFC[];
extern Anim D_800C2C00;
extern Anim D_800C2C10;
extern Anim D_800C2C20;
extern Anim D_800C2C30;
extern Anim D_800C2C40;
extern Anim D_800C2C50;
extern Anim D_800C2C60;
extern Anim D_800C2C70;
extern Anim D_800C2C80;
extern Anim D_800C2C90[];
extern Anim D_800C2CD0[];
extern Anim D_800C2D10[];
extern Anim D_800C2D50[];
extern Anim D_800C2D90;
extern Anim D_800C2DA0;
extern Anim D_800C2DB0;

void func_800C076C(DoubleScreen *, Node *);
void func_800C0924(DoubleScreen *);
void func_800C0BE8(DoubleScreen *, Node *);
void func_800C1F64(DoubleScreen *);
void func_800C2118(DoubleScreen *);
void func_800C26E8(Actor *, AnimFrame *, Node *, u16, s32);
void func_800C2794(DoubleScreen *);
void func_800C27EC(DoubleScreen *, s16, s32);
void func_800C2898(Player *, s32);
void func_800C2948(Player *);
void func_800C29EC(Point *, Node *, s16);
void func_800C2A78(DoubleScreen *);
void func_800C2A9C(DoubleScreen *);

#endif
