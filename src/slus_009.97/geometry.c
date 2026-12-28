#include "slus_009.97/geometry.h"
#include "slus_009.97/assert.h"

s32 D_80110898;
u16 D_8011089C;
u16 D_8011089E;
s32 D_801108A0;

s32 D_800BFB78 = 0;
s32 D_800BFB7C = 0;
u32 D_800BFB80 = 0x801FE000;
u16 D_800BFB84[] = { 0, 0xFFFF };
s32 D_800BFB88 = 0;

u8 D_800BFB8C[] =
{
#include "slus_009.97/D_800BFB8C.inc"
};

void func_8006C9E0(GteMatrix *m)
{
    m->m[0][0] = (m->m[0][0] * D_801095FC) >> 12;
    m->m[0][1] = (m->m[0][1] * D_801095FC) >> 12;
    m->m[0][2] = (m->m[0][2] * D_801095FC) >> 12;
    m->m[1][0] = (m->m[1][0] * D_801095FE) >> 12;
    m->m[1][1] = (m->m[1][1] * D_801095FE) >> 12;
    m->m[1][2] = (m->m[1][2] * D_801095FE) >> 12;
    m->move[0] = (m->move[0] * D_801095FC) >> 12;
    m->move[1] = (m->move[1] * D_801095FE) >> 12;
}

void func_8006CAB0(Matrix *from, GteMatrix *to)
{
    to->m[0][0] = from->m[0][0] * 4096.0f;
    to->m[0][1] = from->m[1][0] * 4096.0f;
    to->m[0][2] = from->m[2][0] * 4096.0f;
    to->m[1][0] = from->m[0][1] * 4096.0f;
    to->m[1][1] = from->m[1][1] * 4096.0f;
    to->m[1][2] = from->m[2][1] * 4096.0f;
    to->m[2][0] = from->m[0][2] * 4096.0f;
    to->m[2][1] = from->m[1][2] * 4096.0f;
    to->m[2][2] = from->m[2][2] * 4096.0f;
    to->move[0] = from->m[3][0];
    to->move[1] = from->m[3][1];
    to->move[2] = from->m[3][2];
}

void func_8006CBE4(void)
{
    Press press;
    char pad[STACK_PAD(press)];
    s32 width;
    s32 height;

    func_8005E7DC(&width, &height);
    while (func_80069414(0, BUTTON_HOLD))
    {
        if (func_80069414(0, BUTTON_UP))
        {
            D_800BFB7C -= 5;
        }
        if (func_80069414(0, BUTTON_DOWN))
        {
            D_800BFB7C += 5;
        }
        if (func_80069414(0, BUTTON_LEFT))
        {
            D_800BFB78 -= 5;
        }
        if (func_80069414(0, BUTTON_RIGHT))
        {
            D_800BFB78 += 5;
        }
        if (D_800BFB78 < 0)
        {
            D_800BFB78 = 0;
        }
        if (D_800BFB78 > 1024 - width)
        {
            D_800BFB78 = 1024 - width;
        }
        if (D_800BFB7C < 0)
        {
            D_800BFB7C = 0;
        }
        if (D_800BFB7C > 512 - height)
        {
            D_800BFB7C = 512 - height;
        }
        SetDefDispEnv(D_80109628[0].show, D_800BFB78, D_800BFB7C, width, height);
        SetDefDispEnv(D_80109628[1].show, D_800BFB78, D_800BFB7C, width, height);
        DrawSync(0);
        VSync(0);
        PutDispEnv(D_800BEA60->show);
        func_80068A38(&press);
    }
    SetDefDispEnv(D_80109628[0].show, 0, height, width, height);
    SetDefDispEnv(D_80109628[1].show, 0, 0, width, height);
}

void func_8006CDC8(GteMatrix *m)
{
    COPY_MATRIX(m, &D_80109600);
}

void func_8006CE2C(GteMatrix *m)
{
    GteMatrix view;
    char pad[STACK_PAD(view)];

    func_8006CDC8(&view);
    ApplyMatrixLV(&view, m->move, m->move);
    view.move[0] += m->move[0];
    view.move[1] += m->move[1];
    view.move[2] += m->move[2];
    MulMatrix(&view, m);
    func_8006C9E0(&view);
    COPY_MATRIX(m, &view);
}

void *func_8006CEE8(u16 size)
{
    return func_8005FEEC(size);
}

void func_8006CF08(Link *item, s32 depth)
{
    if (depth < (u32)D_80109708 && depth >= 0)
    {
        ADD(&((Link *)D_801095F8)[depth], item);
    }
}

void func_8006CF78(Link *item)
{
    ADD((Link *)D_8010970C, item);
    D_8010970C = (u32 *)item;
}

s32 func_8006CFC0(s32 color)
{
    s32 red = (u32)color >> 19 & 0x1F;
    s32 green = (u32)(color & 0xFF00) >> 11;
    s32 blue = (u32)(color & 0xFF) >> 3;
    s32 visible = ((u32)color >> 31) != 0;

    if (!visible)
    {
        blue = 0;
        green = 0;
        red = 0;
    }
    return visible << 15 | blue << 10 | green << 5 | red;
}

void func_8006D00C(void)
{
#ifdef PLATFORM_PC
    u32 start = (u32)pc_heap;

    D_800BFB80 = start + sizeof(pc_heap);
#else
    u32 start = (u32)D_80111A57 & ~15;
    u32 *word;
    u32 *end = (u32 *)(D_80111A57 - 15);

    for (word = D_800E0640; word < end; word++)
    {
        *word = 0;
    }
#endif
    SetVideoMode(0);
    ResetGraph(0);
    SetGraphDebug(0);
    func_800586E0();
    func_800587B0(start, D_800BFB80 - start);
    func_8005BE58();
    func_800563D8();
    func_8005BC20("Heap Initialized: %d kbytes\n", (D_800BFB80 - start) >> 10);
    D_800BF608 = (void (*)(void))func_80066DA0;
    func_8006ED94(8, 384);
    func_80044644(0, 0);
}

#ifndef PLATFORM_PC
/* Moves the stack, which C cannot do by itself */
#define SET_STACK(top) \
    do \
    { \
        __asm__("addiu $29,%0,0\n\taddiu $30,$29,0" : : "r"(top)); \
    } while (0)

/* Start of the program: fills the new stack with a pattern, moves to it and runs the game */
s32 func_8006D0EC(void)
{
    u32 stack;
    u32 *word;

    __main();
    stack = D_800BFB80;
    word = (u32 *)stack;
    do
    {
        stack += 0x1FE8;
    } while (0);
    while (word < (u32 *)stack)
    {
        *word++ = 0xAAAAAAAA;
    }
    do
    {
        SET_STACK(stack);
    } while (0);
    func_8006D00C();
    return 0;
}
#endif

void func_8006D154(void)
{
    u8 *bits = D_800BFB8C;
    s32 x = 0;
    s32 y = 0;
    u8 *pixels = func_80059CE0(0x2000, "", 0);
    s32 left;
    s32 row;
    u8 *to;
    u32 value;
    u32 pixel0;
    u32 pixel1;
    u32 pixel2;
    u32 pixel3;

    func_8005B888(pixels, 0, 0x2000);
    if (pixels != NULL)
    {
        left = 255;
        do
        {
            to = pixels + ((x >> 1) + (y << 7));
            for (row = 0; row < 8; row++)
            {
                value = *bits++;
                pixel0 = value >> 7;
                if (value & 0x40)
                {
                    pixel0 |= 0x10;
                }
                to[0] = pixel0;
                pixel1 = value >> 5 & 1;
                if (value & 0x10)
                {
                    pixel1 |= 0x10;
                }
                to[1] = pixel1;
                pixel2 = value >> 3 & 1;
                if (value & 0x4)
                {
                    pixel2 |= 0x10;
                }
                to[2] = pixel2;
                pixel3 = value >> 1 & 1;
                if (value & 0x1)
                {
                    pixel3 |= 0x10;
                }
                to[3] = pixel3;
                to += 128;
            }
            x = (x + 8) & 0xFF;
            if (x == 0)
            {
                y += 8;
            }
        } while (left-- > 0);
        func_8006E924(&x, &y, 256, 64, 0, 1);
        D_80110898 = y;
        func_8006F650(x, y, 256, 64, 0, pixels);
        D_8011089C = GetTPage(0, 2, x, y);
        func_8006EF60(&D_801108A0, &x, &y, D_800BFB84, 2, 0);
        D_8011089E = GetClut(x, y);
        func_8006F6C4(D_801108A0, D_800BFB84, 2);
    }
    func_80059B40(pixels);
    D_800BFB88 = 1;
}

void func_8006D370(s32 x, s32 y, u8 *text, s32 big)
{
    PageItem page;
    char pad[STACK_PAD(page)];
    LetterItem letter;
    char pad2[STACK_PAD(letter)];
    u8 top = D_80110898;
    s32 code;

    if (!D_800BFB88)
    {
        func_8006D154();
    }
    page.length = 1;
    page.code = 0xE1000600 | (D_8011089C & 0x9FF);
    DrawPrim(&page);
    letter.length = 3;
    letter.code = 0x74;
    letter.red = 0x80;
    letter.green = 0x80;
    letter.blue = 0x80;
    letter.palette = D_8011089E;
    while (*text != 0)
    {
        code = *text++;
        letter.x = x;
        letter.y = y;
        letter.u = code << 3;
        letter.v = top + (code >> 5 << 3);
        DrawPrim(&letter);
        x += 8;
    }
}
