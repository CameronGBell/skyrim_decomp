// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources, through merged units; sibling symbol map; the image's run-time type information; the sources the included headers name).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6a4a10 Actor::Function6a4a10
// CI hash: 0x6a4a10 ?Function6a4a10@Actor@@QEAAX_N@Z
// Adapted bodies: the inline helpers named in the header
#include "Actor_6a4a10.h"

// guess: the layer that stands for no particular one.
static constexpr COL_LAYER kAnyLayer = static_cast<COL_LAYER>(0);

// guess: puts the target of the actor's fly action request in the actor's own collision group, so that the two do not collide,
// and keeps the target's group in the request. At the end of the action the target gets the kept group back.
void Actor::Function6a4a10(bool a_begin)
{
    BSTSmartPointer<PathingRequest> request;
    GetActorMover()->Function792040(request);
    if (request && request->GetTypeId() == PathingRequestFlyActionType_4f5b00()) {
        PathingRequestFlyAction* const flyAction = static_cast<PathingRequestFlyAction*>(request.get());
        const std::uint32_t group = a_begin ? GetCharControllerFilter(this).GetSystemGroup() : flyAction->uiTargetCollisionGroup;

        ObjectRefHandlePtr target(flyAction->hTarget);
        if (target) {
            Actor* const      targetActor = target->AsActor();
            NiAVObject* const object3D = target->Get3D2();

            if (a_begin) {
                std::uint32_t targetGroup = 0;
                if (targetActor) {
                    targetGroup = GetCharControllerFilter(targetActor).GetSystemGroup();
                } else if (bhkCollisionObject* const collision = NiAVObject::FindCollisionObjectRecursive(object3D)) {
                    if (const bhkRigidBody* const body = collision->GetRigidBody()) {
                        // NOTE: original keeps the whole filter here, not only its group.
                        targetGroup = body->GetCollisionFilter().filter;
                    }
                }
                flyAction->uiTargetCollisionGroup = targetGroup;
            }

            if (targetActor) {
                if (bhkWorldObject* const wrapper = GetPhysicsWrapper(targetActor)) {
                    Function66cea0(wrapper, WithSystemGroup(wrapper->GetCollisionFilter(), group));
                }
            }
            if (object3D) {
                object3D->SetCollisionLayerAndGroup(kAnyLayer, group);
            }
        }
    }
}
