#include "slus_009.97/image.h"

void func_80073EC0(s32 font)
{
    s32 i;

    func_8006F518(D_800C03D0[font].unk0[0], D_800C03D0[font].unk0[1], D_800C03D0[font].unk0[2],
                  D_800C03D0[font].unk0[3], D_800C03D0[font].unk0[4]);
    for (i = 0; i < D_800C03C4[font].pageCount; i++)
    {
        func_8006F298(D_800C03C8[D_800C03C4[font].firstPage + i].unk4);
    }
}

void func_80073FC0(s32 sheet)
{
    D_80111468.useCounts[sheet]++;
    if (D_80111468.loaded[sheet].data == NULL)
    {
        D_80111468.loaded[sheet].data = func_80059CE0(D_80111468.sheets[sheet].size, &D_8007F850, 0);
        func_8005B860(D_80111468.loaded[sheet].data, D_80111468.sheets[sheet].data, D_80111468.sheets[sheet].size);
    }
}

void func_8007405C(s32 sheet)
{
    D_80111468.useCounts[sheet]--;
    if (D_80111468.sheets[sheet].data != NULL && D_80111468.useCounts[sheet] == 0)
    {
        func_8005B860(D_80111468.sheets[sheet].data, D_80111468.loaded[sheet].data, D_80111468.sheets[sheet].size);
        func_80059B40(D_80111468.loaded[sheet].data);
        D_80111468.loaded[sheet].data = NULL;
    }
}

void func_80074104(void)
{
}

void func_8007410C(void)
{
}

s16 func_80074114(void)
{
    return D_80111468.sheetCount;
}

s16 func_80074124(void)
{
    return D_80111468.imageCount;
}

s16 func_80074134(void)
{
    return D_80111468.fontCount;
}

s32 func_80074144(void)
{
    return D_80111468.unk258;
}

s32 func_80074154(s32 image, s32 unused)
{
    return (s32)&D_80111468.images[image];
}

s32 func_80074170(s32 image)
{
    return D_80111468.imageSizes[image].width;
}

s32 func_80074194(s32 image)
{
    return D_80111468.imageSizes[image].height;
}

s32 func_800741B8(s32 number)
{
    return D_80111468.unk264[number];
}

s32 func_800741D4(void)
{
    return 1;
}

void func_800741DC(s32 image)
{
    func_8006E238(&D_80111468.images[image]);
}

void func_80074210(void)
{
    s32 i;

    for (i = 0; i < D_80111468.imageCount; i++)
    {
        func_8006E238(&D_80111468.images[i]);
    }
}

s32 func_80074280(void)
{
    return 0;
}

u8 func_80074288(u8 letter, s32 font)
{
    return D_800C03C4[font].glyphs[letter].height;
}

u8 func_800742BC(u8 letter, s32 font)
{
    return D_800C03C4[font].glyphs[letter].width;
}

s16 func_800742F0(s32 font)
{
    return D_800C03C4[font].pageCount;
}

s16 func_80074314(s32 font)
{
    return D_800C03C4[font].spacing;
}

s16 func_80074338(s32 font)
{
    return D_800C03C4[font].top;
}

s16 func_8007435C(s32 font)
{
    return D_800C03C4[font].height;
}

s32 func_80074380(void)
{
    return 1;
}

s32 func_80074388(void)
{
    return 1;
}

void func_80074390(void)
{
    s32 i;

    if (D_80111468.unk2A4 != 1)
    {
        for (i = 0; i < D_80111468.fontCount; i++)
        {
            func_80073EC0(i);
        }
    }
}

s32 func_800743FC(s32 number)
{
    if (D_80111468.unk27C == 0 || D_80111468.unk280[D_80111468.unk284].unk4 == 0)
    {
        return 0;
    }
    if (number == -1)
    {
        return 0;
    }
    return D_80111468.unk28C[number];
}

s16 func_80074464(void)
{
    return D_80111468.unk27C;
}

void func_80074474(void)
{
    if (D_80111468.unk27C)
    {
        func_800723B8();
    }
}

Node *func_800744A0(s32 sheet)
{
    return D_80111468.sheets[sheet].data;
}

s32 func_800744C4(s32 sheet)
{
    if (sheet >= 0 && sheet < D_80111468.sheetCount)
    {
        return 1;
    }
    return 0;
}

void func_800744EC(s32 all)
{
    s32 i;

    for (i = 0; i < D_80111468.sheetCount; i++)
    {
        if (D_80111468.useCounts[i])
        {
            if (all)
            {
                D_80111468.useCounts[i] = 1;
            }
            func_8007405C(i);
        }
    }
    func_80059B40(D_800C03CC);
    D_800C03CC = NULL;
}

void func_800745A4(void)
{
    func_8005B888(&D_80111468, 0, sizeof(D_80111468));
    D_800C03D4 = 1;
}

void func_800745D8(void)
{
    D_800C03D4 = 0;
}

void func_800745E4(void)
{
}

s32 func_800745EC(void)
{
    return 0;
}

void func_800745F4(Reader *reader, s32 offset)
{
    reader->position = reader->start + offset;
}

s32 func_80074608(void *to, s32 size, s32 count, Reader *reader)
{
    s32 length = size * count;

    if (length == 0)
    {
        return 0;
    }
    func_8005B860(to, reader->position, length);
    reader->position += length;
    return count;
}

void func_8007466C(Button *node, s32 load, s32 siblings)
{
    if (node == NULL)
    {
        return;
    }
    if (node->next != NULL && siblings)
    {
        func_8007466C(node->next, load, siblings);
    }
    if (node->child != NULL)
    {
        func_8007466C(node->child, load, siblings);
    }
    switch (node->layer)
    {
        case 3:
            if (load)
            {
                func_80074154((s32)node->unk2C, 3);
            }
            else
            {
                func_800741DC((s32)node->unk2C);
            }
            break;
        case 4:
            break;
        case 8:
            if (node->unk2C != NULL)
            {
                func_8007466C((Button *)node->unk2C, load, 0);
            }
            if (node->unk34 != NULL)
            {
                func_8007466C((Button *)node->unk34, load, 0);
            }
            if (node->unk30 != NULL)
            {
                func_8007466C((Button *)node->unk30, load, 0);
            }
            break;
    }
}

void func_80074794(void)
{
}

void func_8007479C(s32 direction)
{
    Node *node = D_80111718->screens[D_80111718->current].focus;
    Links *links = LINKS(node);
    s32 id = -1;

    if (node != NULL && node->flags & 0x10)
    {
        switch (direction)
        {
            case 5:
                while (links->left != NULL)
                {
                    if (!(links->left->flags & 0x100))
                    {
                        id = links->left->id;
                        break;
                    }
                    node = links->left;
                    links = LINKS(node);
                }
                break;
            case 6:
                while (links->right != NULL)
                {
                    if (!(links->right->flags & 0x100))
                    {
                        id = links->right->id;
                        break;
                    }
                    node = links->right;
                    links = LINKS(node);
                }
                break;
            case 7:
                while (links->up != NULL)
                {
                    if (!(links->up->flags & 0x100))
                    {
                        id = links->up->id;
                        break;
                    }
                    node = links->up;
                    links = LINKS(node);
                }
                break;
            case 8:
                while (links->down != NULL)
                {
                    if (!(links->down->flags & 0x100))
                    {
                        id = links->down->id;
                        break;
                    }
                    node = links->down;
                    links = LINKS(node);
                }
                break;
        }
        if (id >= 0)
        {
            func_800772B4(id);
        }
    }
}
