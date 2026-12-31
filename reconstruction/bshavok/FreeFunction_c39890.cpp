// Source exposure: mixed (the pinned image listing; the sibling source named below; through FreeFunction_c39890.h, community declarations, CrashLogger names and sibling declarations).
// Code origin: adapted from the sibling decompilation; the types and the names are those of FreeFunction_c38e60.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/utilities/dynamics/inertia/hkpinertiatensorcomputer.cpp:233
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// ComputeTensor_c39890: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the body
// 0xc39890 ComputeTensor_c39890
// CI hash: 0xc39890 ?ComputeTensor_c39890@@YAXAEBUFreeFunction_c38e60@@MMAEAUhkVector4@@PEAU2@@Z
// Adapted bodies: ComputeTensor_c39890: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "FreeFunction_c39890.h"

// Turns the integrals over a body into its center of mass and its inertia tensor about that center.
void ComputeTensor_c39890(const FreeFunction_c38e60& a_totals, float a_mass, float a_density, hkVector4& a_center, hkVector4* a_inertia)
{
    a_center(0) = a_totals.firstMoments[0] / a_totals.volume;
    a_center(1) = a_totals.firstMoments[1] / a_totals.volume;
    a_center(2) = a_totals.firstMoments[2] / a_totals.volume;

    // The tensor about the origin; it is symmetric.
    a_inertia[0](0) = a_density * (a_totals.secondMoments[1] + a_totals.secondMoments[2]);
    a_inertia[1](1) = a_density * (a_totals.secondMoments[0] + a_totals.secondMoments[2]);
    a_inertia[2](2) = a_density * (a_totals.secondMoments[0] + a_totals.secondMoments[1]);
    a_inertia[1](0) = a_inertia[0](1) = -a_density * a_totals.productMoments[0];
    a_inertia[2](1) = a_inertia[1](2) = -a_density * a_totals.productMoments[1];
    a_inertia[0](2) = a_inertia[2](0) = -a_density * a_totals.productMoments[2];

    // Moved to the center of mass by the parallel axis theorem.
    a_inertia[0](0) -= a_mass * (a_center(1) * a_center(1) + a_center(2) * a_center(2));
    a_inertia[1](1) -= a_mass * (a_center(0) * a_center(0) + a_center(2) * a_center(2));
    a_inertia[2](2) -= a_mass * (a_center(0) * a_center(0) + a_center(1) * a_center(1));
    a_inertia[1](0) = a_inertia[0](1) += a_mass * a_center(0) * a_center(1);
    a_inertia[2](1) = a_inertia[1](2) += a_mass * a_center(1) * a_center(2);
    a_inertia[0](2) = a_inertia[2](0) += a_mass * a_center(2) * a_center(0);
}
