// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x2db830 Function2db830
// Adapted bodies: none.
#include "FreeFunction_2db830.h"

static inline unsigned Find_2db830(const Array_2db830* array, const unsigned* value)
{
    constexpr unsigned missing = ~0u;
    unsigned found = missing;
    for (unsigned i = 0; i < array->count && found == missing; ++i) {
        if (array->values[i] == *value)
            found = i;
    }
    return found;
}

// Return the first matching index or append the missing value.
unsigned Function2db830(Array_2db830* array, const unsigned* value)
{
    constexpr unsigned missing = ~0u;
    unsigned found = Find_2db830(array, value);
    if (found == missing)
        found = Append_2db830(array, value);
    return found;
}
