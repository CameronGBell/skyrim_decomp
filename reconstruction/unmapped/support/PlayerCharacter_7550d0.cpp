// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7550d0 PlayerCharacter::sub_1406ADAF0
// Adapted bodies: none.
#include "PlayerCharacter_7550d0.h"

// Subtracts a world-origin offset from player position nodes and notifies four attached sub-targets.
void PlayerCharacter::sub_1406ADAF0(const PlayerOffsetVec* a_offset)
{
    if (owner9A8 != nullptr && owner9A8->node48 != nullptr) {
        owner9A8->node48->posA0 = owner9A8->node48->posA0 - *a_offset;
    }

    PlayerOffsetVec offset(*a_offset);
    for (std::size_t i = 0; i < 4; ++i) {
        if (items1A8[i] != nullptr) {
            ApplyPlayerOffset(items1A8[i], &offset);
        }
    }

    PlayerNodeSlot* const slot = GetPlayerExtraNode(this);
    if (slot != nullptr && slot->node00 != nullptr) {
        slot->node00->posA0 = slot->node00->posA0 - *a_offset;
    }
}
