// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; a sibling decompilation body, read while drafting; the pinned image listing; through the included merged headers, the sources named there).
// Code origin: original declarations; the body in the .cpp is adapted, as said there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpShapeRayCastOutput, hkpWorldRayCastOutput, normal, hitFraction, extraInfo, shapeKeys, shapeKeyIndex, rootCollidable: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the two base classes of the first are one struct here
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpAabbPhantom_b4e380.h"
#include "bshavok/hkpAabbPhantom_b4e4d0.h"

// What a shape reports about the nearest hit of a ray.
struct hkpShapeRayCastOutput
{
    __m128                    normal;         // 00
    float                     hitFraction;    // 10
    std::int32_t              extraInfo;      // 14
    alignas(16) std::uint32_t shapeKeys[8];   // 20
    std::int32_t              shapeKeyIndex;  // 40
};
static_assert(sizeof(hkpShapeRayCastOutput) == 0x50, "hkpShapeRayCastOutput size");

// The nearest thing a ray has hit so far.
struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    const hkpCollidable* rootCollidable;  // 50
};
static_assert(offsetof(hkpWorldRayCastOutput, shapeKeyIndex) == 0x40, "hkpWorldRayCastOutput::shapeKeyIndex offset");
static_assert(offsetof(hkpWorldRayCastOutput, rootCollidable) == 0x50, "hkpWorldRayCastOutput::rootCollidable offset");
