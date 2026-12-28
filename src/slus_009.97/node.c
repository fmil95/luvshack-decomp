#include "slus_009.97/node.h"

#include "slus_009.97/screens.h"

Area D_80111458;

s32 D_800C03B4 = 1;
s32 D_800C03B8 = 1;
s32 D_800C03BC = 0;
s32 D_800C03C0 = -1;
Font *D_800C03C4 = NULL;

static inline s32 GetFlags(Node *node)
{
    s32 flags = 0;

    while (node != NULL)
    {
        flags |= node->flags;
        node = node->parent;
    }
    return flags;
}

/* Node that comes just before the one with some number */
static inline Node *FindPrevious(Node *node, u16 id)
{
    Node *found = NULL;

    while (node != NULL && found == NULL)
    {
        if (node->next != NULL && node->next->id == id)
        {
            found = node;
        }
        if (found == NULL && node->child != NULL)
        {
            found = func_800717D0(node->child, id);
        }
        node = node->next;
    }
    return found;
}

/* Node of layer 2 that holds another */
static inline NodeBase *Root(NodeBase *node)
{
    if (node->layer == 2)
    {
        return node;
    }
    return Root(node->parent);
}

static inline NodeBase *Seek(NodeBase *from, NodeBase *node)
{
    if (from != NULL && from->next != node)
    {
        return Seek(from->next, node);
    }
    return from;
}

/* Node that comes just before another, if it is not the first */
static inline NodeBase *Before(NodeBase *parent, NodeBase *node)
{
    NodeBase *before = parent->child;

    if (before == node)
    {
        return NULL;
    }
    return Seek(before, node);
}

/* Items with less than the whole brightness mix with what is behind them */
#define IS_BLENDED(brightness) (~(brightness) << 24 != 0)

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/node", func_8007026C);
#else
void func_8007026C(Node *node, Draw draw)
{
    Area whole[4];
    Area visible[4];
    Texture *texture;
    u32 color;
    s32 rest;
    s32 v;
    s32 textureY;
    s32 columns;
    s32 rows;
    s32 y;
    s32 mode;
    s32 lastU;
    s32 left;
    s32 width;
    s32 height;
    s32 top;
    s32 last;
    s32 blended;
    s32 high;
    s32 textureX;
    s32 columnsLeft;
    s32 x;
    s32 u;
    s32 first;
    s32 wide;
    s32 scaled;
    PictureItem *item;
    s32 lastV;

    if (!func_80071268(visible, whole, node, &draw))
    {
        return;
    }
    texture = (Texture *)func_80074154(node->image, 1);
    color = draw.brightness << 24 | 0xFFFFFF;
    if (D_800C03C0 != 0x53333 || !D_800C03BC)
    {
        D_800C03C0 = 0x53333;
        func_80066F68(0x53333);
        D_800C03BC = 1;
    }
    func_800684E8(texture);
    left = visible->left;
    width = visible->right - left + 1;
    top = visible->top;
    height = visible->bottom - top + 1;
    last = left;
    first = left + width;
    if (last < first)
    {
        last = first;
        first = left;
    }
#ifdef PLATFORM_PC
    if (last < -pc_side || first > 320 + pc_side)
#else
    if (last < 0 || first > 320)
#endif
    {
        return;
    }
    y = top;
    blended = IS_BLENDED(color >> 24);
    rest = texture->height;
    textureY = texture->y;
    mode = texture->mode;
    while (rest > 0)
    {
        v = textureY & 0xFF;
        rows = MIN(rest, 256 - v);
        high = rows * height / texture->height;
        x = left;
        textureX = texture->x;
        columnsLeft = texture->width;
        while (columnsLeft > 0)
        {
            u = (textureX & 0x3F) << (2 - mode);
            columns = MIN(columnsLeft, 256 - u);
            wide = columns * width / texture->width;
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
            lastU = u + columns - scaled;
            item->y0 = y;
            item->y1 = y;
            lastV = v + rows - scaled;
            item->red = 128;
            item->green = 128;
            item->blue = 128;
            item->x0 = x;
            item->x1 = x + wide;
            item->x2 = x;
            item->y2 = y + high;
            item->x3 = x + wide;
            item->y3 = y + high;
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
            item->palette = texture->clut;
            item->page = GetTPage(mode, 0, textureX, textureY);
            SET_BLEND(item, blended);
            func_8006CF78(&item->link);
            x += wide;
            columnsLeft -= columns;
            textureX += columns >> (2 - mode);
        }
        y += high;
        rest = rest - rows;
        textureY += rows;
    }
}
#endif

void func_80070688(ShadeNode *node, Draw draw)
{
    Area whole[4];
    Area visible[4];
    ShadeItem *item;
    char unused[8];

    if (func_80071268(visible, whole, (Node *)node, &draw) && (node->colors[0] >> 24 | node->colors[1] >> 24))
    {
        item = func_8006CEE8(sizeof(ShadeItem));
        SetPolyG4(item);
        item->corners[0].red = (node->colors[0] & 0xFF0000) >> 16;
        item->corners[0].green = (node->colors[0] & 0xFF00) >> 8;
        item->corners[0].blue = node->colors[0] & 0xFF;
        item->corners[1].red = (node->colors[1] & 0xFF0000) >> 16;
        item->corners[1].green = (node->colors[1] & 0xFF00) >> 8;
        item->corners[1].blue = node->colors[1] & 0xFF;
        item->corners[2].red = (node->colors[2] & 0xFF0000) >> 16;
        item->corners[2].green = (node->colors[2] & 0xFF00) >> 8;
        item->corners[2].blue = node->colors[2] & 0xFF;
        item->corners[3].red = (node->colors[3] & 0xFF0000) >> 16;
        item->corners[3].green = (node->colors[3] & 0xFF00) >> 8;
        item->corners[3].blue = node->colors[3] & 0xFF;
        SET_BLEND(&item->corners[0], IS_BLENDED(draw.brightness));
        item->corners[0].x = visible->left;
        item->corners[0].y = visible->top;
        item->corners[1].x = visible->right + 1;
        item->corners[1].y = visible->top;
        item->corners[2].x = visible->left;
        item->corners[2].y = visible->bottom + 1;
        item->corners[3].x = visible->right + 1;
        item->corners[3].y = visible->bottom + 1;
        func_8006CF78(&item->link);
    }
}

void func_8007085C(TextNode *node, Draw draw)
{
    Area whole[4];
    Area visible[4];
    s32 x = 0;
    s32 y = 0;
    char *text;
    s32 length;
    s32 width;
    s32 end;
    s32 font;
    s32 color;
    Font *info;
    s32 palette;
    s32 page;
    s32 spacing;
    s32 height;
    s32 top;
    s32 i;
    PictureItem *item;

    if (node->text == NULL)
    {
        if (node->string == -1)
        {
            return;
        }
        text = (char *)func_800743FC(node->string);
    }
    else
    {
        text = node->text;
    }
    if (!func_80071268(visible, whole, (Node *)node, &draw))
    {
        return;
    }
    length = func_8005B3C0(text);
    if (draw.flags & 0x100)
    {
        font = (s8)node->dimmed3;
        color = (s8)node->font3;
    }
    else if (draw.flags & 0x40)
    {
        font = (s8)node->dimmed2;
        color = (s8)node->font2;
    }
    else
    {
        font = (s8)node->dimmed;
        color = (s8)node->font;
    }
    if (font == -1)
    {
        font = (s8)node->dimmed;
    }
    if (color == -1)
    {
        color = (s8)node->font;
    }
    info = &D_800C03C4[font];
    palette = D_800C03C8[info->firstPage + color].palette;
    page = info->texture;
    spacing = info->spacing;
    height = info->height;
    top = info->top;
    switch (node->align & 3)
    {
        case 0:
            x = visible->left;
            break;
        case 1:
            x = (visible->left + visible->right) / 2 - func_80071D40(font, text, length) / 2;
            break;
        case 2:
            width = func_80071D40(font, text, length);
            end = visible->right + 1;
            x = end - width;
            break;
    }
    switch (node->align & 12)
    {
        case 0:
            y = visible->top;
            y -= top;
            break;
        case 4:
            y = (visible->top + visible->bottom) / 2;
            y -= top;
            y -= height / 2;
            break;
        case 8:
            y = visible->bottom;
            y -= height + top;
            break;
    }
    item = func_8005FEEC(length * sizeof(PictureItem));
    for (i = 0; i < length; i++)
    {
        s32 letter = (u8)*text - ' ';
        Glyph *glyph = &info->glyphs[letter];
        s32 letterY = y + glyph->top;
        s32 wide = glyph->width;
        s32 high = glyph->height;
        s32 u = glyph->u;
        s32 v = glyph->v;

        item->link.length = 9;
        item->code = 0x2C;
        item->red = 128;
        item->green = 128;
        item->blue = 128;
        item->x0 = x;
        item->y0 = letterY;
        item->x1 = x + wide;
        item->y1 = letterY;
        item->x2 = x;
        item->y2 = letterY + high;
        item->x3 = x + wide;
        item->y3 = letterY + high;
        item->u0 = u;
        item->v0 = v;
        item->u1 = u + wide;
        item->v1 = v;
        item->u2 = u;
        item->v2 = v + high;
        item->u3 = u + wide;
        item->v3 = v + high;
        item->palette = palette;
        item->page = page;
        text++;
        SET_BLEND(item, IS_BLENDED(draw.brightness));
        x += wide;
        x += spacing;
        ADD((Link *)D_8010970C, &item->link);
        D_8010970C = (u32 *)item;
        item++;
    }
}

static inline void ShowButton(Button *button, Draw *draw)
{
    char a[64];
    char b[64];
    Node *node;

    if (func_80071268(a, b, (Node *)button, draw))
    {
        if (draw->flags & 0x100)
        {
            node = button->unk34;
        }
        else if (draw->flags & 0x40)
        {
            node = button->unk30;
        }
        else
        {
            node = button->unk2C;
        }
        if (node != NULL)
        {
            draw->x -= node->x;
            draw->y -= node->y;
            func_80070C34(node, *draw);
        }
    }
}

static inline void ShowGroup(Node *node, Draw *draw)
{
    char a[64];
    char b[64];

    if (func_80071268(b, a, node, draw))
    {
        func_800714B8(node->child, *draw);
    }
}

static inline void DrawButton(Button *button, Draw *from)
{
    DrawArguments copy;
    char pad[STACK_PAD(copy)];

    copy.draw = *from;
    ShowButton(button, &copy.draw);
}

static inline void DrawScreen(Node *node, Draw *from)
{
    DrawArguments copy;
    char pad[STACK_PAD(copy)];

    copy.draw = *from;
    D_800C03BC = 0;
    ShowGroup(node, &copy.draw);
}

static inline void DrawGroup(Node *node, Draw *from)
{
    DrawArguments copy;
    char pad[STACK_PAD(copy)];

    copy.draw = *from;
    ShowGroup(node, &copy.draw);
}

void func_80070C34(Node *node, Draw draw)
{
    switch (node->layer)
    {
        case 3:
#ifdef PLATFORM_PC
            if (pc_period(node))
            {
                /* scenery that goes around: also one round before and after */
                draw.x -= pc_period(node);
                func_8007026C(node, draw);
                draw.x += pc_period(node) * 2;
                func_8007026C(node, draw);
                draw.x -= pc_period(node);
            }
#endif
            func_8007026C(node, draw);
            break;
        case 4:
            func_8007085C((TextNode *)node, draw);
            break;
        case 6:
            func_80070688((ShadeNode *)node, draw);
            break;
        case 8:
            DrawButton((Button *)node, &draw);
            break;
        case 2:
            DrawScreen(node, &draw);
            break;
        case 1:
            DrawGroup(node, &draw);
            break;
        default:
        {
            s32 plain = func_800770CC(node->layer) & 1;

            if (!plain)
            {
                func_8005E76C();
                D_800C03BC = 0;
            }
            if (func_80077404(node, draw) && !plain)
            {
                func_8005E75C();
                D_800C03BC = 0;
            }
            break;
        }
    }
}

void func_80071094(Node **found, Node *node, Draw draw, s32 x, s32 y)
{
    if (*found == NULL)
    {
        if (node->next != NULL)
        {
            func_80071094(found, node->next, draw, x, y);
        }
        if (*found == NULL)
        {
            draw.x += node->x;
            draw.y += node->y;
            if (node->child != NULL)
            {
                func_80071094(found, node->child, draw, x, y);
            }
            if (*found == NULL && node->id != -1 && x >= draw.x && x <= draw.x + node->width && y >= draw.y
                && y <= draw.y + node->height && func_80077074(node->layer))
            {
                *found = node;
            }
        }
    }
}

s32 func_80071268(void *visible, void *whole, Node *node, Draw *draw)
{
    Area *area = visible;

    if (!(draw->flags & 0x4000))
    {
        draw->flags = draw->flags | (node->flags & 0x140);
    }
    draw->flags |= node->flags & 0x609;
    if (node->brightness < 255)
    {
        draw->brightness = draw->brightness * node->brightness / 255;
    }
    if (draw->flags & 1)
    {
        draw->brightness /= 2;
    }
    if (draw->brightness == 0 || !(node->flags & 8))
    {
        return 0;
    }
    area->left = draw->x + node->x + node->shiftX;
    area->top = draw->y + node->y + node->shiftY;
    area->right = area->left + node->width - 1;
    area->bottom = area->top + node->height - 1;
    draw->x = area->left;
    draw->y = area->top;
    draw->area.left = area->left;
    draw->area.right = area->right;
    draw->area.top = area->top;
    draw->area.bottom = area->bottom;
#ifdef PLATFORM_PC
    if (pc_side != 0 && (node->layer == 3 || node->layer == 6))
    {
        if (area->left >= 316 && node->width <= 4 && node->height >= 236)
        {
            return 0; /* what covers the columns that a picture 316 wide leaves */
        }
        if (area->left <= 0 && area->left > -8 && area->right >= 315 && area->right < 328)
        {
            /* sky, ground and shades as wide as the screen */
            area->left = -pc_side;
            area->right = 319 + pc_side;
        }
    }
#endif
    return 1;
}

void func_800713D4(Node *node, Draw draw)
{
    char whole[64];
    char visible[64];
    Draw copy;
    char pad[STACK_PAD(copy)];

    if (node->flags & 8)
    {
        copy = draw;
        if (func_80071268(visible, whole, node, &copy))
        {
            func_80070C34(node, draw);
        }
    }
}

void func_800714B8(Node *node, Draw draw)
{
    while (node != NULL)
    {
        if (node->flags & 8)
        {
            func_80070C34(node, draw);
        }
        node = node->next;
    }
}

void func_80071558(void)
{
    D_80111458.top = 0;
    D_80111458.left = 0;
    D_80111458.right = D_800C03B4;
    D_80111458.bottom = D_800C03B8;
}

void func_80071584(Node *node, s32 on)
{
    if (on)
    {
        node->flags |= 8;
    }
    else
    {
        node->flags &= ~8;
    }
}

void func_800715B4(Node *node, s32 on)
{
    if (on)
    {
        node->flags |= 1;
    }
    else
    {
        node->flags &= ~1;
    }
}

void func_800715E4(Node *node, s32 on)
{
    if (on)
    {
        node->flags |= 0x40;
    }
    else
    {
        node->flags &= ~0x40;
    }
}

void func_80071614(Node *node, s32 on)
{
    if (on)
    {
        node->flags |= 0x100;
    }
    else
    {
        node->flags &= ~0x100;
    }
}

void func_80071644(Node *node, s16 x, s16 y)
{
    node->x = x;
    node->y = y;
}

s32 func_80071650(Node *node)
{
    return GetFlags(node);
}

s32 func_80071674(Node *node)
{
    return GetFlags(node) & 8;
}

s32 func_80071698(Node *node)
{
    return GetFlags(node) & 1;
}

s32 func_800716BC(Node *node)
{
    return GetFlags(node) & 0x40;
}

s32 func_800716E0(Node *node)
{
    return GetFlags(node) & 0x100;
}

void func_80071704(Node *node, s32 *x, s32 *y)
{
    s32 left = node->x;
    s32 top = node->y;

    while (node->parent != NULL)
    {
        node = node->parent;
        left += node->x;
        top += node->y;
    }
    *x = left;
    *y = top;
}

Node *func_80071748(Node *node, u16 id)
{
    Node *found = NULL;

    while (node != NULL && found == NULL)
    {
        if (node->id == id)
        {
            found = node;
        }
        if (found == NULL && node->child != NULL)
        {
            found = func_80071748(node->child, id);
        }
        node = node->next;
    }
    return found;
}

Node *func_800717D0(Node *node, u16 id)
{
    return FindPrevious(node, id);
}

void func_80071868(Node *node, Node *parent, Node *old, Node *new)
{
    if (node == NULL)
    {
        return;
    }
    if (node->next != NULL)
    {
        func_80071868(node->next, parent, old, new);
    }
    if (node->child != NULL)
    {
        func_80071868(node->child, node, old, new);
    }
    if (node->parent == old)
    {
        node->parent = new;
    }
    if (node->next == old)
    {
        node->next = new;
    }
    if (node->child == old)
    {
        node->child = new;
    }
    if (node == old)
    {
        new->parent = node->parent;
        new->next = node->next;
        new->child = node->child;
    }
}

void func_80071940(Node *node, Node *new)
{
    new->next = node;
    new->parent = node->parent;
    new->child = NULL;
    if (node->parent->child == node)
    {
        node->parent->child = new;
    }
    else
    {
        FindPrevious(node->parent, node->id)->next = new;
    }
}

void func_80071A10(Node *node, Node *new)
{
    new->child = node;
    new->parent = node->parent;
    new->next = node->next;
    if (node->parent->child == node)
    {
        node->parent->child = new;
    }
    else
    {
        FindPrevious(node->parent, node->id)->next = new;
    }
    node->parent = new;
    node->next = NULL;
    node->x = 0;
    node->y = 0;
}

void func_80071B08(Button *button, Node *old, Node *new)
{
    if (button == NULL)
    {
        return;
    }
    if (button->next != NULL)
    {
        func_80071B08(button->next, old, new);
    }
    if (button->child != NULL)
    {
        func_80071B08(button->child, old, new);
    }
    if (button->flags & 0x10)
    {
        if (button->unk30 == old)
        {
            button->unk30 = new;
        }
        if (button->unk34 == old)
        {
            button->unk34 = new;
        }
        if (button->unk38 == old)
        {
            button->unk38 = new;
        }
        if (button->unk2C == old)
        {
            button->unk2C = new;
        }
    }
    if (button->layer == 2 && button->unk44 == old)
    {
        button->unk44 = new;
    }
}

/* The lists are walked in a slightly different order */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/node", func_80071BFC);
#else
void func_80071BFC(NodeBase *a, NodeBase *b)
{
    NodeBase copy;
    char pad[STACK_PAD(copy)];
    NodeBase *root = Root(a);
    NodeBase *parentA;
    NodeBase *parentB;
    NodeBase *beforeA;
    NodeBase *beforeB;

    parentA = a->parent;
    parentB = b->parent;
    beforeA = Before(parentA, a);
    beforeB = Before(parentB, b);
    if (beforeA != NULL)
    {
        beforeA->next = b;
    }
    else
    {
        parentA->child = b;
    }
    if (beforeB != NULL)
    {
        beforeB->next = a;
    }
    else
    {
        parentB->child = a;
    }
    copy = *a;
    a->next = b->next;
    a->parent = b->parent;
    b->next = copy.next;
    b->parent = copy.parent;
}
#endif

s32 func_80071D40(s32 font, char *text, s32 length)
{
    Font *info = &D_800C03C4[font];
    s32 width = 0;
    s32 i;
    s32 c;

    for (i = 0; i < length; i++)
    {
        c = (u8)*text++ - ' ';
        width += info->glyphs[c].width;
    }
    return width + info->spacing * (length - 1);
}

void func_80071DA4(TextNode *node, u8 dimmed, u8 font)
{
    node->dimmed = dimmed;
    node->font = font;
}

void func_80071DB0(Node *node, s32 image)
{
    node->image = image;
}

void func_80071DB8(Node *node, s32 value)
{
    node->image = value;
}

void func_80071DC0(Button *button, Node *unk2C, Node *unk30, Node *unk34, Node *unk38)
{
    button->unk2C = unk2C;
    button->unk30 = unk30;
    button->unk34 = unk34;
    button->unk38 = unk38;
}

void func_80071DD8(Button *button, Draw draw)
{
    ShowButton(button, &draw);
}

void func_80071EC8(Node *node, Draw draw)
{
    D_800C03BC = 0;
    ShowGroup(node, &draw);
}

s32 func_80071F64(Area *a, Area *b)
{
    s32 visible = 1;

    a->left = MAX(a->left, b->left);
    a->right = MIN(b->right, a->right);
    a->top = MAX(a->top, b->top);
    a->bottom = MIN(b->bottom, a->bottom);
    if (a->right < a->left + 1)
    {
        a->right = a->left + 1;
        visible = 0;
    }
    if (a->bottom < a->top + 1)
    {
        a->bottom = a->top + 1;
        visible = 0;
    }
    return visible;
}

void func_80072024(s32 width, s32 height)
{
    D_800C03B4 = width - 1;
    D_800C03B8 = height - 1;
    D_80111458.top = 0;
    D_80111458.left = 0;
    D_80111458.right = D_800C03B4;
    D_80111458.bottom = D_800C03B8;
}

void func_80072058(void)
{
}
