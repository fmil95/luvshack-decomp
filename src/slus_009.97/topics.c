#include "slus_009.97/topics.h"

void func_80044FD4(void)
{
    func_80059B40(D_801051FC);
    D_801051FC = NULL;
    func_80059B40(D_801051F8);
    D_801051F8 = NULL;
}

u8 *func_80045018(s16 topic)
{
    return (u8 *)&D_801051FC[topic];
}

s16 func_8004503C(void)
{
    return D_801051F4;
}

Topic *func_8004504C(s16 number)
{
    return &D_801051FC[D_801051E8[number]];
}

s16 func_80045080(s16 number)
{
    return D_801051E8[number];
}

void func_800450A0(u8 *flags)
{
    *flags |= 4;
}

void func_800450B4(u8 *flags)
{
    *flags |= 1;
}

void func_800450C8(u8 *flags)
{
    *flags |= 2;
}

s32 func_800450DC(u8 *flags)
{
    return (*flags >> 2) & 1;
}

s32 func_800450F0(u8 *flags)
{
    return *flags & 1;
}

s32 func_800450FC(u8 *flags)
{
    return (*flags >> 1) & 1;
}

s32 func_80045110(u8 *flags)
{
    return (*flags >> 3) & 1;
}

s16 func_80045124(void)
{
    return D_801051E0;
}

void func_80045134(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        D_801051E8[i] = 0;
    }
    D_801051F4 = 0;
    D_801051E0 = -1;
}

void func_8004516C(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        D_801051D8[i] = 0;
    }
    D_801051F0 = 0;
}

void func_80045198(void)
{
    s32 i;

    for (i = 0; i < 4; i++)
    {
        D_801051D8[i] = D_801051E8[i];
    }
    D_801051F0 = D_801051F4;
}

s16 func_800451D8(s16 number)
{
    Topic *topic = &D_801051FC[number];
    s16 left = 0;
    s16 i;

    for (i = 0; i < topic->questionCount; i++)
    {
        if (!topic->asked[i])
        {
            left++;
        }
    }
    return left;
}

char *func_80045258(s16 topic)
{
    return (char *)PART(PART(D_801051F8, topic), 0);
}

char *func_80045290(s16 question)
{
    return (char *)PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 2), question), 0);
}

char *func_800452F0(s16 question, s16 answer)
{
    return (char *)PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 2), question), answer + 1);
}

s8 func_80045360(s16 question)
{
    return *(s8 *)PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 2), question), 5);
}

char *func_800453C4(s16 topic)
{
    return (char *)PART(PART(PART(D_801051F8, topic), 3), 0);
}

char *func_80045408(s16 question)
{
    return (char *)PART(PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 3), 3), question), 0);
}

char *func_80045474(s16 topic, s16 answer)
{
    return (char *)PART(PART(PART(D_801051F8, topic), 3), answer + 1);
}

s32 func_800454C4(s16 question)
{
    return *(s8 *)PART(PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 3), 3), question), 1);
}

void func_80045534(void)
{
    D_801051E0 = -1;
    func_80045A90(0);
}

s32 func_80045560(s16 topic)
{
    s16 i;

    for (i = 0; i < D_801051F4; i++)
    {
        if (D_801051E8[i] == topic)
        {
            return 1;
        }
    }
    for (i = 0; i < D_801051F0; i++)
    {
        if (D_801051D8[i] == topic)
        {
            return 1;
        }
    }
    return 0;
}

void func_80045608(s16 number)
{
    Topic *topic = &D_801051FC[number];
    s16 i;

    for (i = 0; i < topic->questionCount; i++)
    {
        topic->asked[i] = 0;
    }
}

u8 *func_8004566C(s16 question)
{
    return PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 2), question);
}

u8 *func_800456C0(s16 question)
{
    return PART(PART(PART(PART(D_801051F8, (s16)func_80045A9C()), 3), 3), question);
}

void func_80045720(void)
{
    s16 i;

    D_80105212 = 1;
    D_80105216 = 0;
    D_801052C0 = 0;
    D_801052C2 = -1;
    D_80105210 = 0;
    D_80105298 = 0;
    D_80105224 = 0;
    D_8010523A = 15;
    D_80105260 = 1;
    D_801052D8 = 0;
    D_80105222 = -1;
    D_800BC1C0 = -1;
    D_800BC1BE = -1;
    D_801052DA = 0;
    D_80105214 = 0;
    D_80105226 = 0;
    D_801052E0 = 2;
    D_80105238 = 1;
    D_80105218 = 0;
    for (i = 0; i < 4; i++)
    {
        D_80105288[i] = 0;
        D_801052C8[i] = 0;
        D_80105200[i] = 0;
        D_801052F0[i] = 0;
        D_80105258[i] = i + 1;
        D_801052A0[i] = 0;
    }
    D_800BC1C8 = 0;
    D_800BC1D0 = -1;
    D_801052DC = -1;
    D_80105278 = -1;
    D_801052C4 = 0;
    func_800463FC(0, 1);
    func_800463FC(1, 1);
    func_800463FC(2, 1);
    func_800463FC(3, 1);
    func_8004631C(0);
    func_800460F0(0);
    D_800BC1E0 = 0;
    func_80044550();
}

void func_800458DC(void)
{
    s16 i;

    D_80105212 = 1;
    D_80105216 = 0;
    D_801052C0 = 0;
    D_801052C2 = -1;
    D_80105210 = 0;
    D_80105298 = 0;
    D_80105224 = 0;
    D_8010523A = 15;
    D_80105260 = 1;
    D_801052D8 = 0;
    D_80105222 = -1;
    D_800BC1C0 = -1;
    D_800BC1BE = -1;
    D_801052DA = 0;
    D_80105214 = 0;
    D_80105226 = 0;
    D_801052E0 = 2;
    D_80105238 = 1;
    for (i = 0; i < 4; i++)
    {
        D_80105288[i] = 0;
        D_801052C8[i] = 0;
        D_80105200[i] = 0;
        D_801052F0[i] = 0;
        D_80105258[i] = i + 1;
        D_801052A0[i] = 0;
    }
    D_800BC1C8 = 0;
    D_800BC1CC = 0;
    D_800BC1D0 = -1;
    D_801052DC = -1;
    D_80105278 = -1;
    func_800463FC(0, 1);
    func_800463FC(1, 1);
    func_800463FC(2, 1);
    func_800463FC(3, 1);
}
