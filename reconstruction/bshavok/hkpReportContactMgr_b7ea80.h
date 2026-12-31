// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, hkpRigidBody, hkpReportContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpContactPointEvent::source, hkpContactPointEvent::bodies, hkpContactPointEvent::contactMgr, hkpContactPointEvent::type, hkpContactPointEvent::contactPoint, hkpContactPointEvent::contactPointProperties, hkpContactPointEvent::separatingVelocity, hkpContactPointEvent::rotateNormal, hkpRigidBody::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpContactPointEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what these functions need is declared
// unk38, unk39, unk3A, shapeKeys, unk58, unk60, FireWorldContactPoint, unk018, numContactListeners, FireContactPoint, ToiEvent, unk00, unk08, properties, Functionb7ea80: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpRigidBody (hkpEntity, hkpWorldObject); hkpReportContactMgr (hkpDynamicsContactMgr, hkpContactMgr)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct hkpContactPointEvent
{
    std::int32_t          source;                  // 00
    class hkpRigidBody*   bodies[2];               // 08
    void*                 contactMgr;              // 18
    std::int32_t          type;                    // 20
    hkContactPoint*       contactPoint;            // 28
    void*                 contactPointProperties;  // 30
    hkBool                unk38;                   // 38
    hkBool                unk39;                   // 39
    hkBool                unk3A;                   // 3A
    float*                separatingVelocity;      // 40
    float*                rotateNormal;            // 48
    std::uint32_t*        shapeKeys;               // 50
    void*                 unk58;                   // 58
    void*                 unk60;                   // 60
};

class hkpWorld;

void FireWorldContactPoint(hkpWorld* a_world, hkpContactPointEvent& a_event);  // callee at 0xb6b0a0

class hkpRigidBody : public hkReferencedObject
{
public:
    hkpWorld*     world;                // 010
    std::uint8_t  unk018[0x280];        // 018
    std::uint16_t numContactListeners;  // 298
};

void FireContactPoint(hkpRigidBody* a_body, hkpContactPointEvent& a_event);  // callee at 0xb68940

struct ToiEvent
{
    float         unk00;               // 00
    float         separatingVelocity;  // 04
    std::uint8_t  unk08[0x8];          // 08
    hkpRigidBody* bodies[2];           // 10
    void*         contactMgr;          // 20
    std::uint8_t  properties[0x20];    // 28
    std::uint32_t shapeKeys[10];       // 48
    hkContactPoint contactPoint;       // 70
};

class hkpReportContactMgr : public hkReferencedObject
{
public:
    void Functionb7ea80(ToiEvent& a_event, float a_rotateNormal);
};
