// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1308b50 Function1308b50
// Adapted bodies: none.
#include "FreeFunction_1308b50.h"

// Read the current record under the lock, returning zero for an absent record.
unsigned Function1308b50(Owner1308b50* owner)
{
    Guard1308b50 guard(&owner->lock);
    if (!owner->record)
        return 0;
    return owner->record->value;
}
