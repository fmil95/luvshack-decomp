#include "slus_009.97/memory.h"

/* Line of the list of blocks */
#define LINE \
    "---------------------------------------------------------------------------------------------\n"

Block *D_80108FC0;
s32 D_80108FC4; /* unused; the layout leaves room for it */
s32 D_80108FC8[2]; /* unused; the layout leaves room for it */
MemoryLink D_80108FD0[22];
MemoryLink D_80109080[22];
MemoryLink D_80109130[8];
MemoryLink D_80109170[8];
s32 D_801091B0[8];
s32 D_801091D0[8];
s32 D_801091F0;
s32 D_801091F4;
s32 D_801091F8;

u8 D_800BE9F8 = 0;
u8 D_800BE9F9 = 0;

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

static inline void Init(Block *block, s32 size, u32 start)
{
    block->link.next = NULL;
    block->link.previous = NULL;
    block->above = NULL;
    block->below = NULL;
    block->start = start;
    block->size = size;
    block->used = 0;
    block->unused = 1;
    block->owner = 0;
}

static inline void InitList(MemoryLink *list, MemoryLink *end)
{
    list->next = end;
    end->next = NULL;
    end->previous = list;
    list->previous = NULL;
}

static inline void Insert(MemoryLink *list, MemoryLink *link)
{
    link->previous = list;
    link->next = list->next;
    list->next = link;
    link->next->previous = link;
}

static inline void Remove(MemoryLink *link)
{
    link->previous->next = link->next;
    link->next->previous = link->previous;
    link->next = NULL;
    link->previous = NULL;
}

static inline void InsertUnused(Block *block)
{
    Insert(&D_80108FD0[SizeClass(block->size)], &block->link);
}

/* Finds the smallest unused block for a size; the address is a multiple of 1 << shift */
inline void func_8005A01C(Block **found, u32 *address, s32 size, s32 shift)
{
    s32 mask = (1 << shift) - 1;
    s32 i = SizeClass(ALIGN_BLOCK(size) + sizeof(Block));
    Block *best;
    u32 place;
    s32 smallest;
    s32 available;
    Block *block;
    u32 at;

    size = ALIGN_BLOCK(size);
    best = NULL;
    place = 0;
    smallest = 0;
    for (; i < 21; i++)
    {
        for (block = (Block *)D_80108FD0[i].next; block != (Block *)&D_80109080[i]; block = (Block *)block->link.next)
        {
            available = block->size;
            if (available - (s32)sizeof(Block) >= size)
            {
                at = (u32)(block + 1);
                at = (at + mask) & ~mask;
                if (at + size <= block->start + available)
                {
                    if (available < smallest || place == 0)
                    {
                        smallest = available;
                        place = at;
                        best = block;
                    }
                }
            }
        }
    }
    *found = best;
    *address = place;
}

static inline s32 Used(void)
{
    Block *block;
    s32 total;

    for (block = D_80108FC0, total = 0; block != NULL; block = block->above)
    {
        if (block->unused == 0)
        {
            total += block->size;
        }
    }
    return total;
}

static inline s32 Unused(void)
{
    Block *block;
    s32 total;

    for (block = D_80108FC0, total = 0; block != NULL; block = block->above)
    {
        if (block->unused == 1)
        {
            total += block->size;
        }
    }
    return total;
}

void func_800586E0(void)
{
    s32 i;

    for (i = 0; i < 8; i++)
    {
        D_801091B0[i] = 0;
        D_801091D0[i] = 0;
        InitList(&D_80109130[i], &D_80109170[i]);
    }
    D_801091B0[0] = 0x7FFFFFFF;
    for (i = 0; i < 21; i++)
    {
        InitList(&D_80108FD0[i], &D_80109080[i]);
    }
    D_801091F8 = sizeof(Block);
    D_80108FC0 = NULL;
    D_801091F0 = 0;
    D_801091F4 = 0;
    D_800BE9F8 = 1;
    D_800BE9F9 = 1;
}

void func_800587B0(u32 start, s32 size)
{
    Block *block = (Block *)ALIGN_BLOCK(start);
    Block *new;
    Block *at;

    size = ((start + size) & ~0xF) - (u32)block;
    if (size < 0x400 || size < D_801091F8)
    {
        return;
    }
    new = block;
    Init(new, size, (u32)new);
    if (D_80108FC0 == NULL)
    {
        D_80108FC0 = new;
    }
    else if (new < D_80108FC0)
    {
        new->above = D_80108FC0;
        D_80108FC0->below = new;
        D_80108FC0 = new;
    }
    else
    {
        for (at = D_80108FC0; at != NULL; at = at->above)
        {
            if (block < at)
            {
                block->above = at;
                block->below = at->below;
                block->below->above = block;
                block->above->below = block;
                break;
            }
            if (at->above == NULL)
            {
                at->above = block;
                block->below = at;
                break;
            }
        }
    }
    new = func_8005A154(block);
    InsertUnused(new);
}

/* Joins an unused block to the unused ones around it */
inline Block *func_8005A154(Block *block)
{
    Block *below = block->below;
    Block *above = block->above;

    if (below != NULL && below->unused && below->start + below->size == block->start)
    {
        Remove(&below->link);
        below->above = above;
        if (above != NULL)
        {
            above->below = below;
        }
        below->size += block->size;
        block = below;
    }
    if (above != NULL && above->unused && block->start + block->size == above->start)
    {
        Remove(&above->link);
        block->above = above->above;
        if (block->above != NULL)
        {
            block->above->below = block;
        }
        block->size += above->size;
    }
    return block;
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/memory", func_80058910);
const char D_8007ECF8[] = "wt";
const char D_8007ECFC[] = "\n";
const char D_8007ED00[] = "B: Break   F: Front waste   R: Rear waste   HI: Heap Index\n";
const char D_8007ED3C[] = LINE;
const char D_8007ED9C[] = "Total Allocated Memory : %d \n";
const char D_8007EDBC[] = "Total Free Memory      : %d \n";
const char D_8007EDDC[] = "                       /----------------------------------\\\n";
const char D_8007EE1C[] = "                       |       BLOCKS IN GLOBAL HEAP      |\n";
const char D_8007EE5C[] = "BFR |  Address   |  BSize  |  USize  |  State   | HI | SeqNum | LNum | FileName\n";
const char D_8007EEB0[] = "B";
const char D_8007EEB4[] = ".";
const char D_8007EEB8[] = ".. |";
const char D_8007EEC0[] = "F";
const char D_8007EEC4[] = "R |";
const char D_8007EEC8[] = ". |";
const char D_8007EECC[] = " 0x%8.8X | %7d | %7d |";
const char D_8007EEE4[] = " FFFFFFFF | %2d |";
const char D_8007EEF8[] = " AAAAAAAA | %2d |";
#else
void func_80058910(char *name)
{
    char line[512];
    char *text;
    u32 end = 0;
    void *file = func_8005BEEC(name, "wt");
    Block *block = D_80108FC0;

    func_8005BD44(file, func_8005BBCC("\n"));
    func_8005BD44(file, func_8005BBCC("B: Break   F: Front waste   R: Rear waste   HI: Heap Index\n"));
    func_8005BD44(file, func_8005BBCC(LINE));
    func_8005BD44(file, func_8005BBCC("\n"));
    func_8005BD44(file, func_8005BBCC("Total Allocated Memory : %d \n", Used()));
    func_8005BD44(file, func_8005BBCC("Total Free Memory      : %d \n", Unused()));
    func_8005BD44(file, func_8005BBCC("\n"));
    func_8005BD44(file, func_8005BBCC("                       /----------------------------------\\\n"));
    func_8005BD44(file, func_8005BBCC("                       |       BLOCKS IN GLOBAL HEAP      |\n"));
    func_8005BD44(file, func_8005BBCC(LINE));
    func_8005BD44(
        file, func_8005BBCC("BFR |  Address   |  BSize  |  USize  |  State   | HI | SeqNum | LNum | FileName\n"));
    func_8005BD44(file, func_8005BBCC(LINE));
    for (; block != NULL; block = block->above)
    {
        line[0] = 0;
        if (end != block->start)
        {
            func_8005B460(line, func_8005BBCC("B"));
        }
        else
        {
            func_8005B460(line, func_8005BBCC("."));
        }
        if (block->unused)
        {
            func_8005B460(line, func_8005BBCC(".. |"));
        }
        else
        {
            if (block->start != (u32)block)
            {
                func_8005B460(line, func_8005BBCC("F"));
            }
            else
            {
                func_8005B460(line, func_8005BBCC("."));
            }
            if (block->start + block->size != (u32)block + sizeof(Block) + ALIGN_BLOCK(block->used))
            {
                func_8005B460(line, func_8005BBCC("R |"));
            }
            else
            {
                func_8005B460(line, func_8005BBCC(". |"));
            }
        }
        func_8005B460(line, func_8005BBCC(" 0x%8.8X | %7d | %7d |", block->start, block->size, block->used));
        end = block->start + block->size;
        if (block->unused)
        {
            s32 class = 0;
            s32 size = (s32)block->size >> 1;

            text = line;
            while (size > 0 && class < 20)
            {
                class++;
                size >>= 1;
            }
            func_8005B460(line, func_8005BBCC(" FFFFFFFF | %2d |", class));
        }
        else
        {
            func_8005B460(line, func_8005BBCC(" AAAAAAAA | %2d |", block->owner));
            text = line;
        }
        func_8005B460(line, func_8005BBCC("\n"));
        func_8005BD44(file, text);
    }
    func_8005BD44(file, func_8005BBCC(LINE));
    func_8005BF14(file);
}
#endif

inline void func_80059CBC(void)
{
    func_80058910("HeapDump.txt");
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/memory", func_80058D08);
#else
Block *func_80058D08(Block *block, u32 address, s32 size, s32 owner, char *name, s32 flag)
{
    Block saved;
    char pad[STACK_PAD(saved)];
    Block *new;
    Block *rest;
    Block *front;
    u32 start;
    s32 old;
    s32 before;
    s32 after;

    block->link.previous->next = block->link.next;
    block->link.next->previous = block->link.previous;
    block->link.previous = NULL;
    D_801091F0++;
    block->link.next = NULL;
    saved = *block;
    start = block->start;
    old = block->size;
    new = BLOCK(address);
    rest = (Block *)(address + ALIGN_BLOCK(size));
    before = (u32)new - start;
    after = start + old - (u32)rest;
    Init(new, saved.size, saved.start);
    new->above = saved.above;
    new->below = saved.below;
    if (new->above != NULL)
    {
        new->above->below = new;
    }
    if (new->below != NULL)
    {
        new->below->above = new;
    }
    else
    {
        D_80108FC0 = new;
    }
    new->used = size;
    new->unused = 0;
    new->owner = owner;
    Insert(&D_80109130[owner], &new->link);
    D_801091D0[owner] += size;
    if (before >= D_801091F8)
    {
        front = (Block *)new->start;
        Init(front, before, (u32)front);
        new->start = (u32)new;
        new->size -= before;
        front->below = new->below;
        if (front->below != NULL)
        {
            front->below->above = front;
        }
        else
        {
            D_80108FC0 = front;
        }
        front->above = new;
        new->below = front;
        InsertUnused(front);
    }
    if (after >= D_801091F8)
    {
        Init(rest, after, (u32)rest);
        new->size -= after;
        rest->above = new->above;
        if (rest->above != NULL)
        {
            rest->above->below = rest;
        }
        rest->below = new;
        new->above = rest;
        InsertUnused(rest);
    }
    return new;
}
#endif

void func_80058FE0(Block *block)
{
    s32 size;
    Block *above;
    Block *below;

    Remove(&block->link);
    D_801091D0[block->owner] -= block->used;
    block->unused = 1;
    size = block->size;
    below = block->below;
    above = block->above;
    block = (Block *)block->start;
    Init(block, size, (u32)block);
    block->below = below;
    block->above = above;
    if (above != NULL)
    {
        above->below = block;
    }
    if (below != NULL)
    {
        below->above = block;
    }
    else
    {
        D_80108FC0 = block;
    }
    D_801091F4++;
    block = func_8005A154(block);
    InsertUnused(block);
}

void *func_800591E0(s32 owner, s32 size, char *name, s32 flag)
{
    Block *block;
    u32 address;

    if (size == 0)
    {
        return NOTHING;
    }
    func_8005A01C(&block, &address, size, 4);
    if (block == NULL)
    {
        func_80058910("memfail.txt");
    }
    if (block != NULL)
    {
        block = func_80058D08(block, address, size, owner, name, flag);
        if (block == NULL)
        {
            func_80058910("memfail.txt");
            if (block == NULL)
            {
                return NULL;
            }
        }
        return block + 1;
    }
    return NULL;
}

void *func_800593C4(s32 size, s32 shift, s32 owner, char *name, s32 flag)
{
    Block *block;
    u32 address;

    func_8005A01C(&block, &address, size, shift);
    if (block != NULL)
    {
        block = func_80058D08(block, address, size, owner, name, flag);
        if (block == NULL)
        {
            func_80058910("memfail.txt");
            if (block == NULL)
            {
                return NULL;
            }
        }
        return block + 1;
    }
    return NULL;
}

static inline void Free(void *data)
{
    if (data != NOTHING && data != NULL)
    {
        func_80058FE0(BLOCK(data));
    }
}

/* Makes an unused block of the end of another one */
static inline void Split(Block *block, Block *rest, s32 size)
{
    block->size = (u32)rest - block->start;
    Init(rest, size, (u32)rest);
    if (block->above != NULL)
    {
        rest->above = block->above;
        rest->below = block;
        block->above->below = rest;
    }
    else
    {
        rest->above = NULL;
        rest->below = block;
    }
    block->above = rest;
}

void *func_80059584(Block *block, s32 size, char *name, s32 flag)
{
    void *data = block + 1;
    u32 end = block->start + block->size;
    Block *rest;
    Block *next;
    s32 left;

    D_801091D0[block->owner] -= block->used;
    D_801091D0[block->owner] += size;
    block->used = size;
    rest = (Block *)ALIGN_BLOCK((u32)data + size);
    left = end - (u32)rest;
    if (left < D_801091F8)
    {
        return data;
    }
    Split(block, rest, left);
    next = rest->above;
    if (next != NULL && next->unused && next->start == end)
    {
        Remove(&next->link);
        rest->size += next->size;
        rest->above = next->above;
        if (rest->above != NULL)
        {
            rest->above->below = rest;
        }
    }
    InsertUnused(rest);
    return data;
}

#ifndef NON_MATCHING
const char D_8007EF28[] = "";
INCLUDE_ASM("asm/slus_009.97/nonmatchings/memory", func_80059730);
#else
void *func_80059730(Block *block, s32 size, char *name, s32 flag)
{
    Block *next = block->above;
    Block *rest;
    u32 end;
    void *new;
    void *data = block + 1;
    u32 top = (u32)data + size;

    if (next != NULL && next->unused && next->start == block->start + block->size)
    {
        end = next->start + next->size;
        rest = (Block *)ALIGN_BLOCK(top);
        if ((u32)rest < end)
        {
            Remove(&next->link);
            next->below->above = next->above;
            if (next->above != NULL)
            {
                next->above->below = next->below;
            }
            if ((s32)(end - (u32)rest) >= D_801091F8)
            {
                Split(block, rest, end - (u32)rest);
                InsertUnused(rest);
            }
            else
            {
                block->size = end - block->start;
            }
            D_801091D0[block->owner] -= block->used;
            D_801091D0[block->owner] += size;
            block->used = size;
            return block + 1;
        }
    }
    D_801091D0[block->owner] -= block->used;
    new = func_800591E0(block->owner, size, "", 0);
    D_801091D0[block->owner] += block->used;
    if (new != NULL)
    {
        func_8005B860(new, block + 1, block->used);
        Free(block + 1);
        return new;
    }
    return NULL;
}
#endif

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/memory", func_800599C4);
#else
s32 func_800599C4(void)
{
    Block *block;
    Block *below;
    Block *above;
    Block *next;
    s32 error = 0;

    for (block = D_80108FC0; block != NULL; block = above)
    {
        if ((u32)block & 0xF)
        {
            error = 1;
            break;
        }
        next = block->above;
        above = next;
        if (next != NULL && next->below != block)
        {
            error = 2;
            break;
        }
        next = block->below;
        below = next;
        if (next != NULL && next->above != block)
        {
            error = 3;
            break;
        }
        if (block->link.next->previous != &block->link)
        {
            error = 4;
            break;
        }
        if (block->link.previous->next != &block->link)
        {
            error = 5;
            break;
        }
        if (block->above != NULL && block->above->start <= block->start)
        {
            error = 8;
            break;
        }
        if (below != NULL && below->start >= block->start)
        {
            error = 9;
            break;
        }
        if (block->unused)
        {
            if (above != NULL && above->unused && block->start + block->size == above->start)
            {
                error = 10;
                break;
            }
            if (block->start != (u32)block)
            {
                error = 11;
                break;
            }
        }
    }
    return error;
}
#endif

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

inline void *func_80059CE0(s32 size, char *name, s32 flag)
{
    return func_800591E0(0, size, name, flag);
}

inline void *func_80059D14(void *data, s32 size, char *name, s32 flag)
{
    Block *block;
    s32 more;

    if (data == NULL || data == NOTHING)
    {
        return func_800591E0(0, size, name, flag);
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

inline void *func_80059DB4(u32 address, s32 size, s32 owner, char *name, s32 flag)
{
    Block *block;
    u32 end;
    s32 i;

    if (address == 0)
    {
        return func_800591E0(owner, size, name, flag);
    }
    for (i = SizeClass(ALIGN_BLOCK(size) + sizeof(Block)); i < 21; i++)
    {
        for (block = (Block *)D_80108FD0[i].next; block != (Block *)&D_80109080[i]; block = (Block *)block->link.next)
        {
            end = block->start + block->size;
            if (address >= (u32)(block + 1) && end >= address + ALIGN_BLOCK(size))
            {
                block = func_80058D08(block, address, size, owner, name, flag);
                if (block == NULL)
                {
                    func_80058910("memfail.txt");
                    return NULL;
                }
                return block + 1;
            }
        }
    }
    return NULL;
}

inline Block *func_80059F14(void *data)
{
    return BLOCK(data);
}

inline void func_80059F1C(Block *block, s32 size, u32 start)
{
    block->link.next = NULL;
    block->link.previous = NULL;
    block->above = NULL;
    block->below = NULL;
    block->start = start;
    block->size = size;
    block->used = 0;
    block->unused = 1;
    block->owner = 0;
}

inline void func_80059F48(MemoryLink *list, MemoryLink *link)
{
    Insert(list, link);
}

inline void func_80059F68(MemoryLink *link)
{
    Remove(link);
}

inline s32 func_80059F94(s32 size)
{
    return SizeClass(size);
}

inline void func_80059FC0(Block *block)
{
    InsertUnused(block);
}

inline s32 func_8005A250(void)
{
    s32 i;

    for (i = 1; i < 8; i++)
    {
        if (D_801091B0[i] == 0)
        {
            D_801091B0[i] = 0x40000000;
            return i;
        }
    }
    return -1;
}

inline void func_8005A294(void *file, char *text)
{
    func_8005BD44(file, text);
}
