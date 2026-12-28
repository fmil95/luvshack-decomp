#ifndef REPORT_H
#define REPORT_H

#include "engine.h"

extern char D_8007F174[]; /* "[ %s : %d ]\n" */
extern char D_8007F184[]; /* "UNKNOWN" */
extern char D_8010DB30[]; /* last message */

s32 func_8005F8EC(char *, s32, char *, ...);
char *func_8005F984(void);

#endif
