// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1203710 Function1203710::Function1203710
// CI hash: 0x1203710 ??0Function1203710@@QEAA@XZ
// Adapted bodies: none.
#include "FreeFunction_1203710.h"

// Construct a state with an empty resource and select its initial mode.
Function1203710::Function1203710()
{
    unsigned char initial = 2;
    if (Test1203710(this))
        initial = 3;
    mode = initial;
}
