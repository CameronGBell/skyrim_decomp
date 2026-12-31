// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25f2b0 Function25f2b0
// CI hash: 0x25f2b0 ?Function25f2b0@@YA_NPEAVNiAVObject@@@Z
// Adapted bodies: none
// found, collision, body, created, node, child, i: GUESS(low)
#include "BGSDebris_25f2b0.h"

// True when a rigid body on the object, or on anything below it, is on a collision layer other than those of debris, weapons and bodies.
bool Function25f2b0(NiAVObject* a_root)
{
    bool found = false;
    if (!a_root) {
        return false;
    }
    if (const bhkNiCollisionObject* const collision = dynamic_cast<bhkNiCollisionObject*>(static_cast<NiCollisionObject*>(a_root->collisionObject))) {
        if (bhkRigidBody* const body = dynamic_cast<bhkRigidBody*>(collision->body.get())) {
            bool created;
            switch (static_cast<COL_LAYER>(body->GetRigidBodyCinfo(created)->rigidBody.collisionFilterInfo & 0x7F)) {
            case COL_LAYER::kWeapon:
            case COL_LAYER::kBiped:
            case COL_LAYER::kDebrisSmall:
            case COL_LAYER::kDebrisLarge:
            case COL_LAYER::kShellCasting:
            case COL_LAYER::kCharController:
            case COL_LAYER::kDeadBip:
            case COL_LAYER::kBipedNoCC:
            case COL_LAYER::kCollisionBox:
                break;
            default:
                return true;
            }
        }
    }
    if (const NiNode* const node = a_root->AsNode()) {
        for (std::uint32_t i = 0; i < node->childrenFreeIdx; ++i) {
            if (!found) {
                NiAVObject* const child = node->children[i];
                found = Function25f2b0(child);
            }
        }
    }
    return found;
}
