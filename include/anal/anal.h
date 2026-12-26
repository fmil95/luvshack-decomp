#ifndef ANAL_H
#define ANAL_H

#include "engine.h"

/* What somebody says: the shapes, and the mouth on top of them */
typedef struct
{
    /* 0x00 */ Shape *shapes;
    /* 0x04 */ f32 speed;
    /* 0x08 */ s16 *frames;
    /* 0x0C */ u16 frameCount;
    /* 0x0E */ u16 imageCount;
    /* 0x10 */ s32 *images;
    /* 0x14 */ s32 x;
    /* 0x18 */ s32 y;
    /* 0x1C */ Mouth mouths[11];
} Speech; /* size 0x74 */

typedef struct
{
    /* 0x0 */ s16 id;
    /* 0x4 */ s32 answered;
} Question; /* size 0x8 */

typedef struct
{
    /* 0x0000 */ s16 state;
    /* 0x0004 */ Actor host;
    /* 0x00C8 */ AnimFrame hostFrames[18];
    /* 0x02C0 */ s16 hostState;
    /* 0x02C4 */ Point hostSpots[8];
    /* 0x0304 */ Point hostHome;
    /* 0x030C */ f32 hostWait;
    /* 0x0310 */ f32 unk310;
    /* 0x0314 */ f32 unk314;
    /* 0x0318 */ f32 unk318;
    /* 0x031C */ Node *scoreText;
    /* 0x0320 */ s32 score;
    /* 0x0324 */ s16 difficulty; /* 0 to 2 */
    /* 0x0328 */ Actor signA;
    /* 0x03EC */ Actor signB;
    /* 0x04B0 */ Actor signC;
    /* 0x0574 */ Actor signD;
    /* 0x0638 */ AnimFrame signFrames[3];
    /* 0x068C */ f32 signLeft;
    /* 0x0690 */ f32 signMiddle;
    /* 0x0694 */ f32 signRight;
    /* 0x0698 */ Path signPath;
    /* 0x06AC */ f32 signAX;
    /* 0x06B0 */ f32 signCX;
    /* 0x06B4 */ f32 signBX;
    /* 0x06B8 */ f32 signDX;
    /* 0x06BC */ Actor probe;
    /* 0x0780 */ AnimFrame probeFrames[3];
    /* 0x07D4 */ Path probePath;
    /* 0x07E8 */ Point probeStart;
    /* 0x07F0 */ Point probeSteps[7]; /* one for each right answer */
    /* 0x0828 */ Point probeEnd;
    /* 0x0830 */ Point probeSpots[8];
    /* 0x0870 */ f32 probeWait;
    /* 0x0874 */ f32 probeSpeed;
    /* 0x0878 */ Actor actor878;
    /* 0x093C */ Actor patients[2];
    /* 0x0AC4 */ AnimFrame patientFrames[5];
    /* 0x0B50 */ Node *speechNode;
    /* 0x0B54 */ ShapeSet shapes;
    /* 0x0B60 */ Movie *movie;
    /* 0x0B64 */ Speech speeches[11];
    /* 0x1060 */ s16 speech; /* the one playing */
    /* 0x1062 */ s16 topic;
    /* 0x1064 */ Question questions[10];
    /* 0x10B4 */ Node *title;
    /* 0x10B8 */ Node *lines[3];
    /* 0x10C4 */ Node *caption;
    /* 0x10C8 */ s16 lineLengths[3];
    /* 0x10CE */ s16 lineWidths[3];
    /* 0x10D4 */ u16 textLength;
    /* 0x10D8 */ Node *node10D8;
    /* 0x10DC */ Node *leftTop;
    /* 0x10E0 */ Node *leftMiddle;
    /* 0x10E4 */ Node *leftBottom;
    /* 0x10E8 */ s16 leftLengths[3];
    /* 0x10EE */ s16 leftWidths[3];
    /* 0x10F4 */ s32 leftSplit; /* the left answer takes two lines */
    /* 0x10F8 */ Node *node10F8;
    /* 0x10FC */ Node *rightTop;
    /* 0x1100 */ Node *rightMiddle;
    /* 0x1104 */ Node *rightBottom;
    /* 0x1108 */ s16 rightLengths[3];
    /* 0x110E */ s16 rightWidths[3];
    /* 0x1114 */ s32 rightSplit;
    /* 0x1118 */ s32 answered;
    /* 0x111C */ f32 blinkTime;
    /* 0x1120 */ s16 question; /* the one on screen */
    /* 0x1122 */ s16 rightAnswers;
    /* 0x1124 */ s16 lastRightAnswers;
    /* 0x1126 */ char pad1126[0x12];
    /* 0x1138 */ Node *readyText;
    /* 0x113C */ Node *node113C;
    /* 0x1140 */ Node *timeTextA;
    /* 0x1144 */ Node *timeTextB;
    /* 0x1148 */ f32 timeBlink;
    /* 0x114C */ s32 timeBlinking;
    /* 0x1150 */ s16 sound1150;
    /* 0x1152 */ s16 sound1152;
    /* 0x1154 */ s16 sound1154;
    /* 0x1156 */ s16 sounds1156[3];
    /* 0x115C */ s16 sound115C;
    /* 0x115E */ s16 sound115E;
    /* 0x1160 */ s16 sound1160;
    /* 0x1162 */ s16 sound1162;
    /* 0x1164 */ s16 sound1164;
    /* 0x1166 */ s16 sounds1166[3];
    /* 0x116C */ s16 sound116C;
    /* 0x116E */ s16 sound116E;
    /* 0x1170 */ s16 rightSound;
    /* 0x1172 */ s16 wrongSound;
    /* 0x1174 */ s16 sounds1174[11];
    /* 0x118A */ s16 sound118A;
    /* 0x118C */ s16 sound118C;
    /* 0x118E */ s16 sound118E;
    /* 0x1190 */ s16 voice1190;
    /* 0x1192 */ s16 voice1192;
    /* 0x1194 */ f32 unk1194;
    /* 0x1198 */ s32 lost;
    /* 0x119C */ s32 won;
    /* 0x11A0 */ s32 unk11A0;
    /* 0x11A4 */ s32 unk11A4;
    /* 0x11A8 */ s16 music;
    /* 0x11AC */ f32 musicVolume;
    /* 0x11B0 */ s32 musicFading;
    /* 0x11B4 */ f32 fadeSpeed;
    /* 0x11B8 */ f32 unk11B8;
    /* 0x11BC */ f32 unk11BC;
    /* 0x11C0 */ f32 wait;
    /* 0x11C4 */ f32 boost;
    /* 0x11C8 */ f32 boostSpeed;
    /* 0x11CC */ s32 done;
    /* 0x11D0 */ s32 firstUpdate;
} AnalScreen; /* size 0x11D4 */

extern EventHandler D_800C5908[];
extern Anim D_800C7480;
extern Anim D_800C7490;
extern Anim D_800C74A0;
extern Anim D_800C74B0;
extern Anim D_800C74C0;
extern Anim D_800C74D0;
extern Anim D_800C74E0;
extern Anim D_800C74F0;
extern Anim D_800C7500;
extern Anim D_800C751C;
extern Anim D_800C752C;
extern Anim D_800C7548;
extern Anim D_800C759C;
extern Anim D_800C75EC;
extern Anim D_800C75FC;
extern Anim D_800C760C;
extern Anim D_800C761C;
extern Anim D_800C7558[];
extern Anim *D_800C762C[7];
extern Shape D_800C5998[];
extern s16 D_800C5B50[];
extern s32 D_800C5B54[];
extern Shape D_800C5B78[];
extern s16 D_800C5D30[];
extern s32 D_800C5D34[];
extern Shape D_800C5D58[];
extern s16 D_800C5FEC[];
extern s32 D_800C5FF4[];
extern Shape D_800C601C[];
extern s16 D_800C66D4[];
extern s32 D_800C66E4[];
extern Shape D_800C6718[];
extern s16 D_800C68D0[];
extern s32 D_800C68D4[];
extern Shape D_800C68F8[];
extern s16 D_800C6AB0[];
extern s32 D_800C6AB4[];
extern Shape D_800C6AD8[];
extern s16 D_800C6DA8[];
extern s32 D_800C6DB0[];
extern Shape D_800C6DD4[];
extern s16 D_800C6F3C[];
extern s32 D_800C6F40[];
extern Shape D_800C6F60[];
extern s16 D_800C70F0[];
extern s32 D_800C70F4[];
extern Shape D_800C711C[];
extern s16 D_800C7284[];
extern s32 D_800C7288[];
extern Shape D_800C72A8[];
extern s16 D_800C7410[];
extern s32 D_800C7414[];
extern AnalScreen *D_800C77E0;

void func_800C04D0(u8, u32);
s32 func_800C0518(Node *);
s32 func_800C0590(Event *, s32, s32);
s32 func_800C05D8(void);
s32 func_800C05F8(Event *, s32, s32, s32, s32);
void func_800C0694(Node *);
void func_800C0808(Node *);
void func_800C0B5C(Node *);
void func_800C0F8C(Node *);
void func_800C1298(Node *);
void func_800C1418(Node *);
void func_800C1C90(Node *);
void func_800C25AC(void);
void func_800C27D0(f32);
void func_800C2EB4(f32);
void func_800C302C(f32);
void func_800C3420(f32);
void func_800C35F4(f32);
void func_800C3858(f32);
void func_800C3BAC(char *, s32, char **, s16, s16 *, s16 *, s16 *);
void func_800C3DC8(char *);
void func_800C4018(s32);
void func_800C4414(s32);
void func_800C45FC(s16);
void func_800C4878(f32);
void func_800C5434(void);
void func_800C5478(s16, s16);
void func_800C5548(Node *);
void func_800C55C8(f32);
void func_800C560C(f32);
void func_800C563C(f32);
f32 func_800C56F0(f32, f32);
void func_800C5788(char *);
s32 func_800C5818(void);
s32 func_800C5890(void);

#endif
