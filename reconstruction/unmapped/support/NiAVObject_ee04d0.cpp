// Source exposure: mixed (pinned image, community and sibling headers, CrashLogger and symbol names through NiNode_ee1330.h).
// Code origin: original reconstruction from the pinned image, with declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee04d0 NiAVObject::CopyMembers
// CI hash: 0xee04d0 ?CopyMembers@NiAVObject@@QEAAXPEAV1@AEAVNiCloningProcess@@@Z
// Adapted bodies: none
#include "NiAVObject_ee04d0.h"

// Copy the inherited state and local transform and connect the collision clone to its new owner.
void NiAVObject::CopyMembers(NiAVObject* a_dest, NiCloningProcess& a_cloning)
{
    CopyObjectNETMembers(this, a_dest, a_cloning);
    a_dest->flags = flags;
    a_dest->local = local;
    if (collisionObject) {
        a_dest->collisionObject = static_cast<NiCollisionObject*>(collisionObject->CreateClone(a_cloning));
        if (a_dest->collisionObject && a_dest->collisionObject->sceneObject != a_dest) {
            a_dest->collisionObject->SetSceneObject(a_dest);
        }
    }
}
