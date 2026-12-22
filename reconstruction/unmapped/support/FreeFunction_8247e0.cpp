// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x8247e0 Function8247e0
// Adapted bodies: none
// Function8247e0, Item_8247e0, Entry_8247e0, Owner_8247e0, value_10, item_00, items_178, count_188: GUESS(low) STANDIN
#include "FreeFunction_8247e0.h"

// Returns true if any entry's item holds the target pointer.
bool Function8247e0(const Owner_8247e0* a_owner, void* a_target)
{
    std::uint32_t count = a_owner->count_188;
    std::uint32_t found = 0xFFFFFFFFu;
    for (std::uint32_t i = 0u; i < count && found == 0xFFFFFFFFu; ++i)
    {
        if (a_owner->items_178[i].item_00->value_10 == a_target)
        {
            found = i;
        }
    }
    return found != 0xFFFFFFFFu;
}
