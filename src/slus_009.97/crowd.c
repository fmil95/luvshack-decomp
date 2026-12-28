#include "slus_009.97/crowd.h"

EventHandler D_8007FA20[1] = { 0 };
s16 D_8007FA2C[2][3] = { { 0, 2, 1 }, { 0, 3, 2 } };
s32 D_8007FA38 = 0; /* unused */

/* Picture without rotation, where its node is */
static inline void DrawFlat(Actor *actor)
{
    AnimFrame *image;
    f32 x;
    f32 y;

    func_80011B48(actor, &x, &y);
    image = actor->image;
    if (image != NULL)
    {
        Node *parent;
        f32 width = func_80013418(actor);
        f32 height = func_80013460(actor);
        f32 left = x * D_800E08B0.width;
        f32 top = y * D_800E08B0.height;
    
        parent = actor->node->parent;
        if (parent != NULL)
        {
            do
            {
                left += parent->x;
                top += parent->y;
                parent = parent->parent;
            } while (parent != NULL && parent->layer != 2);
        }
        width *= D_800E08B0.width;
        height *= D_800E08B0.height;
        if (image->unk0 != 0)
        {
            func_800684E8((void *)image->unk0);
            func_80067E08((s16)left, (s16)top, 0.0f, width, height, -1);
        }
    }
}

#ifndef NON_MATCHING
INCLUDE_ASM("asm/slus_009.97/nonmatchings/crowd", func_8001769C);
#else
void func_8001769C(Node *node, Draw draw)
{
    s32 i;

    func_8005E75C();
    func_80066F68(0x53333);
    for (i = 0; i < func_800421C0()->sortedCount; i++)
    {
        Body *body = func_800421C0()->sorted[i];
        Actor *actor = body->actor;
        AnimFrame *image;

        if (actor == NULL || actor->node != node || !func_800134FC(actor))
        {
            continue;
        }
        if (actor->unk24 == 0 && func_800147C0(body))
        {
            func_8005E84C(1);
        }
        else
        {
            func_80013988(actor);
        }
        image = actor->image;
        if (image == NULL)
        {
            continue;
        }
        if (func_80010190(image))
        {
            if (func_800147C0(body))
            {
                func_800125A4(actor, func_80014D3C(body), func_80014D68(body), func_80014D74(body));
            }
            else
            {
                func_800129B0(actor);
            }
            if (image->unk0 != 0)
            {
                Corner corners[4];
    
                COPY_CORNER(corners[0], actor->corners[0]);
                COPY_CORNER(corners[1], actor->corners[1]);
                COPY_CORNER(corners[2], actor->corners[2]);
                COPY_CORNER(corners[3], actor->corners[3]);
                if (func_80014804(body) & 1)
                {
                    SWAP(corners[0].x, corners[1].x);
                    SWAP(corners[3].x, corners[2].x);
                }
                if (func_80014804(body) & 2)
                {
                    SWAP(corners[0].y, corners[3].y);
                    SWAP(corners[1].y, corners[2].y);
                }
                func_800684E8((void *)image->unk0);
                if (func_800147C0(body))
                {
                    func_80067430(corners, 4, D_8007FA2C, 2);
                }
                else
                {
                    func_80067E08(corners[0].x, corners[0].y, 0.0f, corners[1].x - corners[0].x,
                                  corners[2].y - corners[0].y, -1);
                }
            }
        }
        else
        {
            DrawFlat(actor);
        }
    }
    func_8005E84C(0);
    func_8005E76C();
}
#endif

s32 func_80017BA0(Node *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_8007FA20[i].func != NULL; i++)
    {
        if (D_8007FA20[i].type == type && (D_8007FA20[i].id == event->id || D_8007FA20[i].id == ANY_ID))
        {
            return D_8007FA20[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}

s32 func_80017C3C(void)
{
    return 0;
}
