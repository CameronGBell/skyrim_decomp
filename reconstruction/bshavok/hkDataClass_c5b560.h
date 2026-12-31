// Source exposure: mixed (the pinned image listing; the public New Vegas sibling decompilation; the sources of the included bshavok/hkArray.h and bshavok/hkDataObjectMember_c5acb0.h, community declarations among them, labelled there).
// Code origin: hkDataClass::getAllMemberInfo is adapted from the cited sibling and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkDataClass::getAllMemberInfo, from src/havok/common/serialize/data/hkdataobject.cpp of momusdigital/fnv_decomp@2b07cb3e, CC0-1.0.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/common/serialize/data/hkdataobject.cpp:2296
// hkDataClass, getAllMemberInfo: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// MemberInfo, hkDataClassImpl, GetMemberInfo: from bshavok/hkDataObjectMember_c5acb0.h, labelled there
// hkArray, _data: from bshavok/hkArray.h, labelled there
// getNumMembers: GUESS(low); the merged bshavok/TagfileWriter_c6d670.h declares the function at this address as GetNumMembers, with the same result
// a_infos, impl, i, count: GUESS(low)
#pragma once

#include <cstdint>

#include "hkArray.h"
#include "hkDataObjectMember_c5acb0.h"

// RULE-EXCEPTION: R1, partial view of hkDataClass: the merged views hold the implementation as an untyped pointer or stand in headers that define hkDataClassImpl differently.
class hkDataClass
{
public:
    std::int32_t getNumMembers() const;  // callee at 0xc5b530

    // Fills one record of the array for every member that getNumMembers counts; a_infos must have the room.
    void getAllMemberInfo(hkArray<MemberInfo>& a_infos) const;

    hkDataClassImpl* impl;  // 00
};
