// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiBoxSphereIntersector, NiBoxSphereIntersector::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiIntersector, NiBox, NiSphere, closestPoint, fields: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiPoint3_2dfa60.h"

struct NiBox;

struct NiSphere
{
    std::uint8_t pad00[0x14];  // 00
    float radius;              // 14
};
static_assert(offsetof(NiSphere, radius) == 0x14, "radius offset");

class NiIntersector
{
public:
    NiIntersector(float maxTime, float arg2, float arg3, std::uint32_t arg4);  // external
    virtual ~NiIntersector() = default;

    std::uint8_t pad08[0x38];  // 08
};
static_assert(sizeof(NiIntersector) == 0x40, "NiIntersector size");

class NiBoxSphereIntersector : public NiIntersector
{
public:
    NiBoxSphereIntersector(
        const NiBox& box,
        const NiSphere& sphere,
        float maxTime,
        float arg2,
        float arg3,
        std::uint32_t arg4);  // compared: 0xf439b0

    const NiBox* box;  // 40
    const NiSphere* sphere;  // 48
    float invRadiusSq;  // 50
    NiPoint3 closestPoint;  // 54
};
static_assert(offsetof(NiBoxSphereIntersector, box) == 0x40, "box offset");
static_assert(offsetof(NiBoxSphereIntersector, invRadiusSq) == 0x50, "invRadiusSq offset");
static_assert(offsetof(NiBoxSphereIntersector, closestPoint) == 0x54, "closestPoint offset");
