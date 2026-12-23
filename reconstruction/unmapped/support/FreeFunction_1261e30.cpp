// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1261e30 Function1261e30
// Adapted bodies: none.
#include "FreeFunction_1261e30.h"

#include <new>

// Assign an active value or construct it before marking the slot active.
Slot1261e30* Function1261e30(Slot1261e30* slot, const Value1261e30& source)
{
    if (slot->active) {
        slot->value.Assign1261e30(source);
    } else {
        new (&slot->value) Value1261e30(source);
        slot->active = true;
    }
    return slot;
}
