// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137ae70 Function137ae70
// Adapted bodies: none
#include "FreeFunction_137ae70.h"

// Check either flag and require the callee predicate to return true.
bool Function137ae70(State137ae70* a_state)
{
    // Read flag 0x161 with relaxed atomic ordering.
    const bool hasFlag161 = a_state->flag161.load(std::memory_order_relaxed);
    // Read flag 0x160 with relaxed atomic ordering.
    const bool hasFlag = hasFlag161 || a_state->flag160.load(std::memory_order_relaxed);
    const bool ok = Function1382d00(a_state);
    return hasFlag && ok;
}
