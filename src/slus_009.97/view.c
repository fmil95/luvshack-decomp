#include "slus_009.97/view.h"

static inline s32 PartOffset(Pack *pack, s32 part)
{
    return pack->offsets[part];
}

static inline s32 PartSize(Pack *pack, s32 part)
{
    return PartOffset(pack, part + 1) - PartOffset(pack, part);
}

void func_80015B2C(View *view, f32 width, f32 height)
{
    view->width = width;
    view->height = height;
    view->scaleX = 1.0f / width;
    view->scaleY = 1.0f / height;
}

s32 func_80015B8C(Pack *pack)
{
    void *start;
    s32 size;

    func_80015C60(pack, &start, &size);
    return size;
}

u8 *func_80015BB4(Pack *pack, s32 part)
{
    return (u8 *)pack + pack->offsets[part];
}

u8 *func_80015BC8(Pack *pack, s32 part, s32 *size)
{
    *size = PartSize(pack, part);
    return (u8 *)pack + PartOffset(pack, part);
}

s32 func_80015C00(Pack *pack, s32 part)
{
    return PartSize(pack, part);
}

s32 func_80015C28(Pack *pack, s32 part, s32 *size)
{
    *size = PartSize(pack, part);
    return PartOffset(pack, part);
}

void func_80015C60(Pack *pack, void **start, s32 *size)
{
    *start = pack;
    *size = pack->offsets[pack->count];
}

s32 func_80015C80(Grid *grid)
{
    return grid->width * grid->height + 8;
}

void func_80015C9C(Grid *grid, void **start, s32 *size)
{
    *start = grid;
    *size = grid->width * grid->height + 8;
}

u8 *func_80015CC0(Grid *grid, s32 *size)
{
    *size = grid->width * grid->height;
    return grid->data;
}
