// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0x1110da0 TransitionTable::Find
// CI hash: 0x1110da0 ?Find@TransitionTable@@QEBA_NAEBUTransitionEntry@@AEAH@Z
// Adapted bodies: none
#include "TransitionTable_1110da0.h"

// Looks up a transition by all three parts of its key.
bool TransitionTable::Find(const TransitionEntry& a_entry, std::int32_t& a_out) const
{
    a_out = -1;
    for (std::int32_t i = 0; i < numEntries; i++) {
        if (a_entry.key.from == entries[i].key.from && a_entry.key.to == entries[i].key.to && a_entry.key.event == entries[i].key.event) {
            a_out = values[i];
            return true;
        }
    }
    return false;
}
