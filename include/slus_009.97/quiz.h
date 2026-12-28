#ifndef QUIZ_H
#define QUIZ_H

#include "engine.h"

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
    /* 0xA3D0 */ char padA3D0[4];
    /* 0xA3D4 */ f32 unkA3D4;
    /* 0xA3D8 */ f32 unkA3D8;
    /* 0xA3DC */ char padA3DC[0x70];
    /* 0xA44C */ TextNode *lines[3]; /* the topics */
    /* 0xA458 */ char padA458[0x184];
    /* 0xA5DC */ f32 unkA5DC;
    /* 0xA5E0 */ char padA5E0[0x20];
    /* 0xA600 */ u16 cursorX;
    /* 0xA602 */ u16 cursorY;
    /* 0xA604 */ char padA604[0x14];
    /* 0xA618 */ s32 unkA618;
    /* 0xA61C */ s32 topic; /* the chosen one of the three */
    /* 0xA620 */ char padA620[0xC];
    /* 0xA62C */ f32 unkA62C;
    /* 0xA630 */ f32 unkA630;
    /* 0xA634 */ s32 unkA634;
    /* 0xA638 */ QuizMovie *movies;
    /* 0xA63C */ Clip **clips; /* of each movie */
    /* 0xA640 */ char padA640[0x298];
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
    /* 0xA9D4 */ char padA9D4[8];
    /* 0xA9DC */ s32 unkA9DC;
    /* 0xA9E0 */ s32 lights;
    /* 0xA9E4 */ f32 unkA9E4;
    /* 0xA9E8 */ s16 music;
    /* 0xA9EC */ char padA9EC[0x14];
    /* 0xAA00 */ s32 voice;
} Quiz;

void func_800347A8(Quiz *, f32);
void func_80035E60(Quiz *, f32);
void func_80035FF8(Quiz *, f32);
void func_800361F0(Quiz *, f32);
s32 func_8003729C(Quiz *, f32);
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

extern Mouth D_800BB070[];
extern Mouth D_800BB110[];
extern EventHandler D_800BB184[];
extern Quiz D_800FA548;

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
Node *func_8003E37C(void);
s32 func_8003E39C(Quiz *, s32);
void func_8003E4A4(Quiz *);
void func_8003E4E8(Quiz *);
s32 func_8003E52C(Event *, s32, s32, s32, s32);
s32 func_8003E5C8(void);
s32 func_8003E5EC(Node *, s32, s32);

#endif
