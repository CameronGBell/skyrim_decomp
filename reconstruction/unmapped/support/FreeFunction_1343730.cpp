// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1343730 Function1343730
// Adapted bodies: none
#include "FreeFunction_1343730.h"

#include <intrin.h>

// Transitions state208 to 2 and invokes Call13437f0 unless Slot30 returns true.
bool Function1343730(Obj1343730* a_obj)
{
    if (!a_obj->Slot30()) {
        // Atomically mark state208 as transitioned.
        _InterlockedExchange(&a_obj->state208, 2);
        a_obj->Call13437f0();
        return true;
    }
    return false;
}
