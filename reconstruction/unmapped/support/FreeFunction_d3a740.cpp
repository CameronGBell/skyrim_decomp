// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xd3a740 Functiond3a740
// Adapted bodies: none.
#include "FreeFunction_d3a740.h"

// Detach each item and clear the group selection before resetting the group.
void Functiond3a740(Groupd3a740* group)
{
    const auto count = group->countd3a740;
    for (std::size_t i = 0; i < count; ++i) {
        auto& item = group->itemsd3a740[i];
        item->operationsd3a740->detachd3a740(item);
        item->ownerd3a740 = nullptr;
    }
    group->actived3a740 = nullptr;
    resetd3a740(group, 0);
}
