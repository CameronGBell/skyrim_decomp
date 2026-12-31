// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpSimpleContactConstraintData_b7ded0.h, community declarations, CrashLogger PDB names and sibling comparisons).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpEntity, hkpContactMgr, hkpWorld, hkpSimpleConstraintContactMgr: EXE_RTTI STANDIN; only what these functions need is declared
// hkpEntity::world: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// uid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk140: GUESS(low)
// hkpContactMgr::world: GUESS(low)
// hkpContactPointProperties, contactPointId, contactPointProperties, entityA, entityB, callbackFiredFrom, internalContactMgr, constraintOwner, Functionb6c9a0, Functionb68c30, unk18, numContactListeners, type, RemoveToi, unk20: GUESS(low); offsets and sizes are from the listing
// hkpContactPointRemovedEvent: GUESS(low) STANDIN; only what these functions need is declared
// Bases left out: hkpEntity (hkpWorldObject); hkpSimpleConstraintContactMgr (hkpDynamicsContactMgr)
// RemoveContactPoint, a_id, a_owner, contactData, unk70, constraint, unk88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSimpleContactConstraintData_b7ded0.h"

class hkpEntity;
class hkpContactMgr;
struct hkpContactPointProperties;

struct hkpContactPointRemovedEvent
{
    hkpContactPointRemovedEvent(std::uint16_t a_contactPointId, hkpContactPointProperties* a_properties, hkpEntity* a_entityA,
        hkpEntity* a_entityB, hkpContactMgr* a_contactMgr, void* a_constraintOwner) :
        contactPointId(a_contactPointId),
        contactPointProperties(a_properties),
        entityA(a_entityA),
        entityB(a_entityB),
        internalContactMgr(a_contactMgr),
        constraintOwner(a_constraintOwner)
    {}

    std::uint16_t              contactPointId;          // 00
    hkpContactPointProperties* contactPointProperties;  // 08
    hkpEntity*                 entityA;                 // 10
    hkpEntity*                 entityB;                 // 18
    hkpEntity*                 callbackFiredFrom;       // 20
    hkpContactMgr*             internalContactMgr;      // 28
    void*                      constraintOwner;         // 30
};

class hkpWorld;

void Functionb6c9a0(hkpWorld* a_world, hkpContactPointRemovedEvent& a_event);
void Functionb68c30(hkpEntity* a_entity, hkpContactPointRemovedEvent& a_event);

class hkpEntity : public hkReferencedObject
{
public:
    hkpWorld*     world;                // 10
    std::uint8_t  unk18[0x124];         // 18
    std::uint32_t uid;                  // 13C
    std::uint8_t  unk140[0x158];        // 140
    std::uint16_t numContactListeners;  // 298
};

class hkpContactMgr : public hkReferencedObject
{
public:
    std::int32_t type;   // 10
    hkpWorld*    world;  // 18
};

class hkpSimpleConstraintContactMgr : public hkpContactMgr
{
public:
    virtual void RemoveToi(void* a_constraintOwner, hkpContactPointProperties& a_properties);

    void RemoveContactPoint(std::uint16_t a_id, hkpConstraintOwner& a_owner);

    std::uint8_t                   unk20[8];     // 20
    hkpSimpleContactConstraintData contactData;  // 28
    std::uint8_t                   unk70[8];     // 70
    hkReferencedObject             constraint;   // 78, guess: the counted base of the embedded constraint
    std::uint8_t                   unk88[0x18];  // 88
    hkpEntity*                     entityA;      // A0
    hkpEntity*                     entityB;      // A8
};
