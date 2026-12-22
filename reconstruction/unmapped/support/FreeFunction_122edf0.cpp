// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x122edf0 Function122edf0
// Adapted bodies: none.
#include "FreeFunction_122edf0.h"

// Process consecutive elements from inline or external storage.
void Function122edf0(Array_122edf0* array, unsigned start, unsigned count)
{
    auto* data = array->mode < 0 ? array->local : array->external;
    auto* element = data + start;
    for (unsigned index = 0; index < count; ++index) {
        Process_122edf0(element++);
    }
}
