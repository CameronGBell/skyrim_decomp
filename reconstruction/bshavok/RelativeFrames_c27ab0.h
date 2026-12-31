// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// RelativeFrames_c27ab0, Combine, first, second, basis, unk40, unkC0, a_left, a_right, a_out, left, right, delta, local: GUESS(low) STANDIN
// SpatialVec_c55760, linear, angular, hkTransform, rotation, quad, RotateDirection, RotationMath, RotateInverse: from the included headers, labelled there
#pragma once

#include "ArticulatedChain_c55760.h"
#include "hkpCdBody_b3fce0.h"
#include "RotationMath.h"

struct RelativeFrames_c27ab0
{
    void Combine(const SpatialVec_c55760& a_left, const SpatialVec_c55760& a_right, __m128& a_out) const;

    hkTransform first;
    std::uint8_t unk40[0x40];
    hkTransform second;
    std::uint8_t unkC0[0x40];
    hkTransform basis;
};
