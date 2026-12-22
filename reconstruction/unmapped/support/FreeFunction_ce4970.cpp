// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xce4970 Functionce4970
// Adapted bodies: none.
#include "FreeFunction_ce4970.h"

// Refresh the cached token when the referenced item changes.
void Functionce4970(Itemce4970* const& source, Slotce4970* slot)
{
    if (source != slot->item) {
        if (slot->item) {
            // Drop the old shared reference.
            _InterlockedDecrement(&slot->item->refs);
        }
        slot->item = source;
        slot->token = source ? Acquirece4970(source) : nullptr;
    }
}
