// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community and sibling declarations through included headers).
// Code origin: box preparation adapted from the project's hkpBoxBoxAgent_c79c20.cpp, query and collection reconstructed from the pinned image.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc79df0 hkpBoxBoxAgent::CollectBoxes
// Adapted bodies: preparation from hkpBoxBoxAgent::ProcessBoxes (CC0-1.0).
#include "hkpBoxBoxAgent_c79df0.h"

// Sends the contact between two boxes to the collector if the query found one.
void hkpBoxBoxAgent::CollectBoxes(const hkpCdBody& a_a, const hkpCdBody& a_b, const CollisionInput& a_input, hkpCdPointCollector& a_collector)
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
    pair.input = nullptr;
    pair.mgr = nullptr;
    pair.out = nullptr;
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
    hkBool found;
    hkContactPoint contact;
    pair.FindContact_c92130(found, contact);
    if (found) {
        hkpCdPoint point;
        point.contact = contact;
        point.cdBodyA = &a_a;
        point.cdBodyB = &a_b;
        point.unweldedNormal = contact.separatingNormal;
        a_collector.AddCdPoint(point);
    }
    AddTimerCommand(g_timerEnd);
}
