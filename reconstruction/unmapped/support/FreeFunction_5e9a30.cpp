// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x5e9a30 Function5e9a30
// Adapted bodies: none.
#include "FreeFunction_5e9a30.h"

// Publish the current entry and submit its payload when present.
void Function5e9a30(const Owner_5e9a30* owner)
{
    auto* entry = owner->entry;
    g_entry_5e9a30 = entry;
    if (entry)
        Submit_5e9a30(GetSink_5e9a30(), entry->payload, sizeof(entry->payload));
}
