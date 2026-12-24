// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x6f3e70 Function6f3e70
// CI hash: 0x6f3e70 Function6f3e70
// Adapted bodies: none.
#include "FreeFunction_6f3e70.h"

// Release the current reference before resetting the owner's channel.
extern "C" void Function6f3e70(Context_6f3e70* context)
{
    auto* owner = context->owner;
    if (owner) {
        auto* current = owner->current;
        if (current) {
            owner->current = nullptr;
// Only the last reference releases storage.
            if (_InterlockedExchangeAdd(&current->count, -1) == 1) {
                destroy_6f3e70(current);
                free_6f3e70(current, 0x48);
            }
        }
        reset_6f3e70(context->owner->channel, 0);
    }
}
