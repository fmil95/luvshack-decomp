#ifndef MIXER_H
#define MIXER_H

#include "engine.h"

#include "slus_009.97/loading.h"
#include "slus_009.97/sound.h"
#include "slus_009.97/text.h"

#define VOICE_COUNT 24
#define ALL_VOICES 0xFFFFFF
#define SAMPLE_COUNT 256
#define MAX_VOLUME 0x3FFF
#define STREAM_SIZE 0x8000 /* buffer of the music, played half by half */
#define HEADER_SIZE 0x30   /* of a sound file */

#define NO_FILE ((void *)-1)

/* Step of a voice for a number of samples in each second */
#define PITCH(rate) ((rate) / 11025.0f * 1024.0f)

/* Types and functions of the PsyQ libraries, until there is a local SDK with its headers */
typedef struct
{
    /* 0x0 */ s16 left;
    /* 0x2 */ s16 right;
} SpuVolume;

typedef struct
{
    /* 0x00 */ u32 voice;
    /* 0x04 */ u32 mask;
    /* 0x08 */ SpuVolume volume;
    /* 0x0C */ SpuVolume volmode;
    /* 0x10 */ SpuVolume volumex;
    /* 0x14 */ u16 pitch;
    /* 0x16 */ u16 note;
    /* 0x18 */ u16 sample_note;
    /* 0x1A */ s16 envx;
    /* 0x1C */ u32 addr;
    /* 0x20 */ u32 loop_addr;
    /* 0x24 */ s32 a_mode;
    /* 0x28 */ s32 s_mode;
    /* 0x2C */ s32 r_mode;
    /* 0x30 */ u16 ar;
    /* 0x32 */ u16 dr;
    /* 0x34 */ u16 sr;
    /* 0x36 */ u16 rr;
    /* 0x38 */ u16 sl;
    /* 0x3A */ u16 adsr1;
    /* 0x3C */ u16 adsr2;
} SpuVoiceAttr; /* size 0x40 */

typedef struct
{
    /* 0x00 */ u32 mask;
    /* 0x04 */ SpuVolume mvol;
    /* 0x08 */ SpuVolume mvolmode;
    /* 0x0C */ SpuVolume mvolx;
    /* 0x10 */ s32 cd[3];
    /* 0x1C */ s32 ext[3];
} SpuCommonAttr; /* size 0x28 */

typedef struct
{
    /* 0x0 */ u8 status;
    /* 0x4 */ s32 last_size;
    /* 0x8 */ u32 buf_addr;
    /* 0xC */ u32 data_addr;
} SpuStVoiceAttr; /* size 0x10 */

typedef struct
{
    /* 0x0 */ s32 size;
    /* 0x4 */ s32 low_priority;
    /* 0x8 */ SpuStVoiceAttr voice[24];
} SpuStEnv;

#define SPU_OFF 0
#define SPU_ON 1
#define SPU_ON_ENV_OFF 3
#define SPU_TRANSFER_BY_DMA 0
#define SPU_TRANSFER_BY_IO 1
#define SPU_ST_NOT_AVAILABLE 0
#define SPU_ST_STOP 2
#define SPU_ST_IDLE 3
#define SPU_ST_PREPARE 4
#define SPU_ST_START 5
#define SPU_ST_PLAY 6

void SpuInit(void);
s32 SpuInitMalloc(s32, void *);
s32 SpuMalloc(s32);
void SpuFree(u32);
void SpuQuit(void);
void SpuSetCommonAttr(SpuCommonAttr *);
void SpuSetVoiceAttr(SpuVoiceAttr *);
void SpuSetKeyOnWithAttr(SpuVoiceAttr *);
void SpuSetKey(s32, u32);
void SpuGetAllKeysStatus(u8 *);
s32 SpuSetTransferMode(s32);
u32 SpuSetTransferStartAddr(u32);
u32 SpuWrite(void *, u32);
SpuStEnv *SpuStInit(s32);
s32 SpuStQuit(void);
s32 SpuStGetStatus(void);
s32 SpuStTransfer(s32, u32);
void *SpuStSetPreparationFinishedCallback(void *);
void *SpuStSetTransferFinishedCallback(void *);
void *SpuStSetStreamFinishedCallback(void *);
s32 ResetCallback(void);
s32 StopCallback(void);

/* File inside the bank of sounds */
typedef struct
{
    /* 0x0 */ char *name;
    /* 0x4 */ u32 offset;
    /* 0x8 */ u32 size;
} BankEntry; /* size 0xC */

/* Sound in the memory of the sound chip */
typedef struct
{
    /* 0x00 */ char *name;
    /* 0x04 */ u8 unk4;
    /* 0x05 */ u8 unk5;
    /* 0x06 */ u8 unk6;
    /* 0x08 */ s32 address;
    /* 0x0C */ s32 size;
    /* 0x10 */ s16 rate; /* samples in each second */
} Sample; /* size 0x14 */

/* Sound that has to be loaded */
typedef struct
{
    /* 0x0 */ u16 entry;
    /* 0x2 */ u16 sample;
} Request; /* size 0x4 */

struct SoundSystem
{
    /* 0x0000 */ s32 used; /* memory of the sound chip */
    /* 0x0004 */ u16 entryCount;
    /* 0x0008 */ BankEntry entries[1024];
    /* 0x3008 */ s32 dataStart; /* of the bank */
    /* 0x300C */ void *file;    /* the bank, or NO_FILE */
    /* 0x3010 */ char pad3010[0x18];
    /* 0x3028 */ s16 playing[VOICE_COUNT]; /* sample of each voice, or -1 */
    /* 0x3058 */ f32 volumes[VOICE_COUNT];
    /* 0x30B8 */ f32 pans[VOICE_COUNT]; /* -1 is the left */
    /* 0x3118 */ Sample samples[SAMPLE_COUNT];
    /* 0x4518 */ Request requests[SAMPLE_COUNT];
    /* 0x4918 */ u16 requestCount;
}; /* size 0x491C */

extern char D_8007D910[]; /* "" */
extern char D_8007D914[]; /* "%s.vag" */
extern char D_8007D924[]; /* "%s" */
extern char D_8007D928[]; /* "r" */
extern char D_8007D92C[]; /* "C" */
extern char D_8007D930[]; /* "*" */
extern char D_8007D934[]; /* "%d" */
extern char D_8007D938[];
extern char D_8007D948[];
extern char D_8007D958[];
extern char D_8007D968[];
extern char D_8007D978[];
extern char D_8007D988[];
extern char D_8007D998[];
extern char D_8007D9A8[];
extern char D_8007D9B4[];
extern char D_8007D9E4[]; /* "" */
extern char D_8007D9E8[]; /* "SONYPSX.EXP" */
extern char D_8007D9F4[]; /* "%spack%d\\sounds.psx" */
extern char D_8007DA08[]; /* "%ssounds.psx" */
extern s32 D_80084B10; /* rate of the music */
extern s32 D_80084B14;
extern s32 D_80084B18; /* buffer of the music in the sound chip */
extern u8 *D_80084B1C; /* buffer of the music */
extern s32 D_80084B20; /* voice of the music */
extern s32 D_80084B24;
extern u32 D_80084B28; /* size of the last piece */
extern SpuStEnv *D_80084B2C;
extern s32 D_80084B30; /* times that the music was stopped */
extern s32 D_80084B34;
extern s32 D_80084B38;
extern void *D_80084B3C; /* file of the music, or NO_FILE */
extern u32 D_80084B40; /* size of the music */
extern s32 D_80084B44; /* place of the music in the file */
extern u32 D_80084B48; /* bytes that were read */
extern u16 D_80084B4C; /* errors, for the text on the screen */
extern s32 D_80084B50; /* the music is allowed */
extern s32 D_80084B54; /* the music is playing */
extern s32 D_80084B58; /* it is prepared */
extern s32 D_80084B5C;
extern s32 D_80084B60; /* it needs the next piece */
extern s32 D_80084B64; /* it has to start again */
extern s32 D_80084B68; /* the last piece was read */
extern s32 D_80084B6C;
extern s32 D_80084B74;
extern s32 D_80084B78;
extern s32 D_80084B7C; /* the sounds are loaded */
extern char *D_80084B80; /* music that waits for the sounds */
extern s32 D_80084B84; /* that music must not start */
extern u32 D_80084B88; /* next voice to use */
extern char *D_80084B8C;
extern s32 D_80084B90; /* the sound is ready */
extern s32 D_800BF6B8;
extern s32 D_800E0CE0[VOICE_COUNT]; /* voices that started in this picture */
extern u32 D_800E0D40;              /* size of the pieces that are loaded */
extern s32 D_800E0D60;
extern f32 D_800E0D70[4]; /* times of the loading */
extern u8 D_800E0D98[];

s32 func_80018CA4(u8 *, s32, s32);
void func_80018D98(char *);
s32 func_80018F60(SoundSystem *, char *);
void func_800191F8(void);
void func_800193F0(SoundSystem *, char *);
void func_8001A458(SoundSystem *, s16);
s32 func_8001B18C(u32, s32);
s32 func_8001B1A8(void);
s32 func_8001B240(void);
void func_8001B124(void);
void func_8001B174(void);
void func_8001B26C(void);
void func_8001B2A8(s32);
void func_8001B308(void);
s16 func_8001B490(void);
s16 func_8001B574(SoundSystem *);
void func_8001B5AC(void);
void func_8001B5F0(Request *, Request *);
void func_8001B64C(char *);

#endif
