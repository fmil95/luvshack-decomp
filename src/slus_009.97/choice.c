#include "slus_009.97/choice.h"

s16 D_801051D8[4];
s16 D_801051E0;
s16 D_801051E8[4];
s16 D_801051F0;
s16 D_801051F2;
s16 D_801051F4;
Pack *D_801051F8;
Topic *D_801051FC;

/* 1 if the topic can be chosen, or could the time before */
static inline s32 IsUsed(s16 topic)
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

/* Number of questions that have not been asked */
static inline s16 CountQuestions(s16 number)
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

static inline void ForgetQuestions(s16 number)
{
    Topic *topic = &D_801051FC[number];
    s16 i;

    for (i = 0; i < topic->questionCount; i++)
    {
        topic->asked[i] = 0;
    }
}

/* Reads the questions */
void func_800447AC(void)
{
    void *file = func_8005BEEC("DATA\\QDATA.DAT", "rb");
    s32 size;
    s16 i;
    s16 j;
    Topic *topic;
    Pack *pack;

    func_8005BFDC(file, 0, 2);
    size = func_8005C004(file);
    func_8005BFDC(file, 0, 0);
    D_801051F8 = NULL;
    D_801051F8 = func_80059CE0(size, "", 0);
    func_8005B888(D_801051F8, 0, size);
    func_8005BF3C(D_801051F8, size, 1, file);
    func_8005BF14(file);
    D_801051F2 = *(u16 *)D_801051F8;
    D_801051FC = NULL;
    D_801051FC = func_80059CE0(D_801051F2 * sizeof(Topic), "", 0);
    func_8005B888(D_801051FC, 0, D_801051F2 * sizeof(Topic));
    func_80045134();
    func_8004516C();
    for (i = 0; i < D_801051F2; i++)
    {
        topic = &D_801051FC[i];
        topic->flags = 0;
        pack = (Pack *)PART(D_801051F8, i);
        if (*(s32 *)PART(pack, 1))
        {
            topic->flags |= 8;
        }
        topic->questionCount = *(u16 *)PART(pack, 2);
        for (j = 0; j < topic->questionCount; j++)
        {
            topic->asked[j] = 0;
        }
    }
}

/* Number of topics that can still be chosen */
s16 func_800449B8(void)
{
    s16 left = 0;
    s16 i;

    for (i = 0; i < D_801051F2; i++)
    {
        if (!IsUsed(i))
        {
            left++;
        }
    }
    return left;
}

/* Adds one topic to those to choose from */
s16 func_80044AD0(void)
{
    s16 count = func_800449B8();
    s16 chosen = func_8005B230() % count;
    s16 found = 0;
    s16 i;

    for (i = 0; i < D_801051F2; i++)
    {
        if (!IsUsed(i))
        {
            if (found == chosen)
            {
                break;
            }
            found++;
        }
    }
    D_801051E8[D_801051F4++] = i;
    return i;
}

/* Chooses a question that has not been asked */
s16 func_80044C8C(void)
{
    s16 number = func_80045A9C();
    Topic *topic = &D_801051FC[number];
    s16 left = CountQuestions(number);
    s16 chosen;
    s16 found;
    s16 i;

    if (left == 0)
    {
        ForgetQuestions(number);
        left = CountQuestions(number);
    }
    chosen = func_8005B230() % left;
    found = 0;
    for (i = 0; topic->questionCount; i++)
    {
        if (!topic->asked[i])
        {
            if (found == chosen)
            {
                break;
            }
            found++;
        }
    }
    topic->asked[i] = 1;
    D_801051E0 = i;
    return i;
}

/* Goes to the next question, of the next topic if there are no more */
void func_80044ED4(void)
{
    D_801051E0++;
    if (D_801051E0 == CountQuestions(func_80045A9C()))
    {
        D_801051E0 = 0;
        func_80045A90(func_80045A9C() + 1);
        if (func_80045A9C() == D_801051F2)
        {
            D_801051E0 = 0;
            func_80045A90(0);
        }
    }
}
