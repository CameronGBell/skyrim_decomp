// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc38030 hkpInertiaTensorComputer::ComputeBoundingBox
// CI hash: 0xc38030 ?ComputeBoundingBox@hkpInertiaTensorComputer@@SAXAEBUVertexCloud@@MAEAUhkpMassProperties@@@Z
// Adapted bodies: none
#include "hkpInertiaTensorComputer_c38030.h"

// The mass properties of a box around all points.
void hkpInertiaTensorComputer::ComputeBoundingBox(const VertexCloud& a_cloud, float a_radius, hkpMassProperties& a_out)
{
    hkVector4 halfExtents;
    hkVector4 center;
    ComputeExtents(a_cloud.vertices, a_cloud.count, center, halfExtents);
    halfExtents(0) += a_radius;
    halfExtents(1) += a_radius;
    halfExtents(2) += a_radius;
    ComputeBoxVolume(halfExtents, 1.0f, a_out);
    a_out.centerOfMass = center;
    a_out.mass = 1.0f;
}
