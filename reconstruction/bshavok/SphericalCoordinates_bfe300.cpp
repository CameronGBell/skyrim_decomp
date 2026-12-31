// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xbfe300 SphericalCoordinates::ToCartesian
// CI hash: 0xbfe300 ?ToCartesian@SphericalCoordinates@@QEAAXXZ
// Adapted bodies: none
#include "SphericalCoordinates_bfe300.h"

// Turns radius, azimuth and inclination into x, y and z.
void SphericalCoordinates::ToCartesian()
{
    const float azimuth = vec(1);
    const float inclination = vec(2);
    const float radius = std::cos(inclination) * vec(0);
    const float x = std::cos(azimuth) * radius;
    const float y = std::sin(azimuth) * radius;
    const float z = std::sin(inclination) * vec(0);
    vec.quad = _mm_setr_ps(x, y, z, 0.0f);  // the four lanes in their order
}
