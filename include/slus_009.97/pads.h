#ifndef PADS_H
#define PADS_H

#include "engine.h"

#include "slus_009.97/press.h"

#define DEVICE_PAD 5
#define PADS 10 /* two, and four for each multitap */
#define FIRST_BUTTON 363
#define PAD_LOST 360
#define PAD_FOUND 361

/* Answer of one controller */
typedef struct
{
    /* 0x0 */ u8 status; /* 0 when there is one */
    /* 0x1 */ u8 kind;   /* in the high half: 4 digital, 7 analog, 8 multitap */
    /* 0x2 */ u16 buttons;
    /* 0x4 */ u8 sticks[4];
} Answer; /* size 0x8 */

/* Answer of one socket of the console */
typedef struct
{
    /* 0x0 */ u8 status;
    /* 0x1 */ u8 kind;
    /* 0x2 */ Answer answers[4]; /* of a multitap */
} Packet; /* size 0x22 */

typedef struct
{
    /* 0x00 */ s32 present;
    /* 0x04 */ u16 buttons;
    /* 0x08 */ s32 kind;
    /* 0x0C */ s32 unkC;
    /* 0x10 */ s32 unk10;
} Pad; /* size 0x14 */

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
void PadInitMtap(void *, void *);
void PadStartCom(void);
void PadStopCom(void);

void func_8006C6B4(Press *);
s32 func_8006C894(Press *);
void func_8006C98C(void);
void func_8006C9B4(void);

extern s32 D_800BFA94; /* started */
extern s32 D_800BFA98;
extern Packet *D_800BFA9C[];
extern Packet D_8010E7B8[]; /* written by the library */
extern s32 D_8010E7FC; /* unused */
extern s32 D_8010E800[2]; /* unused */
extern s32 D_8010E808[]; /* buttons held */
extern s32 D_8010E838[]; /* buttons pressed */
extern s16 D_8010E868[]; /* sticks: x, y */
extern s16 D_8010E888[];
extern s16 D_8010E8A8[];
extern s16 D_8010E8C8[];
extern Pad D_8010E8E8[]; /* now */
extern s32 D_8010E9B0[2]; /* unused */
extern Pad D_8010E9B8[]; /* in the last picture */

void func_80068A30(void);
s32 func_80068A38(Press *);
void func_80068C04(void);
void func_80068D08(s16, Answer *);
void func_80068E38(void);
s16 func_8006936C(s16, s16);
s16 func_800693BC(s16, s16);
s32 func_8006940C(void);
s32 func_80069414(s16, s16);
s32 func_8006944C(s16, s16);
void func_80069484(void);
void func_80069498(void);

#endif
