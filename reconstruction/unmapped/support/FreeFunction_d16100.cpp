// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd16100 Functiond16100
// Adapted bodies: none.
#include "FreeFunction_d16100.h"

// Initialize both dispatch tables and configure the embedded object.
Object_d16100* Functiond16100(Object_d16100* object, void* first, void* second, void* owner)
{
    Initialize_d16100(object);
    object->dispatch = g_primary_d16100;
    object->part.dispatch = g_secondary_d16100;
    object->owner = owner;
    Configure_d16100(&object->part, first, second);
    return object;
}
