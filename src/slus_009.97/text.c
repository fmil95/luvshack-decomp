#include "slus_009.97/text.h"

static inline s32 Random(void)
{
    D_800BE9FC = D_800BE9FC * 214013 + 2531011;
    return D_800BE9FC >> 16 & 0x7FFF;
}

void func_8005B224(s32 seed)
{
    D_800BE9FC = seed;
}

s32 func_8005B230(void)
{
    return Random();
}

s32 func_8005B27C(s32 low, s32 high)
{
    return Random() % (high - low + 1) + low;
}

f32 func_8005B310(f32 low, f32 high)
{
    return Random() / 32767.0f * (high - low) + low;
}

u32 func_8005B3C0(char *text)
{
    char *end = text;

    while (*end++)
    {
    }
    return end - text - 1;
}

char *func_8005B3E0(char *to, char *from)
{
    char *out = to;

    while ((*out++ = *from++))
    {
    }
    return to;
}

char *func_8005B400(char *to, char *from, s32 count)
{
    char *out = to;

    while (count && (*out++ = *from++))
    {
        count--;
    }
    if (count)
    {
        while (--count)
        {
            *out++ = 0;
        }
    }
    return to;
}

char *func_8005B460(char *to, char *from)
{
    char *out = to;

    while (*out)
    {
        out++;
    }
    while ((*out++ = *from++))
    {
    }
    return to;
}

char *func_8005B4A4(char *to, char *from, s32 count)
{
    char *start = to;

    while (*to++)
    {
    }
    to--;
    while (count--)
    {
        if (!(*to++ = *from++))
        {
            return start;
        }
    }
    *to = 0;
    return start;
}

s32 func_8005B4F4(char *a, char *b)
{
    s32 difference;

    while (!(difference = *(u8 *)a - *(u8 *)b) && *b)
    {
        a++;
        b++;
    }
    return difference;
}

s32 func_8005B528(char *a, char *b, s32 count)
{
    if (!count)
    {
        return 0;
    }
    while (--count && *a && *a == *b)
    {
        a++;
        b++;
    }
    return *(u8 *)a - *(u8 *)b;
}

s32 func_8005B578(u8 *a, u8 *b)
{
    s32 letterA;
    s32 letterB;

    do
    {
        letterB = *b++;
        if (letterB >= 'A')
        {
            if (letterB <= 'Z')
            {
                letterB += 'a' - 'A';
            }
        }
        letterA = *a++;
        if (letterA >= 'A')
        {
            if (letterA <= 'Z')
            {
                letterA += 'a' - 'A';
            }
        }
    } while (letterB && letterB == letterA);
    return letterA - letterB;
}

char *func_8005B5D8(char *text, s32 letter)
{
    char *start = text;

    while (*text++)
    {
    }
    while (--text != start && *text != (char)letter)
    {
    }
    if (*text == (char)letter)
    {
        return text;
    }
    return NULL;
}

char *func_8005B630(char *text)
{
    char *at = text;

    if (text == NULL)
    {
        return NULL;
    }
    while (*at)
    {
        if (*at >= 'a' && *at <= 'z')
        {
            *at -= 'a' - 'A';
        }
        at++;
    }
    return text;
}

char *func_8005B688(char *text)
{
    char *at = text;

    if (text == NULL)
    {
        return NULL;
    }
    while (*at)
    {
        if (*at >= 'A' && *at <= 'Z')
        {
            *at += 'a' - 'A';
        }
        at++;
    }
    return text;
}

char *func_8005B6E0(char *text, char *find)
{
    char *with;

    while (*text)
    {
        while (*text && *text != *find)
        {
            text++;
        }
        with = find;
        while (*with && *text == *with)
        {
            text++;
            with++;
        }
        if (!*with)
        {
            return text;
        }
    }
    return NULL;
}

s32 func_8005B788(s32 letter)
{
    if (letter >= 'a' && letter <= 'z')
    {
        letter -= 'a' - 'A';
    }
    return letter;
}

s32 func_8005B7A4(s32 letter)
{
    if (letter >= 'A' && letter <= 'Z')
    {
        letter += 'a' - 'A';
    }
    return letter;
}

s32 func_8005B7C0(u8 *text)
{
    s32 letter;
    s32 sign;
    s32 total;

    while (*text == ' ')
    {
        text++;
    }
    letter = *text++;
    sign = letter;
    if (letter == '-' || letter == '+')
    {
        letter = *text++;
    }
    total = 0;
    while (letter >= '0' && letter <= '9')
    {
        total = total * 10 + (letter - '0');
        letter = *text++;
    }
    if (sign == '-')
    {
        return -total;
    }
    return total;
}

void *func_8005B860(void *to, void *from, s32 count)
{
    if (!count)
    {
        return to;
    }
    return func_8005A2B4(to, from, count);
}

void *func_8005B888(void *to, s32 value, s32 count)
{
    u8 *at = to;
    u8 *end;
    u32 word;

    value &= 0xFF;
    end = at + count;
    word = value << 24 | value << 16 | value << 8 | value;
    while (at < end && (u32)at & 3)
    {
        *at++ = value;
    }
    while (at + 4 < end)
    {
        *(u32 *)at = word;
        at += 4;
    }
    while (at < end)
    {
        *at++ = value;
    }
    return to;
}

void *func_8005B924(void *from, s32 value, s32 count)
{
    u8 *at = from;

    while (count && *at != (u8)value)
    {
        at++;
        count--;
    }
    return count ? at : NULL;
}

s32 func_8005B970(u8 *a, u8 *b, s32 count)
{
    u8 *end = a + count;

    if (count >= 4 && !((u32)a & 3) && !((u32)b & 3))
    {
        end -= 4;
        while (a <= end)
        {
            if (*(s32 *)a != *(s32 *)b)
            {
                a -= 4;
                b -= 4;
                break;
            }
            a += 4;
            b += 4;
        }
        end += 4;
    }
    while (a < end)
    {
        if (*a != *b)
        {
            if (*a < *b)
            {
                return -1;
            }
            return 1;
        }
        a++;
        b++;
    }
    return 0;
}

/* Checksum (CRC-32). The registers are assigned differently */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/text", func_8005BA18);
#else
u32 func_8005BA18(u8 *data, s32 size, u32 start)
{
    u32 table[256];
    u32 crc = ~start;
    u32 value;
    u32 i;
    u32 bit;
    u8 *end;

    for (i = 0; i < 256; i++)
    {
        value = i;
        for (bit = 0; bit < 8; bit++)
        {
            value = value & 1 ? value >> 1 ^ 0xEDB88320 : value >> 1;
        }
        table[i] = value;
    }
    for (end = data + size; data < end; data++)
    {
        crc = table[(crc ^ *data) & 0xFF] ^ (crc >> 8 & 0xFFFFFF);
    }
    return ~crc;
}
#endif

void func_8005BAC4(char *path, char *drive, char *folder, char *name, char *extension)
{
    char *at;

    if (drive && *drive)
    {
        *path++ = *drive;
        *path++ = ':';
    }
    if ((at = folder) && *at)
    {
        do
        {
            *path++ = *at++;
        } while (*at);
        if (*(at - 1) != '/' && *(at - 1) != '\\')
        {
            *path++ = '\\';
        }
    }
    if (name)
    {
        at = name;
        while (*at)
        {
            *path++ = *at++;
        }
    }
    if (extension)
    {
        at = extension;
        if (*at)
        {
            if (*at != '.')
            {
                *path++ = '.';
            }
            while (*at)
            {
                *path++ = *at++;
            }
        }
    }
    *path = 0;
}

char *func_8005BBCC(char *format, ...)
{
    D_800BEA08 = func_8005CE28(D_80109210, format, ARGS(format));
    return D_80109210;
}

s32 func_8005BC20(char *format, ...)
{
    D_800BEA08 = func_8005CE28(D_80109210, format, ARGS(format));
    if (D_800BEA0C != NULL)
    {
        D_800BEA0C(D_80109210);
    }
    return D_800BEA08;
}

s32 func_8005BC90(s32 x, s32 y, char *format, ...)
{
    D_800BEA08 = func_8005CE28(D_80109210, format, ARGS(format));
    D_800BEA10(D_80109210, x, y);
    return D_800BEA08;
}

s32 func_8005BD0C(char *to, char *format, ...)
{
    D_800BEA08 = func_8005CE28(to, format, ARGS(format));
    return D_800BEA08;
}

s32 func_8005BD44(void *file, char *format, ...)
{
    char *at;
    char *line;
    s32 length;
    s32 written;

    func_8005CE28(D_80109210, format, ARGS(format));
    at = D_80109210;
    line = at;
    length = 0;
    written = 0;
    while (*at)
    {
        if (*at == '\n')
        {
            if (length > 0)
            {
                func_8005BFCC(line, 1, length, file);
                written += length;
                length = 0;
                line = at;
            }
            func_8005BFCC(&D_8007EF2C, 1, 1, file);
            written++;
        }
        at++;
        length++;
    }
    if (length > 0)
    {
        func_8005BFCC(line, 1, length, file);
        written += length;
    }
    return written;
}

void func_8005BE58(void)
{
    if (D_800BEA00++ == 0)
    {
        D_800BEA04 = 0x12345678;
        func_80063F54();
        func_8005C124(func_800640B4, func_800647FC, func_800646AC, func_80064808, func_80064788, func_80064810,
                      func_8006481C);
    }
}

void func_8005BEE4(void)
{
}

void *func_8005BEEC(char *name, char *mode)
{
    return D_800BEA14(name, mode);
}

void func_8005BF14(void *file)
{
    D_800BEA18(file);
}

s32 func_8005BF3C(void *to, s32 size, s32 count, void *file)
{
    s32 length = size * count;

    if (length == 0)
    {
        return 0;
    }
    return D_800BEA1C(file, to, length) / size;
}

s32 func_8005BFCC(void *from, s32 size, s32 count, void *file)
{
    return 0;
}
