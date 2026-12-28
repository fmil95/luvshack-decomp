#include "slus_009.97/mixer.h"

#include "slus_009.97/game.h"
#include "slus_009.97/memory.h"
#include "slus_009.97/profile.h"

/* Time in milliseconds */
#define NOW() func_800701C4(func_8007006C())

s32 D_800E0CE0[VOICE_COUNT];
u32 D_800E0D40;
s32 D_800E0D44; /* unused; the layout leaves room for it */
s32 D_800E0D48[6]; /* unused; the layout leaves room for it */
s32 D_800E0D60;
s32 D_800E0D64; /* unused; the layout leaves room for it */
s32 D_800E0D68[2]; /* unused; the layout leaves room for it */
f32 D_800E0D70[4];
s32 D_800E0D80[6]; /* unused; the layout leaves room for it */
u8 D_800E0D98[2056];

s32 D_80084B10 = 1024;
s32 D_80084B14 = 0;
s32 D_80084B18 = 0;
u8 *D_80084B1C = NULL;
s32 D_80084B20 = 0;
s32 D_80084B24 = 0;
u32 D_80084B28 = 0;
SpuStEnv *D_80084B2C = NULL;
s32 D_80084B30 = 0;
s32 D_80084B34 = 1;
s32 D_80084B38 = 0;
void *D_80084B3C = (void *)-1;
u32 D_80084B40 = 0;
s32 D_80084B44 = 0;
u32 D_80084B48 = 0;
u16 D_80084B4C = 0;
s32 D_80084B50 = 0;
s32 D_80084B54 = 0;
s32 D_80084B58 = 0;
s32 D_80084B5C = 0;
s32 D_80084B60 = 0;
s32 D_80084B64 = 0;
s32 D_80084B68 = 1;
s32 D_80084B6C = 0;
s32 D_80084B70 = 0; /* unused */
s32 D_80084B74 = 0;
s32 D_80084B78 = 0;
s32 D_80084B7C = 0;
char *D_80084B80 = NULL;
s32 D_80084B84 = 0;
u32 D_80084B88 = 1;

/* The rate goes over what a s16 can hold */
static inline f32 GetPitch(s16 rate)
{
    f32 value = rate;

    if (rate < 0)
    {
        value += 65536.0f;
    }
    return PITCH(value);
}

static inline s32 IsPlaying(s16 voice)
{
    u8 status[VOICE_COUNT];
    char pad[STACK_PAD(status)];

    if ((u16)voice >= VOICE_COUNT)
    {
        return 0;
    }
    SpuGetAllKeysStatus(status);
    if (status[voice] == SPU_ON_ENV_OFF || status[voice] == SPU_OFF)
    {
        if (D_800E0CE0[voice] == 0)
        {
            return 0;
        }
    }
    return 1;
}

static inline s16 FindVoice(void)
{
    u8 status[VOICE_COUNT];
    char pad[STACK_PAD(status)];
    u32 i;

    SpuGetAllKeysStatus(status);
    for (i = D_80084B88; i < VOICE_COUNT; i++)
    {
        if (status[i] == SPU_ON_ENV_OFF || status[i] == SPU_OFF)
        {
            D_80084B88 = i + 1;
            return i;
        }
    }
    for (i = 1; i < D_80084B88; i++)
    {
        if (status[i] == SPU_ON_ENV_OFF || status[i] == SPU_OFF)
        {
            D_80084B88 = i + 1;
            return i;
        }
    }
    return -1;
}

static inline s16 FindSample(SoundSystem *system)
{
    s32 i;

    for (i = 0; i < SAMPLE_COUNT; i++)
    {
        if (system->samples[i].name == NULL)
        {
            return i;
        }
    }
    return -1;
}

static inline void StopMusic(void)
{
    SpuVoiceAttr unused;

    if (D_80084B68)
    {
        D_80084B4C |= 2;
        return;
    }
    D_80084B30++;
    SpuSetKey(SPU_OFF, 1);
    D_80084B28 = 0;
    D_80084B2C->voice[0].status = SPU_ST_STOP;
    D_80084B6C = 5;
    D_80084B2C->voice[0].last_size = 0;
    D_80084B54 = 0;
    D_80084B58 = 0;
    D_80084B5C = 0;
    D_80084B60 = 0;
}

static inline void Finish(void)
{
    if (D_80084B50 && D_80084B54)
    {
        D_80084B60 = 1;
        return;
    }
    D_80084B2C->voice[0].status = SPU_ST_STOP;
    D_80084B2C->voice[0].last_size = 0;
}

static inline void Rewind(void)
{
    D_80084B2C->voice[0].data_addr = (u32)D_80084B1C;
    D_80084B2C->voice[0].status = SPU_ST_PLAY;
    D_80084B14 = STREAM_SIZE / 2;
    D_800E0D60 = 0;
    D_80084B38 = 0;
}

static inline void Prepare(s32 started)
{
    D_80084B38 = 0;
    Rewind();
    D_80084B38 = started;
    SpuStTransfer(SPU_ST_PREPARE, 1);
}

static inline void SetCallbacks(void)
{
    SpuStSetPreparationFinishedCallback(func_8001B18C);
    SpuStSetTransferFinishedCallback(func_8001B1A8);
    SpuStSetStreamFinishedCallback(func_8001B240);
}

static inline void SetBuffers(void)
{
    D_80084B2C->size = STREAM_SIZE;
    D_80084B2C->voice[0].buf_addr = D_80084B18;
    D_80084B2C->voice[0].data_addr = (u32)D_80084B1C;
}

static inline void RemoveCallbacks(void)
{
    D_80084B14 = 0;
    SpuStSetPreparationFinishedCallback(func_8001B174);
    SpuStSetTransferFinishedCallback(func_8001B174);
    SpuStSetStreamFinishedCallback(func_8001B174);
}

static inline void StopVoice(SoundSystem *system, s16 voice)
{
    system->playing[voice] = -1;
    SpuSetKey(SPU_OFF, 1 << voice);
}

static inline void Swap(Request *a, Request *b)
{
    Request copy;
    char pad[STACK_PAD(copy)];

    func_8005B860(&copy, a, sizeof(Request));
    func_8005B860(a, b, sizeof(Request));
    func_8005B860(b, &copy, sizeof(Request));
}

static inline s32 AllowStart(SoundSystem *system)
{
    D_80084B6C = 0;
    if (D_80084B7C)
    {
        D_80084B58 = 0;
        D_80084B5C = 0;
        D_80084B60 = 0;
        func_8001B080(system);
        D_80084B64 = 1;
    }
    else
    {
        D_80084B84 = 1;
    }
    return 0;
}

static inline void SetMusicVoice(void)
{
    SpuVoiceAttr attr;
    s32 pitch = PITCH(D_80084B10);

    attr.mask = 0xFF93;
    attr.volume.left = MAX_VOLUME;
    attr.volume.right = MAX_VOLUME;
    attr.pitch = pitch;
    attr.ar = 0;
    attr.dr = 0;
    attr.sr = 0;
    attr.rr = 0;
    attr.sl = 0xF;
    attr.addr = D_80084B18;
    attr.pitch = pitch;
    attr.a_mode = 1;
    attr.s_mode = 1;
    attr.r_mode = 3;
    attr.voice = 1;
    SpuSetVoiceAttr(&attr);
    D_80084B2C->voice[0].buf_addr = D_80084B18;
    D_80084B2C->voice[0].data_addr = (u32)D_80084B1C;
    SpuSetTransferMode(SPU_TRANSFER_BY_DMA);
}

s32 func_80018CA4(u8 *buffer, s32 size, s32 wait)
{
    if (D_80084B3C == NO_FILE)
    {
        return 0;
    }
    D_800BF6B8 = wait;
    D_80084B14 += STREAM_SIZE / 2;
    D_80084B48 += func_8005BF3C(buffer, 1, size, D_80084B3C);
    D_800BF6B8 = 1;
    if (D_80084B48 + STREAM_SIZE / 2 == D_80084B40)
    {
        D_80084B4C |= 1;
    }
    if (!D_80084B68 && D_80084B48 + STREAM_SIZE / 2 >= D_80084B40)
    {
        D_80084B28 = D_80084B40 - D_80084B48;
        if (D_80084B28 > STREAM_SIZE / 2)
        {
            D_80084B4C |= 8;
        }
        D_80084B68 = 1;
    }
    D_80084B14 = D_80084B48;
    return 0;
}

void func_80018D98(char *unused)
{
    u8 header[HEADER_SIZE];
    char pad[STACK_PAD(header)];
    u8 high;
    u8 low;
    s32 read;

    if (D_80084B40 == 0)
    {
        return;
    }
    if (D_80084B1C == NULL)
    {
        D_80084B1C = func_80059CE0(STREAM_SIZE, "", 0);
    }
    if (D_80084B18 == 0)
    {
        D_80084B18 = SpuMalloc(STREAM_SIZE);
    }
    D_80084B3C = D_800E15A0.file;
    if (D_80084B3C == NULL)
    {
        D_80084B3C = NO_FILE;
        D_80084B54 = 0;
        return;
    }
    D_80084B24 = D_80084B40;
    func_8005BFDC(D_80084B3C, D_80084B44, 0);
    D_80084B48 += func_8005BF3C(header, 1, HEADER_SIZE, D_80084B3C);
    func_8005B860(&high, &header[0x12], 1);
    func_8005B860(&low, &header[0x13], 1);
    D_80084B10 = (high << 8) + low;
    func_8005BFDC(D_80084B3C, D_80084B44 + D_80084B48, 0);
    read = func_8005BF3C(D_80084B1C, 1, STREAM_SIZE / 2, D_80084B3C);
    D_80084B58 = 0;
    D_80084B60 = 0;
    D_80084B64 = 0;
    D_80084B48 += read;
    SetCallbacks();
    SetBuffers();
}

s32 func_80018F60(SoundSystem *system, char *name)
{
    char path[0x200];
    s32 entry = -1;
    s32 i;
    u32 start;

    D_80084B68 = 0;
    func_8001B080(system);
    func_8005BD0C(path, "%s.vag", name);
    D_80084B38 = 0;
    D_80084B14 = 0;
    D_80084B54 = 0;
    for (i = 0; i < (s32)func_8005B3C0(path); i++)
    {
        if (path[i] >= 'A' && path[i] <= 'Z')
        {
            path[i] += 32;
        }
    }
    for (i = 0; i < system->entryCount; i++)
    {
        if (func_8005B6E0(system->entries[i].name, path))
        {
            entry = i;
            i = system->entryCount;
        }
    }
    start = NOW();
    while (SpuStGetStatus() != SPU_ST_IDLE)
    {
        if (NOW() > start + 2000 || NOW() < start)
        {
            break;
        }
    }
    if (entry != -1)
    {
        D_80084B48 = 0;
        D_80084B40 = system->entries[entry].size;
        D_80084B44 = system->dataStart + system->entries[entry].offset;
        func_80018D98(path);
        SetMusicVoice();
    }
    else
    {
        D_80084B44 = 0;
        D_80084B40 = 0;
    }
    return 0;
}

char *D_80084B8C = "NONE";
s32 D_80084B90 = 0;
s32 D_80084B94 = 0; /* unused */
s32 D_80084B98 = 0; /* unused */

void func_800191F8(void)
{
    if (D_80084B40 == 0)
    {
        return;
    }
    func_8005BFDC(D_80084B3C, D_80084B44 + D_80084B48, 0);
    D_80084B6C = 0;
    D_80084B54 = 1;
    func_8001AABC(&D_800E15A0, 0, 1.0f);
    if (SpuStGetStatus() == SPU_ST_IDLE)
    {
        Prepare(1);
    }
}

void func_800192C4(void)
{
    s32 i;

    if (D_80084B64 && !D_80084B80)
    {
        D_80084B64 = 0;
        func_800191F8();
    }
    if (D_80084B50 && D_80084B54 && !func_8001AE70(&D_800E15A0, 0))
    {
        func_800191F8();
    }
    if (D_80084B60 || D_80084B58)
    {
        func_80018CA4(D_80084B1C, STREAM_SIZE / 2, D_80084B58 != 0);
        if (D_80084B58)
        {
            if (D_80084B38)
            {
                SpuStTransfer(SPU_ST_START, 1);
            }
            D_80084B58 = 0;
            D_80084B5C = 1;
        }
        else
        {
            D_80084B60 = 0;
        }
    }
    for (i = 0; i < VOICE_COUNT; i++)
    {
        D_800E0CE0[i] = 0;
    }
}

void func_800193F0(SoundSystem *system, char *name)
{
    char path[0x800];
    s32 size;
    s32 position;
    s32 length;
    s32 count;
    s32 i;
    u8 *buffer;
    u8 letter;

    D_80084B8C = name;
    D_800E0D70[0] = (s32)NOW();
    system->requestCount = 0;
    func_8005BD0C(path, "%s", name);
    if (system->file != NO_FILE)
    {
        func_8005BF14(system->file);
    }
    system->file = func_8005BEEC(path, "r");
    if (system->file == NULL)
    {
        system->file = NO_FILE;
        D_800E0D70[1] = (s32)NOW();
        return;
    }
    func_8005BFDC(system->file, 0, 2);
    count = 0;
    length = 0;
    size = func_8005C004(system->file);
    position = 2;
    func_8005BFDC(system->file, 0, 0);
    buffer = func_80059CE0(0x4000, "", 0);
    func_8005BF3C(buffer, 1, 0x4000, system->file);
    func_8005B860(&system->entryCount, buffer, 2);
    while (count != system->entryCount)
    {
        letter = buffer[position];
        position++;
        if (letter == '\0')
        {
            path[length] = '\0';
            length++;
            system->entries[count].name = func_80059CE0(length, "", 0);
            func_8005B860(system->entries[count].name, path, length);
            func_8005B860(&system->entries[count].offset, &buffer[position], 4);
            position += 4;
            count++;
            length = 0;
        }
        else
        {
            if (letter >= 'A' && letter <= 'Z')
            {
                letter += 32;
            }
            path[length] = letter;
            length++;
        }
    }
    func_800142C8(5);
    for (i = 0; i < system->entryCount; i++)
    {
        if (i != system->entryCount - 1)
        {
            system->entries[i].size = system->entries[i + 1].offset - system->entries[i].offset;
        }
        else
        {
            system->entries[i].size = size - position - system->entries[i].offset;
        }
    }
    system->dataStart = position;
    func_80059B40(buffer);
    D_800E0D70[1] = (s32)NOW();
    func_800142C8(10);
}

s32 func_800196F0(SoundSystem *system)
{
    SpuCommonAttr attr;
    char pad[STACK_PAD(attr)];
    s32 i;
    s16 j;

    if (D_80084B90 == 0)
    {
        D_80084B14 = 0;
        D_80084B18 = 0;
        D_80084B1C = NULL;
        D_80084B20 = 0;
        D_80084B24 = 0;
        D_80084B2C = NULL;
        D_80084B34 = 1;
        D_80084B38 = 0;
        D_80084B3C = NO_FILE;
        D_80084B40 = 0;
        D_80084B44 = 0;
        D_80084B48 = 0;
        D_80084B50 = 0;
        D_80084B54 = 0;
        D_80084B58 = 0;
        D_80084B5C = 0;
        D_80084B60 = 0;
        D_80084B64 = 0;
        system->used = 0;
        system->file = NO_FILE;
        ResetCallback();
        SpuInit();
        SpuInitMalloc(SAMPLE_COUNT, D_800E0D98);
        attr.mask = 3;
        attr.mvol.left = MAX_VOLUME;
        attr.mvol.right = MAX_VOLUME;
        SpuSetCommonAttr(&attr);
        for (i = 0; i < VOICE_COUNT; i++)
        {
            system->playing[i] = -1;
        }
        for (j = 0; j < SAMPLE_COUNT; j++)
        {
            system->samples[j].name = NULL;
            system->samples[j].unk4 = 0;
            system->samples[j].unk5 = 0;
            system->samples[j].unk6 = 0;
            system->samples[j].address = 0;
            system->samples[j].size = 0;
            system->samples[j].rate = 0;
        }
        D_80084B2C = SpuStInit(0);
        if (D_80084B18 == 0)
        {
            D_80084B18 = SpuMalloc(STREAM_SIZE);
        }
        if (D_80084B1C == NULL)
        {
            D_80084B1C = func_80059CE0(STREAM_SIZE, "", 0);
        }
        SetCallbacks();
        SetBuffers();
        D_80084B90 = 1;
    }
    return 0;
}

s32 func_8001992C(SoundSystem *system, char *name)
{
    char path[64];
    s32 entry = -1;
    s16 sample = FindSample(system);
    s32 i;
    s32 j;

    if (sample == -1)
    {
        return -1;
    }
    func_8005BD0C(path, "%s.vag", name);
    for (i = 0; i < (s32)func_8005B3C0(path); i++)
    {
        if (path[i] >= 'A' && path[i] <= 'Z')
        {
            path[i] += 32;
        }
    }
    for (j = 0; j < SAMPLE_COUNT; j++)
    {
        if (system->samples[j].name != NULL && func_8005B6E0(system->samples[j].name, name))
        {
            return (s16)j;
        }
    }
    system->samples[sample].name = name;
    for (i = 0; i < system->entryCount; i++)
    {
        if (func_8005B6E0(system->entries[i].name, path))
        {
            entry = i;
            i = system->entryCount;
        }
    }
    if (entry != -1)
    {
        system->requests[system->requestCount].entry = entry;
        system->requests[system->requestCount].sample = sample;
        system->requestCount++;
        return sample;
    }
    return -1;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/mixer", func_80019B14);
#else
/* Loads the requested sounds; the loop that gathers them uses other registers */
void func_80019B14(void)
{
    SoundSystem *system = &D_800E15A0;
    void *file;
    u8 *buffer;
    u8 *data;
    u32 size;
    u32 count;
    u32 end;
    u32 next;
    u32 i;
    u32 j;
    s32 position;
    s32 start;
    s32 space;
    s32 bytes;
    s32 address;
    s32 last;
    s32 k;

    D_800E0D70[2] = (s32)NOW();
    file = system->file;
    if (file == NO_FILE || file == NULL)
    {
        return;
    }
    for (last = system->requestCount; last >= 2; last--)
    {
        for (k = 0; k < last - 1; k++)
        {
            if (system->entries[system->requests[k].entry].offset >
                system->entries[system->requests[k + 1].entry].offset)
            {
                Swap(&system->requests[k], &system->requests[k + 1]);
            }
        }
    }
    if (system->requestCount != 0)
    {
        size = 0;
        i = 0;
        D_800E0D40 = (s32)func_80059C04() > 0x80000 ? 0x80000 : func_80059C04();
        space = D_800E0D40;
        D_800E0D40 = space - 64;
        buffer = func_80059CE0(space, "", 0);
        func_8005BFDC(file, system->dataStart + system->entries[0].offset, 0);
        position = system->entries[0].offset;
        while (i < system->requestCount)
        {
            count = 0;
            next = i;
            end = system->entries[system->requests[next].entry].offset - position +
                  system->entries[system->requests[next].entry].size;
            while (end < D_800E0D40 && next < system->requestCount)
            {
                size = end;
                count++;
                next++;
                end = system->entries[system->requests[next].entry].offset - position +
                      system->entries[system->requests[next].entry].size;
            }
            start = position;
            if (count == 0)
            {
                func_8005BF3C(buffer, 1, D_800E0D40, file);
                position = start + D_800E0D40;
            }
            else
            {
                func_8005BF3C(buffer, 1, size, file);
                position = start + size;
            }
            for (j = 0; j < count; j++)
            {
                bytes = system->entries[system->requests[i + j].entry].size;
                system->samples[system->requests[i + j].sample].size = bytes;
                data = &buffer[system->entries[system->requests[i + j].entry].offset - start];
                system->samples[system->requests[i + j].sample].rate = (data[0x12] << 8) + data[0x13];
                address = SpuMalloc(bytes - HEADER_SIZE);
                system->samples[system->requests[i + j].sample].address = address;
                if (address != -1)
                {
                    system->samples[system->requests[i + j].sample].address = address;
                    SpuSetTransferMode(SPU_TRANSFER_BY_IO);
                    system->samples[system->requests[i + j].sample].address = SpuSetTransferStartAddr(address);
                    system->used +=
                        SpuWrite(&buffer[system->entries[system->requests[i + j].entry].offset - start], bytes);
                    if ((j & 3) == 1)
                    {
                        func_800142C8((((i + j) * 70 * 256 / system->requestCount) >> 8) + 30);
                    }
                }
                else
                {
                    system->samples[system->requests[i + j].sample].address = 0;
                    system->samples[system->requests[i + j].sample].size = 0;
                }
            }
            i = next;
        }
        func_80059B40(buffer);
        func_800142C8(100);
        SpuSetTransferMode(SPU_TRANSFER_BY_DMA);
    }
    D_80084B7C = 1;
    D_800E0D70[3] = (s32)NOW();
    if (D_80084B80)
    {
        func_80018F60(&D_800E15A0, D_80084B80);
        D_80084B80 = NULL;
        if (D_80084B84)
        {
            AllowStart(&D_800E15A0);
            D_80084B84 = 0;
        }
    }
    system->requestCount = 0;
}
#endif

void func_8001A144(SoundSystem *system)
{
    s32 i;
    s32 start;

    D_80084B4C &= 1;
    for (i = 0; i < SAMPLE_COUNT; i++)
    {
        func_8001A458(system, i);
    }
    D_80084B7C = 0;
    D_80084B50 = 0;
    StopMusic();
    StopMusic();
    D_80084B40 = 0;
    if (system->file != NO_FILE)
    {
        func_8005BF14(system->file);
    }
    system->file = NO_FILE;
    D_80084B3C = NO_FILE;
    for (i = 0; i < system->entryCount; i++)
    {
        func_80059B40(system->entries[i].name);
    }
    system->entryCount = 0;
    start = NOW();
    if (SpuStGetStatus() != SPU_ST_NOT_AVAILABLE)
    {
        while (SpuStGetStatus() != SPU_ST_IDLE)
        {
            SpuStGetStatus();
            if ((s32)NOW() > start + 1500 || (s32)NOW() < start)
            {
                D_80084B2C = SpuStInit(0);
                SetCallbacks();
                SetBuffers();
                D_80084B4C |= 4;
                break;
            }
            D_80084B2C->voice[0].status = SPU_ST_STOP;
            D_80084B2C->voice[0].last_size = 0;
        }
    }
    RemoveCallbacks();
}

void func_8001A458(SoundSystem *system, s16 sample)
{
    system->samples[sample].name = NULL;
    if (system->samples[sample].address != 0)
    {
        func_8001AD14(system, sample);
        SpuFree(system->samples[sample].address);
        system->samples[sample].name = NULL;
        system->samples[sample].rate = 0;
        system->used -= system->samples[sample].size;
        system->samples[sample].unk4 = 0;
        system->samples[sample].unk5 = 0;
        system->samples[sample].unk6 = 0;
        system->samples[sample].address = 0;
        system->samples[sample].size = 0;
    }
}

s32 func_8001A50C(SoundSystem *system, s16 sample, s32 volume)
{
    SpuVoiceAttr attr;
    s16 voice;
    f32 pitch;

    if (sample == -1 || system->samples[sample].address == 0)
    {
        return -1;
    }
    attr.mask = 0xFF93;
    voice = FindVoice();
    if (voice == -1)
    {
        return -1;
    }
    attr.voice = voice;
    pitch = GetPitch(system->samples[sample].rate);
    attr.volume.left = MAX_VOLUME;
    attr.volume.right = MAX_VOLUME;
    attr.pitch = pitch;
    attr.a_mode = 1;
    attr.s_mode = 1;
    attr.r_mode = 3;
    attr.ar = 0;
    attr.dr = 0;
    attr.sr = 0;
    attr.rr = 0;
    attr.sl = 0xF;
    attr.voice = 1 << voice;
    attr.addr = system->samples[sample].address + HEADER_SIZE;
    attr.pitch = pitch;
    system->volumes[voice] = 1.0f;
    SpuSetKeyOnWithAttr(&attr);
    system->playing[voice] = sample;
    D_800E0CE0[voice] = 1;
    return voice;
}

void func_8001A764(SoundSystem *system)
{
    SpuVoiceAttr attr;
    s32 i;

    attr.mask = 0x10;
    attr.pitch = (s32)PITCH(D_80084B10);
    attr.voice = 1;
    SpuSetVoiceAttr(&attr);
    for (i = 1; i < VOICE_COUNT; i++)
    {
        if (system->playing[i] != -1)
        {
            attr.pitch = (s32)GetPitch(system->samples[system->playing[i]].rate);
            attr.voice = 1 << i;
            SpuSetVoiceAttr(&attr);
        }
    }
}

void func_8001A874(SoundSystem *system)
{
    char text[128];

    func_8005BC90(1, 25, "C");
    if ((u8)IsPlaying(0))
    {
        func_8005BC90(0, 25, "*");
    }
    func_8005BC90(4, 25, "%d", D_80084B4C);
    switch (SpuStGetStatus())
    {
        case 2:
            sprintf(text, "Stream: STOP\n");
            break;
        case 3:
            sprintf(text, "Stream: IDLE\n");
            break;
        case 4:
            sprintf(text, "Stream: PREP\n");
            break;
        case 5:
            sprintf(text, "Stream: START\n");
            break;
        case 6:
            sprintf(text, "Stream: PLAY\n");
            break;
        case 7:
            sprintf(text, "Stream: TRAN\n");
            break;
        case 8:
            sprintf(text, "Stream: FINAL\n");
            break;
        case 0:
            sprintf(text, "Stream: NA\n");
            break;
        default:
            sprintf("ERROR\n");
            break;
    }
    func_8005BC90(0, 26, text);
}

s32 func_8001AA20(SoundSystem *system)
{
    if (D_80084B90)
    {
        SpuSetKey(SPU_OFF, ALL_VOICES);
        SpuQuit();
        if (D_80084B18 != 0)
        {
            SpuFree(D_80084B18);
            D_80084B18 = 0;
        }
        if (D_80084B1C != NULL)
        {
            func_80059B40(D_80084B1C);
            D_80084B1C = NULL;
        }
        SpuStQuit();
        StopCallback();
        D_80084B90 = 0;
    }
    return 0;
}

void func_8001AABC(SoundSystem *system, s16 voice, f32 volume)
{
    SpuVoiceAttr attr;

    attr.mask = 3;
    attr.voice = 1 << voice;
    system->volumes[voice] = volume;
    attr.volume.left = volume * MAX_VOLUME;
    attr.volume.right = volume * MAX_VOLUME;
    SpuSetVoiceAttr(&attr);
}

void func_8001AB4C(SoundSystem *system, s16 voice, f32 pan)
{
    SpuVoiceAttr attr;

    attr.mask = 3;
    attr.voice = 1 << voice;
    system->pans[voice] = pan;
    if (pan > 0.0f)
    {
        attr.volume.left = system->volumes[voice] * MAX_VOLUME * (1.0f - pan);
        attr.volume.right = MAX_VOLUME;
    }
    else if (pan < 0.0f)
    {
        attr.volume.right = system->volumes[voice] * MAX_VOLUME * (pan + 1.0f);
        attr.volume.left = MAX_VOLUME;
    }
    else
    {
        attr.volume.left = MAX_VOLUME;
        attr.volume.right = MAX_VOLUME;
    }
    SpuSetVoiceAttr(&attr);
}

void func_8001AC7C(SoundSystem *system, s16 voice)
{
    StopVoice(system, voice);
}

void func_8001ACBC(SoundSystem *system)
{
    s32 i;

    for (i = 0; i < VOICE_COUNT; i++)
    {
        system->playing[i] = -1;
    }
    SpuSetKey(SPU_OFF, (1 << D_80084B20) ^ ALL_VOICES);
}

void func_8001AD14(SoundSystem *system, s16 sample)
{
    u32 i;

    if (sample == -1 || (u16)sample == 0xFFFF)
    {
        return;
    }
    for (i = 0; i < VOICE_COUNT; i++)
    {
        if (system->playing[i] == sample && (u8)IsPlaying(i))
        {
            StopVoice(system, i);
        }
    }
}

void func_8001AE38(SoundSystem *system)
{
    SpuVoiceAttr attr;

    attr.mask = 0x10;
    attr.pitch = 0;
    attr.voice = ALL_VOICES;
    SpuSetVoiceAttr(&attr);
}

u8 func_8001AE70(SoundSystem *system, s16 voice)
{
    u8 status[VOICE_COUNT];
    char pad[STACK_PAD(status)];

    if ((u16)voice >= VOICE_COUNT)
    {
        return 0;
    }
    SpuGetAllKeysStatus(status);
    if (status[voice] == SPU_ON_ENV_OFF || status[voice] == SPU_OFF)
    {
        return D_800E0CE0[voice] != 0;
    }
    return 1;
}

s32 func_8001AEEC(SoundSystem *system)
{
    return system->used;
}

s32 func_8001AEF8(SoundSystem *system, s16 sample)
{
    u32 i;

    if (sample == -1)
    {
        return 0;
    }
    for (i = 0; i < VOICE_COUNT; i++)
    {
        if (system->playing[i] == sample && (u8)IsPlaying(i))
        {
            return 1;
        }
    }
    return 0;
}

s32 func_8001AFE0(SoundSystem *system, char *name)
{
    if (D_80084B7C)
    {
        func_80018F60(system, name);
    }
    else
    {
        D_80084B80 = name;
    }
    return 0;
}

s32 func_8001B01C(SoundSystem *system, s32 unused)
{
    return AllowStart(system);
}

void func_8001B080(SoundSystem *system)
{
    StopMusic();
}

void func_8001B124(void)
{
    Finish();
}

void func_8001B174(void)
{
    D_80084B74++;
}

s32 func_8001B18C(u32 voices, s32 status)
{
    if (status == SPU_ST_PREPARE)
    {
        D_80084B58 = 1;
    }
    return 0;
}

s32 func_8001B1A8(void)
{
    Finish();
    if (D_80084B68)
    {
        D_80084B78++;
        D_80084B2C->voice[0].status = SPU_ST_STOP;
        D_80084B2C->voice[0].last_size = D_80084B28;
    }
    return 0;
}

s32 func_8001B240(void)
{
    SpuSetKey(SPU_OFF, 1);
    D_80084B54 = 0;
    return 0;
}

void func_8001B26C(void)
{
    Rewind();
}

void func_8001B2A8(s32 started)
{
    Prepare(started);
}

void func_8001B308(void)
{
    SpuVoiceAttr attr;
    s32 pitch = PITCH(D_80084B10);

    attr.mask = 0xFF93;
    attr.volume.left = MAX_VOLUME;
    attr.volume.right = MAX_VOLUME;
    attr.pitch = pitch;
    attr.a_mode = 1;
    attr.s_mode = 1;
    attr.r_mode = 3;
    attr.ar = 0;
    attr.dr = 0;
    attr.sr = 0;
    attr.rr = 0;
    attr.sl = 0xF;
    attr.voice = 1;
    attr.addr = D_80084B18;
    attr.pitch = pitch;
    SpuSetVoiceAttr(&attr);
    D_80084B2C->voice[0].buf_addr = D_80084B18;
    D_80084B2C->voice[0].data_addr = (u32)D_80084B1C;
    SpuSetTransferMode(SPU_TRANSFER_BY_DMA);
}

void func_8001B3D4(void)
{
    D_80084B50 = 1;
}

void func_8001B3E4(SoundSystem *system)
{
    D_80084B50 = 0;
    StopMusic();
}

s16 func_8001B490(void)
{
    u8 status[VOICE_COUNT];
    char pad[STACK_PAD(status)];
    u32 i;

    SpuGetAllKeysStatus(status);
    for (i = D_80084B88; i < VOICE_COUNT; i++)
    {
        if (status[i] == SPU_ON_ENV_OFF || status[i] == SPU_OFF)
        {
            D_80084B88 = i + 1;
            return i;
        }
    }
    for (i = 1; i < D_80084B88; i++)
    {
        if (status[i] == SPU_ON_ENV_OFF || status[i] == SPU_OFF)
        {
            D_80084B88 = i + 1;
            return i;
        }
    }
    return -1;
}

s16 func_8001B574(SoundSystem *system)
{
    s32 i;

    for (i = 0; i < SAMPLE_COUNT; i++)
    {
        if (system->samples[i].name == NULL)
        {
            return i;
        }
    }
    return -1;
}

void func_8001B5AC(void)
{
    RemoveCallbacks();
}

void func_8001B5F0(Request *a, Request *b)
{
    Swap(a, b);
}
