// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBoxCapsuleIntersector, NiBoxCapsuleIntersector::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiIntersector, NiBox, NiCapsule, closestPoint, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiPoint3_2dfa60.h"

struct NiBox;

struct NiCapsule
{
    std::uint8_t pad00[0x3C];  // 00
    float radius;              // 3C
};
static_assert(offsetof(NiCapsule, radius) == 0x3C, "radius offset");

class NiIntersector
{
public:
    NiIntersector(float maxTime, float arg2, float arg3, std::uint32_t arg4);  // external
    virtual ~NiIntersector() = default;

    std::uint8_t pad08[0x38];  // 08
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");

class NiBoxCapsuleIntersector : public NiIntersector
{
public:
    NiBoxCapsuleIntersector(
        const NiBox& box,
        const NiCapsule& capsule,
        float maxTime,
        float arg2,
        float arg3,
        std::uint32_t arg4);  // compared: 0xf45520

    const NiBox* box;  // 40
    const NiCapsule* capsule;  // 48
    float invRadiusSq;  // 50
    NiPoint3 closestPoint;  // 54
};
static_assert(offsetof(NiBoxCapsuleIntersector, box) == 0x40, "box offset");
static_assert(offsetof(NiBoxCapsuleIntersector, invRadiusSq) == 0x50, "invRadiusSq offset");
static_assert(offsetof(NiBoxCapsuleIntersector, closestPoint) == 0x54, "closestPoint offset");
