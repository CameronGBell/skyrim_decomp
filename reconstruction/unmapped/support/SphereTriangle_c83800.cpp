// Source exposure: mixed (the pinned image listing and the sources labelled in bshavok/hkpConvexTransformShape_b41c60.h and its includes).
// Code origin: original reconstruction using the transform and timer in the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc83800 SphereTriangle_c83800::GetPenetrations
// CI hash: 0xc83800 ?GetPenetrations@SphereTriangle_c83800@@SAXAEBUhkpCdBody@@0AEBUhkpCollisionInput@@AEAVPairCollector_c83800@@@Z
#include "SphereTriangle_c83800.h"

// Test the sphere centre in triangle space and report a pair when the rounded surfaces overlap.
void SphereTriangle_c83800::GetPenetrations(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle,
    const hkpCollisionInput&, PairCollector_c83800& a_collector)
{
    hkTimerSplitList(g_timerSphereTriangle_c83800);
    const auto* sphere = static_cast<const RoundedShape_c83800*>(a_sphere.shape);
    const auto* triangle = static_cast<const Triangle_c83800*>(a_triangle.shape);
    TriangleCache_c83800 cache;
    SetupTriangle(triangle->vertices, cache);

    const auto* transform = static_cast<const hkTransform*>(a_triangle.motion);
    const __m128 centre = transform->TransformedInversePosition(static_cast<const hkTransform*>(a_sphere.motion)->translation);
    Distance_c83800 result;
    GetDistance(centre, triangle->vertices, cache, result, nullptr);
    if (result.distance < sphere->radius + triangle->radius) {
        a_collector.AddPair(a_sphere, a_triangle);
    }
    hkTimerSplitList(g_timerEnd);
}
