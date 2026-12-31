// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpCdBody_b3fce0.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpGskfAgent: EXE_RTTI STANDIN; only what these functions need is declared
// unk10, manifold: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpGskfAgent (hkpGskBaseAgent, hkpIterativeLinearCastAgent, hkpCollisionAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"
#include "hkpGskManifold.h"

class hkpGskfAgent : public hkReferencedObject
{
public:
    virtual void RemovePoint(std::uint16_t a_contactPointId);

    std::uint8_t   unk10[0x30];  // 10
    hkpGskManifold manifold;     // 40
};
