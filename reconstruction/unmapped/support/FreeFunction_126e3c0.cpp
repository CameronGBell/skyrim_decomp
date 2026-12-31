// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x126e3c0 Function126e3c0
// CI hash: 0x126e3c0 ?Function126e3c0@@YAXPEAURange126e3c0@@@Z
// Adapted bodies: none
#include "FreeFunction_126e3c0.h"

// Destroys the objects from the first to the last.
void Function126e3c0(Range126e3c0* a_range)
{
    Obj126ff30* const last = a_range->last;
    for (Obj126ff30* element = a_range->first; element != last; ++element) {
        DestroyElement126e3c0(element);
    }
}
