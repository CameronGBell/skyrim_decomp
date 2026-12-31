// Source exposure: mixed (the pinned image listing and its run-time type information; names and layouts of the included shared headers, labelled there; a location in the Fallout 3 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpSphereTriangleAgent: EXE_RTTI STANDIN; only what this function needs is declared
// hkpConvexShape, hkpTriangleShape, CollisionInput_c85ad0, hkpCdBody, hkContactPoint, hkVector4, hkTransform: from the included header, labelled there
// getClosestPoint, TriangleCache_c83800, Distance_c83800, normal, distance, unk00, unk04, unk08, unk0C, GetDistance, a_sphere, a_triangle, a_input, a_cache, a_point: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_009c0000_o2_2.cpp:1824 resembles hkpSphereTriangleAgent::getClosestPoint (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>

#include "bshavok/FreeFunction_c85ad0.h"

// Declared again here: the cache and the distance result; unmapped/support/SphereTriangle_c83800.h stands on another hkpCdBody and gives the callee no result.

// What is kept of a triangle for the distance to a point.
struct TriangleCache_c83800
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};

// The direction and the distance from the triangle to a point.
struct Distance_c83800
{
    __m128 normal;    // 00
    float  distance;  // 10
};

// Measures a point against a triangle; the result names the kind of feature that is closest.
std::int32_t GetDistance(const __m128& a_point, const __m128* a_vertices, const TriangleCache_c83800& a_cache, Distance_c83800& a_distance, std::int32_t* a_unk);  // callee at 0xc93a60

// The agent of a sphere and a triangle.
class hkpSphereTriangleAgent
{
public:
    static std::int32_t getClosestPoint(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle, const CollisionInput_c85ad0& a_input, const TriangleCache_c83800& a_cache, hkContactPoint& a_point);
};
