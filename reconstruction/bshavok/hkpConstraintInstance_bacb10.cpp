// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names, also through the included headers; 2013 map names and sibling locations through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; the constraint data comes from the merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling; the function matches only that way.
// 0xbacb10 hkpConstraintInstance_bacb10::ConvertToLimitsbacb10
// CI hash: 0xbacb10 ?ConvertToLimitsbacb10@hkpConstraintInstance_bacb10@@QEAAPEAV1@XZ
// Adapted bodies: none
// original, limits, source, hinge, ragdoll, instance: GUESS(low)
#include "hkpConstraintInstance_bacb10.h"

// Makes a constraint between the same two bodies that only limits how they turn, with the axes and the angles of this one.
// Two kinds of constraint come back as they are, with one more reference; for any other kind the answer is null.
hkpConstraintInstance_bacb10* hkpConstraintInstance_bacb10::ConvertToLimitsbacb10()
{
    const hkpConstraintData_bacb10* const original = data;
    hkpConstraintData* limits;
    switch (original->GetType()) {
    case hkpConstraintData_bacb10::kLimitedHinge: {
        const hkpLimitedHingeConstraintData* const source = static_cast<const hkpLimitedHingeConstraintData*>(static_cast<const hkpConstraintData*>(original));
        hkpHingeLimitsData_bacb10* const hinge = new hkpHingeLimitsData_bacb10;
        hinge->atoms.rotations.rotationA = source->atoms.transforms.transformA.rotation;
        hinge->atoms.rotations.rotationB = source->atoms.transforms.transformB.rotation;
        hinge->atoms.angLimit = source->atoms.angLimit;
        hinge->atoms.twoDAng = source->atoms.twoDAng;
        limits = hinge;
        break;
    }
    case hkpConstraintData_bacb10::kRagdoll: {
        const hkpRagdollConstraintData* const source = static_cast<const hkpRagdollConstraintData*>(static_cast<const hkpConstraintData*>(original));
        hkpRagdollLimitsData* const ragdoll = new hkpRagdollLimitsData;
        ragdoll->atoms.rotations.rotationA = source->atoms.transforms.transformA.rotation;
        ragdoll->atoms.rotations.rotationB = source->atoms.transforms.transformB.rotation;
        ragdoll->atoms.twistLimit = source->atoms.twistLimit;
        ragdoll->atoms.planesLimit = source->atoms.planesLimit;
        ragdoll->atoms.coneLimit = source->atoms.coneLimit;
        ragdoll->setConeLimitStabilization(source->atoms.coneLimit.memOffsetToAngleOffset != 0);
        limits = ragdoll;
        break;
    }
    case hkpConstraintData_bacb10::kType12:
    case hkpConstraintData_bacb10::kType13:
        addReference();
        return this;
    default:
        return nullptr;
    }
    hkpConstraintInstance_bacb10* const instance = new hkpConstraintInstance_bacb10(GetEntityA(), GetEntityB(), limits, GetPriority());
    limits->removeReference();
    return instance;
}
