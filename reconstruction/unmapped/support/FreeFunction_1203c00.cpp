// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1203c00 Function1203c00
// Adapted bodies: none.
#include "FreeFunction_1203c00.h"

// Replace the output reference only when the source holds an object.
bool Function1203c00(const Source1203c00* source, Object1203c00*& result)
{
    auto* object = source->object;
    if (object) {
        auto* previous = result;
        if (object != previous) {
            // Retain the incoming object before publishing it.
            _InterlockedIncrement(&object->refs);
            result = object;
            // Release the previous reference atomically.
            if (previous && _InterlockedDecrement(&previous->refs) == 0)
                delete previous;
        }
        return true;
    }
    return false;
}
