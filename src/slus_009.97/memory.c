#include "slus_009.97/memory.h"

/* How often a size can be halved, at most 20 */
static inline s32 SizeClass(s32 size)
{
    s32 count = 0;

    size >>= 1;
    while (size > 0 && count < 20)
    {
        count++;
        size >>= 1;
    }
    return count;
}

static inline void Insert(Block *list, Block *block)
{
    block->previous = list;
    block->next = list->next;
    list->next = block;
    block->next->previous = block;
}

static inline void Free(void *data)
{
    if (data != NOTHING && data != NULL)
    {
        func_80058FE0(BLOCK(data));
    }
}

void func_80059B34(void)
{
    D_800BE9F8 = 0;
}

void func_80059B40(void *data)
{
    Free(data);
}

s32 func_80059B70(void)
{
    Block *block;
    s32 total = 0;

    for (block = D_80108FC0; block != NULL; block = block->above)
    {
        if (block->unused == 0)
        {
            total += block->size;
        }
    }
    return total;
}

s32 func_80059BB8(void)
{
    Block *block;
    s32 total = 0;

    for (block = D_80108FC0; block != NULL; block = block->above)
    {
        if (block->unused == 1)
        {
            total += block->size;
        }
    }
    return total;
}

u32 func_80059C04(void)
{
    Block *block;
    u32 largest = 0;

    for (block = D_80108FC0; block != NULL; block = block->above)
    {
        if (block->unused == 1 && block->size > largest)
        {
            largest = block->size;
        }
    }
    return largest;
}

s32 func_80059C5C(void)
{
    return D_801091F0;
}

s32 func_80059C6C(void)
{
    return D_801091F4;
}

s32 func_80059C7C(void *data)
{
    if (data == NOTHING)
    {
        return 0;
    }
    return BLOCK(data)->size;
}

s32 func_80059C9C(void *data)
{
    if (data == NOTHING)
    {
        return 0;
    }
    return BLOCK(data)->used;
}

void func_80059CBC(void)
{
    func_80058910(D_8007EF0C);
}

void *func_80059CE0(s32 size, char *name, s32 flag)
{
    return func_800591E0(NULL, size, name, flag);
}

void *func_80059D14(void *data, s32 size, char *name, s32 flag)
{
    Block *block;
    s32 more;

    if (data == NULL || data == NOTHING)
    {
        return func_800591E0(NULL, size, name, flag);
    }
    if (data != NULL && size == 0)
    {
        Free(data);
        return NULL;
    }
    block = BLOCK(data);
    more = size - block->used;
    if (more < 0)
    {
        return func_80059584(block, size, name, flag);
    }
    if (more > 0)
    {
        return func_80059730(block, size, name, flag);
    }
    return data;
}

void *func_80059DB4(u32 address, s32 size, void *where, char *name, s32 flag)
{
    Block *block;
    u32 end;
    s32 i;

    if (address == 0)
    {
        return func_800591E0(where, size, name, flag);
    }
    for (i = SizeClass(ALIGN(size) + sizeof(Block)); i < 21; i++)
    {
        for (block = D_80108FD0[i].next; block != (Block *)&D_80109080[i]; block = block->next)
        {
            end = block->start + block->size;
            if (address >= (u32)(block + 1) && end >= address + ALIGN(size))
            {
                block = func_80058D08(block, address, size, where, name, flag);
                if (block == NULL)
                {
                    func_80058910(D_8007EF1C);
                    return NULL;
                }
                return block + 1;
            }
        }
    }
    return NULL;
}

Block *func_80059F14(void *data)
{
    return BLOCK(data);
}

void func_80059F1C(Block *block, s32 size, u32 start)
{
    block->next = NULL;
    block->previous = NULL;
    block->above = NULL;
    block->below = NULL;
    block->start = start;
    block->size = size;
    block->used = 0;
    block->unused = 1;
    block->unk1E = 0;
}

void func_80059F48(Block *list, Block *block)
{
    Insert(list, block);
}

void func_80059F68(Block *block)
{
    block->previous->next = block->next;
    block->next->previous = block->previous;
    block->next = NULL;
    block->previous = NULL;
}

s32 func_80059F94(s32 size)
{
    return SizeClass(size);
}

void func_80059FC0(Block *block)
{
    Insert((Block *)&D_80108FD0[SizeClass(block->size)], block);
}
