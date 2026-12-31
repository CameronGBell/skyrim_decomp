// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1555260 Function1555260
// CI hash: 0x1555260 ?Function1555260@@YAXPEBUOwner_1555260@@I@Z
// Adapted bodies: none
#include "FreeFunction_1555260.h"

// Clears a slot binding and marks its dirty bit if it matches the owner's entry or is non-null for negative indices.
void Function1555260(const Owner_1555260* a_owner, std::uint32_t a_slot)
{
    std::int32_t idx = a_owner->index;
    void* current = gState_1555260.slots[a_slot];
    if (idx >= 0) {
        if (current == gEntries_1555260[idx].ptr) {
            gState_1555260.slots[a_slot] = nullptr;
            gState_1555260.dirtyBits |= (1u << a_slot);
            gFlag_1555260 = false;
            gState_1555260.flags0 |= 1u;
        }
    } else if (current != nullptr) {
        gState_1555260.slots[a_slot] = nullptr;
        gState_1555260.dirtyBits |= (1u << a_slot);
    }
}
