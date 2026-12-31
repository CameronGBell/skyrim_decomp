// Source exposure: mixed (pinned image listing and RTTI, CrashLogger layouts, community declarations and merged multi-sphere ray cast, similarity to the Fallout 3 sibling reported after drafting).
// Code origin: original body, declarations follow bshavok/hkpMultiSphereShape_b45d10.h and bshavok/hkpBvShape_b36c00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb45db0 hkpMultiSphereShape::CastRayWithCollectorImpl
// CI hash: 0xb45db0 ?CastRayWithCollectorImpl@hkpMultiSphereShape@@UEBAXAEBUhkpShapeRayCastInput@@AEBVhkpCdBody@@AEAVhkpRayHitCollector@@@Z
// Adapted bodies: none.
#include "hkpMultiSphereShape_b45db0.h"

// Report each hit in world space, filling its place with the last pending hit.
void hkpMultiSphereShape::CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_body, hkpRayHitCollector& a_collector) const
{
    SphereDistances distances;
    int indices[8];
    int hits = FindNearestSphere(a_input, spheres, numSpheres, distances, indices);
    hkpShapeRayCastOutput output;
    while (hits) {
        output.Reset();
        int index = FillRayOutput(spheres, numSpheres, distances, indices, hits, a_input, output);
        const auto* transform = static_cast<const hkTransform*>(a_body.motion);
        output.normal.quad = transform->RotateDirection(output.normal.quad);
        a_collector.AddRayHit(a_body, output);
        --hits;
        distances[index] = distances[hits];
        indices[index] = indices[hits];
    }
}
