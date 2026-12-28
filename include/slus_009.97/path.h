#ifndef PATH_H
#define PATH_H

/* Values and positions that change over time */

#include "engine.h"
#include "slus_009.97/trig.h"

f32 func_80010244(Ramp *);                /* time */
Point func_8001060C(Path *);              /* current position, there and back */
void func_80010750(Path *, f32);          /* set the time */
f32 func_80010758(Path *);                /* time */
f32 func_80010ADC(Swell *);               /* current value, there and back */
f32 func_80010B68(Swell *);               /* current value, slower at the ends */
f32 func_80010BDC(Swell *, f32);          /* value at some time */
f32 func_800114E4(Arc *);                 /* angle */

#endif
