// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x789cc0 Function789cc0
// CI hash: 0x789cc0 ?Function789cc0@@YAIPEAUList789cc0@@PEBI@Z
// Adapted bodies: none.
#include "FreeFunction_789cc0.h"

static inline unsigned Find789cc0(const List789cc0* list, const unsigned* value)
{
    constexpr unsigned missing = ~0u;
    unsigned found = missing;
    unsigned index = 0;
    const unsigned count = list->count;
    while (index < count && found == missing) {
        if (list->values[index] == *value) {
            found = index;
        }
        ++index;
    }
    return found;
}

// Append the value only if no existing entry equals it.
unsigned Function789cc0(List789cc0* list, const unsigned* value)
{
    unsigned found = Find789cc0(list, value);
    if (found == ~0u) {
        found = Append789cc0(list, value);
    }
    return found;
}
