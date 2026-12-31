// Source exposure: mixed (the pinned image listing, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling references through the shared headers).
// Code origin: original reconstruction from the pinned image listing using the shared pair query.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xcc5f90 ResolveFace
// Adapted bodies: none.
#include "FreeFunction_cc5f90.h"

// Search up to ten faces for nonnegative weights and interpolate a point on the first shape.
void ResolveFace(PairQuery_cc4c40& a_query, FaceSet_cc5f90& a_faces, PairFace_cc5f90* a_face, PairResult_cc4c40& a_result)
{
    hkVector4 weights;
    for (int attempt = 0; attempt < 10; ++attempt) {
        a_query.differences[0] = a_face->first->difference;
        a_query.differences[1] = a_face->second->difference;
        a_query.differences[2] = a_face->third->difference;
        Weights_c93590(g_vector19ba670, a_query.differences[0], a_query.differences[1], a_query.differences[2], weights);
        if (weights(0) >= 0.0f && weights(1) >= 0.0f && weights(2) >= 0.0f) {
            break;
        }
        // NOTE: original advances even on the last attempt, keeping the weights of the face just tested.
        a_face = NextFace_cc8300(a_faces, a_face);
    }
    const auto& first = *a_face->first;
    a_query.pointsA[0] = first.pointA;
    a_query.pointsB[0] = first.pointB;
    const auto& second = *a_face->second;
    a_query.pointsA[1] = second.pointA;
    a_query.pointsB[1] = second.pointB;
    const auto& third = *a_face->third;
    a_query.pointsA[2] = third.pointA;
    a_query.pointsB[2] = third.pointB;
    a_query.count = 3;

    const __m128 x = _mm_mul_ps(_mm_set1_ps(weights(0)), a_query.pointsA[0].quad);  // first weighted point
    const __m128 y = _mm_mul_ps(_mm_set1_ps(weights(1)), a_query.pointsA[1].quad);  // second weighted point
    const __m128 z = _mm_mul_ps(_mm_set1_ps(weights(2)), a_query.pointsA[2].quad);  // third weighted point
    a_result.point.quad = _mm_add_ps(_mm_add_ps(y, x), z);                         // combine the points
    a_result.distance = -a_face->distance;
    a_result.normal.quad = _mm_xor_ps(a_face->normal.quad, g_signBits1864da0.quad);  // reverse the normal
}
