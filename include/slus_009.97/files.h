#ifndef FILES_H
#define FILES_H

#include "engine.h"

#define SECTOR_SIZE 2048
#define FILES 4
#define REQUESTS 8

/* Commands of the drive */
#define CD_READ_N 0x06
#define CD_PAUSE 0x09
#define CD_SET_MODE 0x0E
#define CD_SEEK_L 0x15

typedef struct
{
    /* 0x0 */ char *name;
    /* 0x4 */ s32 sector;
    /* 0x8 */ s32 size;
} Entry; /* size 0xC */

typedef struct
{
    /* 0x0 */ s32 unk0;
    /* 0x4 */ s32 count;
    /* 0x8 */ s32 size;
    /* 0xC */ Entry entries[1];
} Directory;

typedef struct
{
    /* 0x0 */ Entry *entry;
    /* 0x4 */ s32 position;
} File; /* size 0x8 */

typedef struct
{
    /* 0x00 */ void *address; /* below 0x80000, in the memory of the sound chip */
    /* 0x04 */ s32 firstSector;
    /* 0x08 */ s32 firstStart;
    /* 0x0C */ s32 size;
    /* 0x10 */ u8 *to; /* these four change while it reads */
    /* 0x14 */ s32 sector;
    /* 0x18 */ s32 start;
    /* 0x1C */ u32 left;
} Request; /* size 0x20 */

/* Functions of the PsyQ libraries, until there is a local SDK with its headers */
s32 CdInit(void);
s32 CdSetDebug(s32);
void *CdSyncCallback(void (*)(u8));
void *CdReadyCallback(void (*)(u8));
s32 CdControl(u8, u8 *, u8 *);
s32 CdSync(s32, u8 *);
s32 CdStatus(void);
s32 CdDiskReady(s32);
u8 *CdIntToPos(s32, u8 *);
s32 CdGetSector(void *, s32);
s32 SpuSetTransferMode(s32);
u32 SpuSetTransferStartAddr(u32);
u32 SpuWrite(u8 *, u32);

extern char D_8007F1A0[];
extern char D_8007F1A4[]; /* "PSX_DATA\\" */
extern u8 D_800BF6A4; /* started */
extern Directory *D_800BF6A8;
extern Directory *D_800BF6AC;
extern Entry *D_800BF6B0;
extern volatile s32 D_800BF6B4; /* sector in the buffer */
extern s32 D_800BF6B8; /* wait for each reading */
extern u8 D_8010DDD8[]; /* buffer of one sector */
extern File D_8010E5D8[];
extern Request D_8010E5F8[];
extern volatile s32 D_8010E6F8; /* next free request */
extern volatile s32 D_8010E6FC; /* request in progress, changed by interrupts */

void func_80063F54(void);
File *func_800640B4(char *, char *);
void func_80064210(u8);
void func_80064528(u8);
void func_80064664(void);
s32 func_800646AC(File *, void *, s32);
s32 func_80064788(File *, s32, s32);
void func_800647FC(File *);
s32 func_80064808(void);
s32 func_80064810(File *);
s32 func_8006481C(File *);
void func_80064838(void *, s32, s32, s32);
s32 func_8006487C(s32);
void func_800648BC(void);
void func_80064908(void);
void func_80064984(void);
void func_80064A70(char *, char *);

#endif
