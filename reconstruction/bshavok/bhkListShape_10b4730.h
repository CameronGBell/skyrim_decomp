// Source exposure: mixed (the pinned image listing and its run-time type information; through bshavok/bhkRigidBody.h, CommonLibSSE-NG declarations, 2013 map names, CrashLogger PDB names, sibling symbol-file names and sibling hints).
// Code origin: original reconstruction from the pinned image listing; the shape bases come from bshavok/bhkCapsuleShape_1088490.h, the loop follows bhkNiTriStripsShape::RegisterStreamables (0x108a6d0).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the loop, from bhkNiTriStripsShape::RegisterStreamables 0x108a6d0 (reconstruction/unmapped/support/bhkNiTriStripsShape_108a6d0.cpp).
// hkpListShape10b4730: EXE_RTTI STANDIN; the class in the image is hkpListShape, only what the function reads
// hkpListShape::ChildInfo, hkpListShape::childInfo, shape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// numChildren, unk08, unk28: GUESS(low)
// bhkListShape_10b4730: EXE_RTTI STANDIN; the class in the image is bhkListShape
// bhkShapeCollection10b4730: GUESS(low) STANDIN; which base class owns the version at 0x1082d60 is not established
// NiObject::RegisterStreamables: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkCapsuleShape_1088490.h"

// hkpListShape, the Havok shape behind the list wrapper.
class hkpListShape10b4730 : public hkpShapeCollection
{
public:
    struct ChildInfo
    {
        const hkpShape* shape;     // 00
        std::uint64_t   unk08[3];  // 08
    };
    static_assert(sizeof(ChildInfo) == 0x20, "ChildInfo size");

    std::uint64_t unk28;        // 28
    ChildInfo*    childInfo;    // 30
    std::uint32_t numChildren;  // 38
};
static_assert(offsetof(hkpListShape10b4730, childInfo) == 0x30, "hkpListShape10b4730::childInfo offset");
static_assert(offsetof(hkpListShape10b4730, numChildren) == 0x38, "hkpListShape10b4730::numChildren offset");

// bhkShapeCollection with its own version of the slot, which the merged class lacks; it only hands on to NiObject's.
class bhkShapeCollection10b4730 : public bhkShapeCollection
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A, callee at 0x1082d60
};

// bhkListShape, the wrapper of a shape made of a list of child shapes. The view in bshavok/bhkListShape_10b4b00.h sits on the
// merged base; this one needs the base above.
class bhkListShape_10b4730 : public bhkShapeCollection10b4730
{
public:
    bool RegisterStreamables(NiStream& a_stream) override;  // 1A, compared: 0x10b4730
};
