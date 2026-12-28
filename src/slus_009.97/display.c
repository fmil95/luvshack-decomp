#include "slus_009.97/display.h"
#include "slus_009.97/assert.h"

f64 D_80109410[8];
s32 D_80109450;
s32 D_80109454; /* unused; the layout leaves room for it */
u32 D_80109458;
u32 D_8010945C;
s32 D_80109460[2]; /* unused; the layout leaves room for it */
Camera D_80109468;
ScreenArea D_801095F0;
u32 *D_801095F8;
s16 D_801095FC;
s16 D_801095FE;
GteMatrix D_80109600;
u32 *D_80109620;
FrameBuffer D_80109628[2];
s32 D_80109708;
u32 *D_8010970C;

f64 D_800BEA50 = 0.0;
f64 D_800BEA58 = 0.0;
FrameBuffer *D_800BEA60 = NULL;
s32 D_800BEA64 = 0;

static inline void NewLists(void)
{
    D_801095F8 = func_8005FEEC(D_80109708 * sizeof(u32));
    ClearOTagR(D_801095F8, D_80109708);
    D_80109620 = func_8005FEEC(sizeof(u32));
    ClearOTagR(D_80109620, 1);
    D_8010970C = D_80109620;
}

f32 func_8005DE00(void)
{
    return 8.0f / (f32)(D_80109410[0] + D_80109410[1] + D_80109410[2] + D_80109410[3]
                         + D_80109410[4] + D_80109410[5] + D_80109410[6] + D_80109410[7]) + 0.5f;
}

void func_8005DED8(void)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        D_80109410[i] = 0.016;
    }
    D_800BEA50 = func_8005C180();
    D_80109450 = 0;
    D_800BEA58 = func_8005C180();
}

void func_8005DF54(void)
{
    f32 now = func_8005C180();

    D_80109410[D_80109450] = now - D_800BEA50;
    D_800BEA50 = now;
    D_80109450 = (D_80109450 + 1) & 7;
}

f64 func_8005E000(void)
{
    return func_8005C180() - D_800BEA58;
}

#ifdef PLATFORM_PC
/* Hor+: sets where a picture is drawn, and which part of video memory is shown with it. The
 * wide ones have the game's 0 where the PS1's edge was. */
static void SetBuffer(FrameBuffer *buffer, s32 drawSide, s32 showSide)
{
    s32 i = buffer - D_80109628;
    s32 x;
    s32 y;

    if (psx_wide_width() == D_80109458)
    {
        return;
    }
    psx_wide_buffer(i, &x, &y);
    ((ScreenArea *)buffer->draw)->x = x;
    ((ScreenArea *)buffer->draw)->y = y;
    ((ScreenArea *)buffer->draw)->width = D_80109458 + drawSide * 2;
    ((s16 *)buffer->draw)[4] = x + drawSide; /* where the game's 0, 0 is */
    ((s16 *)buffer->draw)[5] = y;
    psx_wide_buffer(!i, &x, &y);
    SetDefDispEnv(buffer->show, x, y, D_80109458 + showSide * 2, D_8010945C);
}
#endif

s32 func_8005E03C(s32 width, s32 height, s32 colors, s32 memory)
{
    ScreenArea all = { 0, 0, 1024, 512 };
    char pad[STACK_PAD(all)];

    ResetCallback();
    D_80109458 = width;
    D_8010945C = height;
    func_80060088(memory);
    func_80068C04();
    func_8006FD8C();
    func_80068A30();
    func_800602C0(D_80109458 - 16, D_8010945C, 8, 8, 16, 4, func_8006D370);
    func_8005DED8();
    SetDefDrawEnv(D_80109628[0].draw, 0, 0, D_80109458, D_8010945C);
    SetDefDrawEnv(D_80109628[1].draw, 0, D_8010945C, D_80109458, D_8010945C);
    SetDefDispEnv(D_80109628[0].show, 0, D_8010945C, D_80109458, D_8010945C);
    SetDefDispEnv(D_80109628[1].show, 0, 0, D_80109458, D_8010945C);
#ifdef PLATFORM_PC
    SetBuffer(&D_80109628[0], 0, 0);
    SetBuffer(&D_80109628[1], 0, 0);
#endif
    D_80109628[0].clear = 1;
    D_80109628[1].clear = 1;
    ClearImage(&all, 0, 0, 0);
    func_800630CC(&D_80109468);
    D_80109708 = 32;
    NewLists();
    SetDispMask(1);
    InitGeom();
    D_800BEA60 = &D_80109628[0];
    VSyncCallback(func_8005E864);
    D_800BF608 = (void (*)(void))func_800669D4;
    D_801095F0.x = 0;
    D_801095F0.y = 0;
    D_801095F0.width = width;
    D_801095F0.height = height;
    return 0;
}

void func_8005E264(void)
{
    FrameBuffer *next = D_800BEA60 == &D_80109628[0] ? &D_80109628[1] : &D_80109628[0];

#ifdef PLATFORM_PC
    static s32 shownSide;

    SetBuffer(next, pc_side, shownSide);
    shownSide = pc_side;
#endif
    DrawSync(0);
    VSync(0);
    PutDispEnv(next->show);
    PutDrawEnv(next->draw);
    DrawOTag(&D_801095F8[D_80109708 - 1]);
    DrawOTag(D_80109620);
    func_80060178();
    NewLists();
    D_800BEA60 = next;
    func_8005DF54();
    func_800606F4();
    FntFlush(-1);
    func_80060614();
#ifdef PLATFORM_PC
    if (next->clear) /* not while the last picture stays, behind the loading */
    {
        pc_side = pc_next_side;
    }
#endif
}

void func_8005E370(Camera *camera)
{
    Matrix view;
    f32 centerX;
    f32 scaleX;
    f32 centerY;
    f32 scaleY;
    f32 zoomX;
    f32 zoomY;
    f32 nearest;
    f32 farthest;
    s16 x;
    s16 y;
    s16 width;
    s16 height;
    s16 depthX;
    s16 depthY;

    func_80061930(camera, &centerX, &scaleX, &centerY, &scaleY);
    x = centerX;
    width = scaleX;
    y = centerY;
    height = scaleY;
    SetGeomOffset(x, y);
    func_80063860(camera, &view);
    func_8006CAB0(&view, &D_80109600);
    func_80063A94(camera, &zoomX, &zoomY);
    depthX = zoomX * (D_80109458 / 2);
    depthY = zoomY * (D_8010945C / 2);
    D_801095FC = (width << 12) / depthX;
    D_801095FE = (height << 12) / depthY;
    func_80063438(camera, &nearest, &farthest);
    D_80109708 = farthest - nearest;
    SetGeomScreen(300);
    func_800631D8(&D_80109468, camera);
    D_80109468.unk0 = 1;
    D_80109600.m[0][0] *= 3;
    D_80109600.m[0][1] *= 3;
    D_80109600.m[0][2] *= 3;
    D_80109600.m[1][0] *= 3;
    D_80109600.m[1][1] *= 3;
    D_80109600.m[1][2] *= 3;
    D_80109600.m[2][0] *= 3;
    D_80109600.m[2][1] *= 3;
    D_80109600.m[2][2] *= 3;
    D_80109600.move[0] *= 3;
    D_80109600.move[1] *= 3;
    D_80109600.move[2] *= 3;
}

void func_8005E6A0(void)
{
    func_80060118();
    func_80069498();
    func_800610E4();
    func_800631B4(&D_80109468);
    D_800BF608 = (void (*)(void))func_80066DA0;
    StopCallback();
}

Camera *func_8005E6F0(void)
{
    return &D_80109468;
}

void func_8005E6FC(s32 left, s32 top, s32 right, s32 bottom)
{
}

void func_8005E704(s32 *left, s32 *top, s32 *right, s32 *bottom)
{
    *left = D_801095F0.x;
    *top = D_801095F0.y;
    *right = D_801095F0.width + *left;
    *bottom = D_801095F0.height + *top;
}

void func_8005E74C(void)
{
}

void func_8005E754(void)
{
}

void func_8005E75C(void)
{
    D_800BEA64 = 1;
}

void func_8005E76C(void)
{
    D_800BEA64 = 0;
}

s32 func_8005E778(void)
{
    return D_800BEA64;
}

void func_8005E788(s32 screen, u32 color)
{
    s32 red;
    s32 green;
    s32 blue;

    if (screen == 0)
    {
        red = (color >> 16) & 0xFF;
        green = (color & 0xFF00) >> 8;
        blue = color & 0xFF;
        D_80109628[0].clear = D_80109628[1].clear = 1;
        D_80109628[0].red = D_80109628[1].red = red;
        D_80109628[0].blue = D_80109628[1].blue = blue;
        D_80109628[0].green = D_80109628[1].green = green;
    }
}

void func_8005E7D4(void)
{
}

void func_8005E7DC(s32 *width, s32 *height)
{
    if (width != NULL)
    {
        *width = D_80109458;
    }
    if (height != NULL)
    {
        *height = D_8010945C;
    }
}

void func_8005E80C(void)
{
    DrawSync(0);
}

void func_8005E82C(void)
{
    VSync(-1);
}

void func_8005E84C(s32 unused)
{
}

void func_8005E854(void)
{
}

void func_8005E85C(void)
{
}

void func_8005E864(void)
{
    func_8006D46C();
    func_80068E38();
}
