#include "slus_009.97/files.h"

u8 D_8010DDD8[2048];
File D_8010E5D8[4];
Request D_8010E5F8[8];
volatile s32 D_8010E6F8;
volatile s32 D_8010E6FC;

u8 D_800BF6A4 = 0;
Directory *D_800BF6A8 = NULL;
Directory *D_800BF6AC = NULL;
Entry *D_800BF6B0 = NULL;
volatile s32 D_800BF6B4 = -1;
s32 D_800BF6B8 = 1;

static inline void NextRequest(void)
{
    if (D_8010E6FC != D_8010E6F8)
    {
        D_8010E6FC++;
        if (D_8010E6FC >= REQUESTS)
        {
            D_8010E6FC = 0;
        }
    }
}

static inline s32 Reading(void)
{
    return D_8010E6F8 != D_8010E6FC;
}

static inline void StartRequest(void)
{
    u8 position[8];
    char pad[STACK_PAD(position)];
    Request *request;

    if (D_8010E6FC != D_8010E6F8)
    {
        request = &D_8010E5F8[D_8010E6FC];
        CdSyncCallback(NULL);
        CdReadyCallback(NULL);
        CdSync(0, NULL);
        if (CdStatus() == 0x10)
        {
            while (CdDiskReady(0) == 0x10)
            {
            }
        }
        request->to = request->address;
        request->left = request->size;
        request->sector = request->firstSector;
        request->start = request->firstStart;
        CdIntToPos(request->sector, position);
        CdSyncCallback(func_80064528);
        CdControl(CD_SEEK_L, position, NULL);
    }
    else
    {
        CdControl(CD_PAUSE, NULL, NULL);
    }
}

void func_80063F54(void)
{
    u8 mode[4];
    char pad[STACK_PAD(mode)];
    Directory *header;
    s32 i;

    CdInit();
    CdSetDebug(0);
    CdSyncCallback(NULL);
    CdReadyCallback(NULL);
    mode[0] = 0x80; /* double speed */
    CdControl(CD_SET_MODE, mode, NULL);
    func_8005B888(D_8010E5F8, 0, sizeof(Request) * REQUESTS);
    D_8010E6F8 = 0;
    D_8010E6FC = 0;
    D_800BF6A4 = 1;
    D_800BF6B8 = 1;
    header = func_80059CE0(0x2000, "", 0);
    func_80064838(header, 23, 0, 0x2000);
    func_8006487C(1);
    D_800BF6A8 = func_80059CE0(header->size, "", 0);
    func_8005B860(D_800BF6A8, header, header->size);
    D_800BF6AC = D_800BF6A8;
    D_800BF6B0 = D_800BF6A8->entries;
    for (i = 0; i < D_800BF6A8->count; i++)
    {
        D_800BF6B0[i].name += (s32)D_800BF6A8;
    }
    for (i = 0; i < FILES; i++)
    {
        D_8010E5D8[i].entry = NULL;
        D_8010E5D8[i].position = 0;
    }
    func_80059B40(header);
}

File *func_800640B4(char *name, char *mode)
{
    char path[128];
    File *file;
    s32 i;

    while (*mode != 0)
    {
        mode++;
    }
    func_80064A70(path, name);
    for (i = 0; i < FILES; i++)
    {
        if (D_8010E5D8[i].entry == NULL)
        {
            break;
        }
    }
    file = &D_8010E5D8[i];
    for (i = 0; i < D_800BF6AC->count; i++)
    {
        if (func_8005B4F4(D_800BF6B0[i].name, path) == 0)
        {
            break;
        }
    }
    if (i >= D_800BF6AC->count)
    {
        return NULL;
    }
    file->position = 0;
    file->entry = &D_800BF6B0[i];
    return file;
}

void func_80064210(u8 status)
{
    Request *request = &D_8010E5F8[D_8010E6FC];
    s32 size;

    switch (status)
    {
        case 0:
            break;
        case 4:
            request->left = 0;
        case 1:
            CdGetSector(D_8010DDD8, SECTOR_SIZE / 4);
            D_800BF6B4 = request->sector;
            size = SECTOR_SIZE - request->start;
            if (request->left < size)
            {
                size = request->left;
            }
            if ((u32)request->to <= 0x7FFFF)
            {
                SpuSetTransferMode(0);
                SpuSetTransferStartAddr((u32)request->to);
                SpuWrite(D_8010DDD8 + request->start, size);
            }
            else
            {
                func_8005B860(request->to, D_8010DDD8 + request->start, size);
            }
            request->start = 0;
            request->left -= size;
            request->to += size;
            request->sector++;
            if (request->left == 0)
            {
                CdReadyCallback(NULL);
                func_8005B888(request, 0, sizeof(Request));
                NextRequest();
                StartRequest();
            }
            break;
        default:
            CdReadyCallback(NULL);
            StartRequest();
            break;
    }
}

void func_80064528(u8 status)
{
    D_8010E6FC;
    switch (status)
    {
        case 2:
            CdSyncCallback(NULL);
            CdReadyCallback(func_80064210);
            CdControl(CD_READ_N, NULL, NULL);
            break;
        case 0:
            break;
        case 5:
        default:
            CdSyncCallback(NULL);
            StartRequest();
            break;
    }
}

void func_80064664(void)
{
    func_80059B40(D_800BF6A8);
    D_800BF6A8 = NULL;
    D_800BF6AC = NULL;
    D_800BF6B0 = NULL;
    D_800BF6A4 = 0;
}

s32 func_800646AC(File *file, void *to, s32 size)
{
    s32 sector;
    s32 start;

    if (size == 0)
    {
        return 0;
    }
    sector = file->entry->sector + file->position / SECTOR_SIZE;
    start = file->position % SECTOR_SIZE;
    if (file->position + size > file->entry->size)
    {
        size = file->entry->size - file->position;
    }
    if (D_800BF6B4 == sector && start + size <= SECTOR_SIZE)
    {
        func_8005B860(to, D_8010DDD8 + start, size);
    }
    else
    {
        func_80064838(to, sector, start, size);
        func_8006487C(D_800BF6B8);
    }
    file->position += size;
    return size;
}

s32 func_80064788(File *file, s32 position, s32 from)
{
    s32 outside = 0;

    switch (from)
    {
        case 0:
            break;
        case 2:
            position = file->entry->size - position;
            break;
        case 1:
            position += file->position;
            break;
    }
    if (position < 0)
    {
        outside = 1;
        position = 0;
    }
    if (position > file->entry->size)
    {
        outside = 1;
        position = file->entry->size;
    }
    file->position = position;
    return outside;
}

void func_800647FC(File *file)
{
    file->entry = NULL;
    file->position = 0;
}

s32 func_80064808(void)
{
    return 0;
}

s32 func_80064810(File *file)
{
    return file->position;
}

s32 func_8006481C(File *file)
{
    return file->position == file->entry->size;
}

void func_80064838(void *to, s32 sector, s32 start, s32 size)
{
    Request *request = &D_8010E5F8[D_8010E6F8];

    request->address = to;
    request->firstSector = sector;
    request->firstStart = start;
    request->size = size;
    func_80064908();
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/files", func_8006487C);
#else
s32 func_8006487C(s32 wait)
{
    if (wait)
    {
        while (Reading())
        {
        }
    }
    return Reading();
}
#endif

void func_800648BC(void)
{
    NextRequest();
}

void func_80064908(void)
{
    s32 first = 0;
    s32 next = D_8010E6F8 + 1;

    if (next >= REQUESTS)
    {
        next = 0;
    }
    while (next == D_8010E6FC)
    {
    }
    if (D_8010E6F8 == D_8010E6FC)
    {
        first = 1;
    }
    D_8010E6F8 = next;
    if (first)
    {
        func_80064984();
    }
}

void func_80064984(void)
{
    StartRequest();
}

void func_80064A70(char *path, char *name)
{
    char *to = path;
    u8 letter;

    while (*name != 0)
    {
        letter = *name;
        if (letter == '/')
        {
            letter = '\\';
        }
        else if (letter >= 'a' && letter <= 'z')
        {
            letter += (u8)('A' - 'a');
        }
        *to++ = letter;
        if ((to - path == 1 && *path == '\\') || (to - 9 >= path && func_8005B970(to - 9, "PSX_DATA\\", 9) == 0))
        {
            to = path;
        }
        name++;
    }
    *to = 0;
}
