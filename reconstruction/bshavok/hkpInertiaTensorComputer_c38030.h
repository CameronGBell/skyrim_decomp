// Source exposure: mixed (the pinned image listing; through hkpCdBody_b3fce0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// VertexCloud, vertices, count, hkpMassProperties, volume, mass, centerOfMass, inertia, ComputeExtents, ComputeBoxVolume, ComputeBoundingBox: GUESS(low); offsets and sizes are from the listing
// hkpInertiaTensorComputer: GUESS(low) STANDIN; only what these functions need is declared
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpCdBody_b3fce0.h"

struct VertexCloud
{
    const void*  vertices;  // 00
    std::int32_t count;     // 08
};
struct hkpMassProperties
{
    float     volume;        // 00
    float     mass;          // 04
    hkVector4 centerOfMass;  // 10
    hkVector4 inertia[3];    // 20
};
void ComputeExtents(const void* a_vertices, std::int32_t a_count, hkVector4& a_center, hkVector4& a_halfExtents);  // callee at 0xc3a770
void ComputeBoxVolume(const hkVector4& a_halfExtents, float a_mass, hkpMassProperties& a_out);                     // callee at 0xc364c0
class hkpInertiaTensorComputer
{
public:
    static void ComputeBoundingBox(const VertexCloud& a_cloud, float a_radius, hkpMassProperties& a_out);
};
