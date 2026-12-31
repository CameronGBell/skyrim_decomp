// Source exposure: mixed (the pinned image listing; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xc39070 CombineMassProperties
// CI hash: 0xc39070 ?CombineMassProperties@@YAHAEBUMassElementArrayc39070@@AEAUMassPropertiesc36420@@@Z
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// Recipe reason: Havok was built with the older compiler and without exception handling.
// Adapted bodies: none
// kSuccess, kFailure: GUESS(low); as in FreeFunction_c36420.cpp
#include "FreeFunction_c39070.h"

namespace
{
    constexpr int kSuccess = 0;
    constexpr int kFailure = 1;
}

int CombineMassProperties(const MassElementArrayc39070& a_elements, MassPropertiesc36420& a_result)
{
    __m128 center = _mm_setzero_ps();  // Havok vectors are four-float SSE values
    float  mass = 0.0f;
    float  volume = 0.0f;
    for (std::int32_t i = 0; i < a_elements.size; ++i) {
        hkVector4 position;
        SetTransformedPosition(position, a_elements.data[i].frame, a_elements.data[i].properties.centerOfMass);
        const float elementMass = a_elements.data[i].properties.mass;
        center = _mm_add_ps(center, _mm_mul_ps(_mm_set1_ps(elementMass), position.quad));  // adds the centre, weighted by its mass
        volume += a_elements.data[i].properties.volume;
        mass += elementMass;
    }
    if (!(mass > 0.0f)) {
        return kFailure;
    }

    a_result.mass = mass;
    a_result.volume = volume;
    const float inverseMass = 1.0f / mass;
    center = _mm_mul_ps(center, _mm_set1_ps(inverseMass));  // the weighted mean of the centres
    a_result.centerOfMass.quad = center;

    // The inertia of every body, turned into the common frame and moved to the common centre.
    hkMatrix3_b738f0& total = a_result.inertiaTensor;
    SetZerob738f0(total.columns[0]);
    SetZerob738f0(total.columns[1]);
    SetZerob738f0(total.columns[2]);
    for (std::int32_t i = 0; i < a_elements.size; ++i) {
        hkMatrix3_b738f0 inertia;
        inertia.columns[0].quad = a_elements.data[i].properties.inertiaTensor.columns[0].quad;
        inertia.columns[1].quad = a_elements.data[i].properties.inertiaTensor.columns[1].quad;
        inertia.columns[2].quad = a_elements.data[i].properties.inertiaTensor.columns[2].quad;
        ChangeBasis(inertia, a_elements.data[i].frame);
        hkVector4 shift;
        SetTransformedPosition(shift, a_elements.data[i].frame, a_elements.data[i].properties.centerOfMass);
        shift.quad = _mm_sub_ps(shift.quad, center);  // from the common centre to the body's own
        ShiftInertia(shift, a_elements.data[i].properties.mass, inertia);
        AddMatrix(total, inertia);
    }
    return kSuccess;
}
