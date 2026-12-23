// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x7b8c30 Function7b8c30
// Adapted bodies: none.
#include "FreeFunction_7b8c30.h"

// Detach the item from its owner if found and clear the slot.
void Function7b8c30(Slot7b8c30* slot)
{
    if (auto item = slot->item) {
        auto key = item->ops->key(item);
        if (auto owner = lookup7b8c30(registry7b8c30(), key))
            owner->ops->remove(owner, item);
    }
    slot->item = nullptr;
}
