// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, through shared headers, community declarations, CrashLogger names and sibling declarations).
// Code origin: original reconstruction from the pinned image listing.
// FreeFunction_c38e60, unk00, volume, firstMoments, secondMoments, productMoments, unk8C: GUESS(low) STANDIN
// BoundingBox, a_box, a_center, AccumulateCentered, a_totals, offset, tensor, Accumulate_c3a380, a_density, a_inertia, ComputeInertia_c38e60, a_cloud, a_mass, a_out, center, halfExtents, box, totals, axis, minimum, other, value: GUESS(low)
// ComputeTensor_c39890: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body, which stands in FreeFunction_c39890.cpp
// g_signBits1864da0, VertexCloud, hkpMassProperties, ComputeExtents, ComputeBoxVolume, hkVector4: declared and labelled in the included headers
#pragma once

#include "bshavok/hkpInertiaTensorComputer_c38030.h"
#include "unmapped/support/FreeFunction_cc6370.h"

// The integrals over the volume of a body. The accumulation routines own the fields before them.
struct FreeFunction_c38e60
{
    std::uint8_t unk00[0x64];        // 00
    float        volume;             // 64
    float        firstMoments[3];    // 68
    float        secondMoments[3];   // 74
    float        productMoments[3];  // 80
    std::uint8_t unk8C[0x4];         // 8C
};

void Accumulate_c3a380(FreeFunction_c38e60&, const VertexCloud&, const hkVector4&);
void ComputeTensor_c39890(const FreeFunction_c38e60& a_totals, float a_mass, float a_density, hkVector4& a_center, hkVector4* a_inertia);
int ComputeInertia_c38e60(const VertexCloud& a_cloud, float a_mass, hkpMassProperties& a_out);

// Construct the bounding box and return its center.
inline void BoundingBox(const VertexCloud& a_cloud, float a_mass, hkpMassProperties& a_box, hkVector4& a_center)
{
    hkVector4 halfExtents;
    ComputeExtents(a_cloud.vertices, a_cloud.count, a_center, halfExtents);
    a_box.volume = 0.0f;
    a_box.mass = 0.0f;
    a_box.centerOfMass.quad = _mm_setzero_ps();  // Clear all four components of the center.
    for (auto& axis : a_box.inertia) {
        axis.quad = _mm_setzero_ps();  // Clear each entire column.
    }
    ComputeBoxVolume(halfExtents, a_mass, a_box);
}

// Center the input before integrating the mass properties.
inline void AccumulateCentered(FreeFunction_c38e60& a_totals, const VertexCloud& a_cloud, const hkVector4& a_center)
{
    hkVector4 offset;
    offset.quad = _mm_xor_ps(g_signBits1864da0.quad, a_center.quad);  // Negate all four center components.
    Accumulate_c3a380(a_totals, a_cloud, offset);
}
