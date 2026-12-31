// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, hkpContactMgr_c7a200.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpBoxBoxAgent: EXE_RTTI STANDIN; only what these functions need is declared
// BoxBoxContactPoint, featureId, contactPointId, Cleanup, unk18, contactPoints, unk40, numContactPoints: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpBoxBoxAgent (hkpIterativeLinearCastAgent)
// ProcessBoxes, a_a, a_b, a_input, a_out: GUESS(low)
// CollectBoxes, a_collector: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpContactMgr_c7a200.h"

struct CollisionInput;

struct BoxBoxContactPoint
{
    std::uint16_t featureId;       // 00
    std::uint16_t contactPointId;  // 02
};

class hkpBoxBoxAgent : public hkpCollisionAgent
{
public:
    void Cleanup(void* a_constraintOwner) override;
    static void CollectBoxes(const hkpCdBody& a_a, const hkpCdBody& a_b, const CollisionInput& a_input, hkpCdPointCollector& a_collector);
    void ProcessBoxes(const hkpCdBody& a_a, const hkpCdBody& a_b, const CollisionInput& a_input, void* a_out);

    std::uint8_t       unk18[0x8];        // 18
    BoxBoxContactPoint contactPoints[8];  // 20
    std::uint8_t       unk40;             // 40
    std::uint8_t       numContactPoints;  // 41
};
