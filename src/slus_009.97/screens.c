#include "slus_009.97/screens.h"

void func_80075B48(s32 count, EventFunc (*events)(s32))
{
    Drawer *drawer;
    s32 i;
    s32 size;

    func_8005E7DC(&D_80111720, &D_80111724);
    func_800745A4();
    func_80072024(D_80111720, D_80111724);
    func_80078030();
    D_8011171C = 0;
    D_80111A38 = 0;
    D_80111718 = func_80059CE0(sizeof(Screens), &D_8007F998, 0);
    func_8005B888(D_80111718, 0, sizeof(Screens));
    D_80111718->events = events;
    D_80111718->unk14 = 4000;
    drawer = D_80111718->drawers;
    for (i = 0; i < 64; i++)
    {
        drawer->ownHandler = NULL;
        drawer->layer = -1;
        drawer->handler = NULL;
        drawer->func = NULL;
        drawer++;
    }
    D_80111718->time = (s32)(func_8005E000() * 1000.0);
    D_80111718->screenCount = count;
    size = count * sizeof(Screen);
    D_80111718->screens = func_80059CE0(size, &D_8007F998, 0);
    func_8005B888(D_80111718->screens, 0, size);
    D_80111718->current = -1;
    D_80111718->unk528 = -1;
    D_80111718->x = 0;
    D_80111718->y = 0;
    D_80111718->flags = 1;
    D_8011172C = 0;
    func_80075FB4(9, func_800780B8, func_800780C0, 1);
    func_80075FB4(11, func_80078618, func_800786B4, 1);
}

Node *func_80075D14(s32 id)
{
    Node *root = D_80111718->screens[D_80111718->current].root;
    Node *node;
    s32 i;

    for (i = 0; i < D_80111A38; i++)
    {
        if (D_80111738[i].root == root && D_80111738[i].id == id && D_80111738[i].node != NULL &&
            D_80111738[i].node->id == id)
        {
            return D_80111738[i].node;
        }
    }
    node = func_80071748(root, id);
    if (D_80111A38 < 64)
    {
        D_80111738[D_80111A38].id = id;
        D_80111738[D_80111A38].node = node;
        D_80111738[D_80111A38].root = root;
        D_80111A38++;
    }
    return node;
}

s32 func_80075E34(s32 id, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 result;
    s32 old;
    s32 current;
    s32 none;

    if (func_800744C4(id) && id != D_80111718->screens[D_80111718->current].id)
    {
        return 0;
    }
    current = D_80111718->current;
    none = -1;
    if (id == D_80111718->unk528 || current == none)
    {
        return 0;
    }
    if (D_80111718->handler != NULL)
    {
        old = D_80111718->stop;
        D_80111718->stop = 0;
        result = D_80111718->handler(type, arg2, arg3, arg4);
        if (D_80111718->stop == 1)
        {
            D_80111718->stop = old;
            return result;
        }
        D_80111718->stop = old;
    }
    if (id == D_80111718->screens[D_80111718->current].root->id)
    {
        result = func_8007557C(type, arg2, arg3, arg4);
    }
    else
    {
        result = func_80074978(id, type, arg2, arg3, arg4);
    }
    return result;
}

void func_80075FB4(s32 layer, NodeFunc handler, DrawFunc func, s32 value)
{
    s32 found = -1;
    s32 i;

    for (i = 0; i < 64; i++)
    {
        if (D_80111718->drawers[i].layer == layer)
        {
            found = i;
            break;
        }
        if (D_80111718->drawers[i].layer == -1 && found == -1)
        {
            found = i;
        }
    }
    if (handler != NULL)
    {
        D_80111718->drawers[found].layer = layer;
        D_80111718->drawers[found].handler = handler;
        D_80111718->drawers[found].func = func;
        D_80111718->drawers[found].ownHandler = NULL;
        D_80111718->drawers[found].unk10 = value;
    }
    else
    {
        D_80111718->drawers[found].layer = -1;
        D_80111718->drawers[found].handler = NULL;
        D_80111718->drawers[found].func = NULL;
        D_80111718->drawers[found].ownHandler = NULL;
    }
}
