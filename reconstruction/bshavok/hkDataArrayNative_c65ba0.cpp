// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc65ba0 hkDataArrayNative::SwizzleMember
// CI hash: 0xc65ba0 ?SwizzleMember@hkDataArrayNative@@QEBAPEAV1@PEBD@Z
// Adapted bodies: none
#include "hkDataArrayNative_c65ba0.h"

// The same member of every element, seen as an array of its own.
hkDataArrayNative* hkDataArrayNative::SwizzleMember(const char* a_name) const
{
    const hkClassMember* member = elementClass->GetMemberByName(a_name);
    char*                memberAddress = address + member->offset;
    const std::int32_t   memberType = member->GetElementType();
    return new hkDataArrayNative(world, memberAddress, unk20, unk24, memberType, member->GetStructClass(), member->GetCstyleArraySize());
}
