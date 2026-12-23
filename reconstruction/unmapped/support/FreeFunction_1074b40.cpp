// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1074b40 Function1074b40
// Adapted bodies: none.
#include "FreeFunction_1074b40.h"

// Apply the selected operation to each entry with its own context.
void Function1074b40(Owner_1074b40* owner, bool enable)
{
    auto* list = owner->list;
    if (!list)
        return;

    for (int i = 0; i < list->count; ++i) {
        auto* entry = list->entries[i];
        if (enable)
            Enable_1074b40(entry, entry->context);
        else
            Disable_1074b40(entry, entry->context);
    }
}
