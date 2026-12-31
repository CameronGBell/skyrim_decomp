// Source exposure: mixed (the pinned image listing and its run-time type information; names and layouts of the included shared headers, labelled there; a location in the Fallout 3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-root-includes.json
// 0xc83ad0 hkpSphereTriangleAgent::getClosestPoint
// Adapted bodies: none
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009c0000_o2_2.cpp:1824 resembles hkpSphereTriangleAgent::getClosestPoint (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "hkpSphereTriangleAgent_c83ad0.h"

// Finds the contact of a sphere and a triangle that are closer than the tolerance: 0 for none, else 1 or 2.
std::int32_t hkpSphereTriangleAgent::getClosestPoint(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle, const CollisionInput_c85ad0& a_input, const TriangleCache_c83800& a_cache, hkContactPoint& a_point)
{
    const hkpConvexShape* const   sphere = static_cast<const hkpConvexShape*>(a_sphere.shape);
    const hkpTriangleShape* const triangle = static_cast<const hkpTriangleShape*>(a_triangle.shape);
    const hkVector4&              centre = static_cast<const hkTransform*>(a_sphere.motion)->translation;

    hkVector4 vertices[kTrianglePoints];
    TransformPoints(*static_cast<const hkTransform*>(a_triangle.motion), triangle->vertices, kTrianglePoints, vertices);

    Distance_c83800    result;
    const std::int32_t feature = GetDistance(centre.quad, &vertices[0].quad, a_cache, result, nullptr);

    const float radius = triangle->radius;
    const float radiusSum = radius + sphere->radius;
    std::int32_t points;
    if (result.distance < radiusSum + a_input.tolerance) {
        hkVector4 position;
        position.quad = _mm_add_ps(centre.quad, _mm_mul_ps(_mm_set1_ps(radius - result.distance), result.normal));  // from the centre onto the surface of the triangle
        a_point.separatingNormal.quad = result.normal;
        a_point.position = position;
        a_point.separatingNormal(3) = result.distance - radiusSum;
        points = feature != 0 ? 2 : 1;
    } else {
        points = 0;
    }
    return points;
}
