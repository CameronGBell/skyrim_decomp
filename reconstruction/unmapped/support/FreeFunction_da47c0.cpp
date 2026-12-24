// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xda47c0 Functionda47c0
// CI hash: 0xda47c0 Functionda47c0
// Adapted bodies: none.
#include "FreeFunction_da47c0.h"

// Initialize both interfaces and attach the selected resource.
extern "C" Object_da47c0* Functionda47c0(Object_da47c0* object, Source_da47c0* source)
{
    initBase_da47c0(object, source);
    object->table = g_primary_da47c0;
    object->part.table = g_secondary_da47c0;
    initTail_da47c0(object->tail);
    auto* entry = lookup_da47c0(source->resource, 16);
    attach_da47c0(&object->part, &source->resource, entry);
    return object;
}
