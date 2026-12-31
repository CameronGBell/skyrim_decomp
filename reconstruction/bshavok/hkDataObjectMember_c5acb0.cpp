// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc5acb0 hkDataObjectMember::GetType
// CI hash: 0xc5acb0 ?GetType@hkDataObjectMember@@QEBAHXZ
// Adapted bodies: none
#include "hkDataObjectMember_c5acb0.h"

// The type of the member, or 0 without an object.
std::int32_t hkDataObjectMember::GetType() const
{
    if (object) {
        const hkDataClassImpl* type = object->GetClass();
        MemberInfo             info;
        const std::int32_t     index = type->FindMember(name);
        type->GetMemberInfo(index, info);
        return info.type;
    }
    return 0;
}
