// Source exposure: mixed (pinned image listing and sibling, symbol and CrashLogger declarations through FreeFunction_f30ba0.h).
// Code origin: reconstruction from the pinned image listing with the intersector layout and parameters from FreeFunction_f34510.h and .cpp.
// SPDX-License-Identifier: CC0-1.0
// Functionf2f760, BoxVolume, CapsuleVolume, BoxCapsuleTest, Inside, Dot: GUESS(medium) STANDIN; axis projections and the intersector constructor
// NiPoint3: CRASHLOGGER_PDB(59818@2026.10.24)
// NiIntersector_f30ba0: from FreeFunction_f30ba0.h, labelled there
// center, axis, extent, origin, direction, radius, box, capsule, inverseRadiusSquared, cachedPoint: GUESS(low); projected displacement and intersector fields as in FreeFunction_f34510.h
#pragma once

#include "FreeFunction_f30ba0.h"
#include <cmath>

namespace BoxTest_f2f760
{
struct BoxVolume
{
    virtual ~BoxVolume();
    NiPoint3 center;
    NiPoint3 axis[3];
    float extent[3];

    // Scalar component along the specified unit axis.
    static float Dot(const NiPoint3& axis, const NiPoint3& d)
    {
        return axis.x * d.x + axis.y * d.y + axis.z * d.z;
    }

    // Project the displacement onto each of the box axes.
    bool Inside(const NiPoint3& point) const
    {
        const NiPoint3 d = {point.x - center.x, point.y - center.y, point.z - center.z};
        return !(std::fabs(Dot(axis[0], d)) > extent[0] ||
                 std::fabs(Dot(axis[1], d)) > extent[1] ||
                 std::fabs(Dot(axis[2], d)) > extent[2]);
    }
};

struct CapsuleVolume
{
    virtual ~CapsuleVolume();
    NiPoint3 origin;
    NiPoint3 direction;
    float radius;
};

class BoxCapsuleTest : public NiIntersector_f30ba0
{
public:
    BoxCapsuleTest(const BoxVolume&, const CapsuleVolume&, float, float, float, int);  // 0xf45520
    float Pseudodistance(const NiPoint3&, const NiPoint3&, float) override;
    void ComputeContactInformation(const NiPoint3&, const NiPoint3&) override;

private:
    const BoxVolume* box;
    const CapsuleVolume* capsule;
    float inverseRadiusSquared;
    NiPoint3 cachedPoint;
};
static_assert(sizeof(BoxCapsuleTest) == 0x60, "Intersector size");
}

bool Functionf2f760(float time, const BoxTest_f2f760::BoxVolume& box, const NiPoint3& boxVelocity,
    const BoxTest_f2f760::CapsuleVolume& capsule, const NiPoint3& capsuleVelocity);
