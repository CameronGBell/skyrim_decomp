// Source exposure: mixed (the pinned image listing and its run-time type information; through hkMonitorStream_b413f0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpConvexListShape: EXE_RTTI STANDIN; only what these functions need is declared
// hkpShapeQueries, hkpChildContainer: GUESS(low) STANDIN; only what these functions need is declared
// g_timerShapeCollection, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, CastRay, CastRayWithCollector, GetChildShape, radius, children: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkMonitorStream_b413f0.h"

extern const char g_timerShapeCollection[];  // data at 0x19eb320

class hkpRayHitCollector;

struct hkpShapeRayCastOutput;

// The queries of a shape, which the shared declaration of hkpShape leaves out.
class hkpShapeQueries : public hkpShape
{
public:
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual hkBool CastRay(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const;                                        // 08
    virtual void   CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const;  // 09
};

class hkpChildContainer : public hkpShapeContainer
{
public:
    virtual const hkpShapeQueries* GetChildShape(std::uint32_t a_key, std::uint8_t* a_buffer) const;
};

class hkpConvexListShape : public hkpShapeQueries
{
public:
    void CastRayWithCollector(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const override;

    float             radius;    // 20
    hkpChildContainer children;  // 28
};
