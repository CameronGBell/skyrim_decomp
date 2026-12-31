// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRayHitCollector, hkpSampledHeightFieldShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeRayCastOutput, hkpShapeRayCastCollectorOutput::normal, hkpShapeRayCastCollectorOutput::hitFraction, hkpRayHitCollector::AddRayHit, hkpRayHitCollector::earlyOutHitFraction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShapeRayCastCollectorOutput: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// hkpShapeRayCastOutput::normal, hkpShapeRayCastOutput::hitFraction, hkpShapeRayCastCollectorOutput::shapeKey: CRASHLOGGER_PDB(59818@2026.10.24)
// unk18, NearestHitCollector, hasHit, result, RotateNormalHitCollector, collector, CastRay, CastRayWithCollector, CastRayInternal: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
// Bases left out: hkpSampledHeightFieldShape (hkpHeightFieldShape)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpShapeRayCastOutput
{
    hkVector4 normal;       // 00
    float     hitFraction;  // 10
};
struct hkpShapeRayCastCollectorOutput
{
    __m128        normal;       // 00
    float         hitFraction;  // 10
    std::uint32_t shapeKey;     // 14
    std::uint64_t unk18;        // 18
};
class hkpRayHitCollector
{
public:
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit) = 0;
    float earlyOutHitFraction;  // 08
};
class NearestHitCollector : public hkpRayHitCollector
{
public:
    // No hit yet.
    explicit NearestHitCollector(hkpShapeRayCastOutput& a_result) :
        hasHit(false),
        result(&a_result)
    {
        earlyOutHitFraction = a_result.hitFraction;
    }
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit);
    hkBool                 hasHit;  // 10
    hkpShapeRayCastOutput* result;  // 18
};
class RotateNormalHitCollector : public hkpRayHitCollector
{
public:
    // Passes every hit on.
    explicit RotateNormalHitCollector(hkpRayHitCollector& a_collector) :
        collector(&a_collector)
    {
        earlyOutHitFraction = a_collector.earlyOutHitFraction;
    }
    virtual void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hit);
    hkpRayHitCollector* collector;  // 10
};
class hkpSampledHeightFieldShape
{
public:
    hkBool CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_result) const;
    void   CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const;
    void   CastRayInternal(const hkpShapeRayCastInput& a_input, const hkpCdBody* a_body, const void* a_unk3, float a_radius,
          hkpRayHitCollector* a_collector) const;  // callee at 0xb47110
};
