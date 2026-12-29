#include "slus_009.97/run.h"
#include "slus_009.97/acclaim.h"
#include "slus_009.97/comedy.h"
#include "slus_009.97/legal.h"
#include "slus_009.97/movement.h"
#include "slus_009.97/nopad.h"
#include "slus_009.97/quiz.h"
#include "slus_009.97/trivia.h"

Run *D_80105098;

void func_80041F08(void)
{
    s16 i;

    D_80105098 = func_80059CE0(sizeof(Run), "", 0);
    func_8005B888(D_80105098, 0, sizeof(Run));
    D_80105098->done = 0;
    func_8001532C(&D_80105098->world);
    for (i = 0; i < func_80045E4C(); i++)
    {
        func_80045C5C(i, 0);
        func_80045CE8(i, 0);
        func_80045D4C(i, 0);
    }
}

Overlay D_800BBC98[20] =
{
    { 0, func_800418D0, LAYOUTS("NOCONT"), NULL },
    { 1, func_8003E7E8, LAYOUTS("LEGAL"), NULL },
    { 2, func_8003F200, LAYOUTS("ACCLAIM1"), NULL },
    { 3, func_8003F3CC, LAYOUTS("COMEDY"), NULL },
    { 4, func_800C08DC, LAYOUTS("INTRO"), "OVERLAY\\INTRO.OVL" },
    { 5, func_800C0768, LAYOUTS("NUMPLYRS"), "OVERLAY\\NUMPLAY.OVL" },
    { 6, func_800C40D0, LAYOUTS("CHARSEL"), "OVERLAY\\CHARSEL.OVL" },
    { 7, func_800C0AA4, LAYOUTS("LUVMETER"), "OVERLAY\\LUVMETER.OVL" },
    { 8, func_800C617C, LAYOUTS("WHEEL"), "OVERLAY\\WHEEL.OVL" },
    { 10, func_800C0838, LAYOUTS("HOWTO"), "OVERLAY\\HOWTO.OVL" },
    { 11, func_800C04B4, LAYOUTS("ANALPROB"), "OVERLAY\\ANAL.OVL" },
    { 12, func_800418B4, LAYOUTS("MGMOD"), NULL },
    { 13, func_800C0750, LAYOUTS("DOUBLE"), "OVERLAY\\DOUBLE.OVL" },
    { 14, func_80033C04, LAYOUTS("TRIVIA"), NULL },
    { 15, func_800C274C, LAYOUTS("MGOUT"), "OVERLAY\\MGOUT.OVL" },
    { 16, func_8003DAB4, LAYOUTS("TRIVIAC"), NULL },
    { 17, func_800C04B4, LAYOUTS("THEEND"), "OVERLAY\\THEEND.OVL" },
    { 18, func_800C04B4, LAYOUTS("CREDITS"), "OVERLAY\\CREDITS.OVL" },
    { 19, func_800C1C4C, LAYOUTS("SCORES"), "OVERLAY\\SCORE.OVL" },
    { 20, func_800C2CC4, LAYOUTS("roy"), "OVERLAY\\ROY.OVL" },
};

void func_80041FC0(void)
{
    func_80059B40(D_80105098);
    D_80105098 = NULL;
}

f32 func_80041FF0(void)
{
    return D_80105098->elapsed;
}

void func_80042008(void)
{
    D_80105098->done = 1;
}

void func_8004201C(s32 done)
{
    D_80105098->done = done;
}

s32 func_8004202C(void)
{
    return D_80105098->done;
}

void func_80042044(void)
{
    s16 i;

    D_80105098->done = 0;
    func_8001532C(&D_80105098->world);
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            func_80045C5C(i, 0);
        }
    }
}

void func_800420BC(void)
{
    D_80105098->done = 0;
    func_8001532C(&D_80105098->world);
}

void func_800420E4(s32 elapsed)
{
    if (func_800462F0())
    {
        elapsed = 0;
    }
    D_80105098->elapsed = elapsed * (1.0f / FRAME_TIME);
    func_80015404(&D_80105098->world, elapsed);
}

void func_80042150(void)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            func_80045C98(i, func_80045C78(i));
        }
    }
}

World *func_800421C0(void)
{
    return &D_80105098->world;
}

void func_800421D0(void)
{
}

/* Runs the current screen until it ends. Two registers are swapped in the lookup */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/run", func_800421D8);
const char D_8007E1D0[] = "rb";
char *const D_8007E1D4[] =
{
    NULL,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xD0,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xC0,
    (char *)func_800421D8 + 0xD0,
    (char *)func_800421D8 + 0xC0,
};
#else
/* Entry of a screen in the list of overlays */
static inline Overlay *FindOverlay(s32 screen)
{
    Overlay *entry = D_800BBC98;
    s16 i;

    for (i = 0; i < 20; i++, entry++)
    {
        if (entry->screen == screen)
        {
            return entry;
        }
    }
    return NULL;
}

static inline void LoadOverlay(char *name)
{
    void *file = func_8005BEEC(name, "rb");
    s32 size;

    func_8005BFDC(file, 0, 2);
    size = func_8005C004(file);
    func_8005BFDC(file, 0, 0);
    func_8005BF3C(D_8004644C, size, 1, file);
    func_8005BF14(file);
#ifdef PLATFORM_PC
    pc_load_overlay(name);
#endif
}

s32 func_800421D8(void)
{
    char path[192]; /* unused */
    Overlay *overlay;
    s16 screen;

    func_8001B3E4(&D_800E15A0);
    overlay = FindOverlay(func_8004608C());
    screen = func_8004608C();
    func_800463A4(overlay->screen, 1);
    switch (screen)
    {
        case 8:
        case 9:
        case 10:
        case 11:
        case 13:
        case 14:
        case 16:
            func_800461D0(1);
            break;
        default:
            func_800461D0(0);
            break;
    }
    switch (screen)
    {
        case 0:
        case 1:
        case 2:
            func_8004631C(0);
            break;
        default:
            func_8004631C(1);
            break;
    }
    if (overlay->code != NULL)
    {
        LoadOverlay(overlay->code);
    }
    func_8001B64C(overlay->layouts[0]);
    func_80075B48(32, overlay->events);
    func_80075FB4(10000, func_80017BA0, func_8001769C, 0);
    func_80075FB4(20000, func_80017600, func_80017194, 0);
    func_80075FB4(0xBEEF, func_80018B80, func_80017C44, 0);
    func_80072798(overlay->layouts[func_80046068()]);
    func_800760B4(func_80074144());
    func_80076F24(func_80018C6C);
    func_8001BB44();
    func_800143A4();
    func_800445B8();
#ifdef PLATFORM_PC
    pc_screen_starts(screen);
#endif
    while (func_800445B8() && !func_8004202C() && !D_8010518C)
    {
#ifdef PLATFORM_PC
        pc_screen_picture();
#endif
        func_8005E788(0, 0xFF000000);
        if (!func_800462F0())
        {
            func_80075E34(func_800771FC(), 0xE08, 0, 0, 0);
            func_80076C44();
        }
        if (func_8004202C() && func_80046328())
        {
            func_8005E264();
            func_8001431C();
            func_800142C8(0);
            break;
        }
        if (func_800462F0())
        {
            func_80014E24();
        }
        func_8005E264();
        func_80074104();
        func_8001B8A0();
    }
    func_8001B3E4(&D_800E15A0);
    func_8001B9B4();
    func_8001B814();
    func_8005E80C();
    func_80076E40();
    func_800739E8();
    return 0;
}
#endif

void func_80042530(void)
{
    if (func_80043E0C() == 0)
    {
        func_80046080(0);
    }
    else
    {
        func_80046080(1);
    }
}

s32 func_80042570(void)
{
    return 20;
}

Overlay *func_80042578(u16 screen)
{
    s16 i;

    for (i = 0; i < 20; i++)
    {
        if (D_800BBC98[i].screen == screen)
        {
            return &D_800BBC98[i];
        }
    }
    return NULL;
}

Overlay *func_800425C0(u16 number)
{
    return &D_800BBC98[number];
}
