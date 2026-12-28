#include "slus_009.97/paint.h"

GteMatrix D_8010E778;
PaintMode D_8010E798;
Texture *D_8010E7B0;

s32 D_800BFA84 = 0;
f32 D_800BFA88[3] = { 0.0f, 100000000.0f, -100000000.0f }; /* unused */

/* Mixes an item when the mode allows it and its color has less than the whole brightness */
#define SET_MIXED(item, from)                          \
    {                                                  \
        s32 allowed = D_8010E798.blended;              \
        u32 color = (from);                            \
                                                       \
        SET_BLEND(item, allowed && color >> 24 < 255); \
    }

static inline ScreenPoint *Place(Corner *corners, s32 count)
{
    ScreenPoint *point;
    s32 i;

    if (D_8010E798.transform)
    {
        return func_80066E4C(corners, count);
    }
    for (i = 0; i < count; i++)
    {
        s32 x;
        s32 y;
        s32 z;

        point = &SCRATCH->points[i];
        x = corners[i].x;
        point->x = x;
        y = corners[i].y;
        point->y = y;
        z = corners[i].z;
        point->z = z;
    }
    return SCRATCH->points;
}

ScreenPoint *func_80066E4C(Corner *corners, s32 count)
{
    ScreenPoint *point;
    s32 i;
    s32 depth;
    s32 flags;

    func_8006FE44(23, "DRAW_RotTransPers");
    func_8006CDC8(&SCRATCH->view);
    ApplyMatrixLV(&SCRATCH->view, D_8010E778.move, D_8010E778.move);
    SCRATCH->view.move[0] += D_8010E778.move[0];
    SCRATCH->view.move[1] += D_8010E778.move[1];
    SCRATCH->view.move[2] += D_8010E778.move[2];
    MulMatrix(&SCRATCH->view, &D_8010E778);
    func_8006C9E0(&SCRATCH->view);
    SetRotMatrix(&SCRATCH->view);
    SetTransMatrix(&SCRATCH->view);
    for (i = 0; i < count; i++)
    {
        point = &SCRATCH->points[i];
        point->x = corners[i].x;
        point->y = corners[i].y;
        point->z = corners[i].z;
        point->z = RotTransPers(point, point, &depth, &flags);
    }
    func_8006FEB0(23);
    return SCRATCH->points;
}

void func_80066F68(s32 flags)
{
    if ((flags & 0x5) == 0x5)
    {
        D_8010E798.transform = 1;
    }
    else if ((flags & 0x3) == 0x3)
    {
        D_8010E798.transform = 0;
    }
    if ((flags & 0x30) == 0x30)
    {
        D_8010E798.unk8 = 1;
    }
    else if ((flags & 0x50) == 0x50)
    {
        D_8010E798.unk8 = 0;
    }
    if ((flags & 0x300) == 0x300)
    {
        D_8010E798.textured = 1;
    }
    else if ((flags & 0x500) == 0x500)
    {
        D_8010E798.textured = 0;
    }
    if ((flags & 0x3000) == 0x3000)
    {
        D_8010E798.blended = 1;
    }
    else if ((flags & 0x5000) == 0x5000)
    {
        D_8010E798.blended = 0;
    }
    if ((flags & 0x30000) == 0x30000)
    {
        D_8010E798.sorted = 1;
    }
    else if ((flags & 0x50000) == 0x50000)
    {
        D_8010E798.sorted = 0;
    }
    D_8010E798.unk0 = 1;
}

void func_80067080(Corner *corners, s32 count)
{
    s32 i;
    ScreenPoint *points = Place(corners, count);

    for (i = 0; i < count; i++)
    {
        ScreenPoint *point = &points[i];
        s32 depth = D_8010E798.sorted ? point->z : 0;
        LineItem *item = func_8006CEE8(sizeof(LineItem));

        item->link.length = 3;
        item->code = 0x40;
        item->red = corners[i].color.part.red;
        item->green = corners[i].color.part.green;
        item->blue = corners[i].color.part.blue;
        item->x0 = point->x;
        item->y0 = point->y;
        item->x1 = point->x;
        item->y1 = point->y;
        SET_MIXED(item, corners[i].color.word);
        func_8006CF08(&item->link, depth);
    }
}

void func_80067208(Corner *corners, s32 count, s16 (*lines)[2], s32 lineCount)
{
    s32 i;
    ScreenPoint *points = Place(corners, count);

    for (i = 0; i < lineCount; i++)
    {
        ScreenPoint *point0 = &points[lines[i][0]];
        ScreenPoint *point1 = &points[lines[i][1]];
        Corner *corner0 = &corners[lines[i][0]];
        Corner *corner1 = &corners[lines[i][1]];
        s32 depth = D_8010E798.sorted ? (point0->z + point1->z) / 2 : 0;
        ShadeLineItem *item = func_8006CEE8(sizeof(ShadeLineItem));

        item->corners[0].code = 0x50;
        item->corners[0].red = (corner0->color.word & 0xFF0000) >> 16;
        item->link.length = 4;
        item->corners[0].green = (corner0->color.word & 0xFF00) >> 8;
        item->corners[0].blue = corner0->color.word & 0xFF;
        item->corners[1].red = (corner1->color.word & 0xFF0000) >> 16;
        item->corners[1].green = (corner1->color.word & 0xFF00) >> 8;
        item->corners[1].blue = corner1->color.word & 0xFF;
        item->corners[0].x = point0->x;
        item->corners[0].y = point0->y;
        item->corners[1].x = point1->x;
        item->corners[1].y = point1->y;
        SET_MIXED(&item->corners[0], corner0->color.word);
        func_8006CF08(&item->link, depth);
    }
}

void func_80067430(Corner *corners, s32 count, s16 (*triangles)[3], s32 triangleCount)
{
    s32 i;
    ScreenPoint *points = Place(corners, count);

    for (i = 0; i < triangleCount; i++)
    {
        ScreenPoint *point0 = &points[triangles[i][0]];
        ScreenPoint *point1 = &points[triangles[i][1]];
        ScreenPoint *point2 = &points[triangles[i][2]];
        Corner *corner0 = &corners[triangles[i][0]];
        Corner *corner1 = &corners[triangles[i][1]];
        Corner *corner2 = &corners[triangles[i][2]];

        if (D_8010E798.textured)
        {
            s32 u0 = D_8010E7B0->u + corner0->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v0 = D_8010E7B0->v + corner0->v * (D_8010E7B0->height - 1) / 0x7FFF;
            s32 u1 = D_8010E7B0->u + corner1->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v1 = D_8010E7B0->v + corner1->v * (D_8010E7B0->height - 1) / 0x7FFF;
            s32 u2 = D_8010E7B0->u + corner2->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v2 = D_8010E7B0->v + corner2->v * (D_8010E7B0->height - 1) / 0x7FFF;
            PictureTriangleItem *item = func_8006CEE8(sizeof(PictureTriangleItem));

            item->link.length = 7;
            item->code = 0x24;
            item->red = 128;
            item->green = 128;
            item->blue = 128;
            item->x0 = point0->x;
            item->y0 = point0->y;
            item->x1 = point1->x;
            item->y1 = point1->y;
            item->x2 = point2->x;
            item->y2 = point2->y;
            item->u0 = u0;
            item->v0 = v0;
            item->u1 = u1;
            item->v1 = v1;
            item->u2 = u2;
            item->v2 = v2;
            item->page = D_8010E7B0->page;
            item->palette = D_8010E7B0->clut;
            SET_MIXED(item, corner0->color.word);
            func_8006CF78(&item->link);
        }
        else
        {
            ShadeTriangleItem *item = func_8006CEE8(sizeof(ShadeTriangleItem));

            item->corners[0].code = 0x30;
            item->corners[0].red = (corner0->color.word & 0xFF0000) >> 16;
            item->link.length = 6;
            item->corners[0].green = (corner0->color.word & 0xFF00) >> 8;
            item->corners[0].blue = corner0->color.word & 0xFF;
            item->corners[1].red = (corner1->color.word & 0xFF0000) >> 16;
            item->corners[1].green = (corner1->color.word & 0xFF00) >> 8;
            item->corners[1].blue = corner1->color.word & 0xFF;
            item->corners[2].red = (corner2->color.word & 0xFF0000) >> 16;
            item->corners[2].green = (corner2->color.word & 0xFF00) >> 8;
            item->corners[2].blue = corner2->color.word & 0xFF;
            item->corners[0].x = point0->x;
            item->corners[0].y = point0->y;
            item->corners[1].x = point1->x;
            item->corners[1].y = point1->y;
            item->corners[2].x = point2->x;
            item->corners[2].y = point2->y;
            SET_MIXED(&item->corners[0], corner0->color.word);
            func_8006CF78(&item->link);
        }
    }
}

void func_8006790C(Corner *corners, s32 count, s16 (*triangles)[3], s32 triangleCount)
{
    s32 i;
    ScreenPoint *points = Place(corners, count);

    for (i = 0; i < triangleCount; i++)
    {
        ScreenPoint *point0 = &points[triangles[i][0]];
        ScreenPoint *point1 = &points[triangles[i][1]];
        ScreenPoint *point2 = &points[triangles[i][2]];
        Corner *corner0 = &corners[triangles[i][0]];
        Corner *corner1 = &corners[triangles[i][1]];
        Corner *corner2 = &corners[triangles[i][2]];

        if (D_8010E798.textured)
        {
            s32 u0 = D_8010E7B0->u + corner0->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v0 = D_8010E7B0->v + corner0->v * (D_8010E7B0->height - 1) / 0x7FFF;
            s32 u1 = D_8010E7B0->u + corner1->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v1 = D_8010E7B0->v + corner1->v * (D_8010E7B0->height - 1) / 0x7FFF;
            s32 u2 = D_8010E7B0->u + corner2->u * (D_8010E7B0->width - 1) / 0x7FFF;
            s32 v2 = D_8010E7B0->v + corner2->v * (D_8010E7B0->height - 1) / 0x7FFF;
            PictureTriangleItem *item = func_8006CEE8(sizeof(PictureTriangleItem));

            item->code = 0x24;
            item->red = (corner0->color.word & 0xFF0000) >> 16;
            item->link.length = 7;
            item->green = (corner0->color.word & 0xFF00) >> 8;
            item->blue = corner0->color.word & 0xFF;
            item->x0 = point0->x;
            item->y0 = point0->y;
            item->x1 = point1->x;
            item->y1 = point1->y;
            item->x2 = point2->x;
            item->y2 = point2->y;
            item->u0 = u0;
            item->v0 = v0;
            item->u1 = u1;
            item->v1 = v1;
            item->u2 = u2;
            item->v2 = v2;
            item->page = D_8010E7B0->page;
            item->palette = D_8010E7B0->clut;
            SET_MIXED(item, corner0->color.word);
            func_8006CF78(&item->link);
        }
        else
        {
            ShadeTriangleItem *item = func_8006CEE8(sizeof(ShadeTriangleItem));

            item->corners[0].code = 0x30;
            item->corners[0].red = (corner0->color.word & 0xFF0000) >> 16;
            item->link.length = 6;
            item->corners[0].green = (corner0->color.word & 0xFF00) >> 8;
            item->corners[0].blue = corner0->color.word & 0xFF;
            item->corners[1].red = (corner1->color.word & 0xFF0000) >> 16;
            item->corners[1].green = (corner1->color.word & 0xFF00) >> 8;
            item->corners[1].blue = corner1->color.word & 0xFF;
            item->corners[2].red = (corner2->color.word & 0xFF0000) >> 16;
            item->corners[2].green = (corner2->color.word & 0xFF00) >> 8;
            item->corners[2].blue = corner2->color.word & 0xFF;
            item->corners[0].x = point0->x;
            item->corners[0].y = point0->y;
            item->corners[1].x = point1->x;
            item->corners[1].y = point1->y;
            item->corners[2].x = point2->x;
            item->corners[2].y = point2->y;
            SET_MIXED(&item->corners[0], corner0->color.word);
            func_8006CF78(&item->link);
        }
    }
}

void func_80067E08(f32 x, f32 y, f32 z, f32 width, f32 height, u32 color)
{
    s32 first = x;
    s32 last = x + width;
    s32 left;
    s32 top;
    s32 v;
    s32 textureX;
    s32 textureY;
    s32 mode;
    s32 blended;
    s32 rest;
    s32 restX;
    s32 rows;
    s32 columns;
    s32 high;
    s32 wide;
    s32 u;
    s32 lastU;
    s32 lastV;
    s32 scaled;
    PictureItem *item;

    if (first < last)
    {
        s32 other = first;

        first = last;
        last = other;
    }
#ifdef PLATFORM_PC
    if (first < -pc_side || last > 320 + pc_side)
#else
    if (first < 0 || last > 320)
#endif
    {
        return;
    }
    blended = ~(color >> 24) << 24 != 0;
    top = y;
    textureY = D_8010E7B0->y;
    rest = D_8010E7B0->height;
    mode = D_8010E7B0->mode;
    while (rest > 0)
    {
        v = textureY & 0xFF;
        rows = MIN(rest, 256 - v);
        high = rows * (s32)height / D_8010E7B0->height;
        left = x;
        textureX = D_8010E7B0->x;
        restX = D_8010E7B0->width;
        while (restX > 0)
        {
            u = (textureX & 0x3F) << (2 - mode);
            columns = MIN(restX, 256 - u);
            wide = columns * (s32)width / D_8010E7B0->width;
            if (wide != columns || high != rows)
            {
                scaled = 1;
            }
            else
            {
                scaled = 0;
            }
            item = func_8006CEE8(sizeof(PictureItem));
            SetPolyFT4(item);
            item->red = 128;
            item->green = 128;
            item->blue = 128;
            if (wide < 0)
            {
                item->x0 = left;
                item->y0 = top;
                item->x1 = left + wide - 1;
                item->y1 = top;
                item->x2 = left;
                item->y2 = top + high - 1;
                item->x3 = left + wide - 1;
                item->y3 = top + high - 1;
            }
            else
            {
                item->x0 = left;
                item->y0 = top;
                item->x1 = left + wide;
                item->y1 = top;
                item->x2 = left;
                item->y2 = top + high;
                item->x3 = left + wide;
                item->y3 = top + high;
            }
            lastU = u + columns - scaled;
            lastV = v + rows - scaled;
            if (lastU == 256)
            {
                lastU = 255;
            }
            if (lastV == 256)
            {
                lastV = 255;
            }
            item->u0 = u;
            item->v0 = v;
            item->u1 = lastU;
            item->v1 = v;
            item->u2 = u;
            item->v2 = lastV;
            item->u3 = lastU;
            item->v3 = lastV;
            item->palette = D_8010E7B0->clut;
            item->page = GetTPage(mode, 0, textureX, textureY);
            SET_BLEND(item, blended);
            func_8006CF78(&item->link);
            left += wide;
            restX -= columns;
            textureX += columns >> (2 - mode);
        }
        top += high;
        textureY += rows;
        rest -= rows;
    }
}

void func_80068200(f32 x, f32 y, f32 z, f32 width, f32 height, u32 color0, u32 color1, u32 color2, u32 color3)
{
    ShadeItem *item;

    if (D_800BFA84)
    {
        y *= 0.5f;
        height *= 0.5f;
    }
    item = func_8006CEE8(sizeof(ShadeItem));
    SetPolyG4(item);
    item->corners[0].red = (color0 & 0xFF0000) >> 16;
    item->corners[0].green = (color0 & 0xFF00) >> 8;
    item->corners[0].blue = color0 & 0xFF;
    item->corners[1].red = (color1 & 0xFF0000) >> 16;
    item->corners[1].green = (color1 & 0xFF00) >> 8;
    item->corners[1].blue = color1 & 0xFF;
    item->corners[2].red = (color2 & 0xFF0000) >> 16;
    item->corners[2].green = (color2 & 0xFF00) >> 8;
    item->corners[2].blue = color2 & 0xFF;
    item->corners[3].red = (color3 & 0xFF0000) >> 16;
    item->corners[3].green = (color3 & 0xFF00) >> 8;
    item->corners[3].blue = color3 & 0xFF;
    SET_MIXED(&item->corners[0], color0);
    if (D_8010E798.transform)
    {
        Corner corner[4];
        Matrix matrix;
        char unused[64];
        ScreenPoint *point;
        s32 wide;
        s32 high;
        s32 left;
        s32 top;

        func_800575C8(&matrix);
        func_8006CAB0(&matrix, &D_8010E778);
        corner->x = x;
        corner->y = y;
        corner->z = z;
        point = func_80066E4C(corner, 1);
        high = height;
        wide = width;
        left = point->x - high / 2;
        top = point->y - wide / 2;
        item->corners[0].x = left;
        item->corners[0].y = top;
        item->corners[1].x = left + high;
        item->corners[1].y = top;
        item->corners[2].x = left;
        item->corners[2].y = top + wide;
        item->corners[3].x = left + high;
        item->corners[3].y = top + wide;
        func_8006CF78(&item->link);
    }
    else
    {
        item->corners[0].x = x;
        item->corners[0].y = y;
        item->corners[1].x = (s32)x + (s32)width;
        item->corners[1].y = y;
        item->corners[2].x = x;
        item->corners[2].y = (s32)y + (s32)height;
        item->corners[3].x = (s32)x + (s32)width;
        item->corners[3].y = (s32)y + (s32)height;
        func_8006CF78(&item->link);
    }
}

void func_800684E8(void *texture)
{
    D_8010E7B0 = texture;
    if (texture != NULL)
    {
        func_8006E2C8(texture);
    }
}

void func_80068514(Matrix *matrix)
{
    Matrix identity;

    if (matrix == NULL)
    {
        func_800575C8(&identity);
        matrix = &identity;
    }
    func_8006CAB0(matrix, &D_8010E778);
}

s32 func_80068548(void)
{
    return 124;
}

void func_80068550(Corner *corner, f32 x, f32 y, f32 z, f32 u, f32 v, u32 color)
{
    corner->x = x;
    corner->y = y;
    corner->z = z;
    corner->u = u * 32767.0f;
    corner->v = v * 32767.0f;
    corner->color.word = color;
}

void func_8006860C(Corner *corner, f32 x, f32 y, u32 color)
{
    corner->x = x;
    corner->y = y;
    corner->z = 1;
    corner->u = 0;
    corner->v = 0;
    corner->color.word = color;
}

void func_80068670(Corner *corner, f32 x, f32 y, f32 z, u32 color)
{
    corner->x = x;
    corner->y = y;
    corner->z = z;
    corner->u = 0;
    corner->v = 0;
    corner->color.word = color;
}

void func_800686E4(s32 half)
{
    D_800BFA84 = half;
}

s32 func_800686F0(void)
{
    return D_800BFA84 != 0;
}
