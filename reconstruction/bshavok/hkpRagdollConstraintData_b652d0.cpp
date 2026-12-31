// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpRagdollConstraintData_b64e80.h, PackedVector_b4fba0.h and VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb652d0 hkpRagdollConstraintData::SetInBodySpace
// CI hash: 0xb652d0 ?SetInBodySpace@hkpRagdollConstraintData@@QEAAXAEBUhkVector4@@00000@Z
#include "hkpRagdollConstraintData_b652d0.h"

// Sets both frames from a pivot, a plane axis and a twist axis in each body's space; the motors aim at the second frame.
void hkpRagdollConstraintData::SetInBodySpace(const hkVector4& a_pivotA, const hkVector4& a_pivotB, const hkVector4& a_planeAxisA,
    const hkVector4& a_planeAxisB, const hkVector4& a_twistAxisA, const hkVector4& a_twistAxisB)
{
    hkRotation& rotationA = atoms.transforms.transformA.rotation;
    hkRotation& rotationB = atoms.transforms.transformB.rotation;
    rotationA.col0 = a_twistAxisA;
    NormalizeColumn(rotationA.col0);
    rotationA.col1 = a_planeAxisA;
    NormalizeColumn(rotationA.col1);
    rotationA.col2.quad = VectorDirection::Cross(rotationA.col0.quad, rotationA.col1.quad);
    atoms.transforms.transformA.translation = a_pivotA;
    rotationB.col0 = a_twistAxisB;
    NormalizeColumn(rotationB.col0);
    rotationB.col1 = a_planeAxisB;
    NormalizeColumn(rotationB.col1);
    rotationB.col2.quad = VectorDirection::Cross(rotationB.col0.quad, rotationB.col1.quad);
    atoms.transforms.transformB.translation = a_pivotB;
    atoms.ragdollMotors.target_bRca = atoms.transforms.transformB.rotation;
}
