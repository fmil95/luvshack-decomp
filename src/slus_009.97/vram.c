#include "slus_009.97/vram.h"

#include "slus_009.97/display.h"

#define IS_USED(row, column) (D_801108B0[(column) / 32 + (row) * 4] & (0x80000000 >> ((column) & 31)))

/* Sizes in whole squares of 4 x 4 */
#define ROUND_DOWN(place) ((place) - (place) % 4)
#define ROUND_UP(size) ((size) + (4 - (size) % 4) % 4)

u32 D_801108B0[512];
Pool D_801110B0;
Pool D_801110E0;

s32 D_800C0398 = 0;
s32 D_800C039C = 0;
s32 D_800C03A0 = 0;
Pool *D_800C03A4 = NULL;
Pool *D_800C03A8 = NULL;
s32 D_800C03AC = 0;
s32 D_800C03B0 = 0;

static inline s32 Hash(u16 *colors, s32 count)
{
    s32 hash = count;

    while (count-- > 0)
    {
        hash = hash << 1 | (u32)hash >> 31;
        hash ^= *colors++;
    }
    return hash;
}

/* Finds the pool of a palette and its number there */
static inline void Find(s32 palette, Pool **pool, s32 *index)
{
    Pool *at;

    *pool = NULL;
    for (at = D_800C03A8; at != NULL; at = at->next)
    {
        if (palette < at->count)
        {
            *pool = at;
            *index = palette;
            break;
        }
        palette -= at->count;
    }
}

/* Place of a palette in the video memory */
static inline void Place(s32 palette, s32 *x, s32 *y)
{
    Pool *pool;
    s32 index;
    s32 inRow;

    Find(palette, &pool, &index);
    inRow = pool->width / pool->colors;
    *x = pool->x + index % inRow * pool->colors;
    *y = pool->y + index / inRow;
}

void func_8006E3B4(s32 x, s32 y, s32 width, s32 height, u8 used)
{
    ScreenArea area;
    char pad[STACK_PAD(area)];
    s32 startX;
    s32 startY;
    s32 wide;
    s32 high;
    s32 column;
    s32 row;
    s32 columns;
    s32 rows;
    s32 last;
    s32 words;
    u32 left;
    u32 right;
    u32 *line;
    u32 *word;
    s32 i;
    s32 j;

    func_8006E3A0(1, "VRAM_SetAllocationState( %d, %d, %d, %d, %d )\n", x, y, width, height, used);
    startX = ROUND_DOWN(x);
    startY = ROUND_DOWN(y);
    wide = ROUND_UP(width);
    high = ROUND_UP(height);
    area.x = startX + 512;
    area.y = startY;
    area.width = wide;
    area.height = high;
    ClearImage(&area, used * 255, (1 - used) * 255, 0);
    column = startX / 4;
    row = startY / 4;
    columns = wide / 4;
    rows = high / 4;
    last = column + columns - 1;
    words = last / 32 - column / 32 + 1;
    left = 0xFFFFFFFF >> (column & 31);
    right = 0xFFFFFFFF << (~last & 31);
    if (words == 1)
    {
        left &= right;
    }
    line = &D_801108B0[column / 32 + row * 4];
    if (!used)
    {
        left = ~left;
        right = ~right;
        for (i = 0; i < rows; i++)
        {
            word = line;
            *word &= left;
            for (j = 2; j < words; j++)
            {
                *++word = 0;
            }
            if (words >= 2)
            {
                *++word &= right;
            }
            line += 4;
        }
    }
    else
    {
        for (i = 0; i < rows; i++)
        {
            word = line;
            *word++ |= left;
            for (j = 2; j < words; j++)
            {
                *word++ = 0xFFFFFFFF;
            }
            if (words >= 2)
            {
                *word |= right;
            }
            line += 4;
        }
    }
    if (!used)
    {
        D_800C039C += columns * rows * 32;
    }
    else
    {
        D_800C039C -= columns * rows * 32;
    }
    func_8006E3A0(1, "VRAM Free = %d\n", D_800C039C);
}

s32 func_8006E6FC(s32 x, s32 y, s32 width, s32 height)
{
    s32 startX;
    s32 startY;
    s32 wide;
    s32 high;
    s32 column;
    s32 row;
    s32 columns;
    s32 rows;
    s32 last;
    s32 words;
    u32 left;
    u32 right;
    u32 *line;
    u32 *word;
    s32 i;
    s32 j;
    u32 bits;
    s32 unused = 1;

    func_8006E3A0(1, "VRAM_IsFree( %d, %d, %d, %d )\n", x, y, width, height);
    startX = ROUND_DOWN(x);
    startY = ROUND_DOWN(y);
    wide = ROUND_UP(width);
    high = ROUND_UP(height);
    startX -= 512;
    column = startX / 4;
    row = startY / 4;
    columns = wide / 4;
    rows = high / 4;
    last = column + columns - 1;
    words = last / 32 - column / 32 + 1;
    left = 0xFFFFFFFF >> (column & 31);
    right = 0xFFFFFFFF << (~last & 31);
    if (words == 1)
    {
        left &= right;
    }
    line = &D_801108B0[column / 32 + row * 4];
    for (i = 0; i < rows; i++)
    {
        word = line;
        bits = *word & left;
        for (j = 2; j < words; j++)
        {
            bits |= *++word;
        }
        if (words >= 2)
        {
            bits |= word[1] & right;
        }
        if (bits != 0)
        {
            unused = 0;
            break;
        }
        line += 4;
    }
    return unused;
}

inline void func_8006F3DC(s32 x, s32 y, s32 width, s32 height, s32 mode)
{
    s32 left;
    s32 top;
    s32 wide;
    s32 high;

    func_8006E3A0(1, "VRAM_AllocXYWH( %d, %d, %d, %d, %d )\n", x, y, width, height, mode);
    left = ROUND_DOWN(x);
    do
    {
    } while (0);
    top = ROUND_DOWN(y);
    wide = (width + (3 >> mode)) >> (2 - mode);
    high = height;
    wide = ROUND_UP(wide);
    high = ROUND_UP(high);
    func_8006E3B4(left - 512, top, wide, high, 1);
}

#ifndef NON_MATCHING
const char D_8007F7B0[] = "VRAM_AllocWH( %d, %d, %d, %d )\n";
INCLUDE_ASM("asm/slus_009.97/nonmatchings/vram", func_8006E924);
#else
s32 func_8006E924(s32 *x, s32 *y, s32 width, s32 height, s32 mode, s32 across)
{
    s32 wide;
    s32 high;
    s32 columns;
    s32 rows;
    s32 page;
    s32 pageRows;
    s32 found = 0;
    s32 pageX;
    s32 pageY;
    s32 lastColumn;
    s32 lastRow;
    s32 lastInPage;
    s32 column;
    s32 row;
    s32 i;
    s32 j;

    func_8006E3A0(1, "VRAM_AllocWH( %d, %d, %d, %d )\n", width, height, mode, across);
    wide = (width + (3 >> mode)) >> (2 - mode);
    high = height;
    wide = ROUND_UP(wide);
    high = ROUND_UP(high);
    columns = wide / 4;
    rows = high / 4;
    page = (256 >> (2 - mode)) / 4;
    pageRows = 64;
    if (!across || page < columns || pageRows < rows)
    {
        lastColumn = 128 - columns;
        lastRow = 128 - rows;
        for (row = 0; row <= lastRow; row++)
        {
            column = 0;
            while (column <= lastColumn)
            {
                for (j = 0; j < rows; j++)
                {
                    for (i = 0; i < columns; i++)
                    {
                        if (IS_USED(row + j, column + i))
                        {
                            goto used;
                        }
                    }
                }
                found = 1;
                *x = (column + 128) * 4;
                *y = row * 4;
                func_8006E3B4(*x - 512, *y, wide, high, found);
                goto end;
used:
                for (column += 1 + i; column <= lastColumn && IS_USED(row + j, column); column++)
                {
                }
            }
        }
    }
    else
    {
        lastInPage = pageRows - rows;
        for (pageY = 0; pageY < 128; pageY += 64)
        {
            lastColumn = page - columns;
            for (pageX = 0; pageX < 128; pageX += page)
            {
                for (row = 0; row <= lastInPage; row++)
                {
                    column = 0;
                    while (column <= lastColumn)
                    {
                        for (j = 0; j < rows; j++)
                        {
                            for (i = 0; i < columns; i++)
                            {
                                if (IS_USED(pageY + row + j, pageX + column + i))
                                {
                                    goto usedInPage;
                                }
                            }
                        }
                        found = 1;
                        *x = (pageX + column + 128) * 4;
                        *y = (pageY + row) * 4;
                        func_8006E3B4(*x - 512, *y, wide, high, found);
                        goto end;
usedInPage:
                        for (column += 1 + i; column <= lastColumn && IS_USED(pageY + row + j, pageX + column);
                             column++)
                        {
                        }
                    }
                }
            }
        }
    }
end:
    return found;
}
#endif

inline void func_8006F518(s32 x, s32 y, s32 width, s32 height, s32 mode)
{
    s32 left;
    s32 top;
    s32 wide;
    s32 high;

    func_8006E3A0(1, "VRAM_FreeXYWH( %d, %d, %d, %d, %d )\n", x, y, width, height, mode);
    left = ROUND_DOWN(x);
    do
    {
    } while (0);
    top = ROUND_DOWN(y);
    wide = (width + (3 >> mode)) >> (2 - mode);
    high = height;
    wide = ROUND_UP(wide);
    high = ROUND_UP(high);
    func_8006E3B4(left - 512, top, wide, high, 0);
}

void func_8006ED94(s32 large, s32 small)
{
    ScreenArea area;
    char pad[STACK_PAD(area)];

    area.x = 512;
    area.width = 512;
    area.y = 0;
    area.height = 512;
    ClearImage(&area, 0, 255, 0);
    if (D_800C0398)
    {
        func_8006F390();
    }
    func_8006E3A0(1, "VRAM_Initialize( )\n");
    D_800C0398 = 1;
    func_8005B888(D_801108B0, 0, 0x800);
    func_8006E3B4(0, 0, 512, 512, 0);
    large = (large + 1) & ~1;
    small = (small + 31) & ~31;
    D_800C039C = 0x80000;
    func_8006FA2C(&D_801110B0);
    func_8006FA2C(&D_801110E0);
    func_8006E3B4(0, 512 - large / 2, 512, large / 2, 1);
    func_8006E3B4(0, 512 - large / 2 - small / 32, 512, small / 32, 1);
    func_8006FA50(&D_801110B0, 256, 512, 512 - large / 2, 512, large / 2);
    func_8006FA50(&D_801110E0, 16, 512, 512 - large / 2 - small / 32, 512, small / 32);
    func_8006FD38(&D_801110B0);
    func_8006FD38(&D_801110E0);
}

s32 func_8006EF60(s32 *palette, s32 *x, s32 *y, u16 *colors, s32 count, s32 share)
{
    s32 hash = 0;
    s32 found = -1;
    s32 best = -1;
    Pool *bestPool = NULL;
    s32 slot = -1;
    Pool *pool;
    Pool *next;
    s32 i;

    if (share)
    {
        hash = Hash(colors, count);
    }
    for (pool = D_800C03A8; pool != NULL; pool = next)
    {
        next = pool->next;
        for (i = 0; i < pool->count; i++)
        {
            if ((share && (pool->sizes[i] == count || pool->uses[i] == 0) && hash == pool->hashes[i])
                || (!share && pool->uses[i] == 0))
            {
                if (pool->colors >= count && (found == -1 || pool->colors < best))
                {
                    found = pool->first + i;
                    best = pool->colors;
                    bestPool = pool;
                    slot = i;
                }
            }
        }
    }
    if (found != -1)
    {
        *palette = found;
        Place(found, x, y);
        if (++bestPool->uses[slot] == 1)
        {
            bestPool->hashes[slot] = hash;
            bestPool->sizes[slot] = count;
        }
        if (count > 16)
        {
            D_800C03AC++;
        }
        else
        {
            D_800C03B0++;
        }
    }
    return found != -1;
}

void func_8006F298(s32 palette)
{
    Pool *pool;
    s32 index;

    Find(palette, &pool, &index);
    pool->uses[index]--;
    if (pool->uses[index] == 0)
    {
        if (pool->colors > 16)
        {
            D_800C03AC--;
        }
        else
        {
            D_800C03B0--;
        }
    }
}

void func_8006F390(void)
{
    func_8006E3A0(1, "VRAM_Kill( )\n");
    D_800C0398 = 0;
    D_800C039C = 0;
    D_800C03A8 = NULL;
    D_800C03A4 = NULL;
    D_800C03A0 = 0;
}

inline void func_8006F650(s32 x, s32 y, s32 width, s32 height, s32 mode, void *data)
{
    ScreenArea area;
    char pad[STACK_PAD(area)];
    s32 left;
    s32 top;

    left = ROUND_DOWN(x);
    top = ROUND_DOWN(y);
    area.x = left;
    area.y = top;
    area.width = (width + (3 >> mode)) >> (2 - mode);
    area.height = height;
    LoadImage(&area, data);
}

inline void func_8006F6C4(s32 palette, u16 *colors, s32 count)
{
    ScreenArea area;
    char pad[STACK_PAD(area)];
    s32 x;
    s32 y;

    Place(palette, &x, &y);
    area.x = x;
    area.y = y;
    area.width = count;
    area.height = 1;
    LoadImage(&area, colors);
}

inline void func_8006F878(s32 palette, u16 *colors, s32 count)
{
    ScreenArea area;
    char pad[STACK_PAD(area)];
    s32 x;
    s32 y;

    Place(palette, &x, &y);
    area.x = x;
    area.y = y;
    area.width = count;
    area.height = 1;
    StoreImage(&area, colors);
}

inline void func_8006FA2C(Pool *pool)
{
    func_8005B888(pool, 0, sizeof(Pool));
}

inline s32 func_8006FA50(Pool *pool, s32 colors, s32 x, s32 y, s32 width, s32 height)
{
    s32 found = 0;
    s32 done = 0;
    s32 total;

    pool->colors = colors;
    if (x == -1 && y == -1)
    {
        total = width / colors * height;
        width = colors;
        height = total;
        while (width <= 512 && !found)
        {
            found = func_8006E924(&x, &y, width, height, 2, 1);
            if (!found)
            {
                width += colors;
                height = (total + width / colors - 1) / (width / colors);
            }
        }
        if (found)
        {
            pool->count = width / colors * height;
            pool->width = width;
            pool->height = height;
            pool->x = x;
            pool->y = y;
            done = 1;
        }
    }
    else
    {
        pool->count = width / colors * height;
        pool->width = width;
        pool->height = height;
        pool->x = x;
        pool->y = y;
        done = 1;
    }
    pool->uses = func_80059CE0(pool->count * sizeof(s32), "", 0);
    pool->sizes = func_80059CE0(pool->count * sizeof(s32), "", 0);
    pool->hashes = func_80059CE0(pool->count * sizeof(s32), "", 0);
    func_8005B888(pool->uses, 0, pool->count * sizeof(s32));
    return done;
}

inline void func_8006FD38(Pool *pool)
{
    pool->first = D_800C03A0;
    D_800C03A0 += pool->count;
    if (D_800C03A4 != NULL)
    {
        D_800C03A4->next = pool;
        pool->previous = D_800C03A4;
    }
    do
    {
        D_800C03A4 = pool;
    } while (0);
    if (D_800C03A8 == NULL)
    {
        D_800C03A8 = pool;
    }
}
