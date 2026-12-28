#include "slus_009.97/report.h"

s32 func_8005F8EC(char *file, s32 line, char *format, ...)
{
    void *arguments;
    s32 length;

    if (format != NULL)
    {
        arguments = &format + 1;
        if (file != NULL)
        {
            length = func_8005BD0C(D_8010DB30, D_8007F174, file, line);
        }
        else
        {
            length = func_8005BD0C(D_8010DB30, D_8007F174, D_8007F184, line);
        }
        func_8005CE28(D_8010DB30 + length, format, arguments);
    }
    return 1;
}

char *func_8005F984(void)
{
    return D_8010DB30;
}
