// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1abad0 Function1abad0
// Adapted bodies: none.
#include "FreeFunction_1abad0.h"

// Update flag 46 on each available entry in the group of four.
void Function1abad0(Owner_1abad0* owner, void*, void*, bool disabled)
{
    Group_1abad0* group = lookup_1abad0(owner->context_1abad0);
    if (!group || !group->object_1abad0)
        return;

    for (int index = 0; index < 4; ++index) {
        Entry_1abad0* entry = at_1abad0(collection_1abad0(group->object_1abad0), index);
        if (entry)
            setFlag_1abad0(entry->target_1abad0, 46, !disabled);
    }
}
