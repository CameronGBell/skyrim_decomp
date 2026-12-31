// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TransformInverse, EntityTransform, unk00, transform, hkpPivotConstraintData, SetPivots, SetPivotA, SetPivotB, unk20, unk21: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

void TransformInverse(hkVector4& a_out, const hkTransform& a_transform, const hkVector4& a_point);  // callee at 0xaa7200
struct EntityTransform
{
    std::uint8_t unk00[0x170];  // 000
    hkTransform  transform;     // 170
};
class hkpPivotConstraintData
{
public:
    std::int32_t SetPivots(const EntityTransform& a_bodyA, const EntityTransform& a_bodyB, const hkVector4& a_pivot);
    std::int32_t SetPivotA(const hkVector4& a_pivot);  // callee at 0xb8b980
    std::int32_t SetPivotB(const hkVector4& a_pivot);  // callee at 0xb8ba40
    std::uint8_t  unk00[0x20];  // 00
    std::uint8_t unk20;         // 20
    std::uint8_t unk21;         // 21
};
