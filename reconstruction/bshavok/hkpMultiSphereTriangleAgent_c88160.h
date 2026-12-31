// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpCollisionAgent_c839c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiSphereTriangleAgent: EXE_RTTI STANDIN; only what these functions need is declared
// Create, cache, contactIds: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpMultiSphereTriangleAgent (hkpIterativeLinearCastAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionAgent_c839c0.h"

class hkpMultiSphereTriangleAgent : public hkpCollisionAgent
{
public:
    // No contacts yet.
    hkpMultiSphereTriangleAgent(const AgentBody& a_body, hkpContactMgr* a_manager) :
        hkpCollisionAgent(a_manager)
    {
        for (std::int32_t i = 0; i < 8; i++) {
            contactIds[i] = 0xFFFF;
        }
        SetupTriangle(a_body.shape->vertices, cache);
    }
    virtual ~hkpMultiSphereTriangleAgent();
    static hkpCollisionAgent* Create(void* a_unk1, const AgentBody& a_body, void* a_unk3, hkpContactMgr* a_manager);
    TriangleCache cache;          // 18
    std::uint16_t contactIds[8];  // 28
};
