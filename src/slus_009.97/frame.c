#include "slus_009.97/frame.h"

static inline void SetImage(AnimFrame *frame, s16 image)
{
    frame->image = image;
    frame->unk0 = 0;
    frame->unk14 = 1;
    frame->unk10 = 0;
    frame->unk18 = 0;
    frame->width = func_80074170(image) * D_800E08B0.scaleX;
    frame->height = func_80074194(image) * D_800E08B0.scaleY;
}

/* Set up a frame that shows one image */
void func_80010000(AnimFrame *frame, s16 image)
{
    SetImage(frame, image);
}

/* Set up a frame and load its image */
void func_80010098(AnimFrame *frame, s16 image, s32 unk14, s32 unk10)
{
    SetImage(frame, image);
    frame->unk10 = unk10;
    frame->unk14 = unk14;
    func_8001019C(frame, 1);
}

void func_8001015C(AnimFrame *frame)
{
    if (frame->unk14 != 1)
    {
        func_800741DC(frame->image);
    }
}

s32 func_80010190(AnimFrame *frame)
{
    return frame->unk10;
}

/* Load the images of some frames */
void func_8001019C(AnimFrame *frames, s16 count)
{
    s16 i;

    for (i = 0; i < count; i++)
    {
        frames[i].unk0 = func_80074154(frames[i].image, frames[i].unk14);
    }
}
