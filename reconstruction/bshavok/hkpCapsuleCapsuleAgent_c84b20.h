// Source exposure: mixed (sibling symbol map; the pinned image listing and its run-time type information; names and layouts of the included shared headers, labelled there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCapsuleCapsuleAgent: EXE_RTTI STANDIN; only what these functions need is declared
// getPenetrations, getClosestPoints, linearCast, processCollision: SYMBOLS(tesv-2013-map)
// Slot01, Slot02: GUESS(low); placeholders by slot number
// a_collector, a_startCollector, g_timerNameCapsuleCapsule: GUESS(low)
// hkpLinearCastCollisionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// contactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
// contactPointIds, kContactPoints, kNoContactPoint, CollideCapsules, a_pointsA, a_radiusA, a_pointsB, a_radiusB, a_points, a_bodyA, a_bodyB, a_input, a_output: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/FreeFunction_c85ad0.h"
#include "bshavok/CollisionOutputBackup_c31fb0.h"
#include "bshavok/hkMonitorStream_b413f0.h"

struct hkpLinearCastCollisionInput;

extern const char g_timerNameCapsuleCapsule[];  // data at 0x1a1a5e0

constexpr std::int32_t  kContactPoints = 3;
constexpr std::uint16_t kNoContactPoint = 0xFFFF;

// Finds up to three contact points of two capsules; callee at 0xc94190.
void CollideCapsules(const hkVector4* a_pointsA, float a_radiusA, const hkVector4* a_pointsB, float a_radiusB, hkContactPoint* a_points);

class hkpCapsuleCapsuleAgent : public hkReferencedObject
{
public:
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void getPenetrations(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput_c85ad0& a_input, hkpCdBodyPairCollector& a_collector);  // 03
    virtual void getClosestPoints(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput_c85ad0& a_input, hkpCdPointCollector& a_collector);    // 04
    virtual void linearCast(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkpCdPointCollector& a_collector, hkpCdPointCollector* a_startCollector);  // 05
    virtual void processCollision(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput_c85ad0& a_input, hkpProcessCollisionOutput& a_output);  // 06, compared: 0xc84b20

    hkpContactMgr* contactMgr;                       // 10
    std::uint16_t  contactPointIds[kContactPoints];  // 18
};
static_assert(offsetof(hkpCapsuleCapsuleAgent, contactPointIds) == 0x18, "hkpCapsuleCapsuleAgent::contactPointIds offset");
