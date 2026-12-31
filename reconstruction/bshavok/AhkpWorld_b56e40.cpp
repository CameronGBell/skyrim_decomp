// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb56e40 AhkpWorld_b56e40::RemovePhysicsSystem
// CI hash: 0xb56e40 ?RemovePhysicsSystem@AhkpWorld_b56e40@@QEAAXPEBUPhysicsSystem_b56e40@@@Z
#include "AhkpWorld_b56e40.h"

// Removes constraints, actions, entities, and phantoms belonging to a physics system.
void AhkpWorld_b56e40::RemovePhysicsSystem(const PhysicsSystem_b56e40* a_system)
{
    for (std::int32_t i = 0; i < a_system->constraints.size; ++i) {
        ConstraintInstance_b56e40* constraint = a_system->constraints.data[i];
        if (constraint != nullptr && constraint->owner != nullptr) {
            RemoveConstraint(constraint);
        }
    }

    for (std::int32_t i = 0; i < a_system->actions.size; ++i) {
        void* action = a_system->actions.data[i];
        if (action != nullptr) {
            RemoveAction(action);
        }
    }

    if (a_system->entities.IndexOf(nullptr) == -1) {
        RemoveEntityBatch(a_system->entities.data, a_system->entities.size);
    } else {
        for (std::int32_t i = 0; i < a_system->entities.size; ++i) {
            void* entity = a_system->entities.data[i];
            if (entity != nullptr) {
                RemoveEntity(entity);
            }
        }
    }

    if (a_system->phantoms.IndexOf(nullptr) == -1) {
        RemovePhantomBatch(a_system->phantoms.data, a_system->phantoms.size);
    } else {
        for (std::int32_t i = 0; i < a_system->phantoms.size; ++i) {
            void* phantom = a_system->phantoms.data[i];
            if (phantom != nullptr) {
                RemovePhantom(phantom);
            }
        }
    }
}
