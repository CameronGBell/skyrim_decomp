// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources named in the included headers; 2013 map names and a sibling through the included headers).
// Code origin: original reconstruction from the pinned image listing; the block of the thread comes from the included allocator header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbd44a0 BShkbAnimationGraph::Unk_09
// Adapted bodies: none
#include "BShkbAnimationGraph_bd44a0.h"

// Takes the rigid bodies of the model that do not belong to the ragdoll out of their worlds.
void BShkbAnimationGraph::Unk_09()
{
    if (!ragdollDriver || !ragdollDriver->getRagdoll()) {
        return;
    }

    StackRigidBodyArray bodies(kNumLocalBodies);
    rootNode->CollectAllHavokObjects(bodies);
    const hkaRagdollInstance* const ragdoll = GetRagdoll();
    for (std::int32_t i = 0; i < bodies.size; ++i) {
        if (ragdoll->rigidBodies.IndexOf(bodies.data[i]) == RigidBodyArray::kNotFound && bodies.data[i]) {
            hkpWorld* const world = bodies.data[i]->world;
            if (world) {
                const WriteLock     lock(world);
                hkpRigidBody* const body = bodies.data[i];
                body->getWorld()->removeEntity(body);
            }
        }
    }
}
