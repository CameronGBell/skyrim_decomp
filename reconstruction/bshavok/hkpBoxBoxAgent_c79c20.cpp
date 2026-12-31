// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling similarities through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc79c20 hkpBoxBoxAgent::ProcessBoxes
// Adapted bodies: none.
#include "hkpBoxBoxAgent_c79c20.h"

// Prepares the boxes and their relative placement for the contact calculation.
void hkpBoxBoxAgent::ProcessBoxes(const hkpCdBody& a_a, const hkpCdBody& a_b, const CollisionInput& a_input, void* a_out)
{
    AddTimerCommand(g_timer1a19ac0);
    const auto& boxA = static_cast<const hkpBoxShape&>(*a_a.shape);
    const auto& boxB = static_cast<const hkpBoxShape&>(*a_b.shape);
    const auto sizeA = _mm_add_ps(_mm_set1_ps(boxA.radius), boxA.halfExtents.quad);  // Expand all coordinates equally.
    const auto sizeB = _mm_add_ps(_mm_set1_ps(boxB.radius), boxB.halfExtents.quad);  // Expand all coordinates equally.
    hkTransform relative;
    relative.setMulInverseMul(*static_cast<const hkTransform*>(a_a.motion), *static_cast<const hkTransform*>(a_b.motion));
    BoxPair_c79c20 pair;
    pair.first = &a_a;
    pair.second = &a_b;
    pair.input = &a_input;
    pair.mgr = contactMgr;
    pair.out = a_out;
    pair.transformA = a_a.motion;
    pair.transformB = a_b.motion;
    pair.relative = relative;
    pair.sizeA = sizeA;
    pair.sizeB = sizeB;
    pair.threshold = 0.01f;
    pair.margin = _mm_set1_ps(a_input.tolerance);  // Broadcast the scalar tolerance.
    pair.expandedA = _mm_add_ps(pair.margin, sizeA);  // Add the margin to every axis.
    pair.expandedB = _mm_add_ps(pair.margin, sizeB);  // Add the margin to every axis.
    pair.tolerance = a_input.tolerance;
    pair.Resolve_c90210(contactPoints);
    AddTimerCommand(g_timerEnd);
}
