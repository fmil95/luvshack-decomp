#ifndef QUIZ_H
#define QUIZ_H

#include "engine.h"

#include "slus_009.97/game.h"
#include "slus_009.97/image.h"
#include "slus_009.97/movie.h"
#include "slus_009.97/topics.h"

typedef struct
{
    /* 0x0 */ s16 sound;
    /* 0x4 */ s32 event;
} QuizSound; /* size 0x8 */

typedef struct
{
    /* 0x00 */ Shape *shapes;
    /* 0x04 */ f32 period;
    /* 0x08 */ s16 *order;
    /* 0x0C */ s32 count;
    /* 0x10 */ s32 imageCount;
    /* 0x14 */ s32 *images;
} Clip; /* size 0x18 */

/* Thing on the stage */
typedef struct
{
    /* 0x000 */ u32 id;
    /* 0x004 */ Node *node;
    /* 0x008 */ Actor actor;
    /* 0x0CC */ s32 boxCount;
    /* 0x0D0 */ Box boxes[16];
    /* 0x1D0 */ AnimFrame *frames;
    /* 0x1D4 */ s32 frameCount;
    /* 0x1D8 */ void *images;
    /* 0x1DC */ Anim anim;
    /* 0x1EC */ s32 shown;
} Prop; /* size 0x1F0 */

#define QUIZ_PROPS 83

typedef struct
{
    /* 0x00 */ s16 x;
    /* 0x02 */ s16 y;
    /* 0x04 */ Node *node;
    /* 0x08 */ s32 count; /* clips */
    /* 0x0C */ ShapeSet shapes;
    /* 0x18 */ Movie *movie;
} QuizMovie; /* size 0x1C */

/* The part of the show where the topic is chosen */
typedef struct
{
    /* 0x0000 */ s32 running;
    /* 0x0004 */ f32 time;
    /* 0x0008 */ s32 loaded;
    /* 0x000C */ s32 unkC;
    /* 0x0010 */ QuizSound sounds[92];
    /* 0x02F0 */ Prop props[QUIZ_PROPS];
    /* 0xA3C0 */ s32 *places; /* of the props, by number */
    /* 0xA3C4 */ char padA3C4[4];
    /* 0xA3C8 */ Node *cursor;
    /* 0xA3CC */ s32 state;
    /* 0xA3D0 */ f32 wait;
    /* 0xA3D4 */ Point scroll;
    /* 0xA3DC */ Box bounds;
    /* 0xA3EC */ char padA3EC[0x60];
    /* 0xA44C */ TextNode *lines[3]; /* the topics */
    /* 0xA458 */ TextNode *clock;
    /* 0xA45C */ f32 timeLeft; /* to choose */
    /* 0xA460 */ f32 blinkLeft;
    /* 0xA464 */ s32 clockShown;
    /* 0xA468 */ char padA468[0x10];
    /* 0xA478 */ f32 times[4];
    /* 0xA488 */ char padA488[0x64];
    /* 0xA4EC */ s32 board; /* 1 up, 2 there, 3 down */
    /* 0xA4F0 */ f32 heights[44]; /* of the props of the board */
    /* 0xA5A0 */ f32 unkA5A0;
    /* 0xA5A4 */ f32 unkA5A4;
    /* 0xA5A8 */ char padA5A8[4];
    /* 0xA5AC */ f32 unkA5AC;
    /* 0xA5B0 */ char padA5B0[0x2C];
    /* 0xA5DC */ f32 unkA5DC;
    /* 0xA5E0 */ char padA5E0[0x14];
    /* 0xA5F4 */ u16 linesX[3];
    /* 0xA5FA */ u16 linesY[3];
    /* 0xA600 */ u16 cursorX;
    /* 0xA602 */ u16 cursorY;
    /* 0xA604 */ char padA604[0x14];
    /* 0xA618 */ s32 unkA618;
    /* 0xA61C */ s32 topic; /* the chosen one of the three */
    /* 0xA620 */ s32 unkA620;
    /* 0xA624 */ s32 unkA624;
    /* 0xA628 */ f32 unkA628;
    /* 0xA62C */ f32 unkA62C;
    /* 0xA630 */ f32 unkA630;
    /* 0xA634 */ s32 unkA634;
    /* 0xA638 */ QuizMovie *movies;
    /* 0xA63C */ Clip **clips; /* of each movie */
    /* 0xA640 */ char padA640[0x28C];
    /* 0xA8CC */ s32 unkA8CC;
    /* 0xA8D0 */ s32 unkA8D0;
    /* 0xA8D4 */ s32 unkA8D4;
    /* 0xA8D8 */ s32 target; /* where the first movie walks to */
    /* 0xA8DC */ char padA8DC[0x24];
    /* 0xA900 */ s32 unkA900;
    /* 0xA904 */ s32 unkA904;
    /* 0xA908 */ s32 unkA908;
    /* 0xA90C */ s32 unkA90C;
    /* 0xA910 */ char padA910[0x98];
    /* 0xA9A8 */ f32 lightTime;
    /* 0xA9AC */ s32 light;
    /* 0xA9B0 */ char padA9B0[0x20];
    /* 0xA9D0 */ s32 player; /* whose turn it is */
    /* 0xA9D4 */ s32 unkA9D4;
    /* 0xA9D8 */ s32 sound; /* the last one */
    /* 0xA9DC */ s32 unkA9DC;
    /* 0xA9E0 */ s32 lights;
    /* 0xA9E4 */ f32 unkA9E4;
    /* 0xA9E8 */ s16 music;
    /* 0xA9EC */ s32 unkA9EC;
    /* 0xA9F0 */ f32 unkA9F0;
    /* 0xA9F4 */ TextNode *level;
    /* 0xA9F8 */ TextNode *round;
    /* 0xA9FC */ TextNode *part;
    /* 0xAA00 */ s32 voice;
} Quiz;

void func_800347A8(Quiz *, f32);
void func_80035E60(Quiz *, f32);
void func_80035FF8(Quiz *, f32);
void func_800361F0(Quiz *, f32);
void func_8003729C(Quiz *);
void func_80038C28(Quiz *);
void func_80038E6C(Quiz *);
void func_80038FAC(Quiz *, s32);
void func_80039A10(Quiz *, s32, char *);
void func_80039BC8(Quiz *, f32);
void func_80039E90(Quiz *, f32);
s32 func_8003A120(Quiz *, s32);
void func_8003A340(Quiz *, s32);
s32 func_8003A4C8(Quiz *);
s32 func_8003A770(Quiz *);
s32 func_8003A8B4(Node *);
void func_80044AD0(void);

/* Shapes, orders and images of the clips */
extern Shape D_800A754C[];
extern s16 D_800A7704[];
extern s32 D_800A7708[];
extern Shape D_800A772C[];
extern s16 D_800A78E4[];
extern s32 D_800A78E8[];
extern Shape D_800A790C[];
extern s16 D_800A7BDC[];
extern s32 D_800A7BE4[];
extern Shape D_800A7C08[];
extern s16 D_800A7DC0[];
extern s32 D_800A7DC4[];
extern Shape D_800A7DE8[];
extern s16 D_800A7FA0[];
extern s32 D_800A7FA4[];
extern Shape D_800A7FC8[];
extern s16 D_800A825C[];
extern s32 D_800A8264[];
extern Shape D_800A828C[];
extern s16 D_800A8944[];
extern s32 D_800A8954[];
extern Shape D_800A8988[];
extern s16 D_800A8AF0[];
extern s32 D_800A8AF4[];
extern Shape D_800A8B14[];
extern s16 D_800A8CA4[];
extern s32 D_800A8CA8[];
extern Shape D_800A8CD0[];
extern s16 D_800A8E38[];
extern s32 D_800A8E3C[];
extern Shape D_800A8E5C[];
extern s16 D_800A8FC4[];
extern s32 D_800A8FC8[];
extern Shape D_800A8FE8[];
extern s16 D_800A9858[];
extern s32 D_800A986C[];
extern Shape D_800A989C[];
extern s16 D_800AA10C[];
extern s32 D_800AA120[];
extern Shape D_800AA150[];
extern s16 D_800AA7A4[];
extern s32 D_800AA7B4[];
extern Shape D_800AA7E0[];
extern s16 D_800AB3C0[];
extern s32 D_800AB3E0[];
extern Shape D_800AB420[];
extern s16 D_800AC0C8[];
extern s32 D_800AC0E8[];
extern Shape D_800AC134[];
extern s16 D_800ACE40[];
extern s32 D_800ACE60[];
extern Shape D_800ACEB8[];
extern s16 D_800AD9F8[];
extern s32 D_800ADA18[];
extern Shape D_800ADA68[];
extern s16 D_800AE5F8[];
extern s32 D_800AE618[];
extern Shape D_800AE650[];
extern s16 D_800AE9C0[];
extern s32 D_800AE9C8[];
extern Shape D_800AE9EC[];
extern s16 D_800AEE4C[];
extern s32 D_800AEE58[];
extern Shape D_800AEE84[];
extern s16 D_800AF35C[];
extern s32 D_800AF368[];
extern Shape D_800AF39C[];
extern s16 D_800AFB08[];
extern s32 D_800AFB1C[];
extern Shape D_800AFB58[];
extern s16 D_800B03B4[];
extern s32 D_800B03CC[];
extern Shape D_800B03FC[];
extern s16 D_800B0924[];
extern s32 D_800B0930[];
extern Shape D_800B0954[];
extern s16 D_800B0E68[];
extern s32 D_800B0E74[];
extern Shape D_800B0EA4[];
extern s16 D_800B13B8[];
extern s32 D_800B13C4[];
extern Shape D_800B13F4[];
extern s16 D_800B1AAC[];
extern s32 D_800B1ABC[];
extern Shape D_800B20F4[];
extern s16 D_800B2388[];
extern s32 D_800B2390[];
extern Shape D_800B23BC[];
extern s16 D_800B25D8[];
extern s32 D_800B25E0[];
extern Shape D_800B2604[];
extern s16 D_800B2820[];
extern s32 D_800B2828[];
extern Shape D_800B284C[];
extern s16 D_800B2EDC[];
extern s32 D_800B2EEC[];
extern Shape D_800B2F1C[];
extern s16 D_800B3408[];
extern s32 D_800B3418[];
extern Shape D_800B343C[];
extern s16 D_800B3B44[];
extern s32 D_800B3B84[];
extern Shape D_800B3B90[];
extern s16 D_800B3F50[];
extern s32 D_800B3F84[];
extern Shape D_800B3F8C[];
extern s16 D_800B6570[];
extern s32 D_800B65B4[];
extern Shape D_800B6610[];
extern s16 D_800B6DCC[];
extern s32 D_800B6E20[];
extern Shape D_800B6E30[];
extern s16 D_800B722C[];
extern s32 D_800B726C[];
extern Shape D_800B7274[];
extern s16 D_800B75E4[];
extern s32 D_800B7618[];
extern Shape D_800B7620[];
extern s16 D_800B79B8[];
extern s32 D_800B79F8[];
extern Shape D_800B7A00[];
extern s16 D_800B7F50[];
extern s32 D_800B7F84[];
extern Shape D_800B7F94[];
extern s16 D_800B8638[];
extern s32 D_800B8678[];
extern Shape D_800B8684[];
extern s16 D_800B8A1C[];
extern s32 D_800B8A50[];
extern Shape D_800B8A58[];
extern s16 D_800BA4AC[];
extern s32 D_800BA4EC[];
extern Shape D_800BA520[];
extern s16 D_800BA764[];
extern s32 D_800BA7A4[];
extern Shape D_800BA7A8[];
extern s16 D_800BAF78[];
extern s32 D_800BAFB0[];

extern s32 D_800BAFC0[44]; /* props of the board */
extern Mouth D_800BB070[];
extern Mouth D_800BB110[];
extern s32 D_800BB178;
extern EventHandler D_800BB184[];
extern Quiz D_800FA548;
extern char D_80104F50[16]; /* part */

void func_8003D820(u8, u32);
EventFunc func_8003DAB4(s32);
void func_8003DAD0(void);
s32 func_8003DB08(Quiz *, s32);
void func_8003DB28(Quiz *, char *, char *, char *);
void func_8003DB90(Quiz *, s32, s32);
void func_8003DBA4(Quiz *, s32, s32);
s32 func_8003DBB8(Quiz *, s32);
s32 func_8003DC0C(Quiz *, s32);
f32 func_8003DC60(f32);
void func_8003DCE0(Quiz *, s32, s32, s32);
void func_8003DDB4(Quiz *);
void func_8003DE80(Quiz *, s32);
void func_8003DF78(Quiz *, s32);
void func_8003E074(Quiz *, s32);
s32 func_8003E180(s32);
s32 func_8003E224(s32);
s32 func_8003E2CC(Quiz *, s32, s32);
Node *func_8003E37C(Quiz *, s32);
s32 func_8003E39C(Quiz *, s32);
void func_8003E4A4(Quiz *);
void func_8003E4E8(Quiz *);
s32 func_8003E52C(Event *, s32, s32, s32, s32);
s32 func_8003E5C8(void);
s32 func_8003E5EC(Node *, s32, s32);

#endif
