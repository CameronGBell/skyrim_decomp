// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Unk01, Unk02, GetMaximumProjection, Unk04, Unk05, Unk06, GetAabb: GUESS(low); offsets and sizes are from the listing
// Shape: GUESS(low) STANDIN; only what these functions need is declared
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class Shape : public hkpShape
{
public:
    virtual void  Unk01();
    virtual void  Unk02();
    virtual float GetMaximumProjection(const hkVector4& a_direction) const;
    virtual void  Unk04();
    virtual void  Unk05();
    virtual void  Unk06();
    virtual void  GetAabb(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const;
};
