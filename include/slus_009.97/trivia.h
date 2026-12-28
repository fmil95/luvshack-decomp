#ifndef TRIVIA_H
#define TRIVIA_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/image.h"
#include "slus_009.97/movie.h"
#include "slus_009.97/quiz.h"
#include "slus_009.97/topics.h"

#define PROPS 159

/* Thing on the stage */
typedef struct
{
    /* 0x000 */ s32 id;
    /* 0x004 */ Node *node;
    /* 0x008 */ Actor actor;
    /* 0x0CC */ s32 boxCount;
    /* 0x0D0 */ Box boxes[16];
    /* 0x1D0 */ AnimFrame *frames;
    /* 0x1D4 */ s32 frameCount;
    /* 0x1D8 */ s32 *images;
    /* 0x1DC */ Anim anim;
    /* 0x1EC */ s32 shown;
} Prop; /* size 0x1F0 */

/* Movie of one of the characters */
typedef struct
{
    /* 0x00 */ u16 x;
    /* 0x02 */ u16 y;
    /* 0x04 */ s32 unk4[2];
    /* 0x0C */ ShapeSet shapes;
    /* 0x18 */ Movie *movie;
    /* 0x1C */ s32 loaded;
} Character; /* size 0x20 */

/* The questions of the show */
typedef struct
{
    /* 0x00000 */ s32 running;
    /* 0x00004 */ f32 time;
    /* 0x00008 */ s32 loaded;
    /* 0x0000C */ s32 unkC;
    /* 0x00010 */ QuizSound sounds[203];
    /* 0x00668 */ Prop props[PROPS];
    /* 0x13A78 */ s32 *places; /* of the props, by number */
    /* 0x13A7C */ Node *cursor;
    /* 0x13A80 */ s32 unk13A80;
    /* 0x13A84 */ s32 state;
    /* 0x13A88 */ f32 wait;
    /* 0x13A8C */ char pad13A8C[0x18];
    /* 0x13AA4 */ s32 unk13AA4;
    /* 0x13AA8 */ char pad13AA8[0x18];
    /* 0x13AC0 */ Ramp unk13AC0;
    /* 0x13ACC */ TextNode *lines[5]; /* of the question */
    /* 0x13AE0 */ TextNode *answers[4];
    /* 0x13AF0 */ TextNode *scores[4];
    /* 0x13B00 */ char pad13B00[0x1C];
    /* 0x13B1C */ s32 turns[4];
    /* 0x13B2C */ f32 times[4];
    /* 0x13B3C */ s32 unk13B3C[4];
    /* 0x13B4C */ s32 unk13B4C[4];
    /* 0x13B5C */ s32 unk13B5C[4];
    /* 0x13B6C */ f32 unk13B6C[4];
    /* 0x13B7C */ s32 unk13B7C;
    /* 0x13B80 */ f32 unk13B80;
    /* 0x13B84 */ s32 unk13B84;
    /* 0x13B88 */ f32 unk13B88;
    /* 0x13B8C */ s32 unk13B8C;
    /* 0x13B90 */ s32 unk13B90;
    /* 0x13B94 */ f32 unk13B94;
    /* 0x13B98 */ f32 heights[42]; /* of the props of the board */
    /* 0x13C40 */ f32 unk13C40;
    /* 0x13C44 */ s32 unk13C44;
    /* 0x13C48 */ char pad13C48[0x14];
    /* 0x13C5C */ u16 linesX[5];
    /* 0x13C66 */ u16 linesY[5];
    /* 0x13C70 */ u16 answersX[4];
    /* 0x13C78 */ u16 answersY[4];
    /* 0x13C80 */ f32 unk13C80; /* place of the answers, by the height of the screen */
    /* 0x13C84 */ s32 unk13C84;
    /* 0x13C88 */ u16 cursorX;
    /* 0x13C8A */ u16 cursorY;
    /* 0x13C8C */ u16 scoresX[4];
    /* 0x13C94 */ u16 scoresY[4];
    /* 0x13C9C */ char pad13C9C[0x10];
    /* 0x13CAC */ s32 answer; /* where the cursor is */
    /* 0x13CB0 */ s32 other;  /* player who gets the question */
    /* 0x13CB4 */ f32 unk13CB4;
    /* 0x13CB8 */ s32 unk13CB8;
    /* 0x13CBC */ s32 player;
    /* 0x13CC0 */ s32 unk13CC0;
    /* 0x13CC4 */ s32 topic;
    /* 0x13CC8 */ s32 before; /* state to go back to */
    /* 0x13CCC */ s32 unk13CCC;
    /* 0x13CD0 */ f32 unk13CD0;
    /* 0x13CD4 */ char pad13CD4[0xC];
    /* 0x13CE0 */ Character *characters;
    /* 0x13CE4 */ Clip **clips; /* of each character */
    /* 0x13CE8 */ f32 textTime;
    /* 0x13CEC */ s32 textShown; /* letters of the question */
    /* 0x13CF0 */ s32 textLength;
    /* 0x13CF4 */ char text[5][128];
    /* 0x13F74 */ s32 unk13F74;
    /* 0x13F78 */ s32 unk13F78;
    /* 0x13F7C */ s32 unk13F7C;
    /* 0x13F80 */ s32 unk13F80;
    /* 0x13F84 */ s32 unk13F84;
    /* 0x13F88 */ s32 unk13F88[4];
    /* 0x13F98 */ s32 unk13F98[4];
    /* 0x13FA8 */ s32 out[4];
    /* 0x13FB8 */ s32 unk13FB8;
    /* 0x13FBC */ s32 unk13FBC;
    /* 0x13FC0 */ char pad13FC0[0xA8];
    /* 0x14068 */ f32 unk14068;
    /* 0x1406C */ char pad1406C[4];
    /* 0x14070 */ s32 unk14070;
    /* 0x14074 */ s32 unk14074;
    /* 0x14078 */ s32 unk14078;
    /* 0x1407C */ s32 unk1407C[4];
    /* 0x1408C */ s32 chosen;
    /* 0x14090 */ s32 unk14090;
    /* 0x14094 */ s32 voice;
    /* 0x14098 */ s32 unk14098;
    /* 0x1409C */ s16 music;
    /* 0x140A0 */ s32 unk140A0[4];
    /* 0x140B0 */ f32 unk140B0;
    /* 0x140B4 */ s32 unk140B4;
    /* 0x140B8 */ s32 unk140B8;
    /* 0x140BC */ s32 unk140BC;
    /* 0x140C0 */ s32 unk140C0;
    /* 0x140C4 */ s32 unk140C4;
    /* 0x140C8 */ s32 unk140C8;
    /* 0x140CC */ f32 unk140CC;
    /* 0x140D0 */ s32 unk140D0;
    /* 0x140D4 */ s32 unk140D4; /* sound */
    /* 0x140D8 */ s32 unk140D8;
    /* 0x140DC */ s32 blinking;
    /* 0x140E0 */ s32 lit;
    /* 0x140E4 */ f32 blinkTime;
    /* 0x140E8 */ f32 blinkLeft;
    /* 0x140EC */ s32 blinker;
    /* 0x140F0 */ s32 unk140F0;
    /* 0x140F4 */ s32 speech; /* sound */
    /* 0x140F8 */ f32 unk140F8;
    /* 0x140FC */ TextNode *round;
    /* 0x14100 */ TextNode *part;
    /* 0x14104 */ char pad14104[4];
    /* 0x14108 */ f32 unk14108;
    /* 0x1410C */ s32 unk1410C;
    /* 0x14110 */ s32 unk14110[4];
    /* 0x14120 */ s32 playerVoice;
    /* 0x14124 */ s32 speaker;
} Trivia; /* size 0x14128 or more */

extern Mouth D_800A6ABC[];
extern Mouth D_800A6B5C[];
extern Mouth D_800A6BC4[];
extern Mouth D_800A6C04[];
extern Mouth D_800A6C3C[];
extern Mouth D_800A6C6C[];
extern Mouth D_800A6C8C[];
extern Mouth D_800A6C9C[];
extern Mouth D_800A6CDC[];
extern Mouth D_800A6D14[];
extern Mouth D_800A6D44[];
extern Mouth D_800A6D64[];
extern Mouth D_800A6D9C[];
extern Mouth D_800A6DAC[];
extern Mouth D_800A6DEC[];
extern Mouth D_800A6E24[];
extern Mouth D_800A6E54[];
extern Mouth D_800A6E74[];
extern s32 D_800A6E84[42]; /* props of the board */
extern s16 D_800A6F2C[][12]; /* voices of the topics */
extern EventHandler D_800A744C[];
extern s32 D_800A74DC[7][4]; /* what the characters say */
extern Trivia D_800E6180;

void func_8001BB90(Trivia *, f32);
void func_8001FBA4(Trivia *, f32);
void func_8001FD48(Trivia *, f32);
void func_80021F30(Trivia *, f32);
void func_800226DC(Trivia *, s32);
void func_80022A74(Trivia *, s32, s32);
void func_800230BC(Trivia *, s32);
void func_80023288(Trivia *, s32);
void func_80023398(Trivia *, s32);
void func_800234C0(Trivia *, f32);
void func_800234CC(Trivia *, s32, char *);
void func_800236B0(Trivia *, char *);
void func_80023980(Trivia *);
void func_80023AAC(Trivia *);
void func_80023D60(Node *);
void func_8002D28C(u8, u32);
void func_8002D6A0(Trivia *, s32);
void func_8002E058(Trivia *, f32);
s32 func_80031FC0(Trivia *, s32);
void func_8003239C(Trivia *, s32);
void func_80032588(Trivia *, s32);
void func_80032774(Trivia *, s32);
void func_80032960(Trivia *, s32);
void func_80032B4C(Trivia *, s32);
void func_80032C98(Trivia *, s32);
void func_80032DE4(Trivia *, s32);
s32 func_80032FD0(Trivia *, s32, s32);
s32 func_800334E4(Trivia *);
s32 func_800337BC(Trivia *);
void func_80033900(Trivia *, s32);
s32 func_80033AA0(Trivia *, s32);
EventFunc func_80033C04(s32);
void func_80033C20(Trivia *, s32);
s32 func_80033C50(Trivia *);
s32 func_80033C5C(Trivia *, s32);
f32 func_80033C7C(f32);
void func_80033CFC(Trivia *, s32);
void func_80033DAC(Trivia *, s32);
void func_80033E60(Trivia *, s32);
void func_80033F3C(Trivia *, char *, char *, char *, char *, char *);
void func_80033FC0(Trivia *, s32);
void func_80033FE8(Trivia *, f32);
void func_80034008(void);
void func_80034040(Trivia *, s32, s32, s32);
void func_8003410C(Trivia *, s32, s32, s32);
void func_8003412C(Trivia *, s32, s32);
s32 func_80034140(Trivia *, s32);
s32 func_80034194(Trivia *, s32);
void func_800341E8(Trivia *);
s32 func_800342FC(s32);
s32 func_800343A0(s32);
s32 func_80034448(Trivia *, s32);
void func_800344E0(Trivia *);
void func_80034524(Trivia *);
void func_80034568(Trivia *);
void func_8003457C(Trivia *);
s32 func_80034690(Event *, s32, s32, s32, s32);
s32 func_8003472C(void);
s32 func_80034750(Node *, s32, s32);

#endif
