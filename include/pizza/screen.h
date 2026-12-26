#ifndef PIZZA_SCREEN_H
#define PIZZA_SCREEN_H

#include "engine.h"

/* Screen widths per millisecond. Every speed is a fraction of this one. */
#define STREET_SPEED (0.018f / 60.0f)

/* What happened to a pizza */
enum
{
    RESULT_NONE = 0,
    RESULT_TRAFFIC = 1,
    RESULT_DELIVERED = 2,
    RESULT_MISSED = 3
};

typedef struct
{
    /* 0x0000 */ s16 player;
    /* 0x0002 */ s16 character;
    /* 0x0004 */ s16 thrown; /* pizzas thrown */
    /* 0x0006 */ s16 results[20]; /* of each pizza */
    /* 0x002E */ s16 points;
    /* 0x0030 */ s16 delivered;
    /* 0x0032 */ s16 missed;
    /* 0x0034 */ s16 deliveredShown; /* counted in the results */
    /* 0x0036 */ s16 missedShown;
    /* 0x0038 */ s16 total;
    /* 0x003A */ char pad3A[0x4];
    /* 0x003E */ s16 message;
    /* 0x0040 */ Box pizzaBox;
    /* 0x0050 */ Box trafficBox;
    /* 0x0060 */ Box unk60;
    /* 0x0070 */ Box customerBox;
    /* 0x0080 */ Actor kid;
    /* 0x0144 */ Actor car;
    /* 0x0208 */ Actor unk208;
    /* 0x02CC */ Actor traffic[4];
    /* 0x05DC */ Actor unk5DC;
    /* 0x06A0 */ Actor lines[9];
    /* 0x0D84 */ Actor hillsA[5];
    /* 0x1158 */ Actor hillsB[5];
    /* 0x152C */ Actor hillsC[5];
    /* 0x1900 */ Actor customers[4];
    /* 0x1C10 */ Actor doors[7];
    /* 0x216C */ Actor windows[4];
    /* 0x247C */ Actor houses[4];
    /* 0x278C */ Actor lawns[4];
    /* 0x2A9C */ Actor unk2A9C[3];
    /* 0x2CE8 */ Actor fences[22];
    /* 0x3DC0 */ Actor pizzas[20];
    /* 0x4D10 */ Actor unk4D10[20];
    /* 0x5C60 */ Actor goodPizza;
    /* 0x5D24 */ Actor badPizza;
    /* 0x5DE8 */ Actor face; /* in the results */
    /* 0x5EAC */ AnimFrame kidFrames[17];
    /* 0x6088 */ AnimFrame carFrames[4];
    /* 0x60F8 */ AnimFrame unk60F8[1];
    /* 0x6114 */ AnimFrame customerFrames[4][17];
    /* 0x6884 */ AnimFrame doorFrames[2];
    /* 0x68BC */ AnimFrame gateFrames[2];
    /* 0x68F4 */ AnimFrame houseFrames[8];
    /* 0x69D4 */ AnimFrame lawnFrames[3];
    /* 0x6A28 */ AnimFrame fenceFrames[1];
    /* 0x6A44 */ AnimFrame windowFrames[2];
    /* 0x6A7C */ AnimFrame pizzaFrames[21];
    /* 0x6CC8 */ AnimFrame faceFrames[2];
    /* 0x6D00 */ f32 fallSpeed[20];
    /* 0x6D50 */ f32 flyTime[20];
    /* 0x6DA0 */ f32 stayTime[4]; /* until each customer goes back in */
    /* 0x6DB0 */ f32 nextTime[4]; /* until each customer can come out */
    /* 0x6DC0 */ f32 unk6DC0;
    /* 0x6DC4 */ f32 countTime;
    /* 0x6DC8 */ f32 messageTime;
    /* 0x6DCC */ f32 timeLeft;
    /* 0x6DD0 */ s32 flying[20];
    /* 0x6E20 */ s32 splat[20];
    /* 0x6E70 */ s32 ready;
    /* 0x6E74 */ s32 waiting[4]; /* 1 while each customer is out */
    /* 0x6E84 */ s32 braking;
    /* 0x6E88 */ s32 speeding;
    /* 0x6E8C */ s32 throwing;
    /* 0x6E90 */ s32 unk6E90;
    /* 0x6E94 */ s32 leaving;
    /* 0x6E98 */ s32 finished;
    /* 0x6E9C */ s32 starting;
    /* 0x6EA0 */ Box boxes[5];
    /* 0x6EF0 */ Node *timeText;
    /* 0x6EF4 */ Node *goodLabel;
    /* 0x6EF8 */ Node *badLabel;
    /* 0x6EFC */ Node *goodText;
    /* 0x6F00 */ Node *badText;
    /* 0x6F04 */ Node *messageText;
    /* 0x6F08 */ Node *totalText;
    /* 0x6F0C */ Node *nameText;
    /* 0x6F10 */ char *name;
    /* 0x6F14 */ Node *board;
    /* 0x6F18 */ s16 hitSound;
    /* 0x6F1A */ s16 throwSound;
    /* 0x6F1C */ s16 missVoices[2];
    /* 0x6F20 */ s16 thanksSounds[6]; /* the last three are for customer 2 */
    /* 0x6F2C */ s16 commentSounds[3];
    /* 0x6F32 */ s16 alarmSound;
    /* 0x6F34 */ s16 countSound;
    /* 0x6F36 */ s16 engineSound;
    /* 0x6F38 */ s16 throwVoices[2];
    /* 0x6F3C */ f32 countPeriod;
    /* 0x6F40 */ s16 music;
    /* 0x6F42 */ s16 engine;
    /* 0x6F44 */ f32 volume;
    /* 0x6F48 */ s32 served[4];
    /* 0x6F58 */ f32 unitX;
    /* 0x6F5C */ s32 alarmWaiting;
    /* 0x6F60 */ s32 commentWaiting;
    /* 0x6F64 */ f32 alarmTime;
    /* 0x6F68 */ f32 commentTime;
    /* 0x6F6C */ s16 comment; /* sound being played */
    /* 0x6F6E */ s16 lastSeconds;
    /* 0x6F70 */ s32 timeUp;
    /* 0x6F74 */ s16 tickSound;
    /* 0x6F76 */ s16 lastTickSound;
    /* 0x6F78 */ s16 timeUpSound;
    /* 0x6F7C */ s32 cloudBUp;
    /* 0x6F80 */ s32 cloudAUp;
    /* 0x6F84 */ s16 updates;
    /* 0x6F86 */ char pad6F86[0x6];
    /* 0x6F8C */ Node *root;
    /* 0x6F90 */ s16 seconds;
    /* 0x6F94 */ f32 streetStep;
    /* 0x6F98 */ f32 trafficStep;
    /* 0x6F9C */ f32 edgeA; /* where each kind of actor comes back from the right */
    /* 0x6FA0 */ f32 edgeB;
    /* 0x6FA4 */ f32 edgeC;
    /* 0x6FA8 */ f32 edgeD;
    /* 0x6FAC */ f32 edgeE;
} PizzaScreen; /* size 0x6FB0 */

extern s16 D_800C58C0[];
extern s16 D_800C58C4[];
extern s16 D_800C58C8[];
extern s16 D_800C58CC[];
extern s16 D_800C58D0[];
extern s16 D_800C58D4[];
extern s16 D_800C58D8[];
extern s16 D_800C58DC[];
extern s16 D_800C58E0[];
extern s16 D_800C58E4[];
extern s16 D_800C58E8[];
extern s16 D_800C58EC[];
extern s16 D_800C58F0[];
extern s16 D_800C5908[];
extern s16 D_800C590C[];
extern s16 D_800C5910[];
extern s16 D_800C5920[];
extern s16 D_800C5928[];
extern s16 D_800C593C[];
extern s16 D_800C5954[];
extern s16 D_800C5958[];
extern s16 D_800C5960[];
extern Anim D_800C5968;
extern Anim D_800C5978;
extern Anim D_800C5988;
extern Anim D_800C5998;
extern Anim D_800C59A8;
extern Anim D_800C59B8;
extern Anim D_800C59C8;
extern Anim D_800C59D8;
extern Anim D_800C59E8;
extern Anim D_800C59F8;
extern Anim D_800C5A08;
extern Anim D_800C5A18;
extern Anim D_800C5A28;
extern Anim D_800C5A38;
extern Anim D_800C5A48;
extern Anim D_800C5A58;
extern Anim D_800C5A68;
extern Anim D_800C5A78;
extern Anim D_800C5A88;
extern Anim D_800C5A98;
extern Anim D_800C5AA8;
extern Anim D_800C5AB8;

void func_800C04B4(PizzaScreen *);
void func_800C167C(PizzaScreen *);
void func_800C1A00(PizzaScreen *);
void func_800C1CAC(PizzaScreen *, f32);
void func_800C1DC0(PizzaScreen *, f32);
void func_800C21F0(PizzaScreen *, f32);
void func_800C2498(PizzaScreen *);
void func_800C29A0(PizzaScreen *, f32);
void func_800C2F4C(PizzaScreen *, f32);
void func_800C3330(PizzaScreen *, f32);
void func_800C3A10(PizzaScreen *, f32);
void func_800C3B5C(Actor *, s32);
void func_800C3C8C(Node *, Actor *, AnimFrame *, s32, Box *, s16);
void func_800C3D08(PizzaScreen *);
void func_800C3E04(PizzaScreen *, f32);
void func_800C3EB4(PizzaScreen *);
void func_800C3F5C(PizzaScreen *);
void func_800C3FE0(PizzaScreen *, f32);
void func_800C40F8(PizzaScreen *);
void func_800C41D8(PizzaScreen *);
void func_800C4270(PizzaScreen *, f32);
s32 func_800C43A0(Actor *, s32, f32, s32);

#endif
