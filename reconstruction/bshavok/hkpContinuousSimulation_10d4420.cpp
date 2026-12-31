// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, RTTI, CrashLogger names and layouts, community declarations and sibling similarity reports through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the shared simulation and entity declarations.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0x10d4420 hkpContinuousSimulation::ProcessEntities
// Adapted bodies: none.
#include "hkpContinuousSimulation_10d4420.h"

// Process the selected entities within the current simulation interval.
void hkpContinuousSimulation::ProcessEntities(hkpEntity** a_entities, int a_count, hkpWorld* a_world, unsigned a_flags)
{
    ++a_world->criticalOperationsLockCount;
    const __m128 saved = a_world->collisionInput->stepInfo.quad;
    const hkStepInfo step(currentTime, currentPsiTime);
    a_world->collisionInput->stepInfo.quad = step.quad;
    if (a_flags & 1) {
        for (int i = 0; i < a_count; ++i) {
            hkpEntity* entity = a_entities[i];
            if (entity->motionType != 5) {
                ShortenStep(currentTime, entity->state);
            }
        }
        Integrate_b833f0(step, a_entities, a_count, 0x150);
        CollideEntities(a_world->collisionInput, a_entities, a_count);
    }
    Unk_0C(a_entities, a_count, a_world, 1);
    if (a_flags & 2) {
        Process_10d4790(a_entities, a_count, a_world, nullptr);
    }
    if (a_flags & 4) {
        Process_10d54f0(a_entities, a_count, a_world->collisionInput);
    } else if (a_flags & 1) {
        Unk_0C(a_entities, a_count, a_world, 2);
    }
    if (--a_world->criticalOperationsLockCount == 0 && !a_world->blockExecutingPendingOperations) {
        if (a_world->pendingOperationsCount) {
            a_world->ProcessOperations_b5c3e0();
        }
        if (a_world->pendingOperationQueueCount == 1 && a_world->pendingBodyOperationsCount) {
            a_world->ProcessBodyOperations_b5c400();
        }
    }
    a_world->collisionInput->stepInfo.quad = saved;
}
