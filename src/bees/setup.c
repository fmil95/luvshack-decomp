#include "bees/setup.h"
#include "bees/screen.h"

/* Parts of the ways of the bees */
Step D_800C78A0 =
{
    0, 0.001f, NULL, 6, 10, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 0.0f }
};
Step D_800C78D8 =
{
    0, 0.001f, NULL, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 3.0f }
};
Step D_800C7910 =
{
    1, -0.2857143f, &D_800C78A0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -360.0f, { 1.5f, -1.5f }
};
Step D_800C7948 =
{
    1, -0.06666667f, &D_800C7910, 0, 9, 17,
    { 1.0f, 0.7f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -45.0f, { -10.0f, -1.0f }
};
Step D_800C7980 =
{
    1, 0.2857143f, &D_800C78A0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 450.0f, { -1.5f, -1.5f }
};
Step D_800C79B8 =
{
    1, 0.06666667f, &D_800C7980, 1, 9, 17,
    { 0.0f, 0.7f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 45.0f, { 10.0f, -1.0f }
};
Step D_800C79F0 =
{
    0, 0.004f, &D_800C78A0, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, -2.0f }
};
Step D_800C7A28 =
{
    1, -0.2f, &D_800C79F0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -360.0f, { 2.0f, 2.0f }
};
Step D_800C7A60 =
{
    1, 0.2f, &D_800C7A28, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 235.0f, { 3.0f, 2.0f }
};
Step D_800C7A98 =
{
    1, -0.06666667f, &D_800C7A60, 3, 9, 10,
    { 0.7f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -5.0f, 5.0f }
};
Step D_800C7AD0 =
{
    1, 0.2f, &D_800C79F0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 360.0f, { -2.0f, 2.0f }
};
Step D_800C7B08 =
{
    1, -0.2f, &D_800C7AD0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -235.0f, { -3.0f, 2.0f }
};
Step D_800C7B40 =
{
    1, 0.06666667f, &D_800C7B08, 3, 9, 10,
    { 0.3f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 5.0f, 5.0f }
};
Step D_800C7B78 =
{
    0, 0.002f, &D_800C78A0, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, -3.0f }
};
Step D_800C7BB0 =
{
    1, 0.06666667f, &D_800C7B78, 1, 9, 10,
    { 0.0f, 0.3f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 135.0f, { 5.0f, 5.0f }
};
Step D_800C7BE8 =
{
    1, -0.06666667f, &D_800C7B78, 2, 9, 10,
    { 0.0f, 0.3f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -135.0f, { -5.0f, 5.0f }
};
Step D_800C7C20 =
{
    0, 0.0028571428f, &D_800C78A0, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, -2.0f }
};
Step D_800C7C58 =
{
    1, 0.4f, &D_800C7C20, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 1.5f, -1.5f }
};
Step D_800C7C90 =
{
    1, 0.2f, &D_800C7C58, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { -3.5f, -2.5f }
};
Step D_800C7CC8 =
{
    1, 0.13333334f, &D_800C7C90, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 5.0f, -2.5f }
};
Step D_800C7D00 =
{
    1, 0.06666667f, &D_800C7CC8, 3, 9, 17,
    { 0.8f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { -10.0f, 7.0f }
};
Step D_800C7D38 =
{
    1, -0.4f, &D_800C7C20, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { -1.5f, -1.5f }
};
Step D_800C7D70 =
{
    1, -0.2f, &D_800C7D38, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 3.5f, -2.5f }
};
Step D_800C7DA8 =
{
    1, -0.13333334f, &D_800C7D70, 6, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { -5.0f, -2.5f }
};
Step D_800C7DE0 =
{
    1, -0.06666667f, &D_800C7DA8, 3, 9, 17,
    { 0.2f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { 10.0f, 7.0f }
};
Step D_800C7E18 =
{
    1, 0.2f, &D_800C78A0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 2.0f, -2.0f }
};
Step D_800C7E50 =
{
    0, 0.001f, &D_800C7E18, 4, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 5.0f, 5.0f }
};
Step D_800C7E88 =
{
    1, -0.2f, &D_800C78A0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { -2.0f, -2.0f }
};
Step D_800C7EC0 =
{
    0, 0.001f, &D_800C7E88, 5, 9, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { -5.0f, 5.0f }
};
Step D_800C7EF8 =
{
    1, 0.1f, &D_800C78A0, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 135.0f, { 4.0f, -2.0f }
};
Step D_800C7F30 =
{
    1, -0.1f, &D_800C7EF8, 2, 9, 17,
    { 0.0f, 0.7f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -135.0f, { -6.0f, -1.5f }
};
Step D_800C7F68 =
{
    1, -0.1f, &D_800C78A0, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -135.0f, { -4.0f, -2.0f }
};
Step D_800C7FA0 =
{
    1, 0.1f, &D_800C7F68, 1, 9, 17,
    { 0.0f, 0.7f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 135.0f, { 6.0f, -1.5f }
};
Step D_800C7FD8 =
{
    1, -0.1f, NULL, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -3.0f, -2.0f }
};
Step D_800C8010 =
{
    0, 0.004f, &D_800C7FD8, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { -0.3f, 1.0f }
};
Step D_800C8048 =
{
    1, 0.1f, NULL, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 3.0f, 2.0f }
};
Step D_800C8080 =
{
    0, 0.004f, &D_800C8048, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.3f, 1.0f }
};
Step D_800C80B8 =
{
    0, 0.002f, &D_800C7FD8, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { -0.3f, 1.0f }
};
Step D_800C80F0 =
{
    0, 0.002f, &D_800C8048, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.3f, 1.0f }
};
Step D_800C8128 =
{
    1, -0.05f, &D_800C8160, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 8.0f, 3.0f }
};
Step D_800C8160 =
{
    1, 0.05f, &D_800C8128, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 8.0f, 3.0f }
};
Step D_800C8198 =
{
    1, 0.1f, &D_800C8128, 6, 4, 10,
    { 0.0f, 0.0f }, { 0.5f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 0.0f, 2.0f }
};
Step D_800C81D0 =
{
    0, 0.001f, &D_800C8198, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 1.0f }
};
Step D_800C8208 =
{
    1, -0.1f, &D_800C8160, 6, 4, 10,
    { 0.0f, 0.0f }, { 0.5f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { 0.0f, -2.0f }
};
Step D_800C8240 =
{
    0, 0.001f, &D_800C8208, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 1.0f }
};
Step D_800C8278 =
{
    1, -0.1f, &D_800C82B0, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 4.0f, 3.0f }
};
Step D_800C82B0 =
{
    1, 0.1f, &D_800C8278, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 4.0f, 3.0f }
};
Step D_800C82E8 =
{
    1, 0.2f, &D_800C8278, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 2.0f, 1.0f }
};
Step D_800C8320 =
{
    0, 0.001f, &D_800C82E8, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 1.0f }
};
Step D_800C8358 =
{
    1, -0.2f, &D_800C82B0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -2.0f, 1.0f }
};
Step D_800C8390 =
{
    0, 0.001f, &D_800C8358, 6, 9, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 0.0f, 1.0f }
};
Step D_800C83C8 =
{
    1, -0.2f, &D_800C8400, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { 3.0f, 2.0f }
};
Step D_800C8400 =
{
    1, 0.2f, &D_800C83C8, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 3.0f, 2.0f }
};
Step D_800C8438 =
{
    1, 0.2f, &D_800C8470, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { -3.0f, 2.0f }
};
Step D_800C8470 =
{
    1, -0.2f, &D_800C8438, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -3.0f, 2.0f }
};
Step D_800C84A8 =
{
    1, -0.06666667f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 4.0f, 8.0f }
};
Step D_800C84E0 =
{
    1, -0.2f, &D_800C84A8, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -360.0f, { 1.5f, 1.5f }
};
Step D_800C8518 =
{
    1, 0.1f, &D_800C84E0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 4.0f, 1.0f }
};
Step D_800C8550 =
{
    1, 0.06666667f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { -4.0f, 8.0f }
};
Step D_800C8588 =
{
    1, 0.2f, &D_800C8550, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 360.0f, { -1.5f, 1.5f }
};
Step D_800C85C0 =
{
    1, -0.1f, &D_800C8588, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -4.0f, 1.0f }
};
Step D_800C85F8 =
{
    1, -0.2f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { 4.0f, 2.0f }
};
Step D_800C8630 =
{
    1, 0.2f, &D_800C85F8, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 4.0f, 2.5f }
};
Step D_800C8668 =
{
    1, 0.4f, &D_800C8630, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 360.0f, { 1.25f, 1.25f }
};
Step D_800C86A0 =
{
    1, -0.4f, &D_800C8668, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { 1.5f, 1.0f }
};
Step D_800C86D8 =
{
    1, 0.4f, &D_800C86A0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 1.5f, 1.0f }
};
Step D_800C8710 =
{
    1, 0.2f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { -4.0f, 2.0f }
};
Step D_800C8748 =
{
    1, -0.2f, &D_800C8710, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -4.0f, 2.5f }
};
Step D_800C8780 =
{
    1, -0.4f, &D_800C8748, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -360.0f, { -1.25f, 1.25f }
};
Step D_800C87B8 =
{
    1, 0.4f, &D_800C8780, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { -1.5f, 1.0f }
};
Step D_800C87F0 =
{
    1, -0.4f, &D_800C87B8, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -1.5f, 1.0f }
};
Step D_800C8828 =
{
    1, 0.13333334f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -7.0f, 3.0f }
};
Step D_800C8860 =
{
    1, -0.4f, &D_800C8828, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 1.0f, 1.0f }
};
Step D_800C8898 =
{
    1, -0.4f, &D_800C8860, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 1.5f, 1.5f }
};
Step D_800C88D0 =
{
    0, 0.004f, &D_800C8898, 6, 9, 0,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { 2.0f, 0.0f }
};
Step D_800C8908 =
{
    1, 0.4f, &D_800C88D0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -1.5f, 1.0f }
};
Step D_800C8940 =
{
    1, 0.2f, &D_800C8908, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 135.0f, { 2.5f, 3.5f }
};
Step D_800C8978 =
{
    1, -0.13333334f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 7.0f, 3.0f }
};
Step D_800C89B0 =
{
    1, 0.4f, &D_800C8978, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -1.0f, 1.0f }
};
Step D_800C89E8 =
{
    1, 0.4f, &D_800C89B0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -1.5f, 1.5f }
};
Step D_800C8A20 =
{
    0, 0.004f, &D_800C89E8, 6, 9, 0,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 0.0f, { -2.0f, 0.0f }
};
Step D_800C8A58 =
{
    1, -0.4f, &D_800C8A20, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 1.5f, 1.0f }
};
Step D_800C8A90 =
{
    1, -0.2f, &D_800C8A58, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -135.0f, { -2.5f, 3.5f }
};
Step D_800C8AC8 =
{
    1, 0.1f, NULL, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 2.0f, 5.0f }
};
Step D_800C8B00 =
{
    1, -0.1f, NULL, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 2.0f, 5.0f }
};
Step D_800C8B38 =
{
    1, -0.1f, &D_800C8AC8, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 1.0f, 3.0f }
};
Step D_800C8B70 =
{
    1, 0.1f, &D_800C8B00, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { 1.0f, 3.0f }
};
Step D_800C8BA8 =
{
    1, 0.05f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { -8.0f, 6.0f }
};
Step D_800C8BE0 =
{
    1, -0.4f, &D_800C8BA8, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 1.0f, 1.0f }
};
Step D_800C8C18 =
{
    1, 0.1f, &D_800C8BE0, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 4.0f, 2.0f }
};
Step D_800C8C50 =
{
    1, -0.05f, NULL, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -180.0f, { 8.0f, 6.0f }
};
Step D_800C8C88 =
{
    1, 0.4f, &D_800C8C50, 6, 7, 32,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 180.0f, { -1.0f, 1.0f }
};
Step D_800C8CC0 =
{
    1, -0.1f, &D_800C8C88, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -4.0f, 2.0f }
};
Step D_800C8CF8 =
{
    1, -0.1f, &D_800C8C88, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 2.0f, 3.0f }
};
Step D_800C8D30 =
{
    1, 0.1f, &D_800C8CF8, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -2.0f, 1.0f }
};
Step D_800C8D68 =
{
    1, -0.1f, &D_800C8D30, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -90.0f, { -1.0f, 1.5f }
};
Step D_800C8DA0 =
{
    1, 0.1f, &D_800C8C88, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -2.0f, 3.0f }
};
Step D_800C8DD8 =
{
    1, -0.1f, &D_800C8DA0, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 2.0f, 1.0f }
};
Step D_800C8E10 =
{
    1, 0.1f, &D_800C8DD8, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 90.0f, { 1.0f, 1.5f }
};
Step D_800C8E48 =
{
    1, -0.1f, &D_800C8E48, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 4.0f, 2.5f }
};
Step D_800C8E80 =
{
    1, 0.2f, &D_800C8E48, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { 2.0f, 0.5f }
};
Step D_800C8EB8 =
{
    1, 0.1f, &D_800C8EB8, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -4.0f, 2.5f }
};
Step D_800C8EF0 =
{
    1, -0.2f, &D_800C8EB8, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 2.0f, 0.5f }
};
Step D_800C8F28 =
{
    1, 0.1f, &D_800C8F28, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -4.0f, 2.5f }
};
Step D_800C8F60 =
{
    1, -0.2f, &D_800C8F28, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 2.0f, 0.5f }
};
Step D_800C8F98 =
{
    1, -0.1f, &D_800C8F98, 6, 6, 17,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, -270.0f, { 4.0f, 2.5f }
};
Step D_800C8FD0 =
{
    1, 0.2f, &D_800C8F98, 6, 6, 10,
    { 0.0f, 0.0f }, { 0.0f, 0.0f }, { 0.0f, 0.0f }, 270.0f, { -2.0f, 0.5f }
};

s16 D_800C9008[] = { 2, 3 };
s16 D_800C900C[] = { 0, 1 };

Anim D_800C9010 = { 2, 103.0f, D_800C9008, NULL };
Anim D_800C9020 = { 2, 103.0f, D_800C900C, &D_800C9010 };

s16 D_800C9030[] = { 0 };

Anim D_800C9034 = { 1, 100000.0f, D_800C9030, NULL };

s16 D_800C9044[] = { 0 };

Anim D_800C9048 = { 1, 1000.0f, D_800C9044, NULL };

/* node, kid, image, box, pictures, muzzle, pictures of its shots */
KidInfo D_800C9058[4] =
{
    { 5, 0, 64, 65, { 11, 12, 13, 14, 15, 16, 5, 49, 7, 6, 52, 53 }, 66, D_800C9500 },
    { 6, 1, 67, 68, { 17, 18, 19, 20, 21, 33, 57, 10, 35, 47, 38, 36 }, 69, D_800C9578 },
    { 7, 2, 70, 71, { 22, 23, 24, 25, 26, 27, 48, 50, 51, 56, 55, 54 }, 72, D_800C9500 },
    { 8, 3, 73, 74, { 28, 29, 30, 31, 32, 34, 9, 37, 39, 46, 45, 44 }, 75, D_800C9578 },
};
s16 D_800C90F8[] = { 0 };
s16 D_800C90FC[] = { 0, 1, 2 };
s16 D_800C9104[] = { 3, 4, 5 };
s16 D_800C910C[] = { 6, 7 };
s16 D_800C9110[] = { 8, 9 };
s16 D_800C9114[] = { 10, 11 };

Anim D_800C9118 = { 1, 100000.0f, D_800C90F8, NULL };
Anim D_800C9128 = { 3, 83.0f, D_800C90FC, NULL };
Anim D_800C9138 = { 3, 83.0f, D_800C9104, &D_800C9128 };
Anim D_800C9148 = { 2, 103.0f, D_800C9110, NULL };
Anim D_800C9158 = { 2, 103.0f, D_800C9114, NULL };
Anim D_800C9168 = { 2, 83.0f, D_800C910C, &D_800C9148 };
Anim D_800C9178 = { 2, 83.0f, D_800C910C, &D_800C9158 };

s16 D_800C9188[] = { 0, 1, 2 };
s16 D_800C9190[] = { 3, 4 };

Anim D_800C9194 = { 3, 63.0f, D_800C9188, NULL };
Anim D_800C91A4 = { 2, 63.0f, D_800C9190, NULL };

s16 D_800C91B4[10] = { 86, 87, 88, 89, 90, 91, 92, 93, 94, 95 };
s16 D_800C91C8[10] = { 106, 107, 108, 109, 110, 111, 112, 113, 114, 115 };
s16 D_800C91DC[8] = { 96, 97, 98, 99, 100, 101, 102, 103 };
s16 D_800C91EC[8] = { 116, 117, 118, 119, 120, 121, 122, 123 };
s16 D_800C91FC[2] = { 104, 105 };
s16 D_800C9200[2] = { 124, 125 };

Step *D_800C9204[4] = { &D_800C7948, &D_800C79B8, &D_800C7A98, &D_800C7B40 };
Step *D_800C9214[2][5] =
{
    { &D_800C81D0, &D_800C8320, &D_800C8400, &D_800C8518, &D_800C86D8 }, /* from the left */
    { &D_800C8240, &D_800C8390, &D_800C8470, &D_800C85C0, &D_800C87F0 },
};
Step *D_800C923C[4] = { &D_800C7BB0, &D_800C7BE8, &D_800C7D00, &D_800C7DE0 };
Step *D_800C924C[2][5] =
{
    { &D_800C81D0, &D_800C8320, &D_800C8400, &D_800C8518, &D_800C8940 }, /* from the left */
    { &D_800C8240, &D_800C8390, &D_800C8470, &D_800C85C0, &D_800C8A90 },
};
Step *D_800C9274[4] = { &D_800C7E50, &D_800C7EC0, &D_800C7F30, &D_800C7FA0 };
Step *D_800C9284[2][6] =
{
    { &D_800C81D0, &D_800C8B70, &D_800C8C18, &D_800C8D68, &D_800C8E80, &D_800C8F60 }, /* from the left */
    { &D_800C8240, &D_800C8B38, &D_800C8CC0, &D_800C8E10, &D_800C8EF0, &D_800C8FD0 },
};

Level D_800C92B4[3] =
{
    {
        0.008f, 3, { 1, 1, 1 }, 0.7f, 0.1f, 0.4f, 1, 1.0f, 0.25f,
        { 10, 25, 50 }, 250, 0.3f, 5
    },
    {
        0.008f, 3, { 2, 2, 1 }, 0.8f, 0.15f, 0.5f, 3, 0.75f, 0.25f,
        { 20, 50, 100 }, 500, 0.4f, 10
    },
    {
        0.008f, 3, { 3, 2, 2 }, 0.9f, 0.2f, 0.6f, 5, 0.25f, 0.25f,
        { 30, 90, 150 }, 750, 0.6f, 10
    },
};

AnimFrame D_800C9500[4];
BeesScreen *D_800C9570;
AnimFrame D_800C9578[4];
Box D_800C95E8;
AnimFrame D_800C95F8[5];
AnimFrame D_800C9688[5];
AnimFrame D_800C9718;
AnimFrame D_800C9738[5];
Box D_800C97C8;
Box D_800C97D8;
Box D_800C97E8;
AnimFrame D_800C97F8;
Box D_800C9818;

/* Follow the way of a bee. Returns 0 at its end */
s32 func_800C04B4(Bee *bee, f32 ticks, Point *position)
{
    s32 done;

    ticks *= D_800C9570->speed;
    done = 0;
    if (bee->step != NULL)
    {
        switch (bee->step->kind)
        {
        case 0:
        {
            Point line;
            char pad[STACK_PAD(line)];

            done = func_80010764(&bee->path, ticks * bee->step->speed);
            func_800107D0(&line, &bee->path);
            *position = line;
            break;
        }
        case 1:
        {
            Point curve;
            char pad[STACK_PAD(curve)];

            done = func_800112B8(&bee->arc, ticks * bee->step->speed);
            func_80011388(&curve, &bee->arc);
            *position = curve;
            break;
        }
        }
        if (done)
        {
            if (bee->step->next != NULL)
            {
                Point next;
                char pad[STACK_PAD(next)];

                bee->step = bee->step->next;
                switch (bee->step->kind)
                {
                case 0:
                    func_800C0BA4(bee, bee->step);
                    break;
                case 1:
                    func_800C0BEC(bee, bee->step);
                    break;
                }
                done = 0;
                func_800C04B4(bee, 1.0f, &next);
            }
            else
            {
                bee->step = NULL;
            }
        }
    }
    return !done;
}

/* Find the ends of a part of the way */
void func_800C0628(Bee *bee, Step *step, Point *from, Point *to)
{
    Body *body = bee->body;
    f32 width = func_80013418(&bee->actor);
    f32 height = func_80013460(&bee->actor);
    f32 stepX = step->radius.x * width;
    f32 stepY = step->radius.y * height;

    switch (step->fromKind)
    {
    case 0:
        *from = step->from;
        break;
    case 1:
        from->x = -width;
        from->y = step->from.y;
        break;
    case 2:
        from->x = width + 1.0f;
        from->y = step->from.y;
        break;
    case 3:
        from->x = step->from.x;
        from->y = -height;
        break;
    case 4:
        from->x = -width;
        from->y = -height;
        break;
    case 5:
        from->x = width + 1.0f;
        from->y = -height;
        break;
    case 6:
        func_80014930(body, &from->x, &from->y);
        break;
    }
    switch (step->toKind)
    {
    case 0:
        *to = step->to;
        break;
    case 1:
        to->x = -width;
        to->y = step->to.y;
        break;
    case 2:
        to->x = step->to.x;
        to->y = -height;
        break;
    case 3:
        to->x = -width;
        to->y = -height;
        break;
    case 4:
        func_80014930(body, &to->x, &to->y);
        to->x = step->to.x;
        to->y += stepY;
        break;
    case 5:
        func_80014930(body, &to->x, &to->y);
        to->x += stepX;
        to->y = step->to.y;
        break;
    case 6:
        func_80014930(body, &to->x, &to->y);
        to->x += stepX;
        to->y += stepY;
        break;
    case 7:
        func_80014930(body, &to->x, &to->y);
        to->x += 0.0f;
        to->y += stepY;
        break;
    case 8:
        func_80014930(body, &to->x, &to->y);
        to->x += stepX;
        to->y += 0.0f;
        break;
    case 9:
        *to = *from;
        to->x += stepX;
        to->y += stepY;
        break;
    case 10:
        *to = bee->home;
        break;
    }
}

/* Find the center and the size of an arc */
void func_800C0910(Bee *bee, Step *step, Point from, Point to, Point *center, f32 *radiusX, f32 *radiusY)
{
    f32 width = func_80013418(&bee->actor);
    f32 height = func_80013460(&bee->actor);

    *radiusX = step->radius.x * width;
    *radiusY = step->radius.y * height;
    center->x = from.x;
    center->y = to.y;
    if (step->flags & 1)
    {
        center->x = from.x;
    }
    else if (step->flags & 2)
    {
        center->x = to.x;
    }
    else if (step->flags & 4)
    {
        center->x = step->center.x;
    }
    if (step->flags & 8)
    {
        center->y = from.y;
    }
    else if (step->flags & 16)
    {
        center->y = to.y;
    }
    else if (step->flags & 64)
    {
        center->y = step->center.y;
    }
    if (step->flags & 32)
    {
        center->x = (from.x + to.x) * 0.5f;
        center->y = (from.y + to.y) * 0.5f;
        if (from.x != to.x)
        {
            *radiusX *= 0.5f;
        }
        if (from.y != to.y)
        {
            *radiusY *= 0.5f;
        }
    }
    if (*radiusX == 0.0f)
    {
        *radiusX = to.x - from.x;
    }
    if (*radiusY == 0.0f)
    {
        *radiusY = to.y - from.y;
    }
    *radiusX = func_800568B8(*radiusX);
    *radiusY = func_800568B8(*radiusY);
}

/* Send a bee on its way */
void func_800C0B50(Bee *bee, Step *step)
{
    bee->step = step;
    switch (step->kind)
    {
    case 0:
        func_800C0BA4(bee, step);
        break;
    case 1:
        func_800C0BEC(bee, step);
        break;
    }
}

/* Start a line */
void func_800C0BA4(Bee *bee, Step *step)
{
    Point from;
    char pad1[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];

    func_800C0628(bee, step, &from, &to);
    func_80010710(&bee->path, from, to);
}

/* Start an arc */
void func_800C0BEC(Bee *bee, Step *step)
{
    Point from;
    char pad1[STACK_PAD(from)];
    Point to;
    char pad2[STACK_PAD(to)];
    Point center;
    char pad3[STACK_PAD(center)];
    f32 radiusX;
    f32 radiusY;
    f32 angle;
    f32 span;

    func_800C0628(bee, step, &from, &to);
    func_800C0910(bee, step, from, to, &center, &radiusX, &radiusY);
    angle = func_80010C84(center, from);
    span = step->angle;
    func_80011268(&bee->arc, center, radiusX, radiusY);
    func_800112A4(&bee->arc, angle, angle + span);
    func_800112B0(&bee->arc, angle);
}

const char D_800C942C[] = "Wave %d";

/* Load the game */
void func_800C0CD8(Node *root)
{
    Node *sheet;
    Node *starts;
    Node *ends;
    Node *node;
    BeesScreen *screen;

    func_80073FC0(2);
    sheet = func_800744A0(2);
    func_80073FC0(3);
    starts = func_800744A0(3);
    func_80073FC0(4);
    ends = func_800744A0(4);
    D_800C9570->level = 0;
    D_800C9570->volume = 1.0f;
    switch (func_80045A80())
    {
    case 1:
        D_800C9570->level = 0;
        break;
    case 2:
        D_800C9570->level = 1;
        break;
    case 3:
        D_800C9570->level = 2;
        break;
    }
    node = func_80071748(root, 14);
    D_800C9570->unk6304.x = node->x * D_800E08B0.scaleX;
    D_800C9570->unk6304.y = node->y * D_800E08B0.scaleY;
    D_800C9570->way1 = func_8005B230() % 4;
    D_800C9570->way2 = func_8005B230() % 4;
    D_800C9570->way3 = func_8005B230() % 4;
    D_800C9570->unk6314 = 0.0f;
    D_800C9570->unk6318 = 0.0f;
    D_800C9570->unk6324 = 5000.0f;
    D_800C9570->wave = 1;
    D_800C9570->speed = 1.0f;
    D_800C9570->unk6330 = D_800C92B4[D_800C9570->level].unk2C;
    D_800C9570->waveNode = func_80071748(root, 15);
    func_8005BD0C(D_800C9570->waveNode->text, (char *)D_800C942C, D_800C9570->wave);
    func_80071584(D_800C9570->waveNode, 0);
    func_800C6EE0(root, sheet);
    func_800C6F6C(root, sheet);
    func_800C1178(root, sheet);
    func_800C23B8();
    D_800C9570->enterTime = 0.0f;
    D_800C9570->entered = 0;
    D_800C9570->beeCount = 0;
    func_800C155C(root, sheet, starts, ends);
    func_800C1964(root, sheet, starts, ends);
    func_800C1D78(root, sheet, starts, ends);
    screen = D_800C9570;
    screen->unk633C = 1;
    screen->state = 0;
    screen->unk6338 = 1;
    D_800C9570->unk62FC = D_800C92B4[D_800C9570->level].unk18;
    D_800C9570->unk6300 = 0.0f;
    func_800C5630(root);
    D_800C9570->unk6678 = 0.0f;
    func_800C21A4();
    func_8007405C(2);
    func_8007405C(4);
    func_8007405C(3);
}

/* Release the pictures */
void func_800C1038(void)
{
    s16 i;
    u16 k;

    func_800C4E94();
    for (i = 0; i < 4; i++)
    {
        D_800C9570->players[i] = NULL;
        for (k = 0; k < 12; k++)
        {
            func_800741DC(D_800C9058[i].images[k]);
        }
    }
    func_8001015C(&D_800C9688[0]);
    func_8001015C(&D_800C9688[1]);
    func_8001015C(&D_800C9688[2]);
    func_8001015C(&D_800C9688[3]);
    func_8001015C(&D_800C9688[4]);
    func_8001015C(&D_800C95F8[0]);
    func_8001015C(&D_800C95F8[1]);
    func_8001015C(&D_800C95F8[2]);
    func_8001015C(&D_800C95F8[3]);
    func_8001015C(&D_800C95F8[4]);
    func_8001015C(&D_800C9738[0]);
    func_8001015C(&D_800C9738[1]);
    func_8001015C(&D_800C9738[2]);
    func_8001015C(&D_800C9738[3]);
    func_8001015C(&D_800C9738[4]);
}

/* Prepare the kids
 *
 * Not matching: two temporary registers are swapped in the loop that locks the pictures.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
void func_800C1178(Node *root, Node *sheet)
{
    Node *image;
    Node *shotNode;
    s16 i;

    image = func_80071748(sheet, 82);
    func_800114F0(&D_800C95E8, image, func_80071748(sheet, 83));
    shotNode = func_80071748(root, 13);
    shotNode->layer = 10000;
    for (i = 0; i < 4; i++)
    {
        Box box;
        char pad[STACK_PAD(box)];
        Player *kid = &D_800C9570->kids[D_800C9058[i].kid];
        Node *node;
        Node *netNode;
        u16 k;
        s16 n;

        image = func_80071748(sheet, D_800C9058[i].image);
        func_800114F0(&kid->box, image, func_80071748(sheet, D_800C9058[i].box));
        func_80010000(&kid->frames[0], D_800C9058[i].images[0]);
        func_80010000(&kid->frames[1], D_800C9058[i].images[1]);
        func_80010000(&kid->frames[2], D_800C9058[i].images[2]);
        func_80010000(&kid->frames[3], D_800C9058[i].images[3]);
        func_80010000(&kid->frames[4], D_800C9058[i].images[4]);
        func_80010000(&kid->frames[5], D_800C9058[i].images[5]);
        func_80010000(&kid->frames[6], D_800C9058[i].images[6]);
        func_80010000(&kid->frames[7], D_800C9058[i].images[7]);
        func_80010000(&kid->frames[8], D_800C9058[i].images[8]);
        func_80010000(&kid->frames[9], D_800C9058[i].images[9]);
        func_80010000(&kid->frames[10], D_800C9058[i].images[10]);
        func_80010000(&kid->frames[11], D_800C9058[i].images[11]);
        for (k = 0; k < 12; k++)
        {
            func_80074154(D_800C9058[i].images[k], 3);
        }
        node = func_80071748(root, D_800C9058[i].node);
        func_800118B4(&kid->actor, kid->frames, &kid->box, 1);
        func_80013044(&kid->actor, node);
        func_800130D0(&kid->actor);
        func_80013528(&kid->actor, 2, 0);
        func_80013220(&kid->actor, &D_800C9118, 1);
        kid->direction = 0;
        kid->unk22E[0] = 0;
        kid->unk22E[1] = 0;
        kid->unk22E[2] = 0;
        kid->unk234[0] = 0;
        kid->unk234[1] = 0;
        kid->unk234[2] = 0;
        kid->alive = 1;
        kid->left = 0.0f;
        kid->right = 0.0f;
        kid->reload = 0.0f;
        kid->unk708 = 0;
        func_800114F0(&box, image, func_80071748(sheet, D_800C9058[i].muzzle));
        kid->muzzle.x = box.left;
        kid->muzzle.y = box.top;
        kid->hits = 0;
        kid->unk6FA = 0;
        for (n = 0; n < 5; n++)
        {
            Thing *shot = &kid->shots[n];

            shot->body = NULL;
            func_800118B4(&shot->actor, D_800C9058[i].shotFrames, &D_800C95E8, 1);
            func_80013044(&shot->actor, shotNode);
            func_80013528(&shot->actor, 2, 0);
            func_80013220(&shot->actor, &D_800C9020, 1);
            func_800134BC(&shot->actor, 0);
        }
        kid->net.body = NULL;
        netNode = func_80071748(root, 16);
        netNode->layer = 10000;
        func_800118B4(&kid->net.actor, &D_800C97F8, NULL, -1);
        func_80013044(&kid->net.actor, netNode);
        func_80013528(&kid->net.actor, 2, 0);
        func_80010000(&D_800C97F8, 59);
        func_800134BC(&kid->net.actor, 0);
    }
}
#else
INCLUDE_ASM("asm/bees/nonmatchings/setup", func_800C1178);
#endif

/* Prepare the bees */
void func_800C155C(Node *root, Node *sheet, Node *starts, Node *ends)
{
    Node *image;
    Node *beeNode;
    Node *thingNode;
    s16 *startIds = D_800C91B4;
    s16 *endIds = D_800C91C8;
    s16 i;

    image = func_80071748(sheet, 76);
    func_800114F0(&D_800C97D8, image, func_80071748(sheet, 77));
    beeNode = func_80071748(root, 10);
    beeNode->layer = 10000;
    func_80010098(&D_800C9688[0], 77, 3, 1);
    func_80010098(&D_800C9688[1], 79, 3, 1);
    func_80010098(&D_800C9688[2], 70, 3, 1);
    func_80010098(&D_800C9688[3], 71, 3, 1);
    func_80010098(&D_800C9688[4], 78, 3, 1);
    thingNode = func_80071748(root, 9);
    for (i = 0; i < 10; i++)
    {
        Point end;
        char pad[STACK_PAD(end)];
        Bee *bee = &D_800C9570->bees[i];
        Actor *actor = &bee->actor;
        Node *start;
        Node *last;
        f32 x;
        f32 y;
        s32 k;

        bee->kind = 0;
        func_800118B4(actor, D_800C9688, &D_800C97D8, 1);
        func_80013044(actor, beeNode);
        func_80013528(actor, 4, 4);
        x = func_80013418(actor) * 0.5f;
        y = func_80013460(actor) * 0.5f;
        func_80013220(actor, &D_800C9194, 1);
        func_800132A0(actor, (s16)(func_8005B230() % 3));
        start = func_80071748(starts, startIds[i]);
        bee->home.x = start->x * D_800E08B0.scaleX + x;
        bee->home.y = start->y * D_800E08B0.scaleY + y;
        last = func_80071748(ends, endIds[i]);
        end.x = last->x * D_800E08B0.scaleX + x;
        end.y = last->y * D_800E08B0.scaleY + y;
        bee->drift.x = end.x - bee->home.x;
        bee->drift.y = end.y - bee->home.y;
        bee->unkDC = 0.0f;
        func_800134BC(actor, 0);
        bee->unk378 = 0.0f;
        bee->unk37C.x = 0.0f;
        bee->unk37C.y = 0.0f;
        bee->step = NULL;
        func_8005B888(&bee->turn, 0, sizeof(bee->turn));
        func_8005B888(&bee->path, 0, sizeof(bee->path));
        func_8005B888(&bee->arc, 0, sizeof(bee->arc));
        for (k = 0; k < 3; k++)
        {
            Actor *thing = &bee->things[k].actor;

            bee->things[k].body = NULL;
            func_800118B4(thing, &D_800C9718, &D_800C97E8, 1);
            func_80013044(thing, thingNode);
            func_80013528(thing, 4, 4);
            func_80013220(thing, &D_800C9034, 0);
            func_800134BC(thing, 0);
        }
    }
}

/* Prepare the second kind of bees */
void func_800C1964(Node *root, Node *sheet, Node *starts, Node *ends)
{
    Node *image;
    Node *beeNode;
    Node *thingNode;
    s16 *startIds = D_800C91DC;
    s16 *endIds = D_800C91EC;
    s16 i;

    image = func_80071748(sheet, 78);
    func_800114F0(&D_800C97C8, image, func_80071748(sheet, 79));
    beeNode = func_80071748(root, 11);
    beeNode->layer = 10000;
    func_80010098(&D_800C95F8[0], 72, 3, 1);
    func_80010098(&D_800C95F8[1], 73, 3, 1);
    func_80010098(&D_800C95F8[2], 74, 3, 1);
    func_80010098(&D_800C95F8[3], 75, 3, 1);
    func_80010098(&D_800C95F8[4], 76, 3, 1);
    thingNode = func_80071748(root, 9);
    for (i = 0; i < 8; i++)
    {
        Point end;
        char pad[STACK_PAD(end)];
        Bee *bee = &D_800C9570->bees2[i];
        Actor *actor = &bee->actor;
        Node *start;
        Node *last;
        f32 x;
        f32 y;
        s32 k;

        bee->kind = 1;
        func_800118B4(actor, D_800C95F8, &D_800C97C8, 1);
        func_80013044(actor, beeNode);
        func_80013528(actor, 4, 4);
        func_80011A80(actor);
        x = func_80013418(actor) * 0.5f;
        y = func_80013460(actor) * 0.5f;
        func_80013220(actor, &D_800C9194, 1);
        func_800132A0(actor, (s16)(func_8005B230() % 3));
        start = func_80071748(starts, startIds[i]);
        bee->home.x = start->x * D_800E08B0.scaleX + x;
        bee->home.y = start->y * D_800E08B0.scaleY + y;
        last = func_80071748(ends, endIds[i]);
        end.x = last->x * D_800E08B0.scaleX + x;
        end.y = last->y * D_800E08B0.scaleY + y;
        bee->drift.x = end.x - bee->home.x;
        bee->drift.y = end.y - bee->home.y;
        bee->unkDC = 0.0f;
        func_800134BC(actor, 0);
        bee->unk378 = 0.0f;
        bee->unk37C.x = 0.0f;
        bee->unk37C.y = 0.0f;
        bee->step = NULL;
        func_8005B888(&bee->turn, 0, sizeof(bee->turn));
        func_8005B888(&bee->path, 0, sizeof(bee->path));
        func_8005B888(&bee->arc, 0, sizeof(bee->arc));
        for (k = 0; k < 3; k++)
        {
            Actor *thing = &bee->things[k].actor;

            bee->things[k].body = NULL;
            func_800118B4(thing, &D_800C9718, &D_800C97E8, 1);
            func_80013044(thing, thingNode);
            func_80013528(thing, 4, 4);
            func_80013220(thing, &D_800C9034, 0);
            func_800134BC(thing, 0);
        }
    }
}

/* Prepare the big bees */
void func_800C1D78(Node *root, Node *sheet, Node *starts, Node *ends)
{
    Node *image;
    Node *beeNode;
    Node *thingNode;
    s16 *startIds = D_800C91FC;
    s16 *endIds = D_800C9200;
    s16 i;

    image = func_80071748(sheet, 80);
    func_800114F0(&D_800C9818, image, func_80071748(sheet, 81));
    beeNode = func_80071748(root, 12);
    beeNode->layer = 10000;
    func_80010098(&D_800C9738[0], 43, 3, 1);
    func_80010098(&D_800C9738[1], 42, 3, 1);
    func_80010098(&D_800C9738[2], 8, 3, 1);
    func_80010098(&D_800C9738[3], 41, 3, 1);
    func_80010098(&D_800C9738[4], 40, 3, 1);
    thingNode = func_80071748(root, 9);
    for (i = 0; i < 2; i++)
    {
        Point end;
        char pad[STACK_PAD(end)];
        Bee *bee = &D_800C9570->bees3[i];
        Actor *actor = &bee->actor;
        Node *start;
        Node *last;
        f32 x;
        f32 y;
        s32 k;

        bee->kind = 2;
        func_800118B4(actor, D_800C9738, &D_800C9818, 1);
        func_80013044(actor, beeNode);
        func_80013528(actor, 4, 4);
        func_80011A80(actor);
        x = func_80013418(actor) * 0.5f;
        y = func_80013460(actor) * 0.5f;
        func_80013220(actor, &D_800C9194, 1);
        func_800132A0(actor, (s16)(func_8005B230() % 3));
        start = func_80071748(starts, startIds[i]);
        bee->home.x = start->x * D_800E08B0.scaleX + x;
        bee->home.y = start->y * D_800E08B0.scaleY + y;
        last = func_80071748(ends, endIds[i]);
        end.x = last->x * D_800E08B0.scaleX + x;
        end.y = last->y * D_800E08B0.scaleY + y;
        bee->drift.x = end.x - bee->home.x;
        bee->drift.y = end.y - bee->home.y;
        bee->unkDC = 0.0f;
        func_800134BC(actor, 0);
        bee->unk378 = 0.0f;
        bee->unk37C.x = 0.0f;
        bee->unk37C.y = 0.0f;
        bee->step = NULL;
        func_8005B888(&bee->turn, 0, sizeof(bee->turn));
        func_8005B888(&bee->path, 0, sizeof(bee->path));
        func_8005B888(&bee->arc, 0, sizeof(bee->arc));
        for (k = 0; k < 3; k++)
        {
            Actor *thing = &bee->things[k].actor;

            bee->things[k].body = NULL;
            func_800118B4(thing, NULL, &D_800C97E8, 1);
            func_800118B4(thing, &D_800C9718, &D_800C97E8, 1);
            func_80013044(thing, thingNode);
            func_80013528(thing, 4, 4);
            func_80013220(thing, &D_800C9034, 0);
            func_800134BC(thing, 0);
        }
    }
}

/* Load the sounds */
void func_800C21A4(void)
{
    Player *kid;

    kid = &D_800C9570->kids[0];
    kid->walkSound = func_8001B7D4(905);
    kid->waveSound = func_8001B7D4(906);
    kid->hitSound = func_8001B7D4(907);
    kid->voice = -1;
    kid->unk704 = 0;
    kid = &D_800C9570->kids[1];
    kid->walkSound = func_8001B7D4(908);
    kid->waveSound = func_8001B7D4(909);
    kid->hitSound = func_8001B7D4(910);
    kid->voice = -1;
    kid->unk704 = 0;
    kid = &D_800C9570->kids[2];
    kid->walkSound = func_8001B7D4(911);
    kid->waveSound = func_8001B7D4(912);
    kid->hitSound = func_8001B7D4(913);
    kid->voice = -1;
    kid->unk704 = 0;
    kid = &D_800C9570->kids[3];
    kid->walkSound = func_8001B7D4(914);
    kid->waveSound = func_8001B7D4(915);
    kid->hitSound = func_8001B7D4(916);
    kid->voice = -1;
    kid->unk704 = 0;
    D_800C9570->shotSounds[0] = func_8001B7D4(917);
    D_800C9570->shotSounds[1] = func_8001B7D4(918);
    D_800C9570->shotSounds[2] = func_8001B7D4(919);
    D_800C9570->shotSounds[3] = func_8001B7D4(920);
    D_800C9570->shotSounds[4] = func_8001B7D4(921);
    D_800C9570->unk6686[0] = func_8001B7D4(922);
    D_800C9570->unk6686[1] = func_8001B7D4(923);
    D_800C9570->unk6686[2] = func_8001B7D4(924);
    D_800C9570->unk668C = func_8001B7D4(925);
    D_800C9570->unk668E = func_8001B7D4(926);
    D_800C9570->unk6690 = func_8001B7D4(927);
    D_800C9570->unk6692 = func_8001B7D4(928);
    D_800C9570->unk6694 = func_8001B7D4(930);
    D_800C9570->unk6696 = -1;
    D_800C9570->unk66A0 = -1;
    D_800C9570->unk66A2 = -1;
    D_800C9570->unk66A4 = -1;
    D_800C9570->unk66A6 = -1;
    D_800C9570->shotVoice = -1;
    func_8001BAB4(931);
    D_800C9570->music = func_8001BAF4(1);
    D_800C9570->unk6674 = func_8001B7D4(929);
}

/* Give each player their kid */
void func_800C23B8(void)
{
    s16 i;
    s16 kid;

    for (i = 0; i < 4; i++)
    {
        D_800C9570->players[i] = NULL;
        func_800134BC(&D_800C9570->kids[i].actor, 0);
    }
    for (i = 0; i < 4; i++)
    {
        if (func_80045EBC(i))
        {
            switch (func_80045E08(i))
            {
            case 1:
                kid = 0;
                break;
            case 3:
                kid = 1;
                break;
            case 2:
                kid = 2;
                break;
            case 4:
                kid = 3;
                break;
            }
            D_800C9570->players[i] = &D_800C9570->kids[kid];
            func_800134BC(&D_800C9570->players[i]->actor, 1);
            func_80045D4C(i, 1);
        }
    }
}

/* Let the bees in, one by one. Returns 0 when all of them are in */
s32 func_800C2524(f32 ticks)
{
    s32 done = 0;

    if (D_800C9570->entered < 10)
    {
        D_800C9570->enterTime -= ticks;
        if (D_800C9570->enterTime < 0.0f)
        {
            s16 way;

            func_800C7310(&D_800C9570->bees[D_800C9570->entered]);
            way = D_800C9570->way1;
            if (func_80045A80() == 3)
            {
                way = func_8005B230() % 4;
            }
            func_800C0B50(&D_800C9570->bees[D_800C9570->entered], D_800C9204[way]);
            D_800C9570->enterTime = 250.0f;
            D_800C9570->entered++;
            D_800C9570->beeCount++;
        }
    }
    else if (D_800C9570->enterTime >= 0.0f)
    {
        done = 1;
        D_800C9570->entered = 0;
    }
    else
    {
        D_800C9570->enterTime = 3000.0f;
    }
    return !done;
}

/* Let the second kind of bees in, one by one. Returns 0 when all of them are in */
s32 func_800C26B8(f32 ticks)
{
    s32 done = 0;

    if (D_800C9570->entered < 8)
    {
        D_800C9570->enterTime -= ticks;
        if (D_800C9570->enterTime < 0.0f)
        {
            s16 way;

            func_800C7310(&D_800C9570->bees2[D_800C9570->entered]);
            way = D_800C9570->way2;
            if (func_80045A80() == 3)
            {
                way = func_8005B230() % 4;
            }
            func_800C0B50(&D_800C9570->bees2[D_800C9570->entered], D_800C923C[way]);
            D_800C9570->enterTime = 250.0f;
            D_800C9570->entered++;
            D_800C9570->beeCount++;
        }
    }
    else if (D_800C9570->enterTime >= 0.0f)
    {
        done = 1;
        D_800C9570->entered = 0;
    }
    else
    {
        D_800C9570->enterTime = 3000.0f;
    }
    return !done;
}

/* Let the big bees in, one by one. Returns 0 when all of them are in */
s32 func_800C284C(f32 ticks)
{
    s32 done = 0;

    if (D_800C9570->entered < 2)
    {
        D_800C9570->enterTime -= ticks;
        if (D_800C9570->enterTime < 0.0f)
        {
            s16 way;

            func_800C7310(&D_800C9570->bees3[D_800C9570->entered]);
            way = D_800C9570->way3;
            if (func_80045A80() == 3)
            {
                way = func_8005B230() % 4;
            }
            func_800C0B50(&D_800C9570->bees3[D_800C9570->entered], D_800C9274[way]);
            D_800C9570->enterTime = 250.0f;
            D_800C9570->entered++;
            D_800C9570->beeCount++;
        }
    }
    else if (D_800C9570->enterTime >= 0.0f)
    {
        done = 1;
        D_800C9570->entered = 0;
    }
    else
    {
        D_800C9570->enterTime = 3000.0f;
    }
    return !done;
}

/* Let a player shoot */
void func_800C29E0(s16 i)
{
    Player *player = D_800C9570->players[i];

    if (player->alive && (D_800C9570->state < 6 || D_800C9570->state > 8) && player != NULL)
    {
        s32 done;
        s16 k;

        if (player->reload <= 0.0f)
        {
            for (k = 0, done = 0; k < D_800C92B4[D_800C9570->level].shotCount && !done; k++)
            {
                Thing *shot = &player->shots[k];

                if (shot->body == NULL)
                {
                    Body *body;
                    u8 n;
                    f32 x = func_8001339C(&player->actor);
                    f32 y = func_800133A8(&player->actor);

                    func_80013220(&player->actor, &D_800C9138, 0);
                    body = func_80015554(func_800421C0(), &shot->actor);
                    func_800149C0(body, 0.0f);
                    func_80014A24(body, 1);
                    func_80014818(body, x + player->muzzle.x, y + player->muzzle.y);
                    func_80014998(body, -D_800C92B4[D_800C9570->level].shotSpeed);
                    shot->body = body;
                    func_80013220(&shot->actor, &D_800C9020, 1);
                    player->reload = 500.0f;
                    n = func_8005B230() % 5;
                    D_800C9570->shotVoice = func_8001B838(D_800C9570->shotSounds[n], 0);
                    if (D_800C9570->shotVoice != -1)
                    {
                        func_8001B8C0(D_800C9570->shotVoice, 0.7f);
                    }
                    done = 1;
                }
            }
        }
    }
}

/* Move the kids
 *
 * Not matching: one argument is loaded in another order.
 * Build with -DNON_MATCHING to use it. */
#ifdef NON_MATCHING
void func_800C2C84(f32 ticks)
{
    s16 i;

    for (i = 0; i < 4; i++)
    {
        Player *player = D_800C9570->players[i];
        f32 move = 0.0f;

        if (player != NULL)
        {
            f32 x = func_8001339C(&player->actor);
            f32 width = func_80013418(&player->actor);
            Body *body;

            if (player->alive)
            {
                if (player->hits == 0 && player->unk6FA == 0)
                {
                    move = (player->left + player->right) * D_800C92B4[D_800C9570->level].walkSpeed * func_80041FF0();
                    x += move;
                    if (x < 0.0f)
                    {
                        x = 0.0f;
                    }
                    if (x + width >= 1.0f)
                    {
                        x = 1.0f - width;
                    }
                }
                else
                {
                    move = D_800C92B4[D_800C9570->level].walkSpeed * -1.0f * func_80041FF0();
                    x += move;
                    if (x < -width)
                    {
                        x = -width;
                        player->alive = 0;
                    }
                }
            }
            func_8001338C(&player->actor, x);
            body = func_800155BC(func_800421C0(), &player->actor, 2);
            if (body != NULL)
            {
                func_800C4C14(body, 1);
                func_80013220(&player->actor, &D_800C9148, 0);
                player->hits++;
                func_800C7478(player);
                if (player->hits < 2 && player->unk704 == 0)
                {
                    func_8001B838(player->hitSound, 0);
                    player->unk704 = 1;
                }
            }
        }
        func_800C2F58(player, move, func_80012FD4(&D_800C9570->kids[i].actor, 1, ticks));
    }
}
#else
INCLUDE_ASM("asm/bees/nonmatchings/setup", func_800C2C84);
#endif

/* Animate a kid */
void func_800C2F58(Player *player, f32 move, s32 ended)
{
    if (player != NULL)
    {
        Anim *anim = player->actor.anim;

        if (player->alive && player->hits == 0 && player->unk6FA == 0)
        {
            if (anim == &D_800C9118)
            {
                if (move != 0.0f)
                {
                    func_80013220(&player->actor, &D_800C9128, 0);
                }
            }
            else if (anim == &D_800C9128)
            {
                if (move == 0.0f)
                {
                    func_80013220(&player->actor, &D_800C9118, 0);
                }
            }
            else if (anim == &D_800C9138 && ended)
            {
                if (move != 0.0f)
                {
                    func_80013220(&player->actor, &D_800C9128, 0);
                }
                else
                {
                    func_80013220(&player->actor, &D_800C9118, 0);
                }
            }
        }
        if (player->alive && (player->hits != 0 || player->unk6FA != 0))
        {
            if (anim == &D_800C9128 && ended)
            {
                func_80013220(&player->actor, &D_800C9168, 1);
            }
        }
        if (D_800C9570->state == 0 && D_800C9570->wave > 1 && (ended || anim == &D_800C9118))
        {
            if (player->alive && player->hits == 0 && player->unk6FA == 0 && player->unk708 == 0)
            {
                func_8001B838(player->waveSound, 0);
                player->unk708 = 1;
            }
            if (func_8001BA20(player->waveSound) == 0)
            {
                func_80013220(&player->actor, &D_800C9158, 1);
            }
        }
        if (!player->alive || player->left + player->right == 0.0f)
        {
            if (player->voice != -1)
            {
                func_8001B8FC(player->voice);
                player->voice = -1;
            }
        }
        else
        {
            if (player->left != 0.0f)
            {
                if (player->voice == -1 && player->direction != 1)
                {
                    player->voice = func_8001B838(player->walkSound, 0);
                }
                player->direction = 1;
            }
            if (player->right != 0.0f)
            {
                if (player->voice == -1 && player->direction != 2)
                {
                    player->voice = func_8001B838(player->walkSound, 0);
                }
                player->direction = 2;
            }
        }
    }
}

/* Move the shots of the kids */
void func_800C3230(f32 ticks)
{
    s16 i;
    s16 k;

    for (i = 0; i < 4; i++)
    {
        Player *player = D_800C9570->players[i];

        for (k = 0; k < 5; k++)
        {
            Thing *shot = &player->shots[k];

            if (player != NULL)
            {
                player->reload -= ticks;
                if (shot->body != NULL)
                {
                    if (func_80014924(shot->body) + func_80013460(&shot->actor) < 0.0f)
                    {
                        func_800C73F4(shot);
                    }
                }
            }
            func_80012FD4(&D_800C9570->kids[i].shots[k].actor, 0, ticks);
        }
    }
}
