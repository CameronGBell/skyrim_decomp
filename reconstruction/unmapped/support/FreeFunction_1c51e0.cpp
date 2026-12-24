// Source exposure: mixed (pinned image listing and project ScrapArray declarations).
// Code origin: reconstruction from the pinned image listing; a twin of 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// Adapted bodies: the compared body, the same as that of its twin 0x3c97f0 (unmapped/support/FreeFunction_3c97f0.cpp, pull request 3682)
// SPDX-License-Identifier: CC0-1.0
// 0x1c51e0 PushUnique_1c51e0
// CI hash: 0x1c51e0 ?PushUnique_1c51e0@@YAIPEAU?$ScrapArray@PEAUElem_1c7340@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@AEBQEAUElem_1c7340@2@@Z
#include "FreeFunction_1c51e0.h"

// FindIndex: GUESS(low)
// Returns the index of the first element equal to value, or ~0u when there is none.
static inline unsigned FindIndex(const Array1c51e0* array, Element1c51e0* const& value)
{
    unsigned found = ~0u;
    const unsigned count = array->size;
    for (unsigned i = 0; i < count && found == ~0u; ++i) {
        if (array->data[i] == value) {
            found = i;
        }
    }
    return found;
}

// Return the first matching index or append the missing value.
unsigned PushUnique_1c51e0(Array1c51e0* array, Element1c51e0* const& value)
{
    unsigned found = FindIndex(array, value);
    if (found == ~0u) {
        found = array->Push(value);
    }
    return found;
}
