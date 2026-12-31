// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, through shared headers, community declarations, CrashLogger names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xc38e60 ComputeInertia_c38e60
// Adapted bodies: none.
#include "FreeFunction_c38e60.h"

// Compute the inertia tensor and bound each diagonal component using the enclosing box.
int ComputeInertia_c38e60(const VertexCloud& a_cloud, float a_mass, hkpMassProperties& a_out)
{
    if (a_mass <= 0.0f) {
        return 1;
    }
    hkpMassProperties box;
    hkVector4 center;
    BoundingBox(a_cloud, a_mass, box, center);
    FreeFunction_c38e60 totals;
    AccumulateCentered(totals, a_cloud, center);
    if (totals.volume <= 0.0f) {
        return 1;
    }
    a_out.volume = totals.volume;
    a_out.mass = a_mass;
    auto& tensor = a_out.inertia;
    ComputeTensor_c39890(totals, a_mass, a_mass / a_out.volume, a_out.centerOfMass, tensor);
    a_out.centerOfMass.quad = _mm_add_ps(a_out.centerOfMass.quad, center.quad);  // Translate all four components back.
    for (int axis = 0; axis < 3; ++axis) {
        const float minimum = box.inertia[axis](axis) * 0.1f;
        if (minimum > tensor[axis](axis)) {
            tensor[axis](axis) = minimum;
            a_out.centerOfMass(axis) = center(axis);
            for (int other = 0; other < 3; ++other) {
                if (other != axis) {
                    const float value = tensor[axis](other);
                    tensor[axis](other) = tensor[other](axis) = value > 0.0f ? value : 0.0f;
                }
            }
        }
    }
    return 0;
}
