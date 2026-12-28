#include "slus_009.97/actor.h"
#include "slus_009.97/maths.h"

static inline f32 Width(Actor *actor)
{
    if (actor->image != NULL)
    {
        return actor->image->width * actor->scaleX;
    }
    return actor->width * actor->scaleX;
}

static inline f32 Height(Actor *actor)
{
    if (actor->image != NULL)
    {
        return actor->image->height * actor->scaleY;
    }
    return actor->height * actor->scaleY;
}

/* Go from the top left corner to the edges of its current box, or of its image */
#define GET_EDGES(actor, edges) \
    if ((actor)->boxes == NULL || (actor)->boxCount == -1) \
    { \
        edges.right = edges.left + Width(actor); \
        edges.bottom = edges.top + Height(actor); \
    } \
    else \
    { \
        edges.left += func_8001379C(actor); \
        edges.top += func_800137D8(actor); \
        edges.right = edges.left + func_80013814(actor); \
        edges.bottom = edges.top + func_80013854(actor); \
    }

static inline void MoveToNode(Actor *actor)
{
    if (actor->node != NULL)
    {
        actor->position.x = actor->node->x * D_800E08B0.scaleX;
        actor->position.y = actor->node->y * D_800E08B0.scaleY;
    }
}

static inline void ScaleToNode(Actor *actor)
{
    if (actor->node != NULL)
    {
        actor->scaleX = actor->node->unk20;
        actor->scaleY = actor->node->unk24;
    }
}

void func_800118B4(Actor *actor, AnimFrame *frames, Box *boxes, s16 boxCount)
{
    func_800134A8(actor, 1);
    func_80013914(actor, NULL);
    func_8001391C(actor, NULL);
    actor->layer = 0;
    func_80012FA4(actor, 0, 0);
    func_80012FCC(actor, 0);
    actor->frames = frames;
    actor->image = frames;
    actor->width = 0.0f;
    actor->height = 0.0f;
    actor->frameTime = 0.0f;
    actor->anim = NULL;
    actor->nextAnim = NULL;
    actor->frame = 0;
    actor->imageIndex = 0;
    actor->node = NULL;
    actor->ticks = 1.0f;
    func_80013364(actor, 0.5f, 0.5f);
    func_800133E4(actor, 1.0f, 1.0f);
    actor->speedLeft = 0.0f;
    actor->speedRight = 0.0f;
    actor->speedUp = 0.0f;
    actor->speedDown = 0.0f;
    func_800134BC(actor, 1);
    func_80013528(actor, ALIGN_CENTER, ALIGN_CENTER);
    actor->unkB8 = 0;
    actor->boxes = boxes;
    actor->boxCount = boxCount;
    func_80013514(actor, 0);
    actor->rotated = 0;
    actor->angle = 0.0f;
    actor->pivotX = 0.5f;
    actor->pivotY = 0.5f;
    func_80068550(&actor->corners[0], 0.0f, 0.0f, 0.0f, 0.0f, 0.0f, -1);
    func_80068550(&actor->corners[1], 0.0f, 0.0f, 0.0f, 1.0f, 0.0f, -1);
    func_80068550(&actor->corners[2], 0.0f, 0.0f, 0.0f, 1.0f, 1.0f, -1);
    func_80068550(&actor->corners[3], 0.0f, 0.0f, 0.0f, 0.0f, 1.0f, -1);
}

void func_80011A80(Actor *actor)
{
    switch (actor->alignX)
    {
        case ALIGN_LEFT:
            break;
        case ALIGN_CENTER:
            actor->position.x += func_80013418(actor) * 0.5f;
            break;
        case ALIGN_RIGHT:
            actor->position.x += func_80013418(actor);
            break;
    }
    switch (actor->alignY)
    {
        case 0:
            break;
        case ALIGN_CENTER:
            actor->position.y += func_80013460(actor) * 0.5f;
            break;
        case ALIGN_BOTTOM:
            actor->position.y += func_80013460(actor);
            break;
    }
}

void func_80011B48(Actor *actor, f32 *x, f32 *y)
{
    *x = actor->position.x;
    *y = actor->position.y;
    func_80013B40(actor, x, y);
    func_80012D34(actor, x, y);
    switch (actor->alignX)
    {
        case 0:
        case ALIGN_LEFT:
            break;
        case ALIGN_CENTER:
        default:
            *x -= func_80013418(actor) * 0.5f;
            break;
        case ALIGN_BOTTOM:
        case ALIGN_RIGHT:
            *x -= func_80013418(actor);
            break;
    }
    switch (actor->alignY)
    {
        case 0:
            break;
        case ALIGN_CENTER:
        default:
            *y -= func_80013460(actor) * 0.5f;
            break;
        case ALIGN_BOTTOM:
            *y -= func_80013460(actor);
            break;
    }
}

s32 func_80011C5C(Actor *actor, Actor *other, s32 mark)
{
    Box a;
    char pad[STACK_PAD(a)];
    Box b;
    char pad2[STACK_PAD(b)];
    s32 touch;

    if (actor->node == NULL || other->node == NULL)
    {
        return 0;
    }
    if (!actor->solid || !other->solid)
    {
        return 0;
    }
    func_80011B48(actor, &a.left, &a.top);
    func_80011B48(other, &b.left, &b.top);
    GET_EDGES(actor, a);
    GET_EDGES(other, b);
    touch = func_800116D0(&a, &b);
    if (touch && mark)
    {
        actor->unkB8 = 1;
        other->unkB8 = 1;
    }
    return touch;
}

s16 func_80011F34(Actor *actor, Actor *other, s32 mark)
{
    Box a;
    char pad[STACK_PAD(a)];
    Box b;
    char pad2[STACK_PAD(b)];
    s16 found = 0;
    s16 i;
    s32 touch;

    if (actor->node == NULL || other->node == NULL)
    {
        return 0;
    }
    if (!actor->solid || !other->solid)
    {
        return 0;
    }
    touch = 0;
    for (i = 0; i < other->boxCount && !touch; i++)
    {
        other->box = i;
        func_80011B48(actor, &a.left, &a.top);
        func_80011B48(other, &b.left, &b.top);
        GET_EDGES(actor, a);
        GET_EDGES(other, b);
        touch = func_800116D0(&a, &b);
        if (touch == 1)
        {
            found = i + 1;
        }
        if (touch && mark)
        {
            actor->unkB8 = 1;
            other->unkB8 = 1;
        }
    }
    other->box = 0;
    return found;
}

s32 func_80012270(Actor *actor, Actor *other, f32 x, f32 y)
{
    Box a;
    char pad[STACK_PAD(a)];
    Box b;
    char pad2[STACK_PAD(b)];

    if (actor->node == NULL || other->node == NULL)
    {
        return 0;
    }
    if (!actor->solid || !other->solid)
    {
        return 0;
    }
    func_80011B48(actor, &a.left, &a.top);
    func_80011B48(other, &b.left, &b.top);
    GET_EDGES(actor, a);
    GET_EDGES(other, b);
    if (x < 0.0f)
    {
        b.left += x;
    }
    else
    {
        b.right += x;
    }
    if (y < 0.0f)
    {
        b.top += y;
    }
    else
    {
        b.bottom += y;
    }
    return func_800116D0(&a, &b);
}

void func_800125A4(Actor *actor, f32 angle, f32 pivotX, f32 pivotY)
{
    f32 x;
    f32 y;
    f32 sine = Sine(angle);
    f32 cosine = func_800569F4(angle);
    f32 width = Width(actor) * D_800E08B0.width;
    f32 height = Height(actor) * D_800E08B0.height;
    f32 centerX = width * pivotX;
    f32 centerY = height * pivotY;
    Node *parent;
    f32 originX;
    f32 originY;
    f32 left;
    f32 top;
    f32 right;
    f32 bottom;
    f32 leftCosine;
    f32 rightCosine;
    f32 leftSine;
    f32 rightSine;
    f32 topCosine;
    f32 bottomCosine;
    f32 topSine;
    f32 bottomSine;

    func_80011B48(actor, &x, &y);
    x *= D_800E08B0.width;
    y *= D_800E08B0.height;
    parent = actor->node->parent;
    if (parent != NULL)
    {
        f32 parentX = parent->x;
        f32 parentY = parent->y;

        while (1)
        {
            x += parentX;
            y += parentY;
            parent = parent->parent;
            if (parent == NULL)
            {
                break;
            }
            if (parent->layer == 2)
            {
                goto done;
            }
        }
    }
done:
    left = -centerX;
    top = -centerY;
    right = width - centerX;
    bottom = height - centerY;
    leftCosine = left * cosine;
    rightCosine = right * cosine;
    leftSine = left * sine;
    rightSine = right * sine;
    topCosine = top * cosine;
    bottomCosine = bottom * cosine;
    topSine = top * sine;
    bottomSine = bottom * sine;
    originX = centerX + x;
    originY = centerY + y;
    actor->corners[0].x = leftCosine - topSine + originX;
    actor->corners[0].y = leftSine + topCosine + originY;
    actor->corners[1].x = rightCosine - topSine + originX;
    actor->corners[1].y = rightSine + topCosine + originY;
    actor->corners[2].x = rightCosine - bottomSine + originX;
    actor->corners[2].y = rightSine + bottomCosine + originY;
    actor->corners[3].x = leftCosine - bottomSine + originX;
    actor->corners[3].y = leftSine + bottomCosine + originY;
}

void func_800129B0(Actor *actor)
{
    f32 x;
    f32 y;
    f32 width = Width(actor) * D_800E08B0.width;
    f32 height = Height(actor) * D_800E08B0.height;
    Node *parent;

    func_80011B48(actor, &x, &y);
    x *= D_800E08B0.width;
    y *= D_800E08B0.height;
    parent = actor->node->parent;
    if (parent != NULL)
    {
        f32 parentX = parent->x;
        f32 parentY = parent->y;

        while (1)
        {
            x += parentX;
            y += parentY;
            parent = parent->parent;
            if (parent == NULL)
            {
                break;
            }
            if (parent->layer == 2)
            {
                goto done;
            }
        }
    }
done:
#ifdef PLATFORM_PC
    if (pc_side != 0)
    {
        x = pc_pixel(x);
        width = pc_pixel(width + 0.5f);
    }
#endif
    actor->corners[0].x = x;
    actor->corners[0].y = y;
    actor->corners[1].x = x + width;
    actor->corners[1].y = y;
    actor->corners[2].x = x + width;
    actor->corners[2].y = y + height;
    actor->corners[3].x = x;
    actor->corners[3].y = y + height;
}

void func_80012BCC(Actor *actor)
{
    f32 x;
    f32 y;
    f32 width;
    f32 height;
    Node *node;

    func_80011B48(actor, &x, &y);
    if (actor->node->layer == 3 && actor->image != NULL)
    {
        actor->node->image = actor->image->image;
    }
    width = Width(actor) * D_800E08B0.width;
    actor->node->width = width;
    height = Height(actor) * D_800E08B0.height;
    actor->node->height = height;
    node = actor->node;
    node->x = x * D_800E08B0.width;
#ifdef PLATFORM_PC
    node->x = pc_pixel(x * D_800E08B0.width);
#endif
    node->y = y * D_800E08B0.height;
    node->unk20 = 1.0f;
    node->unk24 = 1.0f;
#ifdef PLATFORM_PC
    if (actor->wrap != NULL)
    {
        pc_repeat(node, func_800117C4(actor->wrap) * D_800E08B0.width);
    }
#endif
    if (node != NULL)
    {
        func_80071584(node, actor->visible);
    }
}

void func_80012D34(Actor *actor, f32 *x, f32 *y)
{
    f32 left;
    f32 top;

    if (actor->wrap == NULL)
    {
        return;
    }
    left = *x - actor->wrap->left;
    top = *y - actor->wrap->top;
    while (left >= func_800117C4(actor->wrap))
    {
        left -= func_800117C4(actor->wrap);
    }
    while (top >= func_800117F8(actor->wrap))
    {
        top -= func_800117F8(actor->wrap);
    }
    while (left < 0.0f)
    {
        left += func_800117C4(actor->wrap);
    }
    while (top < 0.0f)
    {
        top += func_800117F8(actor->wrap);
    }
    *x = left + actor->wrap->left;
    *y = top + actor->wrap->top;
}

void func_80012ECC(Actor *actor)
{
    if (actor->node != NULL)
    {
        actor->width = actor->node->width * D_800E08B0.scaleX;
        actor->height = actor->node->height * D_800E08B0.scaleY;
    }
    else
    {
        actor->width = 0.5f;
        actor->height = 0.5f;
    }
}

s32 func_80012F58(Actor *actor)
{
    return actor->rotated;
}

s32 func_80012F64(Actor *actor)
{
    AnimFrame *image = actor->image;

    return actor->unk20 && func_80010190(image);
}

s32 func_80012F98(Actor *actor)
{
    return actor->unk20;
}

void func_80012FA4(Actor *actor, s32 unk20, s32 own)
{
    actor->unk20 = unk20;
    if (own)
    {
        if (actor->node != NULL)
        {
            actor->node->owner = actor;
            actor->node->layer = 20000;
        }
    }
}

void func_80012FCC(Actor *actor, s32 unk24)
{
    actor->unk24 = unk24;
}

s32 func_80012FD4(Actor *actor, s32 show, f32 ticks)
{
    s32 ended;

    actor->image = func_800132F0(actor);
    actor->unkB8 = 0;
    actor->ticks = ticks;
    ended = func_80013A14(actor);
    func_80013AB8(actor);
    if (show)
    {
        func_80012BCC(actor);
    }
    return ended;
}

void func_80013044(Actor *actor, Node *node)
{
    actor->node = node;
    if (actor->node != NULL)
    {
        actor->width = actor->node->width * D_800E08B0.scaleX;
        actor->height = actor->node->height * D_800E08B0.scaleY;
    }
    else
    {
        actor->width = 0.5f;
        actor->height = 0.5f;
    }
}

Node *func_800130C4(Actor *actor)
{
    return actor->node;
}

void func_800130D0(Actor *actor)
{
    Node *node = actor->node;

    if (node != NULL)
    {
        actor->position.x = node->x * D_800E08B0.scaleX;
        actor->position.y = node->y * D_800E08B0.scaleY;
    }
}

void func_8001314C(Actor *actor)
{
    ScaleToNode(actor);
}

void func_8001317C(Actor *actor)
{
    MoveToNode(actor);
    ScaleToNode(actor);
    func_80011A80(actor);
}

void func_80013220(Actor *actor, Anim *anim, s32 restart)
{
    if (restart || anim != actor->anim)
    {
        func_80013B14(actor, anim);
    }
}

void func_80013254(Actor *actor)
{
    actor->frameTime = 0.0f;
    actor->anim = NULL;
    actor->nextAnim = NULL;
    actor->frame = 0;
}

void func_8001326C(Actor *actor, Anim *anim)
{
    if (anim != NULL)
    {
        actor->nextAnim = anim;
    }
    else
    {
        actor->nextAnim = actor->anim;
    }
}

Anim *func_80013288(Actor *actor)
{
    return actor->anim;
}

s16 func_80013294(Actor *actor)
{
    return actor->frame;
}

void func_800132A0(Actor *actor, s16 frame)
{
    s16 index = frame;

    if (actor->anim != NULL)
    {
        actor->frame = index;
        if (index >= actor->anim->frameCount)
        {
            func_80013B14(actor, actor->nextAnim);
        }
    }
}

AnimFrame *func_800132F0(Actor *actor)
{
    AnimFrame *image;

    if (actor->frames == NULL || actor->anim == NULL)
    {
        return actor->frames;
    }
    image = &actor->frames[actor->anim->frames[actor->frame]];
    actor->imageIndex = actor->anim->frames[actor->frame];
    return image;
}

void func_80013350(Actor *actor, s16 layer)
{
    actor->layer = layer;
}

s16 func_80013358(Actor *actor)
{
    return actor->layer;
}

void func_80013364(Actor *actor, f32 x, f32 y)
{
    actor->position.x = x;
    actor->position.y = y;
}

void func_80013370(Actor *actor, Point position)
{
    actor->position.x = position.x;
    actor->position.y = position.y;
}

void func_8001338C(Actor *actor, f32 x)
{
    actor->position.x = x;
}

void func_80013394(Actor *actor, f32 y)
{
    actor->position.y = y;
}

f32 func_8001339C(Actor *actor)
{
    return actor->position.x;
}

f32 func_800133A8(Actor *actor)
{
    return actor->position.y;
}

void func_800133B4(Actor *actor, Point *position)
{
    *position = actor->position;
}

void func_800133CC(Actor *actor, f32 *x, f32 *y)
{
    *x = actor->position.x;
    *y = actor->position.y;
}

void func_800133E4(Actor *actor, f32 scaleX, f32 scaleY)
{
    actor->scaleX = scaleX;
    actor->scaleY = scaleY;
}

void func_800133F0(Actor *actor, f32 scaleX)
{
    actor->scaleX = scaleX;
}

void func_800133F8(Actor *actor, f32 scaleY)
{
    actor->scaleY = scaleY;
}

f32 func_80013400(Actor *actor)
{
    return actor->scaleX;
}

f32 func_8001340C(Actor *actor)
{
    return actor->scaleY;
}

f32 func_80013418(Actor *actor)
{
    if (actor->image != NULL)
    {
        return actor->image->width * actor->scaleX;
    }
    return actor->width * actor->scaleX;
}

f32 func_80013460(Actor *actor)
{
    if (actor->image != NULL)
    {
        return actor->image->height * actor->scaleY;
    }
    return actor->height * actor->scaleY;
}

void func_800134A8(Actor *actor, s32 solid)
{
    actor->solid = solid;
}

s32 func_800134B0(Actor *actor)
{
    return actor->solid;
}

void func_800134BC(Actor *actor, s32 visible)
{
    actor->visible = visible;
    if (actor->node != NULL && actor->node->layer != 10000)
    {
        func_80071584(actor->node, visible);
    }
}

s32 func_800134FC(Actor *actor)
{
    return actor->visible;
}

s32 func_80013508(Actor *actor)
{
    return actor->boxes != NULL;
}

void func_80013514(Actor *actor, s16 box)
{
    actor->box = box;
}

s16 func_8001351C(Actor *actor)
{
    return actor->box;
}

void func_80013528(Actor *actor, s32 alignX, s32 alignY)
{
    actor->alignX = alignX;
    actor->alignY = alignY;
}

s32 func_80013534(Actor *actor, f32 x, f32 y)
{
    Box edges;
    char pad[STACK_PAD(edges)];

    func_80011B48(actor, &edges.left, &edges.top);
    edges.left += func_8001379C(actor);
    edges.top += func_800137D8(actor);
    edges.right = edges.left + func_80013814(actor);
    edges.bottom = edges.top + func_80013854(actor);
    if (x >= edges.left && x <= edges.right && y >= edges.top && y <= edges.bottom)
    {
        return 1;
    }
    return 0;
}

s32 func_80013630(Actor *actor, Actor *others, s16 count)
{
    s32 touch = 0;
    s16 i;

    if (!actor->solid)
    {
        return 0;
    }
    for (i = 0; i < count; i++)
    {
        touch |= func_80011C5C(actor, &others[i], 1);
    }
    return touch;
}

s32 func_800136D8(Actor *actor)
{
    s32 touched = actor->unkB8;

    actor->unkB8 = 0;
    return touched;
}

Actor *func_800136E4(Actor *actor, Actor **others, s16 count)
{
    s16 i;

    if (!actor->solid)
    {
        return NULL;
    }
    for (i = 0; i < count; i++)
    {
        if (func_80011F34(actor, others[i], 1))
        {
            return others[i];
        }
    }
    return NULL;
}

f32 func_8001379C(Actor *actor)
{
    return actor->boxes[actor->box].left * actor->scaleX;
}

f32 func_800137D8(Actor *actor)
{
    return actor->boxes[actor->box].top * actor->scaleY;
}

f32 func_80013814(Actor *actor)
{
    return func_800117C4(&actor->boxes[actor->box]) * actor->scaleX;
}

f32 func_80013854(Actor *actor)
{
    return func_800117F8(&actor->boxes[actor->box]) * actor->scaleY;
}

s16 func_80013894(Actor *actor)
{
    return actor->imageIndex;
}

void func_800138A0(Actor *actor, Actor *other, Box *offset)
{
    f32 x = other->position.x;
    f32 y = other->position.y;

    func_80011B48(other, &x, &y);
    actor->position.x = x + offset->left;
    actor->position.y = y + offset->top;
}

void func_80013914(Actor *actor, Box *wrap)
{
    actor->wrap = wrap;
}

void func_8001391C(Actor *actor, Point *scroll)
{
    actor->scroll = scroll;
}

void func_80013924(Actor *actor, s32 own)
{
    actor->rotated = 1;
    if (own)
    {
        if (actor->node != NULL)
        {
            actor->node->owner = actor;
            actor->node->layer = 20000;
        }
    }
}

void func_80013950(Actor *actor, f32 angle)
{
    actor->angle = angle;
}

f32 func_80013958(Actor *actor)
{
    return actor->angle;
}

void func_80013964(Actor *actor, f32 pivotX, f32 pivotY)
{
    actor->pivotX = pivotX;
    actor->pivotY = pivotY;
}

f32 func_80013970(Actor *actor)
{
    return actor->pivotX;
}

f32 func_8001397C(Actor *actor)
{
    return actor->pivotY;
}

void func_80013988(Actor *actor)
{
    if (!actor->unk24 && (actor->rotated || actor->scaleX != 1.0f || actor->scaleY != 1.0f))
    {
        func_8005E84C(1);
    }
    else
    {
        func_8005E84C(0);
    }
}

s32 func_80013A14(Actor *actor)
{
    s32 ended = 0;

    if (actor->anim != NULL)
    {
        actor->frameTime -= actor->ticks;
        if (actor->frameTime <= 0.0f)
        {
            actor->frame++;
            actor->frameTime = actor->anim->speed;
            if (actor->frame >= actor->anim->frameCount)
            {
                ended = 1;
                func_80013B14(actor, actor->nextAnim);
            }
        }
    }
    return ended;
}

void func_80013AB8(Actor *actor)
{
    actor->position.x += actor->speedLeft + actor->speedRight;
    actor->position.y += actor->speedUp + actor->speedDown;
}

void func_80013B14(Actor *actor, Anim *anim)
{
    Anim *next = anim->next;

    actor->anim = anim;
    if (next != NULL)
    {
        actor->nextAnim = next;
    }
    else
    {
        actor->nextAnim = anim;
    }
    actor->frame = 0;
    actor->frameTime = anim->speed;
}

void func_80013B40(Actor *actor, f32 *x, f32 *y)
{
    if (actor->scroll != NULL)
    {
        *x -= actor->scroll->x;
        *y -= actor->scroll->y;
    }
}

Actor *func_80013BB0(Actor *actor, Actor *others, s16 count)
{
    s16 i;

    if (!actor->solid)
    {
        return NULL;
    }
    for (i = 0; i < count; i++)
    {
        if (func_80011C5C(actor, &others[i], 1) == 1)
        {
            return &others[i];
        }
    }
    return NULL;
}

s32 func_80013C60(Actor *actor, Actor *others, s16 count)
{
    s32 touched = 0;
    s16 i;

    if (!actor->solid)
    {
        return 0;
    }
    for (i = 0; i < count; i++)
    {
        if (&others[i] != actor)
        {
            touched |= func_80011C5C(actor, &others[i], 1);
        }
    }
    return touched;
}
