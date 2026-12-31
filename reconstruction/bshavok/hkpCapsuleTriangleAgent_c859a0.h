// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_aac9a0.h, hkpCollisionAgent_c839c0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCapsuleTriangleAgent: EXE_RTTI STANDIN; only what these functions need is declared
// CapsuleCache, SetupCapsuleTriangle, unk00, unk04, unk08, unk0C, unk10, Create, contactIds, cache: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCapsuleTriangleAgent (hkpIterativeLinearCastAgent)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCollisionAgent_c839c0.h"

struct CapsuleCache
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
    float unk10;  // 10
};
void SetupCapsuleTriangle(const __m128* a_vertices, CapsuleCache& a_cache);  // callee at 0xc93f60

class hkpCapsuleTriangleAgent : public hkpCollisionAgent
{
public:
    // Sets the cache up from the vertices of the triangle.
    hkpCapsuleTriangleAgent(const AgentBody& a_body, hkpContactMgr* a_manager) :
        hkpCollisionAgent(a_manager)
    {
        for (std::int32_t i = 0; i < 3; i++) {
            contactIds[i] = 0xFFFF;
        }
        SetupCapsuleTriangle(a_body.shape->vertices, cache);
    }
    virtual ~hkpCapsuleTriangleAgent();
    static hkpCollisionAgent* Create(void* a_unk1, const AgentBody& a_body, void* a_unk3, hkpContactMgr* a_manager);
    std::uint16_t contactIds[3];  // 18
    CapsuleCache  cache;          // 20
};
