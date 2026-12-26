#ifndef ROY_H
#define ROY_H

#include "engine.h"

/* Steps of the presentation */
typedef enum
{
    STATE_START = 0,
    STATE_MUSIC = 1,
    STATE_ENTER = 2,
    STATE_WELCOME = 3,
    STATE_TALK = 4,
    STATE_PLAYERS = 5,
    STATE_AFTER_PLAYERS = 6,
    STATE_COMMENT = 7,
    STATE_RULES = 8,
    STATE_GOODBYE = 9,
    STATE_END = 10
} RoyState;

typedef struct
{
    /* 0x000 */ ShapeSet shapes;
    /* 0x00C */ Actor sign;
    /* 0x0D0 */ AnimFrame signFrames[2];
    /* 0x108 */ AnimFrame lightFrames[1];
    /* 0x124 */ AnimFrame lampFrames[1];
    /* 0x140 */ AnimFrame starFrames[1];
    /* 0x15C */ AnimFrame curtainFrames[1];
    /* 0x178 */ Actor lights[4];
    /* 0x488 */ Actor lampA;
    /* 0x54C */ Actor starA;
    /* 0x610 */ Actor starB;
    /* 0x6D4 */ Actor lampB;
    /* 0x798 */ Actor curtainA;
    /* 0x85C */ Actor curtainB;
    /* 0x920 */ Actor stand;
    /* 0x9E4 */ char pad9E4[0x4];
    /* 0x9E8 */ Movie *host;
    /* 0x9EC */ Movie *players[4]; /* heads of the players */
    /* 0x9FC */ Node *names[4];
    /* 0xA0C */ Node *left; /* dark parts around the window */
    /* 0xA10 */ Node *right;
    /* 0xA14 */ Node *top;
    /* 0xA18 */ Node *bottom;
    /* 0xA1C */ Node *window;
    /* 0xA20 */ Node *places[4];
    /* 0xA30 */ s32 numbers[4]; /* players in the game */
    /* 0xA40 */ s16 line; /* being said, -1 if none */
    /* 0xA42 */ char padA42[0x2];
    /* 0xA44 */ s16 firstVoice;
    /* 0xA46 */ s16 secondVoice;
    /* 0xA48 */ s16 thirdVoice;
    /* 0xA4A */ s16 lastVoice;
    /* 0xA4C */ s16 ericVoice;
    /* 0xA4E */ s16 stanVoice;
    /* 0xA50 */ s16 kyleVoice;
    /* 0xA52 */ s16 kennyVoice;
    /* 0xA54 */ s16 voice55A;
    /* 0xA56 */ s16 voice565;
    /* 0xA58 */ s16 voice566;
    /* 0xA5A */ s16 voice567;
    /* 0xA5C */ s16 voice55B;
    /* 0xA5E */ s16 voice55C;
    /* 0xA60 */ s16 voice718;
    /* 0xA64 */ s32 screenWidth;
    /* 0xA68 */ s32 screenHeight;
    /* 0xA6C */ s32 unkA6C;
    /* 0xA70 */ f32 signY;
    /* 0xA74 */ f32 standY;
    /* 0xA78 */ s32 distance; /* that the host walks */
    /* 0xA7C */ s32 startX;
    /* 0xA80 */ s32 time; /* since the last step */
    /* 0xA84 */ char padA84[0x4];
    /* 0xA88 */ s32 number;
    /* 0xA8C */ s32 current; /* player being introduced */
    /* 0xA90 */ s32 playerCount;
    /* 0xA94 */ RoyState state;
    /* 0xA98 */ s32 musicStarted;
    /* 0xA9C */ s32 unkA9C;
    /* 0xAA0 */ f32 totalTime;
    /* 0xAA4 */ f32 unkAA4;
} RoyScreen; /* size 0xAA8 */

extern Shape D_800C332C[33];
extern s16 D_800C35C0[];
extern s32 D_800C35C8[];
extern Shape D_800C35F4[22];
extern s16 D_800C37AC[];
extern s32 D_800C37B0[];
extern Shape D_800C37D4[22];
extern s16 D_800C398C[];
extern s32 D_800C3990[];
extern Shape D_800C39B4[33];
extern s16 D_800C3C48[];
extern s32 D_800C3C50[];
extern Shape D_800C3C78[86];
extern s16 D_800C4330[];
extern s32 D_800C4340[];
extern Shape D_800C4374[14];
extern s16 D_800C448C[];
extern s32 D_800C4490[];
extern Shape D_800C44A8[28];
extern s16 D_800C46D8[];
extern s32 D_800C46E0[];
extern Shape D_800C46FC[16];
extern s16 D_800C483C[];
extern s32 D_800C4840[];
extern Shape D_800C485C[32];
extern s16 D_800C4ADC[];
extern s32 D_800C4AE4[];
extern Shape D_800C4B00[14];
extern s16 D_800C4C18[];
extern s32 D_800C4C1C[];
extern Shape D_800C4C34[28];
extern s16 D_800C4E64[];
extern s32 D_800C4E6C[];
extern Shape D_800C4E84[16];
extern s16 D_800C4FC4[];
extern s32 D_800C4FC8[];
extern Shape D_800C4FE4[36];
extern s16 D_800C52B4[];
extern s32 D_800C52BC[];
extern s16 D_800C52E0[];
extern Anim D_800C52E4;
extern Mouth D_800C52F4[];
extern Mouth D_800C572C[];
extern Mouth D_800C57F4[];
extern Mouth D_800C5854[];
extern Mouth D_800C595C[];
extern s16 D_800C59C4;
extern EventHandler D_800C59C8[];
extern s32 D_800C5AD8;
extern s32 D_800C5ADC;
extern s32 D_800C5AE0;
extern s32 D_800C5AE4;
extern s16 D_800C5AE8;
extern s32 D_800C5AEC;
extern s32 D_800C5AF0;
extern s16 D_800C5AF4;
extern RoyScreen *D_800C5AF8;

s32 func_800C04B4(Node *);
s32 func_800C13FC(Node *, s32, s32);
void func_800C18B8(s32, Movie *);
void func_800C19C8(s32);
void func_800C1B4C(s32, s32, s32);
s32 func_800C1CD8(s32);
s32 func_800C1D5C(s32);
s32 func_800C1EC4(s32);
s32 func_800C25C4(s32);
s32 func_800C2730(s16);
void func_800C2988(s32, s32, s32);
void func_800C2B98(s32);
EventFunc func_800C2CC4(s32);
s32 func_800C2CE0(s32);
s32 func_800C2D68(s32);
s32 func_800C2DF4(s32);
s32 func_800C2E40(s32);
s32 func_800C2EE4(s32);
s32 func_800C2F44(s32);
s32 func_800C2FB0(s32);
void func_800C3030(s32);
void func_800C309C(s32);
s32 func_800C3128(s16);
s32 func_800C3164(void);
void func_800C316C(u8, u32);
s32 func_800C31F4(Event *, s32, s32, s32, s32);
void func_800C3290(void);
s32 func_800C3298(void);

#endif
