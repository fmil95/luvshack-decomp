#include "slus_009.97/format.h"

char D_800BEA30[PAD_SIZE] = "                ";
char D_800BEA40[PAD_SIZE] = "0000000000000000";

/* Printing of numbers and texts, after the vfprintf of BSD */

static inline f64 Power(f64 base, s32 exponent)
{
    f64 result;

    if (exponent == 0)
    {
        return 1.0;
    }
    if (base == 0.0)
    {
        return 0.0;
    }
    if (exponent < 0)
    {
        exponent = -exponent;
        base = 1.0 / base;
    }
    result = 1.0;
    while (1)
    {
        if (exponent & 1)
        {
            result *= base;
        }
        exponent >>= 1;
        if (exponent == 0)
        {
            return result;
        }
        base *= base;
    }
    return result;
}

/* Writes a number in the way of %e, %f or %g; returns the length */
s32 func_8005C1A8(char *to, f64 number, u8 type, s32 width, s32 precision)
{
    char decimals[128];
    char digits[128];
    char exponents[16];
    char pad[STACK_PAD(exponents)];
    char *decimal = decimals;
    char *digit = &digits[127];
    char *exponent = &exponents[15];
    char *at;
    char *end;
    s32 left;
    s32 digitCount;
    s32 decimalCount;
    s32 isNegative;
    s32 isFixed;
    s32 hasPoint;
    s32 spaces;
    f64 scale;
    f64 round;
    s32 exponentCount;

    *digit = '\0';
    *exponent = '\0';
    if (number != number)
    {
        char *out = to;

        if (number < 0)
        {
            *out = '-';
            out = to + 1;
        }
        func_8005B3E0(out, "Inf");
        return 0;
    }
    if (number != number)
    {
        func_8005B3E0(to, "NaN");
        return 0;
    }
    isNegative = number < 0;
    if (isNegative)
    {
        number = -number;
    }
    if (precision > 126)
    {
        precision = 126;
    }
    if (precision == 6)
    {
        scale = 1000000.0;
    }
    else
    {
        scale = Power(10.0, precision);
    }
    round = 0.5 / scale;
    isFixed = 0;
    if (type == 'f' || (type == 'g' && (number == 0 || (number >= 0.0001 && number < scale))))
    {
        isFixed = 1;
    }
    digitCount = 0;
    decimalCount = 0;
    exponentCount = 0;
    if (isFixed)
    {
        f64 whole;
        f64 part;
        s32 i;
        s32 rest;
        char *before;

        number = func_8005675C(number, &whole);
        if (number >= round || type != 'g')
        {
            number += round;
            if (number >= 1.0)
            {
                whole += 1.0;
                number -= 1.0;
            }
            for (i = 0; i < precision; i++)
            {
                number = func_8005675C(number * 10.0, &part);
                *decimal++ = (s32)part + '0';
                decimalCount++;
            }
            if (type == 'g')
            {
                for (at = decimal - 1; at >= decimals && *at == '0'; decimalCount--)
                {
                    *at-- = '\0';
                }
            }
        }
        if (whole == 0)
        {
            if (type != 'g' || decimalCount < precision || decimalCount < width)
            {
                *--digit = '0';
                digitCount = 1;
            }
        }
        else if (whole <= 2147483647.0)
        {
            for (rest = (s32)whole; rest != 0; rest /= 10)
            {
                *--digit = rest % 10 + '0';
                digitCount++;
            }
        }
        else
        {
            while (whole > 0.5)
            {
                *--digit = (s32)((func_8005675C(whole / 10.0, &whole) + 0.05) * 10.0) + '0';
                digitCount++;
            }
        }
        if (type == 'g')
        {
            s32 most = precision < width ? width : precision;
            s32 extra = digitCount + decimalCount - most;

            if (decimalCount < extra)
            {
                extra = decimalCount;
            }
            if (extra > 0)
            {
                for (at = &decimals[decimalCount - 1]; at >= decimals && extra > 0; extra--, at = before)
                {
                    u8 last = *at;
                    char *next;

                    before = at - 1;
                    decimalCount--;
                    *at = '\0';
                    if (last >= '6')
                    {
                        s32 carry = 1;

                        for (next = before; next >= decimals && carry; next--)
                        {
                            if (++*next > '9')
                            {
                                *next = '0';
                            }
                            else
                            {
                                carry = 0;
                            }
                        }
                        if (carry)
                        {
                            for (next = &digits[126]; next >= digit && carry; next--)
                            {
                                if (++*next > '9')
                                {
                                    *next = '0';
                                }
                                else
                                {
                                    carry = 0;
                                }
                            }
                            if (carry)
                            {
                                last = '1';
                                *--digit = last;
                                digitCount++;
                                extra--;
                            }
                        }
                    }
                }
            }
        }
    }
    else
    {
        s32 power = 0;
        s32 isSmall;
        f64 whole;
        f64 part;
        s32 i;
        f64 limit;

        while (number >= 10.0)
        {
            number *= 0.1;
            power++;
        }
        limit = 1.0 - round;
        while (number > 0 && number < limit)
        {
            number *= 10.0;
            power--;
        }
        number = func_8005675C(number, &whole);
        if (type == 'g')
        {
            precision--;
            round = 0.5 / (scale / 10.0);
        }
        if (number >= round || type != 'g')
        {
            number += round;
            if (number >= 1.0)
            {
                number -= 1.0;
                whole += 1.0;
                if (whole >= 10.0)
                {
                    power++;
                    whole /= 10.0;
                    number /= 10.0;
                }
            }
            for (i = 0; i < precision; i++)
            {
                number = func_8005675C(number * 10.0, &part);
                *decimal++ = (s32)part + '0';
                decimalCount++;
            }
            if (type == 'g')
            {
                for (at = decimal - 1; at >= decimals && *at == '0'; decimalCount--)
                {
                    *at-- = '\0';
                }
            }
        }
        isSmall = power < 0;
        if (isSmall)
        {
            power = -power;
        }
        for (; power > 0; power /= 10)
        {
            *--exponent = power % 10 + '0';
            exponentCount++;
        }
        while (exponentCount < 2)
        {
            *--exponent = '0';
            exponentCount++;
        }
        *--exponent = isSmall ? '-' : '+';
        *--exponent = 'e';
        exponentCount += 2;
        *--digit = (s32)whole + '0';
        digitCount = 1;
    }
    hasPoint = 0;
    if (type != 'g' || decimalCount > 0)
    {
        hasPoint = 1;
    }
    spaces = width - (isNegative + digitCount + hasPoint + decimalCount + exponentCount);
    if (spaces < 0)
    {
        spaces = 0;
    }
    end = to;
    for (left = 0; left < spaces; left++)
    {
        *end++ = ' ';
    }
    if (isNegative)
    {
        *end++ = '-';
    }
    for (left = 0; left < digitCount; left++)
    {
        *end++ = *digit++;
    }
    if (hasPoint)
    {
        *end++ = '.';
        decimal = decimals;
        for (left = 0; left < decimalCount; left++)
        {
            *end++ = *decimal++;
        }
    }
    for (left = 0; left < exponentCount; left++)
    {
        *end++ = *exponent++;
    }
    *end = '\0';
    return end - to;
}

static inline void Put(char **to, char *from, s32 count)
{
    s32 i;

    for (i = 0; i < count; i++)
    {
        **to = from[i];
        (*to)++;
    }
}

static inline void Pad(char **to, s32 count, char *with)
{
    if (count > 0)
    {
        s32 left = count;

        while (left > PAD_SIZE)
        {
            Put(to, with, PAD_SIZE);
            left -= PAD_SIZE;
        }
        Put(to, with, left);
    }
}

static inline s32 GetSigned(s32 flags, void **arguments)
{
    switch (flags & (LONG_DOUBLE | LONG | QUAD | SHORT))
    {
    case LONG_DOUBLE:
    case LONG:
        return NEXT(*arguments, s32);
    case QUAD:
        return NEXT(*arguments, s32);
    case SHORT:
        return (s16)NEXT(*arguments, s32);
    default:
        return NEXT(*arguments, s32);
    }
}

static inline u32 GetUnsigned(s32 flags, void **arguments)
{
    switch (flags & (LONG_DOUBLE | LONG | QUAD | SHORT))
    {
    case LONG_DOUBLE:
    case LONG:
        return NEXT(*arguments, u32);
    case QUAD:
        return NEXT(*arguments, u32);
    case SHORT:
        return *(u16 *)&NEXT(*arguments, u32);
    default:
        return NEXT(*arguments, u32);
    }
}

/* Writes a number backwards from the end of its place; returns its first digit */
static inline char *WriteNumber(u32 number, char *end, s32 base, s32 hasZero, char *digits)
{
    char *at = end;
    s32 rest;

    switch (base)
    {
    case 10:
        if (number < 10)
        {
            *--at = number + '0';
            return at;
        }
        if (number > 0x7FFFFFFF)
        {
            *--at = number % 10 + '0';
            rest = number / 10;
        }
        else
        {
            rest = number;
        }
        do
        {
            *--at = rest % 10 + '0';
            rest /= 10;
        } while (rest != 0);
        break;
    case 8:
        do
        {
            *--at = (number & 7) + '0';
            number >>= 3;
        } while (number != 0);
        if (hasZero && *at != '0')
        {
            *--at = '0';
        }
        break;
    case 16:
        do
        {
            *--at = digits[number & 15];
            number >>= 4;
        } while (number != 0);
        break;
    default:
        return NULL;
    }
    return at;
}

/* vsprintf */
s32 func_8005CE28(char *to, char *format, void *arguments)
{
    char buffer[128];
    char prefix[2];
    char pad[STACK_PAD(prefix)];
    char sign;
    u8 letter;
    char *text;
    s32 count;
    s32 flags;
    s32 width;
    s32 precision;
    s32 zeros;
    s32 size;
    s32 total;
    s32 base;
    u32 number = 0;
    u32 quad = 0;
    char *digits = NULL;
    char *next = format;
    s32 length = 0;

    for (;;)
    {
        for (text = next; (letter = *next) != '\0' && letter != '%'; next++)
        {
        }
        if ((count = next - text) != 0)
        {
            Put(&to, text, count);
            length += count;
        }
        if (letter == '\0')
        {
            goto done;
        }
        next++;
        flags = 0;
        zeros = 0;
        width = 0;
        precision = -1;
        sign = '\0';
    more:
        letter = *next++;
    again:
        switch (letter)
        {
        case ' ':
            if (!sign)
            {
                sign = ' ';
            }
            goto more;
        case '#':
            flags |= ALTERNATE;
            goto more;
        case '*':
            width = NEXT(arguments, s32);
            if (width >= 0)
            {
                goto more;
            }
            width = -width;
            /* fall through */
        case '-':
            flags |= LEFT;
            goto more;
        case '+':
            sign = '+';
            goto more;
        case '.':
            if ((letter = *next++) == '*')
            {
                count = NEXT(arguments, s32);
                precision = count < 0 ? -1 : count;
                goto more;
            }
            count = 0;
            while (letter >= '0' && letter <= '9')
            {
                count = 10 * count + (letter - '0');
                letter = *next++;
            }
            precision = count < 0 ? -1 : count;
            goto again;
        case '0':
            flags |= ZERO_PAD;
            goto more;
        case '1':
        case '2':
        case '3':
        case '4':
        case '5':
        case '6':
        case '7':
        case '8':
        case '9':
            count = 0;
            do
            {
                count = 10 * count + (letter - '0');
                letter = *next++;
            } while (letter >= '0' && letter <= '9');
            width = count;
            goto again;
        case 'L':
            flags |= LONG_DOUBLE;
            goto more;
        case 'h':
            flags |= SHORT;
            goto more;
        case 'l':
            flags |= LONG;
            goto more;
        case 'q':
            flags |= QUAD;
            goto more;
        case 'c':
            *(text = buffer) = NEXT(arguments, s32);
            size = 1;
            sign = '\0';
            break;
        case 'D':
            flags |= LONG;
            /* fall through */
        case 'd':
        case 'i':
            if (flags & QUAD)
            {
                quad = NEXT(arguments, s32);
                if ((s32)quad < 0)
                {
                    quad = -quad;
                    sign = '-';
                }
            }
            else
            {
                number = GetSigned(flags, &arguments);
                if ((s32)number < 0)
                {
                    number = -number;
                    sign = '-';
                }
            }
            base = 10;
            goto number;
        case 'g':
        case 'G':
            if (precision == 0)
            {
                precision = 1;
            }
            /* fall through */
        case 'e':
        case 'E':
        case 'f':
        {
            f64 real;

            if (sign == '+')
            {
                Put(&to, &sign, 1);
                width--;
                length++;
            }
            if (precision == -1)
            {
                precision = 6;
            }
            if (flags & LONG_DOUBLE)
            {
                real = (f64)NEXT(arguments, long double);
            }
            else
            {
                real = NEXT(arguments, f64);
            }
            if (flags & LEFT)
            {
                width = -width;
            }
            size = func_8005C1A8(buffer, real, letter, width, precision);
            if (flags & ZERO_PAD)
            {
                s32 i;

                for (i = 0; buffer[i] == ' '; i++)
                {
                    buffer[i] = '0';
                }
            }
            Put(&to, buffer, size);
            if (flags & LEFT)
            {
                Pad(&to, -width - size, D_800BEA30);
            }
            length += width > size ? width : size;
            continue;
        }
        case 'n':
            if (flags & QUAD)
            {
                *NEXT(arguments, s32 *) = length;
            }
            else if (flags & LONG)
            {
                *NEXT(arguments, s32 *) = length;
            }
            else if (flags & SHORT)
            {
                *NEXT(arguments, s16 *) = length;
            }
            else
            {
                *NEXT(arguments, s32 *) = length;
            }
            continue;
        case 'o':
            if (flags & QUAD)
            {
                quad = NEXT(arguments, u32);
            }
            else
            {
                number = GetUnsigned(flags, &arguments);
            }
            base = 8;
            goto unsignedNumber;
        case 'p':
            base = 16;
            digits = "0123456789abcdef";
            flags &= ~QUAD;
            number = (u32)NEXT(arguments, void *);
            letter = 'x';
            if (precision < 0)
            {
                precision = 8;
            }
            goto unsignedNumber;
        case 's':
            text = NEXT(arguments, char *);
            if (precision >= 0)
            {
                char *end = func_8005B924(text, 0, precision);

                if (end != NULL)
                {
                    size = end - text;
                    if (size > precision)
                    {
                        size = precision;
                    }
                }
                else
                {
                    size = precision;
                }
            }
            else
            {
                size = func_8005B3C0(text);
            }
            sign = '\0';
            break;
        case 'U':
            flags |= LONG;
            /* fall through */
        case 'u':
            if (flags & QUAD)
            {
                quad = NEXT(arguments, u32);
            }
            else
            {
                number = GetUnsigned(flags, &arguments);
            }
            base = 10;
            goto unsignedNumber;
        case 'X':
            digits = "0123456789ABCDEF";
            goto hexadecimal;
        case 'x':
            digits = "0123456789abcdef";
        hexadecimal:
            if (flags & QUAD)
            {
                quad = NEXT(arguments, u32);
            }
            else
            {
                number = GetUnsigned(flags, &arguments);
            }
            base = 16;
            if (flags & ALTERNATE && (flags & QUAD ? quad != 0 : number != 0))
            {
                flags |= HEX_PREFIX;
            }
        unsignedNumber:
            sign = '\0';
        number:
            if ((zeros = precision) >= 0)
            {
                flags &= ~ZERO_PAD;
            }
            text = buffer + sizeof(buffer);
            if (flags & QUAD)
            {
                if (quad != 0 || zeros != 0)
                {
                    text = WriteNumber(quad, text, base, flags & ALTERNATE, digits);
                }
            }
            else
            {
                if (number != 0 || zeros != 0)
                {
                    text = WriteNumber(number, text, base, flags & ALTERNATE, digits);
                }
            }
            size = buffer + sizeof(buffer) - text;
            break;
        default:
            if (letter == '\0')
            {
                goto done;
            }
            text = buffer;
            *text = letter;
            size = 1;
            sign = '\0';
            break;
        }
        total = zeros > size ? zeros : size;
        if (sign)
        {
            total++;
        }
        else if (flags & HEX_PREFIX)
        {
            total += 2;
        }
        if ((flags & (LEFT | ZERO_PAD)) == 0)
        {
            Pad(&to, width - total, D_800BEA30);
        }
        if (sign)
        {
            Put(&to, &sign, 1);
        }
        else if (flags & HEX_PREFIX)
        {
            prefix[0] = '0';
            prefix[1] = letter;
            Put(&to, prefix, 2);
        }
        if ((flags & (LEFT | ZERO_PAD)) == ZERO_PAD)
        {
            Pad(&to, width - total, D_800BEA40);
        }
        Pad(&to, zeros - size, D_800BEA40);
        Put(&to, text, size);
        if (flags & LEFT)
        {
            Pad(&to, width - total, D_800BEA30);
        }
        length += width > total ? width : total;
    }
done:
    Put(&to, "", 1);
    return length;
}
