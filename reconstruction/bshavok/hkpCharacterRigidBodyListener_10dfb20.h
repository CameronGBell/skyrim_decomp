// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB layouts and names; through hkpWorld_b5e5d0.h, the sources named there, with sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCharacterRigidBody, hkpCharacterRigidBodyListener, hkpRigidBody, hkpLinkedCollidable: EXE_RTTI STANDIN; declared here because the merged views of them (bhkCharRigidBodyController_109b640.h) belong to another hkArray and another stack array, whose release does not compile to these bytes
// hkpContactMgr, hkpSimpleConstraintContactMgr, hkpAgentNnEntry: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what this function needs is declared
// hkpCollisionEntry: GUESS(low) STANDIN
// hkpRigidBody::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpContactMgr::type, hkpAgentNnEntry::contactMgr, hkpCollisionEntry::agentEntry, hkpCollisionEntry::partner: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCharacterRigidBodyListener::CharacterCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpCharacterRigidBodyListener::ReportContactPoints, hkpCharacterRigidBody::character, CopyCollisionEntries, hkpContactMgr::GetAllContactPointIds, hkpContactMgr::kSimpleConstraint: GUESS(low)
// hkpSimpleConstraintContactMgr::numContactPointIds, hkpContactMgr::unk14, a_contactPointIds, a_collidable, a_entries, a_world, a_character, a_body: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpWorld_b5e5d0.h"

class hkpCharacterRigidBody;

// The collidable of an entity, which also lists what it is in contact with.
class hkpLinkedCollidable : public hkpCollidable
{
};

// Keeps the contact points between two bodies.
class hkpContactMgr : public hkReferencedObject
{
public:
    enum Type : std::int32_t
    {
        kSimpleConstraint = 0
    };

    virtual void Slot01();                                                                // 01
    virtual void Slot02();                                                                // 02
    virtual void Slot03();                                                                // 03
    virtual void Slot04();                                                                // 04
    virtual void Slot05();                                                                // 05
    virtual void Slot06();                                                                // 06
    virtual void Slot07();                                                                // 07
    virtual void Slot08();                                                                // 08
    virtual void Slot09();                                                                // 09
    virtual void Slot0A();                                                                // 0A
    virtual void Slot0B();                                                                // 0B
    virtual void GetAllContactPointIds(hkArray<std::uint16_t>& a_contactPointIds) const;  // 0C

    Type          type;   // 10
    std::uint32_t unk14;  // 14
};

class hkpSimpleConstraintContactMgr : public hkpContactMgr
{
public:
    std::uint64_t unk18[6];            // 18
    std::int32_t  numContactPointIds;  // 48
};
static_assert(offsetof(hkpSimpleConstraintContactMgr, numContactPointIds) == 0x48, "hkpSimpleConstraintContactMgr::numContactPointIds offset");

// The collision agent between two collidables.
struct hkpAgentNnEntry
{
    std::uint64_t  unk00;       // 00
    hkpContactMgr* contactMgr;  // 08
};

// One contact in a collidable's list.
struct hkpCollisionEntry
{
    hkpAgentNnEntry*           agentEntry;  // 00
    const hkpLinkedCollidable* partner;     // 08
};
static_assert(sizeof(hkpCollisionEntry) == 0x10, "hkpCollisionEntry size");

// Copies the contacts of a collidable.
void CopyCollisionEntries(const hkpLinkedCollidable& a_collidable, hkArray<hkpCollisionEntry>& a_entries);  // callee at 0xc03870

// A body of the physics library; only its collidable is declared.
class hkpRigidBody : public hkReferencedObject
{
public:
    std::uint64_t       unk10[2];    // 10
    hkpLinkedCollidable collidable;  // 20
};

// The physics library's character body.
class hkpCharacterRigidBody : public hkReferencedObject
{
public:
    std::uint64_t unk10[2];   // 10
    hkpRigidBody* character;  // 20
};

// Hears about the contacts of a character body.
class hkpCharacterRigidBodyListener : public hkReferencedObject
{
public:
    virtual void Slot01();                                                                                      // 01
    virtual void Slot02();                                                                                      // 02
    virtual void Slot03();                                                                                      // 03
    virtual void CharacterCallback(void* a_world, void* a_character, void* a_arg3, void* a_arg4, void* a_arg5);  // 04, the body at 0x10dfd60

    // Tells the listener about the contact points of every contact that the character has.
    void ReportContactPoints(hkpWorld* a_world, hkpCharacterRigidBody* a_body);  // compared: 0x10dfb20
};
