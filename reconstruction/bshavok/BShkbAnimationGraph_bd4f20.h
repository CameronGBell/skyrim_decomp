// Source exposure: mixed (the pinned image listing and its run-time type information; powerof3/CommonLibSSE declarations; CommonLibSSE-NG declarations; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpRigidBody, hkpConstraintInstance, bhkWorld, hkpWorld, hkaSkeleton, hkaRagdollInstance, hkbRagdollDriver, BShkbAnimationGraph: EXE_RTTI STANDIN; only what these functions need is declared
// BoneEntry, WriteLock: GUESS(low) STANDIN; only what these functions need is declared
// hkaSkeleton::bones: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// hkpRigidBody::world, hkpConstraintInstance::owner, hkpConstraintInstance::data, hkaRagdollInstance::rigidBodies, hkaRagdollInstance::constraints, hkaRagdollInstance::skeleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMotionType, kKeyframed, kFixed, Kind, kWrite, IsFixedOrKeyframed, unk00, unk18, motionType, isEnabled, setEnabled, modifiers, bodies, LockForWrite, UnlockForWrite, AddConstraint, unk000, userData, name, lockTranslation, unk10, getWorld, getBoneIndexOfRigidBody, boneMap, getRagdoll, world, kind, GetWorld, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, Unk0B, Unk0C, EnableRagdollConstraints, unk008, ragdollDriver: GUESS(low); offsets and sizes are from the listing
// BShkbAnimationGraph::GetGraphVariableBool, BShkbAnimationGraph::GetGraphVariableInt, BShkbAnimationGraph::GetGraphVariableFloat: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BShkbAnimationGraph::GetGraphVariableNiPoint3: GUESS(low)
// hkpConstraintInstance::getOwner, bhkWorld::AddConstraint, bhkWorld::RemoveConstraint: GUESS(low); used by bhkRagdollController_1076180.cpp
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkReferencedObject_af3a50.h"

class hkpWorld;
class BSFixedString;
struct NiPoint3;
enum hkpMotionType : std::uint8_t
{
    kKeyframed = 4,
    kFixed = 5
};

class hkpRigidBody
{
public:
    // Such a body does not move by itself.
    bool IsFixedOrKeyframed() const { return motionType == kFixed || motionType == kKeyframed; }

    std::uint8_t unk00[0x10];   // 00
    hkpWorld*    world;         // 10
    std::uint8_t unk18[0x148];  // 18
    std::uint8_t motionType;    // 160
};

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkBool isEnabled() const;             // callee at 0xb642c0
    void   setEnabled(bool a_isEnabled);  // callee at 0xb64290
    // The owner that the constraint belongs to while it is in a world, or null.
    void* getOwner() const { return owner; }

    void*         owner;      // 10
    void*         data;       // 18
    void*         modifiers;  // 20
    hkpRigidBody* bodies[2];  // 28
};

class bhkWorld
{
public:
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00
    void AddConstraint(hkpConstraintInstance* a_constraint);     // callee at 0x1049ef0
    void RemoveConstraint(hkpConstraintInstance* a_constraint);  // callee at 0x104aa10
};

class hkpWorld
{
public:
    void AddConstraint(hkpConstraintInstance* a_constraint);  // callee at 0xb55940

    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};

struct BoneEntry
{
    void* name;             // 00
    bool  lockTranslation;  // 08
};

class hkaSkeleton : public hkReferencedObject
{
public:
    std::uint8_t unk10[0x18];  // 10
    BoneEntry*   bones;        // 28
};

class hkaRagdollInstance : public hkReferencedObject
{
public:
    hkpWorld*    getWorld() const;                                            // callee at 0xbdc7a0
    std::int32_t  getBoneIndexOfRigidBody(const hkpRigidBody* a_body) const;  // callee at 0xacad50

    hkArray<hkpRigidBody*>          rigidBodies;  // 10
    hkArray<hkpConstraintInstance*> constraints;  // 20
    hkArray<std::int32_t>           boneMap;      // 30
    hkaSkeleton*                    skeleton;     // 40
};

class hkbRagdollDriver : public hkReferencedObject
{
public:
    hkaRagdollInstance* getRagdoll() const;  // callee at 0xac6cb0
};

// Holds the write lock of the game's world object that belongs to a physics world.
class WriteLock
{
public:
    enum Kind : std::int32_t
    {
        kWrite = 1
    };

    explicit WriteLock(hkpWorld* a_world) : world(a_world), kind(kWrite)
    {
        if (world && world->userData) {
            world->userData->LockForWrite();
        }
    }
    ~WriteLock()
    {
        if (world && world->userData) {
            world->userData->UnlockForWrite();
        }
    }

    hkpWorld*    world;  // 00
    std::int32_t kind;   // 08, the kind of lock that is held; nothing reads it here
};

inline hkpWorld* GetWorld(const hkpRigidBody* a_body) { return a_body ? a_body->world : nullptr; }

class BShkbAnimationGraph
{
public:
    virtual ~BShkbAnimationGraph();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual void Unk0B();
    virtual void Unk0C();
    virtual void EnableRagdollConstraints();  // 0D

    bool GetGraphVariableBool(const BSFixedString& a_variableName, bool& a_out) const;          // callee at 0xbd3350
    bool GetGraphVariableInt(const BSFixedString& a_variableName, std::int32_t& a_out) const;   // callee at 0xbd34e0
    bool GetGraphVariableFloat(const BSFixedString& a_variableName, float& a_out) const;        // callee at 0xbd3420
    bool GetGraphVariableNiPoint3(const BSFixedString& a_variableName, NiPoint3& a_out) const;  // callee at 0xbd35a0

    std::uint8_t      unk008[0xE8];   // 008
    hkbRagdollDriver* ragdollDriver;  // 0F0
};
