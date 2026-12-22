// Source exposure: binary-analysis.
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x3cc720 Function3cc720
// Adapted bodies: none
#include "FreeFunction_3cc720.h"

// Returns false when a_item is kind 0x29 and its mapped slot in a_holder->sub18 is occupied, or when the slot is 8.
bool Function3cc720(const Holder3cc720* a_holder, void* a_unused, const Item3cc720* a_item)
{
    (void)a_unused;
    if (a_item->kind1A != 0x29u) {
        return true;
    }
    const Sub3cc720* const sub = a_holder->sub18;
    if (sub == nullptr) {
        return true;
    }
    const std::int8_t slot = a_item->slot19D;
    const Slot3cc720* const entry = &sub->slots10[g_slotMap3cc720[slot]];
    if (entry != nullptr && entry->ptr00 != nullptr) {
        return false;
    }
    if (slot != 8) {
        return true;
    }
    return false;
}
