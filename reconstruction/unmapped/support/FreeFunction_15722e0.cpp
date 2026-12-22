// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15722e0 Function15722e0::Function15722e0
// CI hash: 0x15722e0 ??0Function15722e0@@QEAA@PEAUOwner15722e0@@@Z
// Adapted bodies: none.
#include "FreeFunction_15722e0.h"

// Initialize both parts and retain their shared owner.
Function15722e0::Function15722e0(Owner15722e0* source)
    : first(source), second(source), owner(source)
{
    if (source) {
// Retain the shared owner atomically.
        _InterlockedIncrement(&source->references);
    }
}
