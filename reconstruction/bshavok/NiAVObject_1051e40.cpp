// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; symbol names of sibling builds through the merged header named in the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1051e40 NiAVObject::SetBipedCollisionEnabledRecursive
// CI hash: 0x1051e40 ?SetBipedCollisionEnabledRecursive@NiAVObject@@SAXPEAV1@_N@Z
// Adapted bodies: none
#include "NiAVObject_1051e40.h"

// Turns collisions on or off for every rigid body of a subtree that is in one of the skeleton layers.
void NiAVObject::SetBipedCollisionEnabledRecursive(NiAVObject* a_object, bool a_enabled)
{
    if (!a_object) {
        return;
    }

    if (const bhkCollisionObject* collision = a_object->GetCollisionObject()) {
        if (bhkRigidBody* body = collision->GetRigidBody()) {
            switch (body->GetCollisionFilter().GetLayer()) {
            case COL_LAYER::kBiped:
            case COL_LAYER::kDeadBip:
            case COL_LAYER::kBipedNoCC:
                body->SetCollisionEnabled(a_enabled);
                break;
            }
        }
    }

    if (NiNode* node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->children._freeIdx; ++i) {
            SetBipedCollisionEnabledRecursive(node->children._data[i].get(), a_enabled);
        }
    }
}
