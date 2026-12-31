// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, community declarations, sibling symbol map and CrashLogger PDB names through hkpBvTreeAgent_c7c550.h).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc7e390 Functionc7e390
// CI hash: 0xc7e390 ?Functionc7e390@@YAXAEBUhkpCdBody@@0AEBUhkpLinearCastCollisionInput@@AEAUhkAabb@@@Z
// Adapted bodies: none.
#include "FreeFunction_c7e390.h"

// Expand the first body's box along its path in the second body's coordinates.
void Functionc7e390(const hkpCdBody& a_bodyA, const hkpCdBody& a_bodyB, const hkpLinearCastCollisionInput& a_input, hkAabb& a_aabb)
{
    hkTransform relative;
    relative.SetMulInverseMul(*static_cast<const hkTransform*>(a_bodyB.motion), *static_cast<const hkTransform*>(a_bodyA.motion));
    a_bodyA.shape->GetAabbImpl(&relative, a_input.tolerance, a_aabb);
    const auto* axes = static_cast<const hkTransform*>(a_bodyB.motion)->rotation;
    const auto delta = RotationMath::RotateInverse(axes[0], axes[1], axes[2], a_input.path);
    const auto zero = _mm_setzero_ps();  // Split the displacement at zero on each axis.
    const auto lower = _mm_min_ps(zero, delta);  // Negative displacement on each axis.
    const auto upper = _mm_max_ps(zero, delta);  // Positive displacement on each axis.
    ShiftCorner(a_aabb.min, lower);
    ShiftCorner(a_aabb.max, upper);
}
