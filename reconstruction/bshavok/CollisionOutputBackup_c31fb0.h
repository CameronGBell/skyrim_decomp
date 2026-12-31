// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; through the included header, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpProcessCollisionOutput, hkpProcessCollisionOutput::PotentialInfo, hkpProcessCollisionData, hkpProcessCollisionData::ToiInfo, hkpContactMgr, hkpProcessCdPoint: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the recorded layouts, written with the vector and contact point classes of the included header
// hkContactPointPropertiesWithExtendedUserData16, hkpContactPointProperties, hkGskCache16, hkPadSpu, hkpConstraintOwner, hkpAgentEntry: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// firstFreeContactPoint, constraintOwner, contactPoints, toi, potentialContacts, contactPoint, contact, contactPointId, time, seperatingVelocity, gskCache, properties, storage: CRASHLOGGER_PDB(59818@2026.10.24); the spelling of seperatingVelocity is the recorded one
// firstFreePotentialContact, firstFreeRepresentativeContact, representativeContacts, ContactRef, agentEntry, agentData: CRASHLOGGER_PDB(59818@2026.10.24)
// impulseApplied, internalSolverData, userData, friction, restitution, maxImpulse, flags, internalDataA, extendedUserDatas, vertices, dimA, dimB, bitFieldA, gskFlags, type: CRASHLOGGER_PDB(59818@2026.10.24)
// CollisionOutputBackup_c31fb0, Restore, RemoveToi, a_unusedA, a_unusedB, a_output, a_contactMgr, a_constraintOwner, a_properties: GUESS(low)
// Slot01, Slot02, Slot04, Slot06, Slot07: GUESS(low); placeholders by slot number
// AddContactPoint, RemoveContactPoint, a_bodyA, a_bodyB, a_input, a_gskCache, a_point, a_contactPointId: GUESS(low)
// unk0C, unk14: GUESS(low); placeholders by offset
// hkVector4, hkContactPoint, hkReferencedObject: from hkpCdBody_b3fce0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

class  hkpConstraintOwner;
struct hkpAgentEntry;
struct CollisionInput_c85ad0;

// guess: a value that the library may store wider on other machines.
template <class T>
struct hkPadSpu
{
    operator T() const { return storage; }

    T storage;  // 00
};

// A contact point with its number.
struct hkpProcessCdPoint
{
    hkContactPoint          contact;         // 00
    hkPadSpu<std::uint32_t> contactPointId;  // 20
};
static_assert(sizeof(hkpProcessCdPoint) == 0x30, "hkpProcessCdPoint size");

// guess: what the distance algorithm remembers of the last closest features.
struct hkGskCache16
{
    std::uint16_t vertices[4];  // 00
    std::uint8_t  dimA;         // 08
    std::uint8_t  dimB;         // 09
    std::uint8_t  bitFieldA;    // 0A
    std::uint8_t  gskFlags;     // 0B
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(hkGskCache16) == 0x10, "hkGskCache16 size");

struct hkpContactPointProperties
{
    // guess: the constructor, from the listing of 0xc31ac0.
    hkpContactPointProperties() : impulseApplied(0.0f), internalSolverData(0.0f) {}

    float         impulseApplied;      // 00
    float         internalSolverData;  // 04
    std::uint64_t userData;            // 08
    std::uint8_t  friction;            // 10
    std::uint8_t  restitution;         // 11
    std::uint8_t  maxImpulse;          // 12
    std::uint8_t  flags;               // 13
    std::uint32_t unk14;               // 14
    float         internalDataA;       // 18
};
static_assert(sizeof(hkpContactPointProperties) == 0x20, "hkpContactPointProperties size");

struct hkContactPointPropertiesWithExtendedUserData16 : hkpContactPointProperties
{
    std::uint32_t extendedUserDatas[7];  // 20
};
static_assert(sizeof(hkContactPointPropertiesWithExtendedUserData16) == 0x40, "hkContactPointPropertiesWithExtendedUserData16 size");

// What one pair of bodies has produced so far.
struct hkpProcessCollisionData
{
    // The time of impact of the pair.
    struct ToiInfo
    {
        // guess: the constructor. The time starts at the largest real of the library, a little under the largest float.
        ToiInfo() : time{3.40282e38f} {}

        hkContactPoint                                 contactPoint;        // 00
        hkPadSpu<float>                                time;                // 20
        hkPadSpu<float>                                seperatingVelocity;  // 24
        alignas(16) hkGskCache16                       gskCache;            // 30
        hkContactPointPropertiesWithExtendedUserData16 properties;          // 40
    };

    hkPadSpu<hkpProcessCdPoint*>  firstFreeContactPoint;  // 0000
    hkPadSpu<hkpConstraintOwner*> constraintOwner;        // 0008
    hkpProcessCdPoint             contactPoints[256];     // 0010
    ToiInfo                       toi;                    // 3010
};
static_assert(sizeof(hkpProcessCollisionData::ToiInfo) == 0x80, "hkpProcessCollisionData::ToiInfo size");
static_assert(offsetof(hkpProcessCollisionData, toi) == 0x3010, "hkpProcessCollisionData::toi offset");

struct hkpProcessCollisionOutput : hkpProcessCollisionData
{
    struct ContactRef
    {
        hkpProcessCdPoint* contactPoint;  // 00
        hkpAgentEntry*     agentEntry;    // 08
        void*              agentData;     // 10
    };

    // guess: points that may still be dropped when their neighbours have been seen.
    struct PotentialInfo
    {
        ContactRef*         firstFreePotentialContact;       // 0000
        hkpProcessCdPoint** firstFreeRepresentativeContact;  // 0008
        hkpProcessCdPoint*  representativeContacts[256];     // 0010
        ContactRef          potentialContacts[256];          // 0810
    };

    hkPadSpu<PotentialInfo*> potentialContacts;  // 3090
};
static_assert(sizeof(hkpProcessCollisionOutput::PotentialInfo) == 0x2010, "hkpProcessCollisionOutput::PotentialInfo size");
static_assert(sizeof(hkpProcessCollisionOutput) == 0x30A0, "hkpProcessCollisionOutput size");

class hkpContactMgr : public hkReferencedObject
{
public:
    virtual void Slot01();                                                                                                       // 01
    virtual void Slot02();                                                                                                       // 02
    virtual std::uint16_t AddContactPoint(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const CollisionInput_c85ad0& a_input, hkpProcessCollisionOutput& a_output, const void* a_gskCache, hkContactPoint& a_point);  // 03
    virtual void Slot04();                                                                                                       // 04
    virtual void RemoveContactPoint(std::uint16_t a_contactPointId, hkpConstraintOwner& a_constraintOwner);  // 05
    virtual void Slot06();                                                                                                       // 06
    virtual void Slot07();                                                                                                       // 07
    virtual void RemoveToi(hkpConstraintOwner* a_constraintOwner, hkContactPointPropertiesWithExtendedUserData16& a_properties);  // 08

    std::int32_t type;  // 10
};

// A copy of the parts of the output that processing one more pair changes.
struct CollisionOutputBackup_c31fb0
{
    explicit CollisionOutputBackup_c31fb0(const hkpProcessCollisionOutput& a_output);  // compared: 0xc31ac0
    void Restore(const void* a_unusedA, const void* a_unusedB, hkpProcessCollisionOutput& a_output, hkpContactMgr* a_contactMgr) const;  // compared: 0xc31fb0

    hkpProcessCdPoint*                       firstFreeContactPoint;  // 0000
    hkpProcessCollisionOutput::PotentialInfo potentialContacts;      // 0008
    hkpProcessCollisionData::ToiInfo         toi;                    // 2020
};
static_assert(offsetof(CollisionOutputBackup_c31fb0, toi) == 0x2020, "CollisionOutputBackup_c31fb0::toi offset");
