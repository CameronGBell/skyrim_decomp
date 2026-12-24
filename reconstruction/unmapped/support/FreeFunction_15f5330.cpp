// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f5330 Function15f5330
// Adapted bodies: none.
#include "FreeFunction_15f5330.h"

// Discard the cached object when restoring a different default string.
void Function15f5330(Owner_15f5330* owner)
{
    auto* text = reinterpret_cast<Text_15f5330*>(owner->tagged & ~std::uintptr_t{3});
    if (Compare_15f5330(text->data, g_default_15f5330) != 0) {
        if (owner->cached)
            Release_15f5330(owner->cached);
        owner->cached = nullptr;
        Assign_15f5330(&owner->tagged, g_default_15f5330);
    }
}
