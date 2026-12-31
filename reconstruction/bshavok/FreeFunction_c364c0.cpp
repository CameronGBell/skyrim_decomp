// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: reconstructed from the pinned image listing using the mass property layout of the shared sphere unit.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xc364c0 ComputeBoxProperties
// Adapted bodies: tensor initialization follows ComputeSphereVolumeMassProperties in bshavok/FreeFunction_c36420.cpp (MIT).
// hkVector4, quad: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); through the included headers
#include "FreeFunction_c364c0.h"

// The moment about each axis depends on the other two half extents.
int ComputeBoxProperties(const hkVector4& a_halfExtents, float a_mass, MassPropertiesc36420& a_out)
{
    if (a_mass <= 0.0f) {
        return 1;
    }

    const float x = a_halfExtents.quad.m128_f32[0];
    const float y = a_halfExtents.quad.m128_f32[1];
    const float z = a_halfExtents.quad.m128_f32[2];
    const float factor = a_mass / 3.0f;

    a_out.inertiaTensor.SetIdentity();
    a_out.inertiaTensor.columns[0].quad.m128_f32[0] = factor * (y * y + z * z);
    a_out.inertiaTensor.columns[1].quad.m128_f32[1] = factor * (x * x + z * z);
    a_out.inertiaTensor.columns[2].quad.m128_f32[2] = factor * (x * x + y * y);
    SetZerob738f0(a_out.centerOfMass);
    a_out.volume = x * y * z * 8.0f;
    a_out.mass = a_mass;
    return 0;
}
