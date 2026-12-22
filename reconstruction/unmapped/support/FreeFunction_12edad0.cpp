// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12edad0 Function12edad0
// CI hash: 0x12edad0 ?Function12edad0@@YAXPEAUSlot12edad0@@@Z
// Adapted bodies: none.
#include "FreeFunction_12edad0.h"

// Clear the stored pointer while holding the slot lock.
void Function12edad0(Slot12edad0* slot)
{
    Guard12edad0 guard(&slot->lock);
    slot->value = nullptr;
}
