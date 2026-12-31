// Source exposure: mixed (the pinned image listing, community declarations, CrashLogger PDB names, sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xbfe390 SphericalCoordinates::FromCartesian
// CI hash: 0xbfe390 ?FromCartesian@SphericalCoordinates@@QEAAXXZ
// Adapted bodies: none.
#include "SphericalCoordinates_bfe390.h"

// Replace the Cartesian vector with radius, azimuth and inclination.
void SphericalCoordinates::FromCartesian()
{
    constexpr float kMinRadius = 0.0001f;
    constexpr float kHalfPi = 1.5707964f;
    const float radius = Length3(vec.quad);
    if (!(radius >= kMinRadius)) {
        vec.quad = _mm_setzero_ps();  // Near the origin all four components are zero.
        return;
    }
    const float sine = vec(2) / radius;
    const float inclination = std::fabs(sine) >= 1.0f ? (sine > 0.0f ? kHalfPi : -kHalfPi) : std::asin(sine);
    const float azimuth = Azimuth_bfe480(vec(1), vec(0));
    vec.quad = _mm_setr_ps(radius, azimuth, inclination, 0.0f);  // Store the three coordinates and clear the unused component.
}
