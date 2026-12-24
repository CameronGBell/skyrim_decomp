// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd8c710 Functiond8c710
// CI hash: 0xd8c710 Functiond8c710
// Adapted bodies: none.
#include "FreeFunction_d8c710.h"

// Initialize both interfaces and attach the selected resource.
extern "C" Object_d8c710* Functiond8c710(Object_d8c710* object, Source_d8c710* source)
{
    initBase_d8c710(object, source);
    object->table = g_primary_d8c710;
    object->part.table = g_secondary_d8c710;
    object->tail[0] = nullptr;
    object->tail[1] = nullptr;
    auto* entry = lookup_d8c710(source->resource, 10);
    attach_d8c710(&object->part, &source->resource, entry);
    return object;
}
