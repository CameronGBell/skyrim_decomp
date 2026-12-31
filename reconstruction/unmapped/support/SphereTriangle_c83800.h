// Source exposure: mixed (the pinned image listing and the sources labelled in bshavok/hkpConvexTransformShape_b41c60.h and its includes).
// Code origin: original reconstruction using the transform and timer in the included merged headers.
// SPDX-License-Identifier: CC0-1.0
// SphereTriangle_c83800, RoundedShape_c83800, Triangle_c83800, TriangleCache_c83800, Distance_c83800, PairCollector_c83800: GUESS(low) STANDIN; the first shape supplies a centre and radius, the second also has vertices
// GetPenetrations, AddPair, SetupTriangle, GetDistance, radius, vertices, unk00, unk04, unk08, unk0C, distance, normal, g_timerSphereTriangle_c83800: GUESS(low); pair test as in bshavok/hkpSphereSphereAgent_c81990.cpp
// a_sphere, a_triangle, a_collector, sphere, triangle, transform, centre, result, cache: GUESS(low)
// hkpCdBody, hkpCollisionInput, hkTransform, hkpShape, hkTimerSplitList, g_timerEnd: labelled in the included headers
#pragma once

#include "../../bshavok/hkpConvexTransformShape_b41c60.h"

class RoundedShape_c83800 : public hkpShape
{
public:
    float radius;  // 20
};

class Triangle_c83800 : public RoundedShape_c83800
{
public:
    __m128 vertices[3];  // 30
};

struct TriangleCache_c83800
{
    float unk00;
    float unk04;
    float unk08;
    float unk0C;
};

struct Distance_c83800
{
    __m128 normal;   // 00
    float distance;  // 10
};

class PairCollector_c83800
{
public:
    virtual ~PairCollector_c83800();
    virtual void AddPair(const hkpCdBody&, const hkpCdBody&) = 0;
};

class SphereTriangle_c83800
{
public:
    static void GetPenetrations(const hkpCdBody& a_sphere, const hkpCdBody& a_triangle,
        const hkpCollisionInput&, PairCollector_c83800& a_collector);
};

extern const char g_timerSphereTriangle_c83800[];

void SetupTriangle(const __m128*, TriangleCache_c83800&);  // callee at 0xc938a0
void GetDistance(const __m128&, const __m128*, const TriangleCache_c83800&, Distance_c83800&, int*);  // callee at 0xc93a60
