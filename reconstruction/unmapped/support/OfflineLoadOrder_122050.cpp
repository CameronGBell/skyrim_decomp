// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x122050 OfflineLoadOrder::dtor_deleting
// CI hash: 0x122050 ??_GOfflineLoadOrder@@UEAAPEAXI@Z
#include "OfflineLoadOrder_122050.h"

// Releases the offline load-order field, clears its entry array, and invokes base teardown.
OfflineLoadOrder::~OfflineLoadOrder()
{
    FreeOrderField58_122050(field58);
    entries98.Clear();
}
