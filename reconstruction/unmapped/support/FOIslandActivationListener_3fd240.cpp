// Source exposure: mixed (community declarations; class names from the image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3fd240 FOIslandActivationListener::entityAddedCallback
// CI hash: 0x3fd240 ?entityAddedCallback@FOIslandActivationListener@@UEAAXPEAVhkpEntity@@@Z
// Adapted bodies: the switch over the motion types from reconstruction/unmapped/support/hkpEntityListener_3fd370.cpp; IsRigidBody3fd240 in the header from reconstruction/skyrim_shared/sky/SkyShaderProperty40e770.h (IsKindOf40e770).

#include "FOIslandActivationListener_3fd240.h"

// Updates a body that enters awake and can move. A sleeping one of the watched layer is made keyframed, unless it belongs to an actor.
void FOIslandActivationListener::entityAddedCallback(hkpEntity* a_entity)
{
    if (!a_entity) {
        return;
    }
    if (a_entity->isActive()) {
        switch (a_entity->motionType) {
        case 4:
        case 5:
        case 7:
            break;
        default:
            a_entity->UpdateMotionState(false);
            break;
        }
    } else {
        const std::uint32_t layer = a_entity->m_kCollidable.m_broadPhaseHandle.collisionFilterInfo & kLayerMask;
        if (static_cast<std::uint8_t>(layer) == kWatchedLayer) {
            const auto* const owner = static_cast<const WorldObjectOwner3fd240*>(GetHavokProperty(a_entity, kOwnerProperty).data);
            NiAVObject* const object = owner ? owner->object3D : nullptr;
            NiPointer<TESObjectREFR> reference;
            if (object) {
                reference = FindReferenceFor3D(object);
            }
            if (reference && !IsActor3fd240(reference.get())) {
                NiObject* const body = reinterpret_cast<NiObject*>(a_entity->m_userData);
                if (body && IsRigidBody3fd240(body)) {
                    static_cast<bhkRigidBody*>(body)->SetMotion(kKeyframedMotion);
                }
            }
        }
    }
}
