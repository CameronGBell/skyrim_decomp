// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x931e30 Function931e30
// Adapted bodies: none.
#include "FreeFunction_931e30.h"

// Process the selected entry and register the collection if it still has entries.
void Function931e30(Collection931e30* collection)
{
    if (collection->index < collection->count)
        Process931e30(collection->entries[collection->index].payload);
    if (collection->count)
        Register931e30(g_registry931e30, collection);
}
