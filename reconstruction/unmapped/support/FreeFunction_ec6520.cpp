// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xec6520 Functionec6520
// Adapted bodies: none.
#include "FreeFunction_ec6520.h"

// Join both strings of the selected entry, or clear the buffer when inactive.
char* Functionec6520(CollectionEc6520* collection, char* buffer, unsigned index)
{
    if (collection->active) {
        const auto& entry = collection->entries[index];
        CopyEc6520(buffer, 259, entry.left);
        AppendEc6520(buffer, 259, g_separator_ec6520);
        AppendEc6520(buffer, 259, entry.right);
    } else {
        buffer[0] = 0;
    }
    return buffer;
}
