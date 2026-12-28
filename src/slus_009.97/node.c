#include "slus_009.97/node.h"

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
    char a[64];
    char b[64];
    Node *node;

    if (func_80071268(a, b, (Node *)button, &draw))
    {
        if (draw.flags & 0x100)
        {
            node = button->unk34;
        }
        else if (draw.flags & 0x40)
        {
            node = button->unk30;
        }
        else
        {
            node = button->unk2C;
        }
        if (node != NULL)
        {
            draw.x -= node->x;
            draw.y -= node->y;
            func_80070C34(node, draw);
        }
    }
}

void func_80071EC8(Node *node, Draw draw)
{
    char a[64];
    char b[64];

    D_800C03BC = 0;
    if (func_80071268(b, a, node, &draw))
    {
        func_800714B8(node->child, draw);
    }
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
