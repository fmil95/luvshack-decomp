#include "roundup/screen.h"

/* Look at the state of each player, for a check that was removed.
 *
 * Not matching: the original still reads the state for a switch that does nothing.
 * Build with -DNON_MATCHING to use it. */
#ifndef NON_MATCHING
INCLUDE_ASM("asm/roundup/nonmatchings/unused", func_800D2CC8);
#else
void func_800D2CC8(Screen *screen)
{
    u8 i;

    for (i = 0; i < 4; i++)
    {
        if (screen->active[i] != NULL)
        {
            switch (screen->active[i]->state)
            {
            case 0:
            case 1:
            case 2:
            case 3:
            case 4:
            case 5:
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
                break;
            }
        }
    }
}
#endif
