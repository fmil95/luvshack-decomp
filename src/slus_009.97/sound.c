#include "slus_009.97/sound.h"
#include "slus_009.97/mixer.h"

SoundSystem D_800E15A0;

static inline void SetVolume(SoundSystem *system, s16 sound, f32 volume)
{
    if (sound != -1)
    {
        func_8001AABC(system, sound, volume);
    }
}

static inline void Pause(SoundSystem *system, s16 sound)
{
    if (sound != -1)
    {
        func_8001AC7C(system, sound);
    }
}

static inline void Stop(SoundSystem *system, s16 sound)
{
    func_8001AD14(system, sound);
}

static inline s32 Load(SoundSystem *system, s16 sound)
{
    return func_8001992C(system, *D_800822BC[sound]);
}

void func_8001B64C(char *file)
{
    SoundSystem *system = &D_800E15A0;
    char *folder = func_80059CE0(0x200, "", 0);
    char *path = func_80059CE0(0x200, "", 0);
    s32 i = 0;
    s32 length = func_8005B3C0(file);

    for (; func_8005B4F4(&file[i], "SONYPSX.EXP") && i <= length; i++)
    {
    }
    func_8005B400(folder, file, i);
    folder[i] = '\0';
    if (func_8004608C() == 14)
    {
        func_8005BD0C(path, "%spack%d\\sounds.psx", folder, (func_8005B230() & 3) + 1);
    }
    else
    {
        func_8005BD0C(path, "%ssounds.psx", folder);
    }
    func_800193F0(system, path);
    func_80059B40(folder);
    func_80059B40(path);
}

void func_8001B78C(s32 unused)
{
    func_800196F0(&D_800E15A0);
}

void func_8001B7B0(void)
{
    func_8001AA20(&D_800E15A0);
}

s32 func_8001B7D4(s32 sound)
{
    return Load(&D_800E15A0, sound);
}

void func_8001B814(void)
{
    func_8001A144(&D_800E15A0);
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/sound", func_8001B838);
#else
/* The original has one -1 for both the test and the result */
s32 func_8001B838(s16 sound, s32 volume)
{
    SoundSystem *system = &D_800E15A0;

    if (sound == -1)
    {
        return -1;
    }
    if (func_800462F0())
    {
        return -1;
    }
    return func_8001A50C(system, sound, volume & 0xFF);
}
#endif

void func_8001B8A0(void)
{
    func_800192C4();
}

void func_8001B8C0(s32 sound, f32 volume)
{
    SetVolume(&D_800E15A0, sound, volume);
}

void func_8001B8FC(s16 sound)
{
    Pause(&D_800E15A0, sound);
}

void func_8001B934(s16 sound, f32 pan)
{
    SoundSystem *system = &D_800E15A0;

    if (sound != -1)
    {
        func_8001AB4C(system, sound, pan);
    }
}

s32 func_8001B970(s16 sound)
{
    SoundSystem *system = &D_800E15A0;

    if (sound == -1)
    {
        return 0;
    }
    return func_8001AE70(system, sound);
}

void func_8001B9B4(void)
{
    func_8001ACBC(&D_800E15A0);
}

void func_8001B9D8(void)
{
    func_8001AE38(&D_800E15A0);
}

void func_8001B9FC(void)
{
    func_8001A764(&D_800E15A0);
}

s32 func_8001BA20(s16 sound)
{
    SoundSystem *system = &D_800E15A0;

    if (sound == -1)
    {
        return 0;
    }
    return func_8001AEF8(system, sound);
}

void func_8001BA64(s32 sound)
{
    Stop(&D_800E15A0, sound);
}

void func_8001BA90(void)
{
    func_8001AEEC(&D_800E15A0);
}

s32 func_8001BAB4(s16 sound)
{
    return func_8001AFE0(&D_800E15A0, *D_800822BC[sound]);
}

s32 func_8001BAF4(s32 sound)
{
    return (s16)func_8001B01C(&D_800E15A0, sound);
}

void func_8001BB20(void)
{
    func_8001B080(&D_800E15A0);
}

void func_8001BB44(void)
{
    func_80019B14();
    func_8001B3D4();
}

void func_8001BB6C(void)
{
    func_8001A874(&D_800E15A0);
}
