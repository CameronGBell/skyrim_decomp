// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiCollisionObject, bhkNiCollisionObject, bhkWorldObject, bhkRigidBody: EXE_RTTI
// sceneObject, flags, body, COL_LAYER and its enumerators: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBodyCinfo, rigidBody, collisionFilterInfo, Settings: GUESS(low); as in the merged bshavok/bhkRigidBody.h, whose engine base classes differ from those included here
// GetRigidBodyCinfo, a_created, unk1C, SlotNN, unkNN: GUESS(low); slot 2F hands out the settings, as GetCinfo does in the merged bshavok/bhkConstraintChain_10ecc50.h
// bhkWorldObject, bhkRigidBody: partial views; the classes between them and NiObject are left out
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSDebris_25f180.h"

enum class COL_LAYER : std::int32_t
{
    kWeapon = 5,
    kBiped = 8,
    kDebrisSmall = 19,
    kDebrisLarge = 20,
    kShellCasting = 25,
    kCharController = 30,
    kDeadBip = 32,
    kBipedNoCC = 33,
    kCollisionBox = 35
};

// What a rigid body was built from. Partial view.
struct bhkRigidBodyCinfo
{
    struct Settings
    {
        std::uint32_t collisionFilterInfo;  // 00, the low seven bits are the layer
    };

    std::uint8_t unk00[0x30];  // 00
    Settings     rigidBody;    // 30
};
static_assert(offsetof(bhkRigidBodyCinfo, rigidBody) == 0x30, "bhkRigidBodyCinfo::rigidBody offset");

class bhkWorldObject : public NiObject
{
public:
    ~bhkWorldObject() override;  // 00
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
};

class bhkRigidBody : public bhkWorldObject
{
public:
    ~bhkRigidBody() override;                                            // 00
    virtual bhkRigidBodyCinfo* GetRigidBodyCinfo(bool& a_created);  // 2F
};

class NiCollisionObject : public NiObject
{
public:
    ~NiCollisionObject() override;  // 00

    NiAVObject* sceneObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    ~bhkNiCollisionObject() override;  // 00

    std::uint32_t             flags;  // 18
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");
