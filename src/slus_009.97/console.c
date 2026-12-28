#include "slus_009.97/console.h"

u8 *D_8010DD90[2];
u8 *D_8010DD98[2];
u8 *D_8010DDA0;
s32 D_8010DDA4;
u8 *D_8010DDA8;
s32 D_8010DDAC;
s32 D_8010DDB0;
s32 D_8010DDB4;
s32 D_8010DDB8;
s32 D_8010DDBC;
s32 D_8010DDC0;
s32 D_8010DDC4;
s32 D_8010DDC8;
s32 D_8010DDCC;
void (*D_8010DDD0)(s32, s32, u8 *, s32);

s32 D_800BF640 = 0;

static inline void NewLine(void)
{
    func_8005A2B4(D_8010DDA0, D_8010DDA0 + D_8010DDAC + 1, (D_8010DDAC + 1) * (LINES - 1));
    func_8005B888(D_8010DDA8, 0, D_8010DDAC);
    D_8010DDA4 = 0;
}

static inline void Draw(u8 *text, s32 columns, s32 lines, s32 charWidth, s32 charHeight, s32 big)
{
    s32 y;
    s32 i;
    s32 j;
    s32 inWord;
    s32 x;
    u8 *letter;

    y = D_8010DDC0;
    for (i = 0; i < lines; i++)
    {
        inWord = 0;
        x = D_8010DDBC;
        letter = text + i * (columns + 1);
        for (j = 0; j < columns; j++)
        {
            if (*letter != 0)
            {
                if (!inWord)
                {
                    D_8010DDD0(x, y, letter, big);
                    inWord = 1;
                }
            }
            else if (inWord)
            {
                inWord = 0;
            }
            letter++;
            x += charWidth;
        }
        y += charHeight;
    }
}

void func_800602C0(s32 width, s32 height, s32 charWidth, s32 charHeight, s32 left, s32 top,
                   void (*draw)(s32, s32, u8 *, s32))
{
    if (D_800BF640++ == 0)
    {
        D_8010DDB4 = charWidth;
        D_8010DDB8 = charHeight;
        D_8010DDBC = left;
        D_8010DDC0 = top;
        D_8010DDAC = (width - left * 2) / charWidth;
        D_8010DDB0 = (height - top * 2) / charHeight;
        D_8010DD90[0] = func_80059CE0((D_8010DDAC + 1) * D_8010DDB0, "", 0);
        D_8010DD90[1] = func_80059CE0((D_8010DDAC + 1) * D_8010DDB0, "", 0);
        D_8010DD98[0] = func_80059CE0((D_8010DDAC / 2 + 1) * (D_8010DDB0 / 2), "", 0);
        D_8010DD98[1] = func_80059CE0((D_8010DDAC / 2 + 1) * (D_8010DDB0 / 2), "", 0);
        D_8010DDA0 = func_80059CE0((D_8010DDAC + 1) * LINES, "", 0);
        func_8005B888(D_8010DD90[0], 0, (D_8010DDAC + 1) * D_8010DDB0);
        func_8005B888(D_8010DD90[1], 0, (D_8010DDAC + 1) * D_8010DDB0);
        func_8005B888(D_8010DD98[0], 0, (D_8010DDAC / 2 + 1) * (D_8010DDB0 / 2));
        func_8005B888(D_8010DD98[1], 0, (D_8010DDAC / 2 + 1) * (D_8010DDB0 / 2));
        func_8005B888(D_8010DDA0, 0, (D_8010DDAC + 1) * LINES);
        D_8010DDCC = 0;
        D_8010DDA4 = 0;
        D_8010DDC4 = 0;
        D_8010DDC8 = 1;
        D_8010DDD0 = draw;
        D_8010DDA8 = D_8010DDA0 + (D_8010DDAC + 1) * (LINES - 1);
        func_8005C16C(func_800609D0, func_80060CA8);
    }
}

void func_80060614(void)
{
    D_8010DDC8 = 1 - D_8010DDC8;
    D_8010DDC4 = 1 - D_8010DDC4;
    func_8005B888(D_8010DD90[D_8010DDC4], 0, (D_8010DDAC + 1) * D_8010DDB0);
    func_8005B888(D_8010DD98[D_8010DDC4], 0, (D_8010DDAC / 2 + 1) * (D_8010DDB0 / 2));
    D_8010DDCC = 0;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/console", func_800606F4);
#else
void func_800606F4(void)
{
    u8 *from = D_8010DDA0;
    u8 *to = D_8010DD90[D_8010DDC8] + (D_8010DDAC + 1) * (D_8010DDB0 - LINES);
    s32 i;

    for (i = (D_8010DDAC + 1) * LINES; i != 0; i--)
    {
        if (*from != 0)
        {
            *to = *from;
        }
        from++;
        to++;
    }
    Draw(D_8010DD90[D_8010DDC8], D_8010DDAC, D_8010DDB0, D_8010DDB4, D_8010DDB8, 0);
    Draw(D_8010DD98[D_8010DDC8], D_8010DDAC / 2, D_8010DDB0 / 2, D_8010DDB4 * 2, D_8010DDB8 * 2, 1);
}
#endif

void func_800609D0(u8 *text)
{
    s32 letter;

    if (text == NULL)
    {
        return;
    }
    while ((letter = *text) != 0)
    {
        s32 code = (u8)letter;

        if (code == 8)
        {
            if (D_8010DDA4 == -1)
            {
                NewLine();
            }
            do
            {
                if (D_8010DDA4 < D_8010DDAC)
                {
                    D_8010DDA8[D_8010DDA4] = ' ';
                }
                D_8010DDA4++;
            } while (D_8010DDA4 & 7);
        }
        else if (code == '\n')
        {
            if (D_8010DDA4 == -1)
            {
                NewLine();
            }
            D_8010DDA4 = -1;
        }
        else if (code == '\r')
        {
        }
        else if (code == ' ')
        {
            if (D_8010DDA4 == -1)
            {
                NewLine();
            }
            if (D_8010DDA4 < D_8010DDAC)
            {
                D_8010DDA8[D_8010DDA4] = code;
            }
            D_8010DDA4++;
        }
        else
        {
            if (D_8010DDA4 == -1 || D_8010DDA4 >= D_8010DDAC)
            {
                NewLine();
            }
            D_8010DDA8[D_8010DDA4] = *text;
            D_8010DDA4++;
        }
        text++;
    }
}

void func_80060CA8(u8 *text, s32 x, s32 y)
{
    s32 letter;
    s32 left = x;
    s32 width;
    s32 height;
    u8 *screen;

    if (text == NULL)
    {
        return;
    }
    if (D_8010DDCC)
    {
        width = D_8010DDAC / 2;
        height = D_8010DDB0 / 2;
        screen = D_8010DD98[D_8010DDC4];
    }
    else
    {
        width = D_8010DDAC;
        height = D_8010DDB0;
        screen = D_8010DD90[D_8010DDC4];
    }
    if (x >= width)
    {
        return;
    }
    while ((letter = *text) != 0 && y < height)
    {
        if ((u8)letter == 8)
        {
            do
            {
                if (x < width && x >= 0 && y >= 0)
                {
                    screen[y * (width + 1) + x] = ' ';
                }
                x++;
            } while (x & 7);
        }
        else if ((u8)letter == '\r')
        {
        }
        else if ((u8)letter == '\n')
        {
            y++;
            x = left;
        }
        else
        {
            if (x < width && x >= 0 && y >= 0)
            {
                screen[y * (width + 1) + x] = letter;
            }
            x++;
        }
        text++;
    }
}

void func_80060E2C(s32 x, s32 y, char *format, ...)
{
    void *arguments = &format + 1;
    s32 charWidth = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    s32 charHeight = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;
    s32 column;
    s32 line;

    column = (x - D_8010DDBC) / charWidth;
    line = (y - D_8010DDC0) / charHeight;
    func_80060CA8(func_8005C0E0(format, arguments), column, line);
}

void func_80060F3C(Vector *position, char *format, ...)
{
    void *arguments = &format + 1;
    Vector screen;
    char pad[STACK_PAD(screen)];
    s32 x;
    s32 y;
    s32 *column = &x;
    s32 *line = &y;
    s32 charWidth = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    s32 charHeight = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;

    func_80063B80(func_8005E6F0(), 0, position, &screen);
    func_800613A8(screen.x, screen.y, column, line);
    *column = ((s32)screen.x - D_8010DDBC) / charWidth;
    *line = ((s32)screen.y - D_8010DDC0) / charHeight;
    func_80060CA8(func_8005C0E0(format, arguments), *column, *line);
}

void func_800610E4(void)
{
    if (--D_800BF640 == 0)
    {
        func_80059B40(D_8010DD90[0]);
        func_80059B40(D_8010DD90[1]);
        func_80059B40(D_8010DD98[0]);
        func_80059B40(D_8010DD98[1]);
        func_80059B40(D_8010DDA0);
        D_8010DDD0 = NULL;
        func_8005C16C(NULL, NULL);
    }
}

void func_8006116C(void)
{
    D_8010DDCC = 1;
}

void func_8006117C(void)
{
    D_8010DDCC = 0;
}

void func_80061188(s32 *width, s32 *height)
{
    if (width != NULL)
    {
        *width = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    }
    if (height != NULL)
    {
        *height = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;
    }
}

void func_800611DC(s32 *columns, s32 *lines)
{
    if (columns != NULL)
    {
        *columns = D_8010DDCC ? D_8010DDAC / 2 : D_8010DDAC;
    }
    if (lines != NULL)
    {
        *lines = D_8010DDCC ? D_8010DDB0 / 2 : D_8010DDB0;
    }
}

void func_80061238(Vector *position, s32 *column, s32 *line)
{
    Vector screen;
    char pad[STACK_PAD(screen)];
    s32 charWidth = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    s32 charHeight = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;

    func_80063B80(func_8005E6F0(), 0, position, &screen);
    func_800613A8(screen.x, screen.y, column, line);
    *column = ((s32)screen.x - D_8010DDBC) / charWidth;
    *line = ((s32)screen.y - D_8010DDC0) / charHeight;
}

void func_800613A8(s32 x, s32 y, s32 *column, s32 *line)
{
    s32 charWidth = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    s32 charHeight = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;

    *column = (x - D_8010DDBC) / charWidth;
    *line = (y - D_8010DDC0) / charHeight;
}

void func_80061478(s32 column, s32 line, s32 *x, s32 *y)
{
    s32 charWidth = D_8010DDCC ? D_8010DDB4 * 2 : D_8010DDB4;
    s32 charHeight = D_8010DDCC ? D_8010DDB8 * 2 : D_8010DDB8;

    *x = column * charWidth + D_8010DDBC;
    *y = line * charHeight + D_8010DDC0;
}
