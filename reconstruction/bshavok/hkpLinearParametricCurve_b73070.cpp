// Source exposure: mixed (the pinned image listing and its run-time type information; the public Fallout 4 sibling decompilation through the merged header that names the members; through bshavok/hkpLinearParametricCurve_b73070.h and bshavok/VectorDirection.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb73070 hkpLinearParametricCurve::Normal
// CI hash: 0xb73070 ?Normal@hkpLinearParametricCurve@@UEBAXMAEAUhkVector4@@@Z
// Adapted bodies: none
#include "hkpLinearParametricCurve_b73070.h"
#include "bshavok/VectorDirection.h"

// A direction at right angles to the path at the given place, with the length 1.
void hkpLinearParametricCurve::Normal(float a_t, hkVector4& a_normalOut) const
{
    hkVector4 tangent;
    Tangent(a_t, tangent);
    // NOTE: original compares the plain dot product with the y axis; a path that runs against that axis is not told apart.
    if (!(VectorDirection::DotValue3(g_identityTransform.rotation.col1.quad, tangent.quad) >= 0.98f)) {
        a_normalOut.quad = VectorDirection::Cross(tangent.quad, m_dirNotParallelToTangentAlongWholePath.quad);
    } else {
        VectorDirection::SetPerpendicular(a_normalOut, tangent);
    }
    VectorDirection::Normalize3(a_normalOut);
}
