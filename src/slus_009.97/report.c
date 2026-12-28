#include "slus_009.97/report.h"
#include "slus_009.97/assert.h"
#include "slus_009.97/display.h"

char D_8010DB30[512];

void (*D_800BF608)(void) = func_80066E30;
s32 D_800BF60C = 0;

s32 func_8005F8EC(char *file, s32 line, char *format, ...)
{
    void *arguments;
    s32 length;

    if (format != NULL)
    {
        arguments = &format + 1;
        if (file != NULL)
        {
            length = func_8005BD0C(D_8010DB30, "[ %s : %d ]\n", file, line);
        }
        else
        {
            length = func_8005BD0C(D_8010DB30, "[ %s : %d ]\n", "UNKNOWN", line);
        }
        func_8005CE28(D_8010DB30 + length, format, arguments);
    }
    return 1;
}

char *func_8005F984(void)
{
    return D_8010DB30;
}
