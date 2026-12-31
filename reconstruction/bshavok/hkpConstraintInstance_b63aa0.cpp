// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb63aa0 hkpConstraintInstance::GetPivotsInWorld
// CI hash: 0xb63aa0 ?GetPivotsInWorld@hkpConstraintInstance@@QEBAXAEAUhkVector4@@0@Z
// Adapted bodies: none
#include "hkpConstraintInstance_b63aa0.h"

// Both pivots, moved from their bodies into the world.
void hkpConstraintInstance::GetPivotsInWorld(hkVector4& a_pivotA, hkVector4& a_pivotB) const
{
    const hkVector4    pivotA = GetPivotA(data);
    const hkVector4    pivotB = GetPivotB(data);
    const hkTransform* transformA = entityA->transform;
    const hkTransform* transformB = entityB->transform;
    SetTransformedPosition(a_pivotA, *transformA, pivotA);
    SetTransformedPosition(a_pivotB, *transformB, pivotB);
}
