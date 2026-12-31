// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, run-time type information and sibling sources through the shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb8a530 Functionb8a530
// Adapted bodies: none.
#include "FreeFunction_b8a530.h"

// Integrate each motion with deactivation suspended and update the entity's collisions.
void Functionb8a530(const void* a_step, const void* a_solver, const unsigned char* a_buffer, hkpEntity** a_entities, int a_count)
{
    for (int i = 0; i < a_count; ++i) {
        auto* entity = a_entities[i];
        auto* motion = &entity->motion;
        // The solver gives the position of the accumulator in bytes within its buffer.
        auto accumulator = *reinterpret_cast<const Accumulator_10d9270*>(a_buffer + entity->solverData);
        accumulator.rotation.columnX = accumulator.linearVelocity;
        accumulator.rotation.columnY = accumulator.angularVelocity;
        auto saved = motion->deactivationIntegrateCounter;
        motion->deactivationIntegrateCounter = 0xff;
        Integrate_b860f0(a_step, a_solver, &accumulator, &motion, 1, 0);
        CollideEntities(entity->world->collisionInput, &entity, 1);
        motion->deactivationIntegrateCounter = saved;
    }
}
