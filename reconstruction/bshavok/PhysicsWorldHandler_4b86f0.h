// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations and the Fallout 4 sibling through the shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::ICollisionObjectHandler, PhysicsWorldHandler, bhkWorld: EXE_RTTI
// BSPSysHavokUpdateModifier: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); used with the author's permission as reported by the maintainer
// SetCollisionObjectHandler, replacement: from the accepted definition in BSPSysHavokUpdateModifier_f9dc90.cpp and its header, labelled there
// handler: GUESS(low); the pointer replaced at 0xf9dc90
// PhysicsWorldHandler::unk08, PhysicsWorldHandler::unk10, PhysicsWorldHandler::unk14: GUESS(low); offsets from the image; the creator fills unk08 and unk10 from a terrain effect's world and collision filter
// AddObjectWithVelocity, a_object, a_linear, a_angular, a_world, a_filter: GUESS(low)
// SceneObjectRef, NiPSysMeshUpdateModifier: from the included Gamebryo headers, labelled there
// NiAVObject: EXE_RTTI
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/SceneObjectRef.h"
#include "gamebryo/niparticle/NiPSysMeshUpdateModifier_fa18c0.h"

class bhkWorld;
class NiAVObject;
class NiPoint3;

class BSPSysHavokUpdateModifier : public NiPSysMeshUpdateModifier
{
public:
    class ICollisionObjectHandler
    {
    public:
        // The modifier deletes the old handler through this interface.
        virtual ~ICollisionObjectHandler() {}
        virtual void AddObjectWithVelocity(NiAVObject* a_object, const NiPoint3& a_linear, const NiPoint3& a_angular) = 0;
    };

    void SetCollisionObjectHandler(ICollisionObjectHandler* replacement);  // callee at 0xf9dc90

    ICollisionObjectHandler* handler;
};
static_assert(offsetof(BSPSysHavokUpdateModifier, handler) == 0x48, "collision handler offset");

class PhysicsWorldHandler : public BSPSysHavokUpdateModifier::ICollisionObjectHandler
{
public:
    PhysicsWorldHandler();

    // Keep the effect's world and collision filter for the particle callbacks.
    PhysicsWorldHandler(const SceneObjectRef<bhkWorld>& a_world, std::uint32_t a_filter) :
        unk08(a_world), unk10(a_filter)
    {}
    virtual ~PhysicsWorldHandler() = default;

    void AddObjectWithVelocity(NiAVObject* a_object, const NiPoint3& a_linear, const NiPoint3& a_angular) override;  // 01, compared: 0x4b87d0

    SceneObjectRef<bhkWorld> unk08;  // 08
    std::uint32_t       unk10;  // 10
    std::uint32_t       unk14;  // 14
};
static_assert(sizeof(PhysicsWorldHandler) == 0x18, "the size the deleting destructor frees");
