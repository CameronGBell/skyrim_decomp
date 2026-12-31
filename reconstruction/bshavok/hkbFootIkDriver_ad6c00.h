// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkQuaternion_ad7100.h and hkbContext_ad4a90.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbFootIkDriver: EXE_RTTI STANDIN; only what these functions need is declared
// LegData, position, normal, unk20, unk28, unk2C, GetBlendedValue, legs, groundRotation: GUESS(low); offsets and sizes are from the listing
// AlignToGround, FindGroundNormal, hkbFootIkGains_ad4a90, groundRotationShare, unk00, hkbRaycastInterface, a_context, a_raycast, a_output, a_gains, a_worldFromModel, a_normal: GUESS(low)
// hkbContext, hkbGeneratorOutput, hkQsTransform: from bshavok/hkbContext_ad4a90.h, labelled there
// hkQuaternion, vec: from bshavok/hkQuaternion_ad7100.h, labelled there
// hkVector4, quad: from bshavok/hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkQuaternion_ad7100.h"
#include "hkbContext_ad4a90.h"
#include "hkpCdBody_b3fce0.h"

class hkbRaycastInterface;

// What the driver keeps for one leg.
struct LegData
{
    hkVector4    position;    // 00
    hkVector4    normal;      // 10; guess: of the ground under the foot
    std::uint8_t unk20[0x8];  // 20
    float        unk28;       // 28
    std::uint8_t unk2C[0x4];  // 2C
};

// guess: how fast the parts of the body follow the ground.
struct hkbFootIkGains_ad4a90
{
    float unk00[8];             // 00
    float groundRotationShare;  // 20
};
static_assert(offsetof(hkbFootIkGains_ad4a90, groundRotationShare) == 0x20, "hkbFootIkGains_ad4a90::groundRotationShare offset");

class hkbFootIkDriver : public hkReferencedObject
{
public:
    float GetBlendedValue(float a_weight) const;

    // Turns the model so that its up axis follows the ground under the feet.
    void AlignToGround(const hkbContext& a_context, hkbRaycastInterface* a_raycast, hkbGeneratorOutput& a_output, const hkbFootIkGains_ad4a90& a_gains);  // compared: 0xad4a90
    // guess: gives the normal of the ground under the feet.
    void FindGroundNormal(const hkbContext& a_context, const hkQsTransform& a_worldFromModel, hkbRaycastInterface* a_raycast, hkVector4& a_normal);  // callee at 0xad4da0

    hkArray<LegData>     legs;            // 10
    std::uint8_t         unk20[0x10];     // 20
    hkQuaternion         groundRotation;  // 30; the last share of a turn towards the ground's normal
};
