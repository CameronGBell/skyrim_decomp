// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdd5b10 Functiondd5b10
// Adapted bodies: none.
#include "FreeFunction_dd5b10.h"

// Detach a matching object and release any reference left in the slot.
void Functiondd5b10(Ownerdd5b10* owner, void* first, void* second, void* object)
{
    if (!owner->dispatch->accepts(owner, first, second, object)) {
        return;
    }
    void* current = owner->slot->object;
    if (current && object == current) {
        owner->dispatch->detach(owner);
        Slotdd5b10* slot = owner->slot;
        if (slot->object) {
            Releasedd5b10(slot->object);
        }
        slot->object = nullptr;
    }
}
