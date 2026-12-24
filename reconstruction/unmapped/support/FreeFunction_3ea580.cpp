// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x3ea580 Function3ea580
// Adapted bodies: none.
#include "FreeFunction_3ea580.h"

// Append the pointer only if the list does not already contain it.
unsigned Function3ea580(List3ea580* list, void* const* item)
{
    unsigned found = Find3ea580(list, item);
    if (found == ~0u)
        found = Append3ea580(list, item);
    return found;
}
