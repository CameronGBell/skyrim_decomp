// Source exposure: mixed (the pinned image listing and its run-time type information; through hkpMultiRayShape_b465f0.h, CollisionPairList_ca31a0.h, VectorLanes_aa2540.h, hkpCdBody_b3fce0.h, hkClass_b05680.h, community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xb462a0 hkpMultiRayShape::hkpMultiRayShape
// CI hash: 0xb462a0 ??0hkpMultiRayShape@@QEAA@PEBURay@@HM@Z
// Adapted bodies: none
// kMultiRay, ray, left, direction: GUESS(low)
// ExpandBy: from bshavok/CollisionPairList_ca31a0.h, labelled there
// VectorLanes, Length3, Normalized3: from bshavok/VectorLanes_aa2540.h, labelled there
#include "hkpMultiRayShape_b462a0.h"
#include "CollisionPairList_ca31a0.h"
#include "VectorLanes_aa2540.h"

static constexpr std::int32_t kMultiRay = 25;  // the kind of this shape

// Keeps a copy of the rays. Each copy is made longer by the distance; the length before that stands beside its start.
hkpMultiRayShape::hkpMultiRayShape(const Ray* a_rays, std::int32_t a_count, float a_distance) :
    hkpShape(kMultiRay),
    distance(a_distance)
{
    Ray* ray = ExpandBy(rays, a_count);
    for (std::int32_t left = a_count - 1; left >= 0; --left) {
        ray->start.quad = a_rays->start.quad;
        ray->end.quad = a_rays->end.quad;
        hkVector4 direction;
        direction.quad = _mm_sub_ps(ray->end.quad, ray->start.quad);  // subtracts all lanes at once
        ray->start(3) = VectorLanes::Length3(direction.quad);
        direction.quad = VectorLanes::Normalized3(direction.quad);
        ray->end.quad = _mm_add_ps(_mm_mul_ps(direction.quad, _mm_set1_ps(distance)), ray->end.quad);  // multiplies and adds all lanes at once
        ++ray;
        ++a_rays;
    }
}
