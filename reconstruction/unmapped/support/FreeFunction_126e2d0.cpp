// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126e2d0 Function126e2d0
// CI hash: 0x126e2d0 ?Function126e2d0@@YAXPEAURange126e2d0@@@Z
// Adapted bodies: none
#include "FreeFunction_126e2d0.h"

// Destroys the records from the first to the last.
void Function126e2d0(Range126e2d0* a_range)
{
    Record_126fe60* const last = a_range->last;
    for (Record_126fe60* element = a_range->first; element != last; ++element) {
        DestroyElement126e2d0(element);
    }
}
