#ifndef POINT_H
#define POINT_H

#include "engine.h"
#include "slus_009.97/trig.h"

void func_80016F78(Point *, Point *);     /* multiply */
void func_80016FCC(Point *, Point *);     /* divide */
void func_80017020(Point *, f32);         /* direction of an angle */
f32 func_800170FC(Point *);               /* square of the length */

#endif
