// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1375190 Function1375190
// Adapted bodies: none
#include "FreeFunction_1375190.h"

#include <intrin.h>

// Checks virtual slot 6; if false, atomically sets state210 to 2 and invokes Helper1375120.
bool Function1375190(Obj1375190* obj)
{
    if (!obj->Check30()) {
        // Atomically transition state210 to 2.
        _InterlockedExchange(&obj->state210, 2);
        Helper1375120(obj);
        return true;
    }
    return false;
}
