// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e18b0 Function5e18b0
// Adapted bodies: none.
#include "FreeFunction_5e18b0.h"

// Accept a slot if the initial check succeeds or its value matches a registry entry.
bool Function5e18b0(void* const* slot)
{
    if (accepts5e18b0(slot)) {
        return true;
    }
    void* first = registry5e18b0()->entries[0];
    if (*slot == first) {
        return true;
    }
    void* second = registry5e18b0()->entries[1];
    if (*slot == second) {
        return true;
    }
    void* third = registry5e18b0()->entries[2];
    if (*slot == third) {
        return true;
    }
    return false;
}
