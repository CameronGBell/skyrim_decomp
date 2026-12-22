// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x11871c0 Function11871c0
// Adapted bodies: none.
#include "FreeFunction_11871c0.h"

// Initialize the object with its owner’s context and clear the tracked entries.
Object_11871c0* Function11871c0(Object_11871c0* object, Owner_11871c0* owner)
{
    Initialize_11871c0(object, &owner->context);
    object->owner = owner;
    object->dispatch = &g_dispatch_11871c0;
    object->current = nullptr;
    object->previous = nullptr;
    object->slots[0] = nullptr;
    object->slots[1] = nullptr;
    object->slots[2] = nullptr;
    object->slots[3] = nullptr;
    object->slots[4] = nullptr;
    object->count = 0;
    return object;
}
