#ifndef LUVMETER_SCREEN_H
#define LUVMETER_SCREEN_H

#include "engine.h"

/* Choice of the number of rounds */
typedef struct
{
    /* 0x0000 */ Node *title;
    /* 0x0004 */ char pad4[0xC];
    /* 0x0010 */ Node *scroll;
    /* 0x0014 */ f32 elapsed;
    /* 0x0018 */ f32 wait;
    /* 0x001C */ f32 blinkTime;
    /* 0x0020 */ f32 scaleY;
    /* 0x0024 */ s32 pressed9;
    /* 0x0028 */ s32 pressed11;
    /* 0x002C */ s32 pressed8;
    /* 0x0030 */ s32 pressed10;
    /* 0x0034 */ s32 up;
    /* 0x0038 */ s32 down;
    /* 0x003C */ s32 done;
    /* 0x0040 */ s16 unk40;
    /* 0x0042 */ s16 state;
    /* 0x0044 */ s16 step; /* of the opening */
    /* 0x0046 */ s16 choice;
    /* 0x0048 */ s16 rounds[4];
    /* 0x0050 */ s16 sound50;
    /* 0x0052 */ s16 sound52;
    /* 0x0054 */ s16 sound54;
    /* 0x0056 */ s16 sound56;
    /* 0x0058 */ s16 sound58;
    /* 0x005A */ s16 moveSound;
    /* 0x005C */ s16 blinkSound;
    /* 0x005E */ s16 sound5E;
    /* 0x0060 */ s16 selectSound;
    /* 0x0062 */ s16 choiceSounds[4];
    /* 0x006C */ AnimFrame frames[32];
    /* 0x03EC */ Actor actor3EC;
    /* 0x04B0 */ Actor actor4B0;
    /* 0x0574 */ Actor actor574;
    /* 0x0638 */ Actor actor638;
    /* 0x06FC */ Actor actor6FC;
    /* 0x07C0 */ Actor actor7C0;
    /* 0x0884 */ Actor blink;
    /* 0x0948 */ Actor levels[4];
    /* 0x0C58 */ Actor marks[4];
    /* 0x0F68 */ Actor actorsF68[3];
    /* 0x11B4 */ Actor labels[4];
    /* 0x14C4 */ Actor opening[8];
    /* 0x1AE4 */ Actor actor1AE4;
    /* 0x1BA8 */ f32 codeTime;
    /* 0x1BAC */ s16 codeIndex;
    /* 0x1BB0 */ s32 pressed[4]; /* directions, for the cheat code */
    /* 0x1BC0 */ s32 released[4];
} LuvMeterScreen; /* size 0x1BD0 */

extern f32 D_800C2AAC[];
extern s16 D_800C2ABC[][8];
extern s16 D_800C2B3C[][5];
extern s16 D_800C2B70[];
extern s16 D_800C2B74[];
extern s16 D_800C2B78[];
extern s16 D_800C2B7C[][8];
extern s16 D_800C2BFC[][4];
extern s16 D_800C2C1C[];
extern s16 D_800C2C20[];
extern s16 D_800C2C24[][4];
extern s16 D_800C2C44[];
extern Anim D_800C2C48[];
extern Anim D_800C2CC8[];
extern Anim D_800C2D18[];
extern Anim D_800C2D38[];
extern Anim D_800C2DB8[];
extern Anim D_800C2DF8;
extern Anim D_800C2E08;
extern Anim D_800C2E18;
extern Anim D_800C2E28[];
extern Anim D_800C2E68;
extern s8 D_800C2E78[];

void func_800C0AC0(LuvMeterScreen *, Node *);
void func_800C0D8C(LuvMeterScreen *);
void func_800C0FBC(LuvMeterScreen *);
void func_800C10DC(LuvMeterScreen *, Node *);
void func_800C2048(LuvMeterScreen *);
s32 func_800C2948(LuvMeterScreen *);
void func_800C297C(LuvMeterScreen *);
void func_800C299C(Actor *, AnimFrame *, Node *, s16);

#endif
