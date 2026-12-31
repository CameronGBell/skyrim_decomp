// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; drafted from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1304e40 Owner_1304e40::DispatchAll_1304e40
// Adapted bodies: none
#include "FreeFunction_1304e40.h"

// Snapshots all entries from the global map under the SRW lock and dispatches each to the callback.
void Owner_1304e40::DispatchAll_1304e40()
{
    if (!callback) {
        return;
    }

    std::vector<std::shared_ptr<Item_1304e40>, BNetAllocator_1304e40<std::shared_ptr<Item_1304e40>>> items;
    {
        LockGuard_1304e40 guard(GetLock_12fd130());
        items.reserve(GetMap_12fc9c0().size());
        for (const auto& entry : GetMap_12fc9c0()) {
            items.push_back(entry.second);
        }
    }

    for (auto item : items) {
        DispatchItem(item);
    }
}
