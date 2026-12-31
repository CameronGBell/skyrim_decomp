// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing, community declarations, sibling symbol map and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb73750 hkpPointToPathConstraintData::ConfigurePath
// Adapted bodies: none.
#include "hkpPointToPathConstraintData_b73750.h"

// guess: Build the frame of the point nearest the supplied position and express it in the first body's space.
void hkpPointToPathConstraintData::ConfigurePath(const hkTransform& a_a, const hkTransform& a_b,
    const hkVector4& a_point, PathCurve_b73750* a_path, const hkTransform& a_frame)
{
    unk30 = a_path;
    unk40[1] = a_frame;
    hkTransform space;
    SetMul(space, a_b, a_frame);
    hkVector4 projected;
    SetTransformedInversePosition(projected, space, a_point);
    const float parameter = unk30._ptr->ClosestPoint(0.0f, projected, projected);
    hkVector4 tangent;
    hkVector4 normal;
    unk30._ptr->Tangent(parameter, tangent);
    unk30._ptr->Normal(parameter, normal);

    hkTransform local;
    local.rotation.col0 = tangent;
    local.rotation.col1 = normal;
    const auto p = _mm_mul_ps(_mm_shuffle_ps(tangent.quad, tangent.quad, 0xC9), _mm_shuffle_ps(normal.quad, normal.quad, 0xD2));  // cyclic products of tangent and normal
    const auto q = _mm_mul_ps(_mm_shuffle_ps(tangent.quad, tangent.quad, 0xD2), _mm_shuffle_ps(normal.quad, normal.quad, 0xC9));  // products with the opposite permutation
    local.rotation.col2.quad = _mm_sub_ps(p, q);  // third axis from the cross product
    local.translation = projected;
    hkTransform frame;
    SetMul(frame, a_frame, local);
    SetMul(space, a_b, frame);
    hkTransform relative;
    relative.setMulInverseMul(a_a, space);
    unk40[0] = relative;
}
