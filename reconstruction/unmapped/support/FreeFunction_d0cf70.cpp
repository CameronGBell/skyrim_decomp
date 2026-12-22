// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd0cf70 Functiond0cf70
// Adapted bodies: none.
#include "FreeFunction_d0cf70.h"

// Return the preferred slot when the lookup succeeds, otherwise use the source fallback.
void** Functiond0cf70(Selection_d0cf70* selection, Source_d0cf70* source)
{
    if (selection->preferred && Lookup_d0cf70(selection->preferred, GetKey_d0cf70(source))) {
        return &selection->preferred->value;
    }
    return &source->fallback->value;
}
