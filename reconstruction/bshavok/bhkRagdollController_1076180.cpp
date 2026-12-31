// Source exposure: mixed (the pinned image listing; merged units of this project and the sources they name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x1076180 bhkRagdollController::Function1076180
// CI hash: 0x1076180 ?Function1076180@bhkRagdollController@@QEAAX_N@Z
// Adapted bodies: none
#include "bhkRagdollController_1076180.h"

// Puts the constraints of the ragdoll into the world of its bodies, or takes them out of it.
void bhkRagdollController::Function1076180(bool a_add)
{
    hkaRagdollInstance* const instance = ragdoll;
    if (!instance) {
        return;
    }

    // The owner of the first constraint tells whether the constraints are in a world.
    const void* const owner = instance->constraints._size && instance->constraints[0] ? instance->constraints[0]->getOwner() : nullptr;
    hkpWorld* const world = GetHavokWorld();
    if (!world) {
        return;
    }
    if (!a_add) {
        if (!owner) {
            return;
        }
    } else if (owner) {
        return;
    }

    bhkWorld* const wrapper = world->userData;
    if (!wrapper) {
        return;
    }
    if (a_add) {
        for (std::int32_t i = 0; i < instance->constraints._size; ++i) {
            if (!instance->constraints[i]->getOwner()) {
                wrapper->AddConstraint(instance->constraints[i]);
            }
        }
    } else {
        for (std::int32_t i = 0; i < instance->constraints._size; ++i) {
            if (instance->constraints[i]->getOwner()) {
                wrapper->RemoveConstraint(instance->constraints[i]);
            }
        }
    }
}
