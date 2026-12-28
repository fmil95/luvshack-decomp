#include "slus_009.97/figure.h"

EventHandler D_8007FA08[1] = { 0 };
s16 D_8007FA14[2][3] = { { 0, 2, 1 }, { 0, 3, 2 } };

void func_80017194(Node *node, Draw draw)
{
    Actor *actor;
    AnimFrame *image;
    f32 x;
    f32 y;

    func_8005E75C();
    func_80066F68(0x53333);
    actor = node->owner;
    if (actor != NULL && func_800134FC(actor))
    {
        func_80013988(actor);
        image = actor->image;
        if (image != NULL)
        {
            if (func_80010190(image))
            {
                if (func_80012F58(actor))
                {
                    func_800125A4(actor, func_80013958(actor), func_80013970(actor), func_8001397C(actor));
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
                    if (func_80012F98(actor) & 1)
                    {
                        SWAP(corners[0].x, corners[1].x);
                        SWAP(corners[3].x, corners[2].x);
                    }
                    if (func_80012F98(actor) & 2)
                    {
                        SWAP(corners[0].y, corners[3].y);
                        SWAP(corners[1].y, corners[2].y);
                    }
                    func_800684E8((void *)image->unk0);
                    if (func_80012F58(actor))
                    {
                        func_80067430(corners, 4, D_8007FA14, 2);
                    }
                    else
                    {
#ifdef PLATFORM_PC
                        if (pc_side != 0 && actor->wrap != NULL)
                        {
                            /* scenery that goes around: also one round before and after */
                            s32 round = func_800117C4(actor->wrap) * D_800E08B0.width + 0.5f;

                            func_80067E08(corners[0].x - round, corners[0].y, 0.0f, corners[1].x - corners[0].x,
                                          corners[2].y - corners[0].y, -1);
                            func_80067E08(corners[0].x + round, corners[0].y, 0.0f, corners[1].x - corners[0].x,
                                          corners[2].y - corners[0].y, -1);
                        }
#endif
                        func_80067E08(corners[0].x, corners[0].y, 0.0f, corners[1].x - corners[0].x,
                                      corners[2].y - corners[0].y, -1);
                    }
                }
            }
            else
            {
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
#ifdef PLATFORM_PC
                    left = pc_pixel(left);
#endif
                    if (image->unk0 != 0)
                    {
                        func_800684E8((void *)image->unk0);
#ifdef PLATFORM_PC
                        if (pc_side != 0 && actor->wrap != NULL)
                        {
                            /* scenery that goes around: also one round before and after */
                            s32 round = func_800117C4(actor->wrap) * D_800E08B0.width + 0.5f;

                            func_80067E08((s16)left - round, (s16)top, 0.0f, width, height, -1);
                            func_80067E08((s16)left + round, (s16)top, 0.0f, width, height, -1);
                        }
#endif
                        func_80067E08((s16)left, (s16)top, 0.0f, width, height, -1);
                    }
                }
            }
        }
    }
    func_8005E84C(0);
    func_8005E76C();
}

s32 func_80017600(Node *event, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    s32 i;

    for (i = 0; D_8007FA08[i].func != NULL; i++)
    {
        if (D_8007FA08[i].type == type && (D_8007FA08[i].id == event->id || D_8007FA08[i].id == ANY_ID))
        {
            return D_8007FA08[i].func(event, type, arg2, arg3, arg4);
        }
    }
    return 0;
}
