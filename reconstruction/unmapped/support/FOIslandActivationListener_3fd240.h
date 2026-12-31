// Source exposure: mixed (community declarations; class names from the image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FOIslandActivationListener, hkpEntityListener, bhkRigidBody: EXE_RTTI STANDIN
// hkpEntityListener::entityAddedCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpEntity, NiRTTI, isActive, motionType: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::UpdateMotionState, bhkRigidBody::SetMotion, FindReferenceFor3D, IsRigidBody3fd240, IsActor3fd240, WorldObjectOwner3fd240, object3D, g_rigidBodyType3337678, kOwnerProperty, kWatchedLayer, kLayerMask, kKeyframedMotion, unk00, unkD0: GUESS(low)
// hkpWorldObject, GetHavokProperty, NiObject, NiPointer, TESObjectREFR, hkBool: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/FreeFunction_1047d80.h"
#include "../../bshavok/hkBool.h"
#include "../../gamebryo/nimain/NiAVObject_193770.h"
#include "../../skyrim_shared/refs/TESObjectREFR_180a90.h"

// Names a class and points at the entry of its base.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseType;  // 08
};
extern const NiRTTI g_rigidBodyType3337678;  // data at 0x3337678

class hkpEntity : public hkpWorldObject
{
public:
    hkBool isActive() const;               // callee at 0xb4b240
    void   UpdateMotionState(bool a_flag);  // callee at 0x3fd450

    std::uint8_t unkD0[0x90];  // 0D0
    std::uint8_t motionType;   // 160
};
static_assert(offsetof(hkpEntity, motionType) == 0x160, "hkpEntity::motionType offset");

// The game's owner of a physics body, which the body names in a property.
struct WorldObjectOwner3fd240
{
    std::uint8_t unk00[0x10];  // 00
    NiAVObject*  object3D;     // 10
};

class bhkRigidBody : public NiObject
{
public:
    void SetMotion(std::uint32_t a_motionType);  // callee at 0x10586b0
};

TESObjectREFR* FindReferenceFor3D(NiAVObject* a_object);  // callee at 0x2eece0

// Tells whether the object is of the class or of one derived from it.
inline bool IsRigidBody3fd240(const NiObject* a_object)
{
    const NiRTTI* type = a_object->GetRTTI();
    while (type) {
        if (type == &g_rigidBodyType3337678) {
            return true;
        }
        type = type->baseType;
    }
    return false;
}

// Whether a reference is an actor.
inline bool IsActor3fd240(const TESObjectREFR* a_reference)
{
    const TESObjectREFR* const actor = a_reference->formType == FormType::ActorCharacter ? a_reference : nullptr;
    return actor != nullptr;
}

class hkpEntityListener
{
public:
    virtual ~hkpEntityListener();                           // 00
    virtual void entityAddedCallback(hkpEntity* a_entity);  // 01
};

// Watches the bodies that enter the physics world. Its other base, which comes first in the image, is left out:
// the compared function is reached through this one and reads no member.
class FOIslandActivationListener : public hkpEntityListener
{
public:
    static constexpr std::uint32_t kLayerMask = 0x7F;
    static constexpr std::uint8_t  kWatchedLayer = 0x14;
    static constexpr std::uint32_t kOwnerProperty = 2;
    static constexpr std::uint32_t kKeyframedMotion = 4;

    void entityAddedCallback(hkpEntity* a_entity) override;  // 01, compared: 0x3fd240
};
