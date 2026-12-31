// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xac3d70 Tracker_ac3d70::FindMemberOffset
// CI hash: 0xac3d70 ?FindMemberOffset@Tracker_ac3d70@@QEAA_KPEAX@Z
#include "Tracker_ac3d70.h"

// Scans registered layout items and returns the member offset for the matching target type.
std::uint64_t Tracker_ac3d70::FindMemberOffset(void* a_target)
{
    Provider_ac3d70* const prov = GetProvider();
    const std::int64_t     count = prov->GetItems(nullptr);

    ItemArray_ac3d70 items;
    items.ResizeUninit(static_cast<std::int32_t>(count));
    prov->GetItems(items.data);

    for (std::int32_t i = 0; i < items.size; ++i) {
        Item_ac3d70* const item = items.data[i];
        if (item->unk13 == 1) {
            for (std::int32_t j = 0; j < item->subCount; ++j) {
                SubEntry_ac3d70* const sub = &item->subs[j];
                if (a_target == Lookup_ac3d70(sub->unk08, unk30)) {
                    return sub->unk02;
                }
            }
        }
    }
    return 0;
}
