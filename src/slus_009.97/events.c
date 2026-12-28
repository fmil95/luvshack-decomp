#include "slus_009.97/events.h"

/* How to draw the nodes of some layer */
static inline DrawFunc FindDrawFunc(s32 layer)
{
    Drawer *drawer = D_80111718->drawers;
    s32 i;

    for (i = 0; i < 64; i++, drawer++)
    {
        if (drawer->layer == layer)
        {
            return drawer->func;
        }
    }
    return NULL;
}

void func_80076E40(void)
{
    s32 first = D_80111718->first;

    while (D_80111718->current >= first)
    {
        D_80111718->unk530 = 1;
        func_80076B38();
    }
    if (D_80111718->handler != NULL)
    {
        D_80111718->handler(0xE05, 0, 0, 0);
    }
    func_80059B40(D_80111718->screens);
    func_80059B40(D_80111718);
    D_80111718 = NULL;
    func_80078088();
    func_80072058();
    func_800745D8();
}

void func_80076F24(s32 (*handler)(s32, s32, s32, s32))
{
    D_80111718->handler = handler;
    if (handler != NULL)
    {
        handler(0xE04, 0, 0, 0);
    }
}

void func_80076F64(s32 on)
{
    if (on)
    {
        D_80111718->flags |= 1;
    }
    else
    {
        D_80111718->flags &= ~1;
    }
}

void func_80076FA8(s32 value)
{
    D_8011172C = value;
}

void func_80076FB4(void)
{
    D_80111718->stop = 1;
}

void func_80076FC8(s32 id, NodeFunc handler)
{
    ((Button *)func_80075D14(id))->handler = handler;
}

void func_80076FF0(s32 layer, s32 replace, NodeFunc handler)
{
    s32 found = -1;
    Drawer *drawer = D_80111718->drawers;
    s32 i;

    for (i = 0; i < 64; i++, drawer++)
    {
        if (drawer->layer == layer)
        {
            found = i;
            break;
        }
    }
    drawer = &D_80111718->drawers[found];
    if (replace == 1)
    {
        drawer->handler = handler;
        drawer->ownHandler = NULL;
    }
    else
    {
        drawer->ownHandler = handler;
    }
}

NodeFunc func_80077074(s32 layer)
{
    Drawer *drawer = D_80111718->drawers;
    s32 i;

    for (i = 0; i < 64; i++, drawer++)
    {
        if (drawer->layer == layer)
        {
            if (drawer->ownHandler != NULL)
            {
                return drawer->ownHandler;
            }
            return drawer->handler;
        }
    }
    return NULL;
}

s32 func_800770CC(s32 layer)
{
    Drawer *drawer = D_80111718->drawers;
    s32 i;

    for (i = 0; i < 64; i++, drawer++)
    {
        if (drawer->layer == layer)
        {
            return drawer->unk10;
        }
    }
    return 0;
}

void func_8007710C(s32 layer, s32 value)
{
    Drawer *drawer = D_80111718->drawers;
    s32 i;

    for (i = 0; i < 64; i++, drawer++)
    {
        if (drawer->layer == layer)
        {
            drawer->unk10 = value;
        }
    }
}

void func_80077144(void)
{
    if (D_80111718->current > 0)
    {
        func_800760B4(func_8007723C(0));
    }
}

s32 func_80077184(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    NodeFunc handler = func_80077074(node->layer);

    if (handler != NULL)
    {
        return handler(node, type, arg2, arg3, arg4);
    }
    return 0;
}

s32 func_800771FC(void)
{
    if (D_80111718->current >= 0)
    {
        return D_80111718->screens[D_80111718->current].id;
    }
    return -1;
}

s32 func_8007723C(s32 back)
{
    s32 below = D_80111718->current - 1;

    if (below - back >= 0)
    {
        return D_80111718->screens[below - back].id;
    }
    return -1;
}

s32 func_80077284(void)
{
    return D_80111718->current + 1;
}

s32 func_8007729C(void)
{
    return D_80111718->unk528;
}

void func_800772B4(s32 id)
{
    if (func_80077074(func_80075D14(id)->layer))
    {
        if (D_80111718->screens[D_80111718->current].focus != NULL)
        {
            func_80075E34(D_80111718->screens[D_80111718->current].focus->id, 16, 0, 0, 0);
        }
        D_80111718->screens[D_80111718->current].focus = func_80075D14(id);
        func_80075E34(id, 15, 0, 0, 0);
    }
}

s16 func_80077378(void)
{
    if (D_80111718->screens[D_80111718->current].focus != NULL)
    {
        return D_80111718->screens[D_80111718->current].focus->id;
    }
    return -1;
}

void func_800773C0(s32 x, s32 y)
{
    D_80111718->x = x;
    D_80111718->y = y;
}

void func_800773D8(s32 *x, s32 *y)
{
    *x = D_80111718->x;
    *y = D_80111718->y;
}

s32 func_80077404(Node *node, Draw draw)
{
    DrawFunc func = FindDrawFunc(node->layer);

    if (func != NULL)
    {
        func(node, draw);
        return 1;
    }
    return 0;
}

void func_800774CC(s32 value)
{
    D_80111718->unk14 = value;
}

s32 func_800774DC(void)
{
    return D_80111718->unk14;
}

void func_800774F4(f32 *x, f32 *y)
{
    *x = -1.0f;
    *y = -1.0f;
}

void func_80077504(Buffer *buffer, void *from, s32 size)
{
    if (buffer->data == NULL)
    {
        buffer->data = func_80059CE0(size, &D_8007F998, 0);
        buffer->length = 0;
        buffer->size = size;
    }
    if (buffer->length + size > buffer->size)
    {
        buffer->data = func_80059D14(buffer->data, buffer->length + size, &D_8007F998, 0);
        buffer->size += size;
    }
    func_8005B860(buffer->data + buffer->length, from, size);
    buffer->length += size;
}

void func_800775C4(Buffer *buffer, void *to, s32 size)
{
    func_8005B860(to, buffer->data + buffer->position, size);
    buffer->position += size;
}

void func_80077610(Buffer *buffer, s32 size)
{
    if (buffer->data == NULL)
    {
        buffer->data = func_80059CE0(size, &D_8007F998, 0);
        buffer->length = 0;
        buffer->size = size;
    }
    else
    {
        buffer->data = func_80059D14(buffer->data, buffer->length + size, &D_8007F998, 0);
    }
}

void func_80077688(Buffer *buffer)
{
    if (buffer->data != NULL)
    {
        func_80059B40(buffer->data);
        buffer->data = NULL;
    }
    buffer->length = 0;
    buffer->position = 0;
    buffer->size = 0;
}

void func_800776D0(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4, s32 depth)
{
    s32 *stop;
    s32 old;
    s32 send;

    if (node == NULL)
    {
        return;
    }
    stop = &D_80111718->stop;
    old = *stop;
    *stop = 0;
    if (node->next != NULL)
    {
        func_800776D0(node->next, type, arg2, arg3, arg4, depth + 1);
    }
    if (*stop == 0)
    {
        if (node->child != NULL)
        {
            func_800776D0(node->child, type, arg2, arg3, arg4, depth + 1);
        }
        if (*stop == 0 && depth > 0 && node->id != -1 && node->layer >= 9)
        {
            send = 1;
            if ((type == 0xE08 && !(node->flags | 2)) || (type == 0xE09 && !(node->flags | 4)))
            {
                send = 0;
            }
            if (send)
            {
                func_800771FC();
                func_80075E34(node->id, type, arg2, arg3, arg4);
            }
        }
    }
    *stop = old;
}

Clock *func_80077854(void)
{
    return (Clock *)D_80111718;
}
