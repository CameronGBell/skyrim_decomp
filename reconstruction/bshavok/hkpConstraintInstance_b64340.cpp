// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb64340 hkpConstraintInstance::PointNullsToFixedRigidBody
// CI hash: 0xb64340 ?PointNullsToFixedRigidBody@hkpConstraintInstance@@QEAAXXZ
// Adapted bodies: none
#include "hkpConstraintInstance_b64340.h"

// A missing body stands for the world, which has a body for that.
void hkpConstraintInstance::PointNullsToFixedRigidBody()
{
    for (std::int32_t i = 0; i < 2; i++) {
        if (!entities[i]) {
            hkpEntity* other = GetOnlyEntity();
            if (other && other->world) {
                entities[i] = other->world->fixedRigidBody;
                entities[i]->AddReference();
            }
        }
    }
}
