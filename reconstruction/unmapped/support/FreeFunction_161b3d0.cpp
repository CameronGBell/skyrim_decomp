// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x161b3d0 Function161b3d0
// Adapted bodies: none.
#include "FreeFunction_161b3d0.h"

// Visit each item, refreshing the range after every callback.
void Function161b3d0(Group161b3d0* group)
{
    for (std::size_t i = 0; i < group->items.size(); ++i) {
        auto* item = group->items[i];
        item->table->visit(item);
    }
}
