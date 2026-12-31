// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through Shape_b401e0.h, hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// The types here are stand-ins shared by the units that include this header, not the project's owner definitions.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ChildInfo::shape, ChildInfo::collisionFilterInfo, ChildInfo::shapeSize, ChildInfo::numChildShapes, hkpListShape::childInfo, hkpListShape::aabbHalfExtents, hkpListShape::aabbCenter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ChildInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// g_identityTransform, unk14, GetAabb, RecalcAabbExtents, SetShapes, unk20, unk40: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "Shape_b401e0.h"

extern const hkTransform g_identityTransform;

class hkpListShape : public Shape
{
public:
    struct ChildInfo
    {
        const Shape*  shape;                // 00
        std::uint32_t collisionFilterInfo;  // 08
        std::int32_t  shapeSize;            // 0C
        std::int32_t  numChildShapes;       // 10
        std::uint8_t  unk14[0xC];           // 14
    };

    void GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;
    void RecalcAabbExtents(hkAabb& a_out);
    void RecalcAabbExtents();  // callee at 0xb401c0
    void SetShapes(const Shape* const* a_shapes, std::int32_t a_numShapes, const std::uint32_t* a_filterInfo, std::int32_t a_addReferences);

    std::uint8_t       unk20[0x10];      // 20
    hkArray<ChildInfo> childInfo;        // 30
    std::uint8_t       unk40[0x10];      // 40
    hkVector4          aabbHalfExtents;  // 50
    hkVector4          aabbCenter;       // 60
};
