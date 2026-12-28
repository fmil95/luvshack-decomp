#include "slus_009.97/assert.h"

char *D_8010E738[8];
s32 D_8010E758[8];

s32 D_800BFA7C = 0;
s32 D_800BFA80 = 0;

/* Stops the program unless the level is 5 */
static inline void Halt(s32 level)
{
    if (level == 5)
    {
        return;
    }
    for (;;)
    {
        if (level == 5)
        {
            return;
        }
    }
}

inline void func_80066DA0(s32 level, char *file, s32 line)
{
    char text[256];

    D_800BF60C = 0;
    func_8005BD0C(text, "\r\n%s(%d)\r\n", file != NULL ? file : "<file unknown>", line);
    switch (level)
    {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            break;
        case 5:
            D_800BF60C = 1;
            break;
    }
    Halt(level);
}

void func_800669D4(s32 kind, char *file, s32 line, char *expression, char *message)
{
    char text[256];
    Press press;
    char pad[STACK_PAD(press)];
    s32 waiting = 1;
    s32 length;
    s32 count;
    s32 i;
    s32 first;
    s32 second;
    s32 go;
    s32 ignore;
    s32 other;

    if (D_800BFA80)
    {
        D_800BF60C = waiting;
        return;
    }
    for (i = 0; i < D_800BFA7C; i++)
    {
        if (D_8010E758[i] == line && D_8010E738[i] == file)
        {
            D_800BF60C = 1;
            return;
        }
    }
    count = D_800BFA7C;
    D_800BFA80 = 1;
    if (count < 8)
    {
        D_8010E758[count] = line;
        D_8010E738[count] = file;
    }
    length = func_8005B3C0(file);
    file += length - MIN(length, 25);
    switch (kind)
    {
        case 0:
            func_8005BD0C(text, "ASSERTION FAILURE\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s", file, line, expression);
            break;
        case 1:
            func_8005BD0C(text, "ASSERTION FAILURE\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s\r\nMSG : %s", file, line,
                          expression, message);
            break;
        case 2:
            func_8005BD0C(text, "VERIFICATION FAILURE\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s", file, line, expression);
            break;
        case 3:
            func_8005BD0C(text, "VERIFICATION FAILURE\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s\r\nMSG : %s", file, line,
                          expression, message);
            break;
        case 4:
            func_8005BD0C(text, "ABORT\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s\r\nMSG : %s", file, line, message);
            break;
        case 5:
            func_8005BD0C(text, "TRACE\r\nFILE: %s\r\nLINE: %d\r\nEXPR: %s\r\nMSG : %s", file, line, message);
            break;
        default:
            func_8005BD0C(text, "Unknown Abort Vector Code\r\nFILE: %s\r\nLINE: %d", file, line);
            break;
    }
    do
    {
        other = 0;
        ignore = 0;
        go = 0;
        second = 0;
        first = 0;
        for (i = 0; i < 2; i++)
        {
            first = first || func_80069414(i, 0x175);
            second = second || func_80069414(i, 0x176);
            go = go || func_80069414(i, 0x177);
            ignore = ignore || func_80069414(i, 0x178);
            other = other || func_80069414(i, 0x17A);
        }
        while (func_80068A38(&press))
        {
            if (go && first && second)
            {
                waiting = 0;
                D_800BF60C = 1;
            }
            if (ignore && first && second && D_800BFA7C < 8)
            {
                waiting = 0;
                D_800BF60C = 1;
                D_800BFA7C++;
            }
        }
    } while (waiting);
    D_800BFA80 = 0;
}

inline void func_80066E30(s32 level)
{
    Halt(level);
}
