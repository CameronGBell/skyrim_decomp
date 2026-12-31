// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and community, CrashLogger PDB and sibling declarations through hkpRagdollConstraintData_b658d0.h, plus FNV and Fallout 3 sibling similarities reported after drafting, neither file opened).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb65570 SetConeRange
// Adapted bodies: none known. The origin check reports Cross3 as similar to the two sibling helpers cited in the header.
#include "FreeFunction_b65570.h"

// Rotate the second frame by the negative midpoint of the range and keep the half angle.
void SetConeRange(hkpRagdollConstraintData& a_constraint, float a_low, float a_high)
{
    auto& axes = a_constraint.transformB.rotation;
    __m128 rotation;
    Functionaa46d0(rotation.m128_f32, axes[1].quad.m128_f32, -((a_low + a_high) * 0.5f));
    axes[0].quad = RotateVector(rotation, axes[0].quad);
    axes[2].quad = Cross3(axes[0].quad, axes[1].quad);
    a_constraint.coneMaxAngle = (a_high - a_low) * 0.5f;
}
