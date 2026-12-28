#include "slus_009.97/library.h"

s32 D_80109200;
s32 D_80109204;
s32 D_80109208;
s32 (*D_8010920C)(void *, void *);

static inline s32 Length(char *text)
{
    char *end = text;

    while (*end++ != 0)
    {
    }
    return end - text - 1;
}

/* Copies a text and fills the rest with zeros */
static inline void Copy(char *to, char *from, s32 size)
{
    while (size != 0 && (*to++ = *from++) != 0)
    {
        size--;
    }
    if (size != 0)
    {
        while (--size != 0)
        {
            *to++ = 0;
        }
    }
}

void *func_8005A2B4(void *to, void *from, s32 size)
{
    u8 *out = to;
    u8 *in = from;
    u32 count;

    if (size == 0 || to == from)
    {
        return to;
    }
    if ((u32)to < (u32)from)
    {
        count = (u32)in;
        if ((count | (u32)out) & 3)
        {
            if (((count ^ (u32)out) & 3) || size < 4)
            {
                count = size;
            }
            else
            {
                count = 4 - (count & 3);
            }
            size -= count;
            do
            {
                *out++ = *in++;
            } while (--count != 0);
        }
        count = (u32)size >> 2;
        if (count != 0)
        {
            do
            {
                *(u32 *)out = *(u32 *)in;
                in += 4;
                out += 4;
            } while (--count != 0);
        }
        count = size & 3;
        if (count != 0)
        {
            do
            {
                *out++ = *in++;
            } while (--count != 0);
        }
    }
    else
    {
        in += size;
        out += size;
        count = (u32)in;
        if ((count | (u32)out) & 3)
        {
            if (((count ^ (u32)out) & 3) || size <= 4)
            {
                count = size;
            }
            else
            {
                count &= 3;
            }
            size -= count;
            do
            {
                *--out = *--in;
            } while (--count != 0);
        }
        count = (u32)size >> 2;
        if (count != 0)
        {
            do
            {
                in -= 4;
                out -= 4;
                *(u32 *)out = *(u32 *)in;
            } while (--count != 0);
        }
        count = size & 3;
        if (count != 0)
        {
            do
            {
                *--out = *--in;
            } while (--count != 0);
        }
    }
    return to;
}

f64 func_8005A41C(char *text)
{
    f64 whole;
    f64 part = 0.0;
    f64 divisor = 1.0;
    f64 sign = 1.0;
    f64 power;
    f64 factor;
    f64 powerSign;

    if (*text == ' ')
    {
        while (*++text == ' ')
        {
        }
    }
    if (*text == '-')
    {
        sign = -1.0;
        text++;
    }
    if (*text == '+')
    {
        text++;
    }
    for (whole = 0.0; IS_DIGIT(*text); text++)
    {
        whole = whole * 10.0 + (*text - '0');
    }
    if (*text == '.')
    {
        text++;
        part = 0.0;
        while (IS_DIGIT(*text))
        {
            part = part * 10.0 + (*text - '0');
            text++;
            divisor *= 10.0;
        }
    }
    if (*text == 'e' || *text == 'E')
    {
        text++;
        powerSign = 1.0;
        if (*text == '-')
        {
            text++;
            powerSign = -1.0;
        }
        if (*text == '+')
        {
            text++;
        }
        for (power = 0.0; IS_DIGIT(*text); text++)
        {
            power = power * 10.0 + (*text - '0');
        }
        if (power < 30.0)
        {
            factor = 1.0;
            while (power != 0.0)
            {
                factor *= 10.0;
                power -= 1.0;
            }
        }
        else
        {
            factor = func_800521AC(10.0, power);
        }
        if (powerSign < 0.0)
        {
            return sign * (whole + part / divisor) / factor;
        }
        return sign * (whole + part / divisor) * factor;
    }
    return sign * (whole + part / divisor);
}

void func_8005A8A8(char *path, char *drive, char *folder, char *name, char *extension)
{
    char *end;
    char *slash = NULL;
    char *dot = NULL;
    s32 length;

    if (Length(path) > 0 && path[1] == ':')
    {
        if (drive != NULL)
        {
            Copy(drive, path, 2);
            drive[2] = 0;
        }
        path += 2;
    }
    else if (drive != NULL)
    {
        *drive = 0;
    }
    for (end = path; *end != 0; end++)
    {
        if (*end == '/' || *end == '\\')
        {
            slash = end + 1;
        }
        else if (*end == '.')
        {
            dot = end;
        }
    }
    if (slash != NULL)
    {
        if (folder != NULL)
        {
            length = slash - path;
            if (length >= 256)
            {
                length = 255;
            }
            Copy(folder, path, length);
            folder[length] = 0;
        }
        path = slash;
    }
    else if (folder != NULL)
    {
        *folder = 0;
    }
    if (dot != NULL && dot >= path)
    {
        if (name != NULL)
        {
            length = dot - path;
            if (length >= 256)
            {
                length = 255;
            }
            Copy(name, path, length);
            name[length] = 0;
        }
        if (extension != NULL)
        {
            length = end - dot;
            if (length >= 256)
            {
                length = 255;
            }
            Copy(extension, dot, length);
            extension[length] = 0;
        }
    }
    else
    {
        if (name != NULL)
        {
            length = end - path;
            if (length > 256)
            {
                length = 256;
            }
            Copy(name, path, length);
            name[length] = 0;
        }
        if (extension != NULL)
        {
            *extension = 0;
        }
    }
}

static void func_8005ABFC(char *first, char *last)
{
    char *i;
    char *j;
    char *middle;
    char *swap;
    char *next;
    char other;
    s32 left;
    s32 right;
    s32 count;

    left = last - first;
    do
    {
        middle = i = first + D_80109200 * ((u32)(left / D_80109200) >> 1);
        if (left >= D_80109208)
        {
            swap = first;
            j = D_8010920C(swap, i) > 0 ? swap : i;
            next = last - D_80109200;
            if (D_8010920C(j, next) > 0)
            {
                j = j == swap ? i : swap;
                if (D_8010920C(j, next) < 0)
                {
                    j = next;
                }
            }
            if (j != i)
            {
                count = D_80109200;
                do
                {
                    other = *i;
                    *i++ = *j;
                    *j++ = other;
                } while (--count != 0);
            }
        }
        i = first;
        j = last - D_80109200;
        while (1)
        {
            while (i < middle && D_8010920C(i, middle) <= 0)
            {
                i += D_80109200;
            }
            while (j > middle)
            {
                if (D_8010920C(middle, j) <= 0)
                {
                    j -= D_80109200;
                    continue;
                }
                next = i + D_80109200;
                if (i == middle)
                {
                    middle = swap = j;
                }
                else
                {
                    swap = j;
                    j -= D_80109200;
                }
                goto exchange;
            }
            if (i == middle)
            {
                break;
            }
            swap = middle;
            next = middle = i;
            j -= D_80109200;
    exchange:
            count = D_80109200;
            do
            {
                other = *i;
                *i++ = *swap;
                *swap++ = other;
            } while (--count != 0);
            i = next;
        }
        j = middle;
        i = j + D_80109200;
        left = j - first;
        right = last - i;
        if (left <= right)
        {
            if (left >= D_80109204)
            {
                func_8005ABFC(first, j);
            }
            first = i;
            left = right;
        }
        else
        {
            if (right >= D_80109204)
            {
                func_8005ABFC(i, last);
            }
            last = j;
        }
    } while (left >= D_80109204);
}

void func_8005AEE0(char *first, s32 count, s32 size, s32 (*compare)(void *, void *))
{
    char *i;
    char *j;
    char *low;
    char *high;
    char *last;
    char *start;
    char other;

    if (count < 2)
    {
        return;
    }
    D_80109200 = size;
    D_8010920C = compare;
    D_80109204 = size * 4;
    D_80109208 = size * 6;
    last = first + count * size;
    if (count >= 4)
    {
        func_8005ABFC(first, last);
        high = first + D_80109204;
    }
    else
    {
        high = last;
    }
    for (j = low = first; (low += D_80109200) < high;)
    {
        if (D_8010920C(j, low) > 0)
        {
            j = low;
        }
    }
    if (j != first)
    {
        for (i = first, high = first + D_80109200; i < high;)
        {
            other = *j;
            *j++ = *i;
            *i++ = other;
        }
    }
    for (start = first; (high = start += D_80109200) < last;)
    {
        while (D_8010920C(high -= D_80109200, start) > 0)
        {
        }
        if ((high += D_80109200) != start)
        {
            for (low = start + D_80109200; --low >= start;)
            {
                other = *low;
                for (i = j = low; (j -= D_80109200) >= high; i = j)
                {
                    *i = *j;
                }
                *i = other;
            }
        }
    }
}

s32 func_8005B0F8(s32 *found, char *items, s32 count, void *key, s32 size, s32 (*compare)(void *, void *))
{
    s32 low = 0;
    s32 middle = 0;
    s32 high = count - 1;
    s32 order;
    char *item;

    if (found != NULL)
    {
        *found = 0;
    }
    if (count == 0)
    {
        return 0;
    }
    while (low <= high)
    {
        middle = (high - low) >> 1;
        item = items + (low + middle) * size;
        order = compare(key, item);
        if (order >= 0)
        {
            if (order == 0)
            {
                for (item -= size; item > items && compare(key, item) == 0; item -= size)
                {
                    middle--;
                }
                if (found != NULL)
                {
                    *found = low + middle;
                }
                return 1;
            }
            low += 1 + middle;
        }
        else
        {
            high -= middle + 1;
        }
    }
    if (found != NULL)
    {
        *found = low + middle;
    }
    return 0;
}
