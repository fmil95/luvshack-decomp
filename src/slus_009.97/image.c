#include "slus_009.97/image.h"

#include "slus_009.97/loading.h"
#include "slus_009.97/text.h"

/* Go to some place of a file in memory */
static inline void Seek(Reader *reader, s32 offset)
{
    reader->position = reader->start + offset;
}

static inline s32 Read(void *to, s32 size, s32 count, Reader *reader)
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

/* Node at some place of a sheet, which is loaded if it was not */
static inline Node *FindNode(s32 sheet, s32 offset)
{
    char *nodes = (char *)func_800744A0(sheet);

    if (nodes == NULL)
    {
        func_80073FC0(sheet);
        nodes = (char *)func_800744A0(sheet);
        D_80111468.unk29C[sheet] |= 1;
    }
    return (Node *)(nodes + offset);
}

/* Turn the places in the file of some nodes into pointers */
void func_80072060(Button *node, s32 base, s32 start)
{
    s32 high;
    s32 low;

    while (node != NULL)
    {
        if (node->flags & 0x10)
        {
            if (node->unk2C != NULL)
            {
                node->unk2C = (Node *)((s32)node->unk2C + base - start);
            }
            if (node->unk30 != NULL)
            {
                node->unk30 = (Node *)((s32)node->unk30 + base - start);
            }
            if (node->unk34 != NULL)
            {
                node->unk34 = (Node *)((s32)node->unk34 + base - start);
            }
            if (node->unk38 != NULL)
            {
                node->unk38 = (Node *)((s32)node->unk38 + base - start);
            }
        }
        switch (node->layer)
        {
            case 3:
                if ((s32)node->unk2C < 0 || (s32)node->unk2C > D_80111468.imageCount - 1)
                {
                    node->unk2C = NULL;
                }
                break;
            case 2:
                if (node->unk44 != NULL)
                {
                    node->unk44 = (Node *)((s32)node->unk44 + base - start);
                }
                node->flags |= 0x800;
                break;
            case 4:
                node->unk38 = (Node *)func_800743FC((s32)node->unk34);
                break;
            case 8:
                high = ((u32)node->unk2C & 0xFFFF0000) >> 16;
                low = (u32)node->unk2C & 0xFFFF;
                if (high || low)
                {
                    node->unk2C = FindNode(high, low);
                }
                high = ((u32)node->unk30 & 0xFFFF0000) >> 16;
                low = (u32)node->unk30 & 0xFFFF;
                if (high || low)
                {
                    node->unk30 = FindNode(high, low);
                }
                high = ((u32)node->unk34 & 0xFFFF0000) >> 16;
                low = (u32)node->unk34 & 0xFFFF;
                if (high || low)
                {
                    node->unk34 = FindNode(high, low);
                }
                break;
        }
        if ((node->parent != NULL && (node->next != NULL || node->child != NULL)) || node->layer != 2)
        {
            node->parent = (Button *)((s32)node->parent + base - start);
        }
        else
        {
            node->parent = NULL;
        }
        if (node->child != NULL)
        {
            node->child = (Button *)((s32)node->child + base - start);
            func_80072060(node->child, base, start);
        }
        if (node->next != NULL)
        {
            node->next = (Button *)((s32)node->next + base - start);
        }
        node = node->next;
    }
}

/* Read the texts of a language */
void func_800723B8(s32 language)
{
    s32 count;
    s32 size;
    s32 number;
    char *letter;
    s32 opened = 0;

    count = D_80111468.languages[language].count;
    if (D_80111468.texts != NULL)
    {
        func_80059B40(D_80111468.texts);
    }
    D_80111468.texts = NULL;
    if (D_80111468.strings != NULL)
    {
        func_80059B40(D_80111468.strings);
    }
    D_80111468.strings = NULL;
    if (count == 0)
    {
        return;
    }
    if (language < D_80111468.languageCount - 1)
    {
        size = D_80111468.languages[language + 1].start - D_80111468.languages[language].start;
    }
    else
    {
        size = D_80111468.header.texts.size - D_80111468.languages[language].start;
    }
    D_80111468.texts = func_80059CE0(size, &D_8007F850, 0);
    if (D_80111468.file == NULL)
    {
        D_80111468.file = func_8005BEEC(D_80111468.name, D_8007F854);
        opened = 1;
    }
    func_8005BFDC(D_80111468.file, D_80111468.languages[language].start + D_80111468.header.texts.start, 0);
    func_8005BF3C(D_80111468.texts, size, 1, D_80111468.file);
    if (opened)
    {
        func_8005BF14(D_80111468.file);
        D_80111468.file = NULL;
    }
    D_80111468.strings = func_80059CE0(count * sizeof(char *), &D_8007F850, 0);
    D_80111468.strings[0] = D_80111468.texts;
    number = 1;
    letter = D_80111468.texts + 1;
    while (letter < D_80111468.texts + size && number < count)
    {
        if (*letter == 0)
        {
            D_80111468.strings[number++] = letter + 1;
        }
        letter++;
    }
}

/* The same, from a file in memory */
void func_800725BC(Reader *reader, s32 language)
{
    s32 count;
    s32 size;
    s32 number;
    char *letter;

    count = D_80111468.languages[language].count;
    if (D_80111468.texts != NULL)
    {
        func_80059B40(D_80111468.texts);
    }
    D_80111468.texts = NULL;
    if (D_80111468.strings != NULL)
    {
        func_80059B40(D_80111468.strings);
    }
    D_80111468.strings = NULL;
    if (count == 0)
    {
        return;
    }
    if (language < D_80111468.languageCount - 1)
    {
        size = D_80111468.languages[language + 1].start - D_80111468.languages[language].start;
    }
    else
    {
        size = D_80111468.header.texts.size - D_80111468.languages[language].start;
    }
    D_80111468.texts = func_80059CE0(size, &D_8007F850, 0);
    Seek(reader, D_80111468.languages[language].start + D_80111468.header.texts.start);
    Read(D_80111468.texts, size, 1, reader);
    D_80111468.strings = func_80059CE0(count * sizeof(char *), &D_8007F850, 0);
    D_80111468.strings[0] = D_80111468.texts;
    number = 1;
    letter = D_80111468.texts + 1;
    while (letter < D_80111468.texts + size && number < count)
    {
        if (*letter == 0)
        {
            D_80111468.strings[number++] = letter + 1;
        }
        letter++;
    }
}

/* Load the images, texts, sheets and fonts of a file */
void func_80072798(char *name)
{
    void **file = &D_80111468.file;
    s32 page;
    ImageSize *image;
    ImageSize *size;
    s32 i;
    s32 j;
    s32 align;
    s32 stride;
    s32 format;
    s32 bits;
    s32 mode;
    s32 k;
    u8 shiftX;
    u8 shiftY;
    Glyph *glyph;
    char *data;
    Font *font;
    Reader reader;
    char pad0[STACK_PAD(reader)];
    Bitmap bitmap;
    char pad[STACK_PAD(bitmap)];
    s32 x;
    s32 y;
    s32 palette;
    s32 paletteX;
    s32 paletteY;

    D_80111468.file = func_8005BEEC(name, D_8007F854);
    func_8005BF3C(&D_80111468.header, sizeof(Header), 1, D_80111468.file);
    D_80111468.isLoaded = 1;
    D_80111468.imageCount = D_80111468.header.images.size / sizeof(ImageSize);
    if (D_80111468.imageCount > 0)
    {
        D_80111468.imageSizes = func_80059CE0(D_80111468.header.images.size, &D_8007F850, 0);
        image = D_80111468.imageSizes;
        func_8005BFDC(D_80111468.file, D_80111468.header.images.start, 0);
        func_8005BF3C(image, sizeof(ImageSize), D_80111468.imageCount, D_80111468.file);
        D_80111468.images = func_80059CE0(D_80111468.imageCount * sizeof(Texture), &D_8007F850, 0);
        for (i = 0; i < D_80111468.imageCount; i++, image++)
        {
            image->unk0 = 0;
            image->unk2 = 0;
            image->unk12 = 0;
        }
        {
            char *part = func_80059CE0(D_80111468.header.imageData.size, &D_8007F850, 0);

            func_8005BFDC(D_80111468.file, D_80111468.header.imageData.start, 0);
            func_8005BF3C(part, D_80111468.header.imageData.size, 1, D_80111468.file);
            data = part;
        }
        for (i = 0; i < D_80111468.imageCount; i++)
        {
            size = &D_80111468.imageSizes[i];
            align = (1 << (2 - size->bits / 8)) - 1;
            stride = (size->width + align) & ~align;
            if (size->bits == 8)
            {
                format = 0x26;
            }
            if (size->bits == 4)
            {
                format = 0x24;
            }
            func_8006E200(&D_80111468.images[i]);
            func_800510B4(&bitmap);
            func_80051298(&bitmap, format, size->width, size->height, stride, size->height, 0,
                          stride * size->height * size->bits / 8, data + size->pixels, 0, size->colorCount * 2,
                          data + size->colors, size->colorCount);
            func_8006DCDC(&D_80111468.images[i], &bitmap);
            func_800510D8(&bitmap);
        }
        func_80059B40(data);
    }
    func_800142C8(20);
    D_80111468.languageCount = D_80111468.header.languages.size / sizeof(Language);
    if (D_80111468.languageCount > 0)
    {
        D_80111468.languages = func_80059CE0(D_80111468.header.languages.size, &D_8007F850, 0);
        func_8005BFDC(*file, D_80111468.header.languages.start, 0);
        func_8005BF3C(D_80111468.languages, D_80111468.header.languages.size, 1, *file);
        func_800723B8(0);
    }
    D_80111468.sheetCount = D_80111468.header.sheets.size / sizeof(Sheet);
    if (D_80111468.sheetCount > 0)
    {
        D_80111468.sheets = func_80059CE0(D_80111468.header.sheets.size, &D_8007F850, 0);
        D_80111468.loaded = func_80059CE0(D_80111468.header.sheets.size, &D_8007F850, 0);
        func_8005BFDC(*file, D_80111468.header.sheets.start, 0);
        func_8005BF3C(D_80111468.sheets, D_80111468.header.sheets.size, 1, *file);
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            D_80111468.sheets[i].data = NULL;
            D_80111468.loaded[i].data = NULL;
        }
        D_800C03CC = func_80059CE0(D_80111468.header.nodes.size, &D_8007F850, 0);
        func_8005BFDC(*file, D_80111468.header.nodes.start, 0);
        func_8005BF3C(D_800C03CC, D_80111468.header.nodes.size, 1, *file);
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            D_80111468.sheets[i].data = (char *)D_800C03CC + D_80111468.sheets[i].start;
        }
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            func_80072060(D_80111468.sheets[i].data, (s32)D_80111468.sheets[i].data,
                          D_80111468.sheets[i].start - D_80111468.sheets[0].start);
        }
        D_80111468.useCounts = func_80059CE0(D_80111468.sheetCount * sizeof(s16), &D_8007F850, 0);
        func_8005B888(D_80111468.useCounts, 0, D_80111468.sheetCount * sizeof(s16));
    }
    D_80111710 = D_80111468.header.fonts.size / sizeof(Font);
    D_80111468.fontCount = D_80111710;
    if (D_80111710 > 0)
    {
        page = 0;
        D_800C03D0 = func_80059CE0(D_80111710 * sizeof(Palette), &D_8007F850, 0);
        D_800C03C4 = func_80059CE0(D_80111468.header.fonts.size, &D_8007F850, 0);
        func_8005BFDC(*file, D_80111468.header.fonts.start, 0);
        func_8005BF3C(D_800C03C4, D_80111468.header.fonts.size, 1, *file);
        D_80111714 = 0;
        for (i = 0; i < D_80111710; i++)
        {
            D_80111714 += D_800C03C4[i].pageCount;
        }
        D_800C03C8 = func_80059CE0(D_80111714 * sizeof(Page), &D_8007F850, 0);
        {
            char *part = func_80059CE0(D_80111468.header.fontData.size, &D_8007F850, 0);

            func_8005BFDC(*file, D_80111468.header.fontData.start, 0);
            func_8005BF3C(part, D_80111468.header.fontData.size, 1, *file);
            data = part;
        }
        image = (ImageSize *)data; /* goes through the letters now */
        for (i = 0; i < D_80111710; i++)
        {
            mode = 1;
            font = &D_800C03C4[i];
            bits = 4;
            if (font->colorCount > 16)
            {
                bits = 8;
            }
            font->glyphs = func_80059CE0(96 * sizeof(Glyph), &D_8007F850, 0);
            func_8005B860(font->glyphs, image, 96 * sizeof(Glyph));
            (char *)image += 96 * sizeof(Glyph);
            if (bits == 4)
            {
                mode = 0;
            }
            func_8006E924(&x, &y, font->pageWidth, font->pageHeight, mode, 1);
            func_8006F650(x, y, font->pageWidth, font->pageHeight, mode, image);
            (char *)image += font->pageWidth * font->pageHeight * bits / 8;
            D_800C03D0[i].unk0[0] = x;
            D_800C03D0[i].unk0[1] = y;
            D_800C03D0[i].unk0[2] = font->pageWidth;
            D_800C03D0[i].unk0[3] = font->pageHeight;
            D_800C03D0[i].unk0[4] = mode;
            font->texture = GetTPage(bits / 8, 0, x, y);
            mode = bits / 8;
            shiftX = x << (2 - mode);
            shiftY = y;
            glyph = font->glyphs;
            for (k = 0; k < 96; k++)
            {
                glyph->u += shiftX;
                glyph->v += shiftY;
                glyph++;
            }
            font->firstPage = page;
            for (j = 0; j < font->pageCount; j++)
            {
                func_8006EF60(&palette, &paletteX, &paletteY, (u16 *)image, font->colorCount, 0);
                D_800C03C8[page].palette = CLUT(paletteX, paletteY);
                D_800C03C8[page].unk4 = palette;
                func_8006F6C4(palette, (u16 *)image, font->colorCount);
                (char *)image += (font->colorCount * 2 + 7) & ~7;
                page++;
            }
        }
        func_80059B40(data);
    }
    D_80111468.isLoaded = 1;
    func_8005B3E0(D_80111468.name, name);
    D_80111468.unk2A4 = 0;
    func_8005BF14(D_80111468.file);
    D_80111468.file = NULL;
    func_800142C8(30);
}

/* The same, from a file in memory */
void func_80073090(Reader *reader, char *name)
{
    s32 page;
    ImageSize *image;
    ImageSize *size;
    s32 i;
    s32 j;
    s32 align;
    s32 stride;
    s32 format;
    s32 bits;
    s32 mode;
    s32 k;
    u8 shiftX;
    u8 shiftY;
    Glyph *glyph;
    char *data;
    char *next;
    Font *font;
    Bitmap bitmap;
    char pad[STACK_PAD(bitmap)];
    s32 x;
    s32 y;
    s32 palette;
    s32 paletteX;
    s32 paletteY;

    Read(&D_80111468.header, sizeof(Header), 1, reader);
    D_80111468.isLoaded = 1;
    D_80111468.imageCount = D_80111468.header.images.size / sizeof(ImageSize);
    if (D_80111468.imageCount > 0)
    {
        D_80111468.imageSizes = func_80059CE0(D_80111468.header.images.size, &D_8007F850, 0);
        image = D_80111468.imageSizes;
        Seek(reader, D_80111468.header.images.start);
        Read(image, sizeof(ImageSize), D_80111468.imageCount, reader);
        D_80111468.images = func_80059CE0(D_80111468.imageCount * sizeof(Texture), &D_8007F850, 0);
        for (i = 0; i < D_80111468.imageCount; i++, image++)
        {
            image->unk0 = 0;
            image->unk2 = 0;
            image->unk12 = 0;
        }
        {
            char *part = func_80059CE0(D_80111468.header.imageData.size, &D_8007F850, 0);

            Seek(reader, D_80111468.header.imageData.start);
            Read(part, D_80111468.header.imageData.size, 1, reader);
            data = part;
        }
        for (i = 0; i < D_80111468.imageCount; i++)
        {
            size = &D_80111468.imageSizes[i];
            align = (1 << (2 - size->bits / 8)) - 1;
            stride = (size->width + align) & ~align;
            if (size->bits == 8)
            {
                format = 0x26;
            }
            if (size->bits == 4)
            {
                format = 0x24;
            }
            func_8006E200(&D_80111468.images[i]);
            func_800510B4(&bitmap);
            func_80051298(&bitmap, format, size->width, size->height, stride, size->height, 0,
                          stride * size->height * size->bits / 8, data + size->pixels, 0, size->colorCount * 2,
                          data + size->colors, size->colorCount);
            func_8006DCDC(&D_80111468.images[i], &bitmap);
            func_800510D8(&bitmap);
        }
        func_80059B40(data);
    }
    D_80111468.languageCount = D_80111468.header.languages.size / sizeof(Language);
    if (D_80111468.languageCount > 0)
    {
        D_80111468.languages = func_80059CE0(D_80111468.header.languages.size, &D_8007F850, 0);
        Seek(reader, D_80111468.header.languages.start);
        Read(D_80111468.languages, D_80111468.header.languages.size, 1, reader);
        func_800725BC(reader, 0);
    }
    D_80111468.sheetCount = D_80111468.header.sheets.size / sizeof(Sheet);
    if (D_80111468.sheetCount > 0)
    {
        D_80111468.sheets = func_80059CE0(D_80111468.header.sheets.size, &D_8007F850, 0);
        D_80111468.loaded = func_80059CE0(D_80111468.header.sheets.size, &D_8007F850, 0);
        Seek(reader, D_80111468.header.sheets.start);
        Read(D_80111468.sheets, D_80111468.header.sheets.size, 1, reader);
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            D_80111468.sheets[i].data = NULL;
            D_80111468.loaded[i].data = NULL;
        }
        D_800C03CC = func_80059CE0(D_80111468.header.nodes.size, &D_8007F850, 0);
        Seek(reader, D_80111468.header.nodes.start);
        Read(D_800C03CC, D_80111468.header.nodes.size, 1, reader);
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            D_80111468.sheets[i].data = (char *)D_800C03CC + D_80111468.sheets[i].start;
        }
        for (i = 0; i < D_80111468.sheetCount; i++)
        {
            func_80072060(D_80111468.sheets[i].data, (s32)D_80111468.sheets[i].data,
                          D_80111468.sheets[i].start - D_80111468.sheets[0].start);
        }
        D_80111468.useCounts = func_80059CE0(D_80111468.sheetCount * sizeof(s16), &D_8007F850, 0);
        func_8005B888(D_80111468.useCounts, 0, D_80111468.sheetCount * sizeof(s16));
    }
    D_80111710 = D_80111468.header.fonts.size / sizeof(Font);
    D_80111468.fontCount = D_80111710;
    if (D_80111710 > 0)
    {
        page = 0;
        D_800C03D0 = func_80059CE0(D_80111710 * sizeof(Palette), &D_8007F850, 0);
        D_800C03C4 = func_80059CE0(D_80111468.header.fonts.size, &D_8007F850, 0);
        Seek(reader, D_80111468.header.fonts.start);
        Read(D_800C03C4, D_80111468.header.fonts.size, 1, reader);
        D_80111714 = 0;
        for (i = 0; i < D_80111710; i++)
        {
            D_80111714 += D_800C03C4[i].pageCount;
        }
        D_800C03C8 = func_80059CE0(D_80111714 * sizeof(Page), &D_8007F850, 0);
        {
            char *part = func_80059CE0(D_80111468.header.fontData.size, &D_8007F850, 0);

            Seek(reader, D_80111468.header.fontData.start);
            Read(part, D_80111468.header.fontData.size, 1, reader);
            data = part;
        }
        next = data;
        for (i = 0; i < D_80111710; i++)
        {
            mode = 1;
            font = &D_800C03C4[i];
            bits = 4;
            if (font->colorCount > 16)
            {
                bits = 8;
            }
            font->glyphs = func_80059CE0(96 * sizeof(Glyph), &D_8007F850, 0);
            func_8005B860(font->glyphs, next, 96 * sizeof(Glyph));
            next += 96 * sizeof(Glyph);
            if (bits == 4)
            {
                mode = 0;
            }
            func_8006E924(&x, &y, font->pageWidth, font->pageHeight, mode, 1);
            func_8006F650(x, y, font->pageWidth, font->pageHeight, mode, next);
            next += font->pageWidth * font->pageHeight * bits / 8;
            D_800C03D0[i].unk0[0] = x;
            D_800C03D0[i].unk0[1] = y;
            D_800C03D0[i].unk0[2] = font->pageWidth;
            D_800C03D0[i].unk0[3] = font->pageHeight;
            D_800C03D0[i].unk0[4] = mode;
            font->texture = GetTPage(bits / 8, 0, x, y);
            mode = bits / 8;
            shiftX = x << (2 - mode);
            shiftY = y;
            glyph = font->glyphs;
            for (k = 0; k < 96; k++)
            {
                glyph->u += shiftX;
                glyph->v += shiftY;
                glyph++;
            }
            font->firstPage = page;
            for (j = 0; j < font->pageCount; j++)
            {
                func_8006EF60(&palette, &paletteX, &paletteY, (u16 *)next, font->colorCount, 0);
                D_800C03C8[page].palette = CLUT(paletteX, paletteY);
                D_800C03C8[page].unk4 = palette;
                func_8006F6C4(palette, (u16 *)next, font->colorCount);
                next += (font->colorCount * 2 + 7) & ~7;
                page++;
            }
        }
        func_80059B40(data);
    }
    D_80111468.isLoaded = 1;
    func_8005B3E0(D_80111468.name, name);
    D_80111468.unk2A4 = 0;
}

/* Release everything */
void func_800739E8(void)
{
    s32 i;

    if (D_80111468.file != NULL)
    {
        func_8005BF14(D_80111468.file);
    }
    func_800744EC(1);
    func_80074210(1);
    if (D_80111468.imageSizes != NULL)
    {
        func_80059B40(D_80111468.imageSizes);
    }
    func_80074390();
    if (D_80111468.images != NULL)
    {
        func_80059B40(D_80111468.images);
    }
    if (D_80111468.unk274[1] != NULL)
    {
        func_80059B40(D_80111468.unk274[1]);
    }
    if (D_80111468.unk274[0] != NULL)
    {
        func_80059B40(D_80111468.unk274[0]);
    }
    if (D_80111468.useCounts != NULL)
    {
        func_80059B40(D_80111468.useCounts);
    }
    if (D_80111468.unk268 != NULL)
    {
        func_80059B40(D_80111468.unk268);
    }
    if (D_80111468.sheets != NULL)
    {
        func_80059B40(D_80111468.sheets);
    }
    if (D_80111468.loaded != NULL)
    {
        func_80059B40(D_80111468.loaded);
    }
    if (D_80111468.unk264 != NULL)
    {
        func_80059B40(D_80111468.unk264);
    }
    if (D_80111468.unk29C != NULL)
    {
        func_80059B40(D_80111468.unk29C);
    }
    if (D_80111468.texts != NULL)
    {
        func_80059B40(D_80111468.texts);
    }
    if (D_80111468.strings != NULL)
    {
        func_80059B40(D_80111468.strings);
    }
    if (D_80111468.languages != NULL)
    {
        func_80059B40(D_80111468.languages);
    }
    func_8005B888(&D_80111468, 0, sizeof(D_80111468));
    if (D_800C03C4 != NULL)
    {
        for (i = 0; i < D_80111710; i++)
        {
            if (D_800C03C4[i].glyphs != NULL)
            {
                func_80059B40(D_800C03C4[i].glyphs);
            }
        }
        func_80059B40(D_800C03C4);
    }
    if (D_800C03C8 != NULL)
    {
        func_80059B40(D_800C03C8);
    }
    if (D_800C03CC != NULL)
    {
        func_80059B40(D_800C03CC);
    }
    if (D_800C03D0 != NULL)
    {
        func_80059B40(D_800C03D0);
    }
    D_800C03C4 = NULL;
    D_800C03C8 = NULL;
    D_80111710 = 0;
    D_800C03D0 = NULL;
    D_800C03CC = NULL;
    D_80111714 = 0;
}

/* Take an image out of the video memory */
void func_80073C94(s32 image, Bitmap *bitmap)
{
    Texture *texture = &D_80111468.images[image];
    Rect area;
    char pad[STACK_PAD(area) + 8];
    s32 stride;
    s32 size;
    s32 format;
    s32 colorSize;
    void *pixels;
    u16 *colors;

    area.x = texture->x;
    area.y = texture->y;
    area.h = texture->height;
    if (texture->mode == 2)
    {
        area.w = texture->width;
        stride = area.w;
        format = 0x28;
        size = stride * texture->height << 1;
    }
    else if (texture->mode == 1)
    {
        area.w = (texture->width + 1) >> 1;
        stride = area.w * 2;
        format = 0x26;
        size = stride * texture->height >> 1;
    }
    else
    {
        area.w = (texture->width + 3) / 4;
        stride = area.w * 4;
        format = 0x24;
        size = stride * texture->height / 4;
    }
    pixels = func_80059CE0(size + 16, &D_8007F850, 0);
    StoreImage(&area, pixels);
    colorSize = texture->colors * 2;
    colorSize = (colorSize + 3) / 4 * 4;
    colors = func_80059CE0(colorSize, &D_8007F850, 0);
    func_8006F878(texture->palette, colors, texture->colors);
    func_80051298(bitmap, format, texture->width, texture->height, stride, texture->height, 1, size, pixels, 1,
                  colorSize, colors, texture->colors);
    func_8006E238(&D_80111468.images[image]);
}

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
    return D_80111468.header.unk50;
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

void func_80074210(s32 all)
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
    if (D_80111468.languageCount == 0 || D_80111468.languages[D_80111468.language].count == 0)
    {
        return 0;
    }
    if (number == -1)
    {
        return 0;
    }
    return (s32)D_80111468.strings[number];
}

s16 func_80074464(void)
{
    return D_80111468.languageCount;
}

void func_80074474(s32 language)
{
    if (D_80111468.languageCount)
    {
        func_800723B8(language);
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
