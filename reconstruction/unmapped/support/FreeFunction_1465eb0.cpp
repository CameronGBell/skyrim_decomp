// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1465eb0 Function1465eb0
// Adapted bodies: none.
#include "FreeFunction_1465eb0.h"

// Returns false when flag8B8 is zero and either flag10 is zero or Helper12ED8D0 succeeds on sub890.
bool Function1465eb0(Obj1465eb0* a_obj)
{
    // Relaxed atomic load preserves the byte load before testing flag10.
    const std::uint8_t enabled = a_obj->flag10.load(std::memory_order_relaxed);
    if ((!enabled || Helper12ED8D0(&a_obj->sub890)) && a_obj->flag8B8 == 0u) {
        return false;
    }
    return true;
}
