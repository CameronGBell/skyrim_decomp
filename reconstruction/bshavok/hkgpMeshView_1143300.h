// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClosestQuery, point, unk10, unk20, unk30, distance, isInside, unk45, hkgpMeshView, GetClosestPoint, Query: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct ClosestQuery
{
    ClosestQuery();  // callee at 0x1150990
    hkVector4    point;        // 00
    hkVector4    unk10;        // 10
    hkVector4    unk20;        // 20
    hkVector4    unk30;        // 30
    float        distance;     // 40
    std::uint8_t isInside;     // 44
    std::uint8_t unk45[0x1B];  // 45
};
class hkgpMeshView
{
public:
    float GetClosestPoint(const hkVector4& a_point, hkVector4& a_out, bool* a_isInside) const;
    void  Query(const hkVector4& a_point, ClosestQuery& a_query, bool a_unk3) const;  // callee at 0x1142d30
};
