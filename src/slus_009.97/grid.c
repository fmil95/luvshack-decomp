#include "slus_009.97/grid.h"

EventHandler D_800C0468[] =
{
    { 0x5, 30000, (EventFunc)func_80078C28 },
    { 0x6, 30000, (EventFunc)func_80078C74 },
    { 0x7, 30000, (EventFunc)func_80078CC4 },
    { 0x8, 30000, (EventFunc)func_80078D10 },
    { 0xE03, 30000, (EventFunc)func_80078D60 },
    { 0, 0, NULL },
};

void func_800780C0(Node *node, Draw draw)
{
    Area visible[4];
    Area whole[4];
    Area old[4];
    Area area[4];
    s32 clipped = 0;

    if (func_80071268(visible, whole, node, &draw))
    {
        if (node->flags & 0x200)
        {
            func_8005E704(&old->left, &old->top, &old->right, &old->bottom);
            *area = *old;
            func_80071F64(area, whole);
            func_8005E6FC(area->left, area->top, area->right, area->bottom);
            clipped = 1;
        }
        func_800714B8(node->child, draw);
        if (clipped)
        {
            func_8005E6FC(old->left, old->top, old->right, old->bottom);
        }
    }
}

void func_800781F4(Grid *grid)
{
    if (grid->column > grid->columnCount)
    {
        grid->column = grid->columnCount;
    }
    if (grid->row > grid->rowCount)
    {
        grid->row = grid->rowCount;
    }
    if (grid->column < grid->fixedColumns)
    {
        grid->column = grid->fixedColumns;
    }
    if (grid->row < grid->fixedRows)
    {
        grid->row = grid->fixedRows;
    }
    if (grid->column - grid->firstColumn >= grid->shownColumns - grid->fixedColumns)
    {
        grid->firstColumn = grid->column - (grid->shownColumns - grid->fixedColumns) + 1;
    }
    if (grid->row - grid->firstRow >= grid->shownRows - grid->fixedRows)
    {
        grid->firstRow = grid->row - (grid->shownRows - grid->fixedRows) + 1;
    }
    if (grid->firstColumn > grid->column)
    {
        grid->firstColumn = grid->column;
    }
    if (grid->firstRow > grid->row)
    {
        grid->firstRow = grid->row;
    }
}

void func_80078300(Grid *grid, TextNode *cell, u32 shownRow, u32 shownColumn)
{
    s32 row;
    s32 column;
    s32 lastRow;
    s32 lastColumn;
    s32 x;
    s32 y;
    s32 count;
    s32 i;

    *(NodeBase *)cell = *(NodeBase *)grid;
    cell->dimmed = grid->dimmed;
    cell->font = grid->font;
    if (shownColumn < grid->fixedColumns)
    {
        cell->dimmed = grid->fixedDimmed;
        cell->font = grid->fixedFont;
        column = shownColumn;
        lastColumn = -1;
        if (column != 0)
        {
            lastColumn = column - 1;
        }
    }
    else
    {
        lastColumn = -1;
        column = shownColumn - grid->fixedColumns + grid->firstColumn;
        if (grid->fixedColumns != 0)
        {
            lastColumn = shownColumn;
        }
    }
    if (shownRow < grid->fixedRows)
    {
        cell->dimmed = grid->fixedDimmed;
        cell->font = grid->fixedFont;
        row = shownRow;
        lastRow = -1;
        if (row != 0)
        {
            lastRow = row - 1;
        }
    }
    else
    {
        lastRow = -1;
        row = shownRow - grid->fixedRows + grid->firstRow;
        if (grid->fixedRows != 0)
        {
            lastRow = shownRow;
        }
    }
    x = 0;
    y = 0;
    count = MIN(grid->fixedColumns, lastColumn);
    if (lastColumn != -1)
    {
        for (i = 0; i < count; i++)
        {
            x += grid->widths[i];
        }
    }
    count = MIN(grid->fixedRows, lastRow);
    if (lastRow != -1)
    {
        for (i = 0; i < count; i++)
        {
            y += grid->heights[i];
        }
    }
    if (lastColumn > grid->fixedColumns)
    {
        x += (lastColumn - grid->fixedColumns) * grid->widths[grid->fixedColumns - 1];
    }
    if (lastRow > grid->fixedRows)
    {
        y += (lastRow - grid->fixedRows) * grid->heights[grid->fixedRows - 1];
    }
    if (shownColumn < grid->fixedColumns)
    {
        cell->width = grid->widths[shownColumn];
    }
    else
    {
        cell->width = grid->widths[grid->fixedColumns - 1];
    }
    if (shownRow < grid->fixedRows)
    {
        cell->height = grid->heights[shownRow];
    }
    else
    {
        cell->height = grid->heights[grid->fixedRows - 1];
    }
    cell->text = grid->cells[row * grid->columnCount + column].text;
    if (row == grid->row && column == grid->column)
    {
        cell->dimmed2 = grid->selectedDimmed;
        cell->font2 = grid->selectedFont;
    }
    else
    {
        cell->dimmed2 = cell->dimmed;
        cell->font2 = cell->font;
    }
    cell->x += x;
    cell->y += y;
}

s32 func_80078618(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_800C0468[i].func != NULL; i++)
    {
        if (D_800C0468[i].type == type && (D_800C0468[i].id == node->id || D_800C0468[i].id == ANY_ID))
        {
            return D_800C0468[i].func((Event *)node, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

void func_800786B4(Node *node, Draw draw)
{
    Grid *grid = (Grid *)node;
    TextNode cell;
    u32 row;
    u32 column;

    for (row = 0; row < grid->shownRows; row++)
    {
        for (column = 0; column < grid->shownColumns; column++)
        {
            func_80078300(grid, &cell, row, column);
            func_8007085C(&cell, draw);
        }
    }
}

s32 func_800787A0(s32 id, u8 shownRows, u8 shownColumns, u8 rowCount, u8 columnCount, u8 fixedRows, u8 fixedColumns)
{
    Node *node = func_80071748(func_800744A0(func_800771FC()), id);
    Node *root = func_800744A0(func_800771FC());
    Grid *grid = func_80059CE0(sizeof(Grid), "", 0);
    s32 size;

    func_8005B888(grid, 0, sizeof(Grid));
    *(NodeBase *)grid = *(NodeBase *)node;
    grid->layer = 11;
    grid->columnCount = columnCount;
    grid->rowCount = rowCount;
    grid->shownColumns = shownColumns;
    grid->shownRows = shownRows;
    grid->fixedColumns = fixedColumns;
    grid->fixedRows = fixedRows;
    grid->firstColumn = fixedColumns;
    grid->firstRow = fixedRows;
    grid->column = fixedColumns;
    grid->row = fixedRows;
    size = rowCount * columnCount * sizeof(GridCell);
    grid->cells = func_80059CE0(size, "", 0);
    func_8005B888(grid->cells, 0, size);
    func_80071868(root, NULL, node, (Node *)grid);
    return 1;
}

void func_8007893C(s32 id, s32 row, s32 column, char *text, s32 value)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    grid->cells[row * grid->columnCount + column].text = text;
    grid->cells[row * grid->columnCount + column].value = value;
}

void func_800789E8(s32 id, s32 row, s32 column, char **text, s32 *value)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    *text = grid->cells[row * grid->columnCount + column].text;
    *value = grid->cells[row * grid->columnCount + column].value;
}

void func_80078AA0(s32 id, u8 fixed, u8 normal, u8 selected)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    grid->dimmed = normal;
    grid->selectedDimmed = selected;
    grid->fixedDimmed = fixed;
}

void func_80078B08(s32 id, u8 fixed, u8 normal, u8 selected)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    grid->font = normal;
    grid->selectedFont = selected;
    grid->fixedFont = fixed;
}

void func_80078B70(s32 id, s32 *widths, s32 *heights)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    grid->heights = heights;
    grid->widths = widths;
}

void func_80078BC8(s32 id, s32 *row, s32 *column)
{
    Grid *grid = (Grid *)func_80071748(func_800744A0(func_800771FC()), id);

    *row = grid->row;
    *column = grid->column;
}

s32 func_80078C28(Grid *grid, s32 type, s32 arg2, s32 pressed)
{
    s32 row = grid->row;

    if (pressed && row > grid->fixedRows)
    {
        grid->row = row - 1;
    }
    func_800781F4(grid);
    func_80076FB4();
    return 0;
}

s32 func_80078C74(Grid *grid, s32 type, s32 arg2, s32 pressed)
{
    s32 row = grid->row;

    if (pressed && row < grid->rowCount - 1)
    {
        grid->row = row + 1;
    }
    func_800781F4(grid);
    func_80076FB4();
    return 0;
}

s32 func_80078CC4(Grid *grid, s32 type, s32 arg2, s32 pressed)
{
    s32 column = grid->column;

    if (pressed && column > grid->fixedColumns)
    {
        grid->column = column - 1;
    }
    func_800781F4(grid);
    func_80076FB4();
    return 0;
}

s32 func_80078D10(Grid *grid, s32 type, s32 arg2, s32 pressed)
{
    s32 column = grid->column;

    if (pressed && column < grid->columnCount - 1)
    {
        grid->column = column + 1;
    }
    func_800781F4(grid);
    func_80076FB4();
    return 0;
}

s32 func_80078D60(Grid *grid)
{
    if (grid->cells != NULL)
    {
        func_80059B40(grid->cells);
    }
    func_80059B40(grid);
    return 0;
}
