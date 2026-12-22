// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1150c70 Function1150c70
// Adapted bodies: none.
#include "FreeFunction_1150c70.h"

// Destroy and release the owned item before clearing the trailing member.
void Function1150c70(Owner_1150c70* owner)
{
    if (owner->item) {
        Destroy_1150c70(owner->item, 0);
        g_allocator_1150c70.table->release(&g_allocator_1150c70, owner->item, 24);
        owner->item = nullptr;
    }
    ClearTail_1150c70(&owner->tail);
}
