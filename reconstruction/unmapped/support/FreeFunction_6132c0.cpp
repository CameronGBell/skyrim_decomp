// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6132c0 Function6132c0
// Adapted bodies: none.
#include "FreeFunction_6132c0.h"

// Hold the container lock during the lookup.
bool Function6132c0(Container6132c0* container, unsigned key, void* result)
{
    Guard6132c0 guard(&container->lock);
    return Lookup6132c0(container, &key, result);
}
