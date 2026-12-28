#include "slus_009.97/input.h"

void func_80077F1C(Press *press)
{
    s32 from;

    if (D_80111A40->filter != NULL && D_80111A40->filter() == 1)
    {
        return;
    }
    switch (press->kind)
    {
        case 0:
            from = press->device << 16 | press->port;
            func_80075E34(func_800771FC(), 17, from, press->value, press->key);
            break;
        case 1:
            if ((s16)press->device == 5)
            {
                press->device = 3;
                func_80077864(press);
            }
            break;
        case 2:
        case 3:
        case 4:
            if ((s16)press->device == 5)
            {
                press->device = 3;
                func_80077CB4(press);
            }
            break;
    }
}

void func_80078020(s32 (*filter)(void))
{
    D_80111A40->filter = filter;
}

void func_80078030(void)
{
    D_80111A40 = func_80059CE0(sizeof(Input), &D_8007F99C, 0);
    func_8005B888(D_80111A40, 0, sizeof(Input));
    D_80111A40->keys = D_800C03E0;
}

void func_80078088(void)
{
    func_80059B40(D_80111A40);
    D_80111A40 = NULL;
}

s32 func_800780B8(Node *node, s32 type, s32 arg2, s32 arg3, s32 arg4)
{
    return 0;
}
