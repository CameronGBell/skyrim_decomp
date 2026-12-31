// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there; sibling decompilation code).
// Code origin: adapted
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbf3820 hkaRagdollInstance::clone
// Adapted bodies: hkaRagdollInstance::clone
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/animation/ragdoll/instance/hkaragdollinstance.cpp:420
#include "hkaRagdollInstance_bf3820.h"

// Copies the bodies and the constraints, joins each copied constraint to the copies of its two bodies and makes a ragdoll of them.
hkaRagdollInstance* hkaRagdollInstance::clone(std::int32_t a_mode) const
{
    const std::int32_t numBodies = rigidBodies._size;
    const std::int32_t numConstraints = constraints._size;

    hkLocalArray<hkReferencedObject*> newBodies(numBodies);
    newBodies.setSize(numBodies);
    hkLocalArray<hkReferencedObject*> newConstraints(numConstraints);
    newConstraints.setSize(numConstraints);

    ClonedBodyMap bodyMap;
    for (std::int32_t i = 0; i < numBodies; ++i) {
        newBodies[i] = static_cast<const hkpRigidBody*>(rigidBodies[i])->Clone();
        bodyMap.insert(hkContainerHeapAllocator::getAllocator(), reinterpret_cast<std::uint64_t>(rigidBodies[i]), reinterpret_cast<std::uint64_t>(newBodies[i]));
    }

    for (std::int32_t i = 0; i < numConstraints; ++i) {
        hkpEntity* entityA = static_cast<const hkpConstraintInstance*>(constraints[i])->entities[0];
        hkpEntity* entityB = static_cast<const hkpConstraintInstance*>(constraints[i])->entities[1];
        hkpEntity* newEntityA = reinterpret_cast<hkpEntity*>(bodyMap.getWithDefault(reinterpret_cast<std::uint64_t>(entityA), 0));
        hkpEntity* newEntityB = reinterpret_cast<hkpEntity*>(bodyMap.getWithDefault(reinterpret_cast<std::uint64_t>(entityB), 0));
        newConstraints[i] = static_cast<const hkpConstraintInstance*>(constraints[i])->clone(newEntityA, newEntityB, a_mode);
    }

    hkaRagdollInstance* instance = new hkaRagdollInstance(newBodies, newConstraints, skeleton, boneToRigidBodyMap);
    for (std::int32_t i = 0; i < numBodies; ++i) {
        newBodies[i]->removeReference();
    }
    for (std::int32_t i = 0; i < numConstraints; ++i) {
        newConstraints[i]->removeReference();
    }
    return instance;
}
