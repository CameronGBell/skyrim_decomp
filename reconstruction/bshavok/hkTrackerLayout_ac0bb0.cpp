// Source exposure: mixed (the pinned image listing; through TypeName_ac0bb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac0bb0 hkTrackerLayout::FindMember
// CI hash: 0xac0bb0 ?FindMember@hkTrackerLayout@@QEBAHPEBUTypeLayout@@AEBUTypeName@@PEBX@Z
// Adapted bodies: none
#include "hkTrackerLayout_ac0bb0.h"

// The index of a member; for arrays, within one element.
std::int32_t hkTrackerLayout::FindMember(const TypeLayout* a_layout, const TypeName& a_type, const void* a_unk3) const
{
    if (a_layout->isOpaque) {
        return -1;
    }
    const std::int32_t index = FindIndex(a_type, a_unk3);
    if (a_type.arraySize >= 0) {
        return index % a_layout->size;
    }
    return index;
}
