// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb8bb00 hkpPivotConstraintData::SetPivots
// CI hash: 0xb8bb00 ?SetPivots@hkpPivotConstraintData@@QEAAHAEBUEntityTransform@@0AEBUhkVector4@@@Z
// Adapted bodies: none
#include "hkpPivotConstraintData_b8bb00.h"

// Places both pivots at one point of the world.
std::int32_t hkpPivotConstraintData::SetPivots(const EntityTransform& a_bodyA, const EntityTransform& a_bodyB, const hkVector4& a_pivot)
{
    hkVector4 pivotA;
    hkVector4 pivotB;
    TransformInverse(pivotA, a_bodyA.transform, a_pivot);
    TransformInverse(pivotB, a_bodyB.transform, a_pivot);
    const std::int32_t result = SetPivotA(pivotA);
    SetPivotB(pivotB);
    unk20 = 1;
    unk21 = 1;
    return result;
}
