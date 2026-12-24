// Source exposure: mixed (pinned image listing and project ScrapArray declarations).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0x3c97f0 PushUnique_3c97f0
// CI hash: 0x3c97f0 ?PushUnique_3c97f0@@YAIPEAU?$ScrapArray@PEAUElem_3cbfd0@BSTArrayPush_08_ns@@@BSTArrayPush_08_ns@@AEBQEAUElem_3cbfd0@2@@Z
#include "FreeFunction_3c97f0.h"

// FindIndex: GUESS(low)
static inline unsigned FindIndex(const Array3c97f0* array, Element3c97f0* const& value)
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
unsigned PushUnique_3c97f0(Array3c97f0* array, Element3c97f0* const& value)
{
    unsigned found = FindIndex(array, value);
    if (found == ~0u) {
        found = array->Push(value);
    }
    return found;
}
