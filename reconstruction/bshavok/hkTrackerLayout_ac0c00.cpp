// Source exposure: mixed (the pinned image listing; through TypeName_ac0bb0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac0c00 hkTrackerLayout::GetMemberType
// CI hash: 0xac0c00 ?GetMemberType@hkTrackerLayout@@QEBAPEBXAEBUTypeName@@PEBX@Z
// Adapted bodies: none
#include "hkTrackerLayout_ac0c00.h"

// The type of a member, or null when it is unknown.
const void* hkTrackerLayout::GetMemberType(const TypeName& a_type, const void* a_unk2) const
{
    if (!a_type.name) {
        return nullptr;
    }
    const TypeLayout* layout = layouts->Find(a_type.name);
    if (!layout) {
        return nullptr;
    }
    const std::int32_t index = FindMember(layout, a_type, a_unk2);
    if (index < 0) {
        return nullptr;
    }
    return layout->members[index].type;
}
