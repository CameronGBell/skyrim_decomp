// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x133e4b0 Function133e4b0
// Adapted bodies: none.
#include "FreeFunction_133e4b0.h"

// Clear the stored pointer while holding the slot lock.
void Function133e4b0(Slot133e4b0* slot)
{
    Guard133e4b0 guard(&slot->lock);
    slot->value = nullptr;
}
