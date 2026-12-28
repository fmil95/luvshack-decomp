#include "slus_009.97/sorting.h"

void func_80015840(void *base, s32 count, s32 size, s32 (*compare)(), void (*swap)())
{
    char *low;
    char *high;
    char *middle;
    char *left;
    char *right;
    u32 length;
    char *lows[32];
    char *highs[32];
    s32 depth;

    if ((u32)count < 2 || size == 0)
    {
        return;
    }
    depth = 0;
    low = base;
    high = (char *)base + size * (count - 1);
    again:
    length = (u32)(high - low) / (u32)size + 1;
    if (length <= SMALL)
    {
        func_80015A64(low, high, size, compare, swap);
    }
    else
    {
        middle = low + (length / 2) * size;
        swap(middle, low);
        left = low;
        right = high + size;
        for (;;)
        {
            do
            {
                left += size;
            } while (left <= high && compare(left, low) <= 0);
            do
            {
                right -= size;
            } while (right > low && compare(right, low) >= 0);
            if (right < left)
            {
                break;
            }
            swap(left, right);
        }
        swap(low, right);
        if (right - 1 - low >= high - left)
        {
            if (low + size < right)
            {
                lows[depth] = low;
                highs[depth] = right - size;
                depth++;
            }
            if (left < high)
            {
                low = left;
                goto again;
            }
        }
        else
        {
            if (left < high)
            {
                lows[depth] = left;
                highs[depth] = high;
                depth++;
            }
            if (low + size < right)
            {
                high = right - size;
                goto again;
            }
        }
    }
    depth--;
    if (depth >= 0)
    {
        low = lows[depth];
        high = highs[depth];
        goto again;
    }
}

void func_80015A64(char *low, char *high, s32 size, s32 (*compare)(), void (*swap)())
{
    char *item;
    char *greatest;

    while (high > low)
    {
        greatest = low;
        for (item = low + size; item <= high; item += size)
        {
            if (compare(item, greatest) > 0)
            {
                greatest = item;
            }
        }
        swap(greatest, high);
        high -= size;
    }
}
