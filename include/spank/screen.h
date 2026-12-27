#ifndef SPANK_SCREEN_H
#define SPANK_SCREEN_H

/* Spanking minigame: repeat the moves of each round, and its bonus game */

#include "engine.h"

/* A picture that moves */
typedef struct
{
    /* 0x000 */ u32 kind;
    /* 0x004 */ Node *node;
    /* 0x008 */ Actor actor;
    /* 0x0CC */ s32 boxCount;
    /* 0x0D0 */ Box boxes[16];
    /* 0x1D0 */ AnimFrame *sheets;
    /* 0x1D4 */ s32 sheetCount;
    /* 0x1D8 */ s32 *images;
    /* 0x1DC */ Anim anim;
} SpankItem; /* size 0x1EC */

/* A move that waits for its turn */
typedef struct
{
    /* 0x0 */ s32 id;
    /* 0x4 */ s32 sound;
    /* 0x8 */ u32 kind;
} SpankMove; /* size 0xC */

typedef struct
{
    /* 0x0000 */ s32 started;
    /* 0x0004 */ f32 unk4;
    /* 0x0008 */ s32 itemsLoaded;
    /* 0x000C */ s32 thingsLoaded;
    /* 0x0010 */ char pad10[0x4];
    /* 0x0014 */ s32 unk14;
    /* 0x0018 */ s16 sounds[32];
    /* 0x0058 */ s32 soundIds[32];
    /* 0x00D8 */ SpankItem items[36];
    /* 0x4608 */ s32 *itemIndex;
    /* 0x460C */ SpankItem things[33];
    /* 0x8578 */ s32 *thingIndex;
    /* 0x857C */ char pad857C[0x4];
    /* 0x8580 */ f32 wait;
    /* 0x8584 */ s32 sayWrong;
    /* 0x8588 */ SpankItem *digits[10];
    /* 0x85B0 */ s32 order[12];
    /* 0x85E0 */ s32 digit;
    /* 0x85E4 */ s32 unk85E4;
    /* 0x85E8 */ f32 unk85E8;
    /* 0x85EC */ SpankItem *faces[6];
    /* 0x8604 */ s32 unk8604;
    /* 0x8608 */ s32 unk8608;
    /* 0x860C */ f32 unk860C;
    /* 0x8610 */ s32 unk8610;
    /* 0x8614 */ f32 unk8614;
    /* 0x8618 */ SpankItem *signs[19];
    /* 0x8664 */ f32 unk8664;
    /* 0x8668 */ f32 unk8668;
    /* 0x866C */ f32 unk866C;
    /* 0x8670 */ f32 unk8670;
    /* 0x8674 */ f32 unk8674;
    /* 0x8678 */ f32 unk8678;
    /* 0x867C */ f32 unk867C;
    /* 0x8680 */ f32 unk8680;
    /* 0x8684 */ s32 moving;
    /* 0x8688 */ s32 move;
    /* 0x868C */ s32 moveSound;
    /* 0x8690 */ s32 moveStep;
    /* 0x8694 */ f32 moveSpeed;
    /* 0x8698 */ u32 moveKind;
    /* 0x869C */ char pad869C[0x4];
    /* 0x86A0 */ f32 unk86A0;
    /* 0x86A4 */ f32 unk86A4;
    /* 0x86A8 */ f32 unk86A8;
    /* 0x86AC */ f32 unk86AC;
    /* 0x86B0 */ s32 queueCount;
    /* 0x86B4 */ SpankMove queue[32];
    /* 0x8834 */ f32 unk8834[4];
    /* 0x8844 */ char pad8844[0x8];
    /* 0x884C */ s32 moves[64];
    /* 0x894C */ s32 moveCount;
    /* 0x8950 */ f32 showWait;
    /* 0x8954 */ f32 showTime;
    /* 0x8958 */ f32 showSoundTime;
    /* 0x895C */ s32 shownMove;
    /* 0x8960 */ s32 shownSound;
    /* 0x8964 */ s32 unk8964;
    /* 0x8968 */ f32 unk8968;
    /* 0x896C */ char pad896C[0x4];
    /* 0x8970 */ Node *roundLabel;
    /* 0x8974 */ Node *roundNode;
    /* 0x8978 */ Node *bigPointsNode;
    /* 0x897C */ Node *smallPointsNode;
    /* 0x8980 */ Node *unk8980;
    /* 0x8984 */ Node *unk8984;
    /* 0x8988 */ f32 unk8988;
    /* 0x898C */ f32 unk898C;
    /* 0x8990 */ f32 unk8990;
    /* 0x8994 */ f32 unk8994;
    /* 0x8998 */ f32 unk8998;
    /* 0x899C */ f32 unk899C;
    /* 0x89A0 */ s32 unk89A0;
    /* 0x89A4 */ f32 unk89A4;
    /* 0x89A8 */ f32 unk89A8;
    /* 0x89AC */ s32 unk89AC;
    /* 0x89B0 */ f32 unk89B0;
    /* 0x89B4 */ f32 unk89B4;
    /* 0x89B8 */ char pad89B8[0x4];
    /* 0x89BC */ s32 voicePlayed;
    /* 0x89C0 */ s32 unk89C0;
    /* 0x89C4 */ s32 paused;
    /* 0x89C8 */ s32 bonusPaused;
    /* 0x89CC */ s16 *voice;
    /* 0x89D0 */ s16 unk89D0;
    /* 0x89D2 */ s16 unk89D2;
    /* 0x89D4 */ f32 time;
    /* 0x89D8 */ f32 blinkTime;
    /* 0x89DC */ s32 timeShown;
    /* 0x89E0 */ s16 shownTime;
    /* 0x89E4 */ s32 timeOver;
    /* 0x89E8 */ s16 tickSound;
    /* 0x89EA */ s16 lateSound;
    /* 0x89EC */ s16 endSound;
    /* 0x89EE */ char pad89EE[0x2];
} SpankScreen; /* size 0x89F0 */

extern s32 D_800CA640[5][4];
extern s32 D_800CA690[5][5];
extern s32 D_800CA6F4[5][6];
extern s32 D_800CA76C[5][7];
extern s32 D_800CA7F8[5][8];
extern s32 D_800CA898;
extern s32 D_800CA89C;
extern s32 D_800CA8A0;
extern s32 D_800CA8A4;
extern s32 D_800CA8A8;
extern s32 D_800CA8AC;
extern s32 D_800CA8B0;
extern s32 D_800CA8B4;
extern s32 D_800CA8B8;
extern s32 D_800CA8BC;
extern s32 D_800CA8C0;
extern s32 D_800CA8C4;
extern s32 D_800CA8C8;
extern s32 D_800CA8CC;
extern s32 D_800CA8D0;
extern s32 D_800CA8D4;
extern s32 D_800CA8D8;
extern s32 D_800CA8DC;
extern s32 D_800CA8E0;
extern f32 D_800CA8E4;
extern u8 D_800CA8E8;
extern s32 D_800CA8EC;
extern s32 D_800CA8F4;
extern SpankScreen D_800CAAB8;
extern f32 D_800D34A8;
extern s16 D_800D34AC;
extern Node *D_800D34B0;
extern const char D_800CAA10[];
extern const char D_800CAA14[];

void func_800C04B4(SpankScreen *);
void func_800C15EC(SpankScreen *);
void func_800C19DC(SpankScreen *);
void func_800C2AE0(SpankScreen *, f32);
s32 func_800C43A8(SpankScreen *, s32 *, s32 *, u32 *);
void func_800C4458(SpankScreen *, f32);
void func_800C5C6C(SpankScreen *, f32);
void func_800C71AC(SpankScreen *);
void func_800C7304(SpankScreen *);
void func_800C7558(SpankScreen *);
void func_800C7664(SpankScreen *);
s32 func_800C78F8(Node *);
void func_800C8960(u8, u32);
s32 func_800C8CE4(Node *);
void func_800C998C(SpankScreen *);
void func_800C9AD4(SpankScreen *, s32);
void func_800C9C3C(SpankScreen *);
void func_800C9E64(SpankScreen *);
void func_800C9F60(SpankScreen *);
EventFunc func_800CA124(s32);
s32 func_800CA148(SpankScreen *);
s32 func_800CA154(SpankScreen *, s32);
void func_800CA1D0(SpankScreen *);
void func_800CA204(SpankScreen *);
s32 func_800CA230(SpankScreen *, s32);
void func_800CA250(SpankScreen *, s32, s32, u32);
void func_800CA294(SpankScreen *, s32, s32, u32);
void func_800CA310(SpankScreen *, s32);
s32 func_800CA364(SpankScreen *, s32);
f32 func_800CA37C(f32);
s32 func_800CA3FC(Event *, s32, s32, s32, s32); /* in spank.c */

#endif
