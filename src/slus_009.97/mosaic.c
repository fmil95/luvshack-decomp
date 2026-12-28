#include "slus_009.97/mosaic.h"

s32 D_8007F9F4 = 128;
s32 D_8007F9F8 = 128;
s16 D_8007F9FC[2][3] = { { 0, 2, 1 }, { 0, 3, 2 } };

Mosaic *func_80015CE0(Bitmap *picture)
{
    s32 width;
    Bitmap tile;
    s32 columns;
    char pad[STACK_PAD(tile)];
    s32 height;
    s32 column;
    s32 rows;
    Mosaic *mosaic;
    s32 row;
    s32 bits;
    s32 colorCount;
    s32 tileSize;
    s32 tiles;
    s32 empty;
    s32 size;
    u16 color;

    mosaic = func_80059CE0(sizeof(Mosaic), "", 0);
    func_8005B888(mosaic, 0, sizeof(Mosaic));
    mosaic->tileWidth = D_8007F9F4;
    mosaic->tileHeight = D_8007F9F8;
    width = func_800511DC(picture);
    height = func_800511E8(picture);
    mosaic->columnShare = (f32)D_8007F9F4 / width;
    mosaic->rowShare = (f32)D_8007F9F8 / height;
    columns = width / D_8007F9F4;
    rows = height / D_8007F9F8;
    mosaic->lastWidth = width % D_8007F9F4;
    mosaic->lastHeight = height % D_8007F9F8;
    if (mosaic->lastWidth != 0)
    {
        columns++;
    }
    if (mosaic->lastHeight != 0)
    {
        rows++;
    }
    size = (columns + 1) * (rows + 1) * sizeof(f32);
    mosaic->columns = columns;
    mosaic->rows = rows;
    mosaic->x = func_80059CE0(size, "", 0);
    mosaic->y = func_80059CE0(size, "", 0);
    func_8005B888(mosaic->x, 0, size);
    func_8005B888(mosaic->y, 0, size);
    bits = func_80051170(picture);
    if (bits == 16)
    {
        colorCount = 0;
        tileSize = D_8007F9F4 * D_8007F9F8 * 2;
    }
    else if (bits == 8)
    {
        tileSize = D_8007F9F4 * D_8007F9F8;
        colorCount = 256;
    }
    else if (bits == 4)
    {
        tileSize = D_8007F9F4 * D_8007F9F8 / 2;
        colorCount = 16;
    }
    tiles = 0;
    mosaic->count = columns * rows;
    mosaic->tiles = func_80059CE0(mosaic->count * sizeof(Texture *), "", 0);
    color = 0;
    func_8005B888(mosaic->tiles, 0, mosaic->count * sizeof(Texture *));
    func_800510B4(&tile);
    func_8005066C(NULL, picture);
    empty = -1;
    for (; color < picture->key; color++)
    {
        if ((func_80050AD8(color) & 0xFF000000) == 0)
        {
            empty = color;
            break;
        }
    }
    for (row = 0; row < rows; row++)
    {
        for (column = 0; column < columns; column++)
        {
            u8 *pixels = func_80059CE0(tileSize, "", 0);
            void *colors;
            s32 wide;
            s32 high;
            s32 x;
            s32 y;
            s32 i;
            s32 j;
            s32 from;
            s32 to;

            func_8005066C(NULL, picture);
            if (bits < 16)
            {
                colors = func_80059CE0(func_8005120C(picture), "", 0);
                func_8005B860(colors, func_80051230(picture), func_8005120C(picture));
                if (empty != -1)
                {
                    func_8005B888(pixels, ((empty << 4) | empty) & 0xFF, tileSize);
                }
            }
            else
            {
                colors = NULL;
                func_8005B888(pixels, 0, tileSize);
            }
            func_80051298(&tile, func_80051164(picture), D_8007F9F4, D_8007F9F8, D_8007F9F4, D_8007F9F8, 1, tileSize,
                          pixels, 1, func_8005120C(picture), colors, colorCount);
            func_8005066C(&tile, picture);
            high = row == rows - 1 && mosaic->lastHeight != 0 ? mosaic->lastHeight : D_8007F9F8;
            wide = column == columns - 1 && mosaic->lastWidth != 0 ? mosaic->lastWidth : D_8007F9F4;
            y = row * D_8007F9F8;
            from = y * D_80106FB4->stride / 2;
            x = column * D_8007F9F4;
            to = 0;
            if (bits == 4)
            {
                for (j = 0; j < high; j++)
                {
                    u8 *source = (u8 *)picture->pixels + (x / 2 + from);
                    u8 *target = (u8 *)tile.pixels + to;

                    for (i = 0; i < wide / 2; i++)
                    {
                        *target++ = *source++;
                    }
                    from += picture->stride / 2;
                    to += D_8007F9F4 / 2;
                }
            }
            else if (bits == 16)
            {
                for (j = 0; j < high; j++)
                {
                    for (i = 0; i < wide; i++)
                    {
                        func_80050DE0(i, j, func_80050C44(i + x, j + y));
                    }
                }
            }
            else
            {
                for (j = 0; j < high; j++)
                {
                    for (i = 0; i < wide; i++)
                    {
                        func_800513C0(i, j, func_80051370(i + x, j + y));
                    }
                }
            }
            mosaic->tiles[tiles] = func_80059CE0(sizeof(Texture), "", 0);
            func_8006E200(mosaic->tiles[tiles]);
            func_8006DCDC(mosaic->tiles[tiles], &tile);
            func_8006E2C8(mosaic->tiles[tiles++]);
            func_800510D8(&tile);
        }
    }
    return mosaic;
}

void func_800164E4(Mosaic *mosaic, Corner *corners, s32 flips)
{
    f32 topX;
    f32 topY;
    f32 bottomX;
    f32 bottomY;
    f32 wide;
    f32 high;
    f32 lastWidth;
    f32 lastHeight;
    s32 row;
    s32 column;

    if (flips)
    {
        if (flips & 1)
        {
            SWAP(corners[0].x, corners[1].x);
            SWAP(corners[0].y, corners[1].y);
            SWAP(corners[3].x, corners[2].x);
            SWAP(corners[3].y, corners[2].y);
        }
        if (flips & 2)
        {
            SWAP(corners[0].x, corners[3].x);
            SWAP(corners[0].y, corners[3].y);
            SWAP(corners[1].x, corners[2].x);
            SWAP(corners[1].y, corners[2].y);
        }
    }
    topX = corners[1].x != corners[0].x ? (corners[1].x - corners[0].x) * mosaic->columnShare : 0.0f;
    topY = corners[1].y != corners[0].y ? (corners[1].y - corners[0].y) * mosaic->columnShare : 0.0f;
    bottomX = corners[2].x != corners[3].x ? (corners[2].x - corners[3].x) * mosaic->columnShare : 0.0f;
    bottomY = corners[2].y != corners[3].y ? (corners[2].y - corners[3].y) * mosaic->columnShare : 0.0f;
    lastHeight = (f32)mosaic->lastHeight / mosaic->tileHeight;
    lastWidth = (f32)mosaic->lastWidth / mosaic->tileWidth;
    if (lastWidth == 0.0f)
    {
        lastWidth = 1.0f;
    }
    if (lastHeight == 0.0f)
    {
        lastHeight = 1.0f;
    }
    for (column = 0; column <= mosaic->columns; column++)
    {
        wide = 1.0f;
        if (column == mosaic->columns)
        {
            wide = lastWidth;
        }
        for (row = 0; row <= mosaic->rows; row++)
        {
            f32 x0;
            f32 y0;
            f32 x1;
            f32 y1;
            f32 x;
            f32 y;

            high = 1.0f;
            if (row == mosaic->rows)
            {
                high = lastHeight;
            }
            x0 = corners[0].x + (column - 1.0f + wide) * topX;
            y0 = corners[0].y + (column - 1.0f + wide) * topY;
            x1 = corners[3].x + (column - 1.0f + wide) * bottomX;
            y1 = corners[3].y + (column - 1.0f + wide) * bottomY;
            x = x0 + (x1 - x0) * ((row - 1.0f + high) * mosaic->rowShare);
            y = y0 + (y1 - y0) * ((row - 1.0f + high) * mosaic->rowShare);
            mosaic->x[row * (mosaic->columns + 1) + column] = x;
            mosaic->y[row * (mosaic->columns + 1) + column] = y;
        }
    }
    func_80016ABC(mosaic);
}

void func_80016ABC(Mosaic *mosaic)
{
    Corner corners[4];
    s32 row;
    s32 column;
    s32 tile;
    f32 texel;

    tile = 0;
    row = 1;
    texel = 1.0f / mosaic->tileWidth;
    func_80066F68(0x53333);
    do
    {
    } while (0);
    func_8006E398(0, 0);
    for (; row <= mosaic->rows; row++)
    {
        for (column = 1; column <= mosaic->columns; column++)
        {
            f32 u;
            f32 v;
            s32 corner0;
            s32 corner1;
            s32 corner2;
            s32 corner3;

            func_800684E8(mosaic->tiles[tile]);
            if (row == mosaic->rows)
            {
                f32 length = MAX((f32)mosaic->lastHeight, 0.0f);

                v = length / mosaic->tileHeight;
                if (v == 0.0f)
                {
                    v = 1.0f;
                }
                v -= texel;
            }
            else
            {
                v = 1.0f;
            }
            if (column == mosaic->columns)
            {
                f32 length = MAX((f32)mosaic->lastWidth, 0.0f);

                u = length / mosaic->tileWidth;
                if (u == 0.0f)
                {
                    u = 1.0f;
                }
                u -= texel;
            }
            else
            {
                u = 1.0f;
            }
            corner2 = row * (mosaic->columns + 1) + column;
            corner3 = corner2 - 1;
            corner1 = corner3 - mosaic->columns;
            corner0 = corner1 - 1;
            func_80068550(&corners[0], mosaic->x[corner0], mosaic->y[corner0], 0.0f, 0.0f, 0.0f, -1);
            tile++;
            func_80068550(&corners[1], mosaic->x[corner1], mosaic->y[corner1], 0.0f, u, 0.0f, -1);
            func_80068550(&corners[2], mosaic->x[corner2], mosaic->y[corner2], 0.0f, u, v, -1);
            func_80068550(&corners[3], mosaic->x[corner3], mosaic->y[corner3], 0.0f, 0.0f, v, -1);
            func_80067430(corners, 4, D_8007F9FC, 2);
        }
    }
}

void func_80016E0C(void)
{
}

void func_80016E14(Mosaic *mosaic)
{
    s32 i;

    for (i = 0; i < mosaic->count; i++)
    {
        func_8006E238(mosaic->tiles[i]);
        func_80059B40(mosaic->tiles[i]);
    }
    func_80059B40(mosaic->tiles);
    func_80059B40(mosaic->x);
    func_80059B40(mosaic->y);
    func_80059B40(mosaic);
}
