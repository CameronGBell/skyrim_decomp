// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xdb31a0 Functiondb31a0
// CI hash: 0xdb31a0 ?Functiondb31a0@@YAPEAUOwner_db31a0@@PEAU1@I@Z
// Adapted bodies: none.
#include "FreeFunction_db31a0.h"

// Release the entry and clean up the owner before optionally freeing its storage.
Owner_db31a0* Functiondb31a0(Owner_db31a0* owner, unsigned flags)
{
    auto* entry = owner->entry;
    if (--entry->refs == 0)
        destroy_db31a0(entry);
    cleanup_db31a0(owner);
    if (flags & 1) {
        if (!(flags & 4))
            (*g_pool_db31a0)->release(g_pool_db31a0, owner);
        else
            freeSized_db31a0(owner, sizeof(*owner));
    }
    return owner;
}
