#include "slus_009.97/screens.h"

Screens *D_80111718;
s32 D_8011171C;
s32 D_80111720;
s32 D_80111724;
Node *D_80111728;
s32 D_8011172C;
s32 D_80111730[2]; /* unused; the layout leaves room for it */
FoundNode D_80111738[64];
s32 D_80111A38;

s32 D_800C03D8 = 0;
s32 D_800C03DC = 0;

/* Kinds of events */
enum
{
    KIND_NODE,
    KIND_ROOT,
    KIND_ALL,
    KIND_ROOT2
};

static inline s32 GetKind(u32 type)
{
    if (type < 0xE00)
    {
        return KIND_NODE;
    }
    if (type >= 0x1000 && type < 0x2000)
    {
        return KIND_ROOT;
    }
    if (type >= 0xE00 && type < 0x1000)
    {
        return KIND_ALL;
    }
    if (type >= 0x4000 && type < 0x8000)
    {
        return KIND_ROOT2;
    }
    return KIND_NODE;
}

/* What each kind of event does if nobody takes care of it */
static inline s32 HandleNode(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    switch (type)
    {
        case 5:
        case 6:
        case 7:
        case 8:
            if (arg3 == 1)
            {
                func_8007479C(type);
            }
            break;
        case 1:
            if (node->flags & 0x10)
            {
                if (((Button *)node)->unk3C != 0)
                {
                    func_80076FB4();
                    func_800760B4(((Button *)node)->unk3C);
                }
            }
            break;
        case 2:
            if (D_80111718->current > 0)
            {
                func_80077144();
            }
            break;
        case 15:
            func_800715E4(node, 1);
            break;
        case 16:
            func_800715E4(node, 0);
            break;
    }
    return 0;
}

static inline s32 HandleRoot(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    return 0;
}

static inline s32 HandleAll(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    return 0;
}

static inline s32 HandleEvent(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 result = 0;

    switch (GetKind(type))
    {
        case KIND_NODE:
            result = HandleNode(node, type, arg2, arg3, arg4);
            break;
        case KIND_ROOT:
            result = HandleRoot(node, type, arg2, arg3, arg4);
            break;
        case KIND_ALL:
            result = HandleAll(node, type, arg2, arg3, arg4);
            break;
        case KIND_ROOT2:
            result = 0;
            break;
    }
    return result;
}

/* Handler of a node */
static inline NodeFunc GetHandler(s32 id)
{
    Button *node = (Button *)func_80075D14(id);

    if (node != NULL)
    {
        return node->handler;
    }
    return NULL;
}

/* Send an event to a node and to those that come from it */
static inline void SendTree(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 *stop;
    s32 old;

    if (node == NULL)
    {
        return;
    }
    stop = &D_80111718->stop;
    old = *stop;
    *stop = 0;
    if (node->next != NULL)
    {
        func_800776D0(node->next, type, arg2, arg3, arg4, 1);
    }
    if (*stop == 0)
    {
        if (node->child != NULL)
        {
            func_800776D0(node->child, type, arg2, arg3, arg4, 1);
        }
    }
    *stop = old;
}

/* Send an event to a node of the screen, or to its root with -1 */
s32 func_80074978(s32 id, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 result = 0;
    Node *node = NULL;
    NodeFunc handler = NULL;
    s32 toRoot = 0;
    s32 *stop;
    s32 old;
    s32 kind;
    Button *root;
    NodeFunc own;

    if (type != 0xE09)
    {
        D_8011171C++;
    }
    stop = &D_80111718->stop;
    kind = GetKind(type);
    root = (Button *)D_80111718->screens[D_80111718->current].root;
    if (id == -1)
    {
        toRoot = 1;
        node = (Node *)root;
    }
    if (!toRoot)
    {
        node = func_80075D14(id);
        if (node == NULL)
        {
            return 0;
        }
        handler = func_80077074(node->layer);
        if (handler == NULL)
        {
            return HandleEvent(node, type, arg2, arg3, arg4);
        }
    }
    old = *stop;
    *stop = 0;
    if (root->handler != NULL)
    {
        result = root->handler(node, type, arg2, arg3, arg4);
    }
    if (*stop == 1)
    {
        *stop = old;
        return result;
    }
    if (!toRoot)
    {
        if (kind != KIND_ALL)
        {
            if (root->handler != NULL)
            {
                result = root->handler((Node *)root, type, arg2, arg3, arg4);
            }
            if (*stop == 1)
            {
                *stop = old;
                return result;
            }
        }
        own = GetHandler(id);
        if (own != NULL)
        {
            result = own(node, type, arg2, arg3, arg4);
        }
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
        if (handler != NULL)
        {
            result = handler(node, type, arg2, arg3, arg4);
        }
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
    }
    result = HandleEvent(node, type, arg2, arg3, arg4);
    *stop = old;
    return result;
}

/* Send an event to the current screen, and to all its nodes too if asked to */
s32 func_80074E90(s32 all, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    Screens *screens = D_80111718;
    s32 result = 0;
    s32 *stop = &D_80111718->stop;
    Button *root = (Button *)D_80111718->screens[D_80111718->current].root;
    s32 old;
    NodeFunc own;

    if (screens->handler != NULL)
    {
        old = *stop;
        *stop = 0;
        result = D_80111718->handler(type, arg2, arg3, arg4);
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
        *stop = old;
    }
    own = ((Button *)D_80111718->screens[D_80111718->current].root)->handler;
    if (own != NULL)
    {
        old = *stop;
        *stop = 0;
        result = own((Node *)root, type, arg2, arg3,
                  arg4);
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
        *stop = old;
    }
    if (all)
    {
        old = *stop;
        *stop = 0;
        SendTree((Node *)root, type, arg2, arg3, arg4);
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
        *stop = old;
    }
    return HandleEvent((Node *)root, type, arg2, arg3, arg4);
}

/* Send an event to all the screens that are open */
s32 func_800751D4(s32 all, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    Screens *screens = D_80111718;
    s32 result = 0;
    s32 *stop = &screens->stop;
    s32 old;
    s32 i;
    Button *root;
    NodeFunc own;

    if (screens->handler != NULL)
    {
        old = *stop;
        *stop = 0;
        result = D_80111718->handler(type, arg2, arg3, arg4);
        if (*stop == 1)
        {
            *stop = old;
            return result;
        }
        *stop = old;
    }
    for (i = D_80111718->first; i <= D_80111718->current; i++)
    {
        switch (type)
        {
            case 0xE01:
            case 0xE02:
                arg2 = (s32)&D_80111718->screens[i].state;
                break;
        }
        root = (Button *)D_80111718->screens[i].root;
        own = root->handler;
        if (own != NULL)
        {
            old = *stop;
            *stop = 0;
            result = own((Node *)root, type, arg2, arg3, arg4);
            if (*stop == 1)
            {
                *stop = old;
                return result;
            }
            *stop = old;
        }
        if (all)
        {
            old = *stop;
            *stop = 0;
            SendTree((Node *)root, type, arg2, arg3, arg4);
            if (*stop == 1)
            {
                *stop = old;
                return result;
            }
            *stop = old;
        }
        result = HandleEvent((Node *)root, type, arg2, arg3, arg4);
    }
    return result;
}

/* Number of the node that has the focus */
static inline s32 GetFocus(void)
{
    if (D_80111718->screens[D_80111718->current].focus != NULL)
    {
        return D_80111718->screens[D_80111718->current].focus->id;
    }
    return -1;
}

/* Send an event to those that should get it */
s32 func_8007557C(s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 result = 0;
    s32 *stop = &D_80111718->stop;
    Button *root = (Button *)D_80111718->screens[D_80111718->current].root;
    s32 old;
    f64 now;
    NodeFunc own;

    func_800771FC();
    switch (GetKind(type))
    {
        case KIND_NODE:
            result = func_80074978(GetFocus(), type, arg2, arg3, arg4);
            break;
        case KIND_ALL:
            if (type == 0xE08)
            {
                now = func_8005E000() * 1000.0;
                if (func_800462F0())
                {
                    arg2 = 0;
                }
                else
                {
                    arg2 = (s32)now - D_80111718->time;
                }
                arg3 = (s32)now;
                D_80111718->time = (s32)now;
            }
            old = *stop;
            *stop = 0;
            func_800751D4(1, type, arg2, arg3, arg4);
            *stop = old;
            break;
        case KIND_ROOT:
        case KIND_ROOT2:
            old = *stop;
            *stop = 0;
            own = ((Button *)D_80111718->screens[D_80111718->current].root)->handler;
            if (own != NULL)
            {
                result = own((Node *)root, type, arg2,
                          arg3, arg4);
            }
            if (*stop == 0)
            {
                result = HandleEvent((Node *)root, type, arg2, arg3, arg4);
            }
            *stop = old;
            break;
    }
    return result;
}

/* Prepare the screen that has just been opened */
void func_80075940(void)
{
    s32 current = D_80111718->current;
    s32 id = D_80111718->screens[current].id;

    if (D_80111718->events != NULL)
    {
        ((Button *)D_80111718->screens[current].root)->handler = (NodeFunc)D_80111718->events(id);
    }
    func_80074E90(1, 0xE06, 0, 0, 0);
    func_80074E90(1, 0xE07, 0, 0, 0);
    D_80111718->screens[current].state.position = 0;
    func_80074E90(1, 0xE02, (s32)&D_80111718->screens[current].state, 0, 0);
    func_80077688(&D_80111718->screens[current].state);
}

/* Send an event to the current screen, unless the program itself deals with it */
static inline s32 SendAll(s32 type, s32 arg1, s32 arg2, s32 arg3)
{
    s32 result = 0;
    s32 old;

    if (D_80111718->current != -1)
    {
        if (D_80111718->handler != NULL)
        {
            old = D_80111718->stop;
            D_80111718->stop = 0;
            result = D_80111718->handler(type, arg1, arg2, arg3);
            if (D_80111718->stop == 1)
            {
                D_80111718->stop = old;
                return result;
            }
            D_80111718->stop = old;
        }
        result = func_80074E90(1, type, arg1, arg2, arg3);
    }
    return result;
}

/* The same, but the event may go to one node only */
static inline s32 SendOne(s32 type, s32 arg1, s32 arg2, s32 arg3)
{
    s32 result = 0;
    s32 old;

    if (D_80111718->current != -1)
    {
        if (D_80111718->handler != NULL)
        {
            old = D_80111718->stop;
            D_80111718->stop = 0;
            result = D_80111718->handler(type, arg1, arg2, arg3);
            if (D_80111718->stop == 1)
            {
                D_80111718->stop = old;
                return result;
            }
            D_80111718->stop = old;
        }
        result = func_8007557C(type, arg1, arg2, arg3);
    }
    return result;
}

/* Tell the screen that another one comes */
s32 func_80075A30(s32 id)
{
    if (D_80111718->current >= 0 && D_80111718->unk530)
    {
        if (D_80111718->screens[D_80111718->current].focus != NULL)
        {
            func_80075E34(D_80111718->screens[D_80111718->current].focus->id, 16, 0, 0, 0);
        }
        SendAll(0xE03, id, 0, 0);
        D_80111718->unk530 = 0;
    }
    return 1;
}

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
    D_80111718 = func_80059CE0(sizeof(Screens), "", 0);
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
    D_80111718->screens = func_80059CE0(size, "", 0);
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

/* Is that screen open? */
static inline s32 IsOpen(s32 id)
{
    Screen *screens = D_80111718->screens;
    s32 i;

    for (i = 0; i <= D_80111718->current; i++)
    {
        if (screens[i].id == id)
        {
            return 1;
        }
    }
    return 0;
}

/* It is shown on top of the others */
static inline s32 IsOnTop(Node *root)
{
    return (root->flags >> 12) & 1;
}

/* Tell the screen how much time has gone by */
static inline s32 SendTime(void)
{
    s32 result;
    s32 old;
    s32 elapsed;
    f64 now;

    if (D_80111718->current == -1)
    {
        return 0;
    }
    if (D_80111718->handler != NULL)
    {
        old = D_80111718->stop;
        D_80111718->stop = 0;
        result = D_80111718->handler(0xE08, 0, 0, 0);
        if (D_80111718->stop == 1)
        {
            D_80111718->stop = old;
            return result;
        }
        D_80111718->stop = old;
    }
    now = func_8005E000() * 1000.0;
    elapsed = (s32)now - D_80111718->time;
    return func_80074E90(1, 0xE08, elapsed, (s32)now, 0);
}

/* Take the nodes of a screen that has been loaded */
static inline Node *TakeSheet(s32 id)
{
    Node *sheet = func_800744A0(id);
    Screen *screen = &D_80111718->screens[D_80111718->current];

    screen->root = sheet;
    screen->focus = ((Button *)sheet)->unk44;
    D_80111728 = ((Button *)sheet)->unk44;
    screen->id = id;
    return sheet;
}

/* Take the nodes of a screen that has been loaded */
static inline Node *TakeTop(s32 id)
{
    Node *sheet = func_800744A0(id);
    Screen *screen = &D_80111718->screens[D_80111718->current];

    screen->id = id;
    screen->root = sheet;
    screen->focus = ((Button *)sheet)->unk44;
    D_80111728 = ((Button *)sheet)->unk44;
    return sheet;
}

/* Go to a screen, either a new one or one that is under the current one */
void func_800760B4(s32 id)
{
    s32 shown = 0;
    s32 fresh = 1;
    Screen *screens;
    Drawer *drawer;
    Node *root;
    s32 last;
    s32 old;
    s32 i;
    s32 j;
    s32 k;

    D_800C03D8 = 1;
    if (D_80111718->current >= 0)
    {
        func_800771FC();
    }
    screens = D_80111718->screens;
    if (IsOpen(id))
    {
        last = func_800771FC();
        for (k = D_80111718->first; k <= D_80111718->current; k++)
        {
            if (D_80111718->screens[k].id == id)
            {
                shown = 1;
            }
        }
        while (screens[D_80111718->current].id != id)
        {
            D_80111718->unk530 = 1;
            func_80076B38();
        }
        D_80111718->unk528 = last;
        D_80111A38 = 0;
        if (!shown)
        {
            func_80073FC0(id);
            root = TakeSheet(id);
            func_80075940();
            if (IsOnTop(root))
            {
                old = D_80111718->current;
                while (IsOnTop(root) == 1)
                {
                    D_80111718->current--;
                    D_80111718->first = D_80111718->current;
                    func_80073FC0(D_80111718->screens[D_80111718->current].id);
                    root = TakeSheet(D_80111718->screens[D_80111718->current].id);
                    func_80075940();
                }
                D_80111718->current = old;
            }
        }
        else
        {
            root = D_80111718->screens[D_80111718->current].root;
            SendAll(0xE07, 0, 0, 0);
            fresh = 0;
        }
        D_80111718->unk530 = 1;
    }
    else
    {
        func_80073FC0(id);
        if (IsOnTop(func_800744A0(id)))
        {
            if (D_80111718->screens[D_80111718->current].focus != NULL)
            {
                func_80075E34(D_80111718->screens[D_80111718->current].focus->id, 16, 0, 0, 0);
            }
            D_80111718->unk528 = func_800771FC();
            D_80111718->current++;
            root = TakeTop(id);
            func_80077688(&D_80111718->screens[D_80111718->current].state);
            if (D_80111718->events != NULL)
            {
                ((Button *)D_80111718->screens[D_80111718->current].root)->handler = (NodeFunc)D_80111718->events(id);
            }
            SendAll(0xE06, 0, 0, 0);
            SendAll(0xE07, 0, 0, 0);
        }
        else
        {
            SendOne(0xE01, 0, 0, 0);
            SendOne(0xE03, id, 0, 0);
            i = D_80111718->first;
            if (D_80111718->current >= 0)
            {
                for (; i <= D_80111718->current; i++)
                {
                    func_8007405C(D_80111718->screens[i].id);
                    D_80111718->screens[i].root = NULL;
                    D_80111718->screens[i].focus = NULL;
                }
                drawer = D_80111718->drawers;
                for (j = 0; j < 64; j++)
                {
                    drawer->ownHandler = NULL;
                    drawer++;
                }
            }
            D_80111718->first = D_80111718->current;
            D_80111718->unk528 = func_800771FC();
            D_80111718->current++;
            root = TakeSheet(id);
            D_80111718->first = D_80111718->current;
            if (D_80111718->events != NULL)
            {
                ((Button *)D_80111718->screens[D_80111718->current].root)->handler = (NodeFunc)D_80111718->events(id);
            }
            SendAll(0xE06, 0, 0, 0);
            SendAll(0xE07, 0, 0, 0);
            if (func_800771FC() != id)
            {
                return;
            }
        }
        D_80111718->unk530 = 1;
    }
    if (fresh && D_80111728 != ((Button *)root)->unk44)
    {
        D_80111718->screens[D_80111718->current].focus = ((Button *)root)->unk44;
    }
    if (D_80111718->screens[D_80111718->current].focus != NULL)
    {
        func_80075E34(D_80111718->screens[D_80111718->current].focus->id, 15, 0, 0, 0);
    }
    SendTime();
    D_800C03D8 = 0;
}

/* Close the current screen */
void func_80076B38(void)
{
    if (D_80111718->screens[D_80111718->current].root != NULL)
    {
        func_80075A30(D_80111718->screens[D_80111718->current - 1].id);
        func_80077688(&D_80111718->screens[D_80111718->current].state);
        func_8007405C(D_80111718->screens[D_80111718->current].root->id);
    }
    D_80111718->screens[D_80111718->current].root = NULL;
    D_80111718->screens[D_80111718->current].id = 0;
    D_80111718->screens[D_80111718->current].focus = NULL;
    D_80111718->current--;
    if (D_80111718->current < D_80111718->first)
    {
        D_80111718->first = D_80111718->current;
    }
}

/* Draw all the screens that are shown */
void func_80076C44(void)
{
    Draw draw;
    char pad[STACK_PAD(draw)];
    Area visible;
    char pad2[STACK_PAD(visible)];
    Area whole;
    char pad3[STACK_PAD(whole)];
    s32 now;
    s32 elapsed;
    s32 i;

    D_8011171C = 0;
    draw.x = D_80111718->x;
    draw.y = D_80111718->y;
    draw.flags = 0;
    draw.scaleX = 1.0f;
    draw.scaleY = 1.0f;
    draw.brightness = 255;
    draw.area.left = D_80111718->x;
    draw.area.top = D_80111718->y;
    draw.area.right = D_80111720 - 1;
    draw.area.bottom = D_80111724 - 1;
    now = (s32)(func_8005E000() * 1000.0);
    if (D_800C03DC == 0)
    {
        D_800C03DC = now;
    }
    elapsed = now - D_800C03DC;
    D_800C03DC = now;
    func_800751D4(0, 0xE0A, 0, (s32)&draw, elapsed);
    for (i = D_80111718->first; i <= D_80111718->current; i++)
    {
        func_8005E75C();
        func_800713D4(D_80111718->screens[i].root, draw);
        func_80071558();
        func_8005E76C();
        func_80071268(&visible, &whole, D_80111718->screens[i].root, &draw);
    }
    func_800751D4(0, 0xE0A, 1, 0, elapsed);
}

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
        buffer->data = func_80059CE0(size, "", 0);
        buffer->length = 0;
        buffer->size = size;
    }
    if (buffer->length + size > buffer->size)
    {
        buffer->data = func_80059D14(buffer->data, buffer->length + size, "", 0);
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
        buffer->data = func_80059CE0(size, "", 0);
        buffer->length = 0;
        buffer->size = size;
    }
    else
    {
        buffer->data = func_80059D14(buffer->data, buffer->length + size, "", 0);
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
