// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same shape as hkpRigidBody_b4cff0.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xb4d260 hkpRigidBody_b4d260::applyAngularImpulseAsCriticalOperation
// CI hash: 0xb4d260 ?applyAngularImpulseAsCriticalOperation@hkpRigidBody_b4d260@@QEAAXAEBUhkVector4@@@Z
// Adapted bodies: the compared body, after hkpRigidBody_b4cff0::setLinearVelocityAsCriticalOperation (bshavok/hkpRigidBody_b4cff0.cpp)
#include "hkpRigidBody_b4d260.h"

// Applies an angular impulse now, or queues it while the world is locked for critical operations.
void hkpRigidBody_b4d260::applyAngularImpulseAsCriticalOperation(const hkVector4& a_impulse)
{
    hkpWorld_b5c280* world = static_cast<hkpWorld_b5c280*>(static_cast<void*>(m_world));
    if (world && world->criticalOperationsLockCount) {
        VelocityOperation operation(hkWorldOperation::kApplyAngularImpulse, this, a_impulse);
        world->queueOperation(operation);
    } else {
        WakeAndApplyAngularImpulse(a_impulse);
    }
}
