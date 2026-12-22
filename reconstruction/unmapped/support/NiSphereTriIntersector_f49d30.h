// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiSphereTriIntersector, NiSphereTriIntersector::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSphereTriIntersectorBase, NiSphereTriIntersectorBase::NiSphereTriIntersectorBase, Test, state, NiSphereTriIntersectorPoint, x, y, z, NiSphereTriIntersectorDefault, NiSphereTriIntersectorSphere, beforeRadius, radius, NiSphereTriIntersector::NiSphereTriIntersector, sphere, origin, edge1, edge2, inverseRadiusSquared, parameter1, parameter2, operator=: GUESS(low)
#pragma once

#include <cfloat>

struct NiSphereTriIntersectorPoint
{
    float x, y, z;

    NiSphereTriIntersectorPoint& operator=(const NiSphereTriIntersectorPoint& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }
};

extern NiSphereTriIntersectorPoint NiSphereTriIntersectorDefault;

struct NiSphereTriIntersectorSphere
{
    unsigned char beforeRadius[0x14];
    float radius;
};

class NiSphereTriIntersectorBase
{
public:
    NiSphereTriIntersectorBase(float maxTime, float tolerance, float step, unsigned iterations);
    virtual bool Test() = 0;

private:
    unsigned char state[0x38];
};
static_assert(sizeof(NiSphereTriIntersectorBase) == 0x40, "Intersector base size");

class NiSphereTriIntersector : public NiSphereTriIntersectorBase
{
public:
    NiSphereTriIntersector(const NiSphereTriIntersectorSphere& bound,
        const NiSphereTriIntersectorPoint& a, const NiSphereTriIntersectorPoint& b,
        const NiSphereTriIntersectorPoint& c, float maxTime, float tolerance,
        float step, unsigned iterations);
    bool Test() override;

private:
    const NiSphereTriIntersectorSphere* sphere;
    NiSphereTriIntersectorPoint origin, edge1, edge2;
    float inverseRadiusSquared;
    float parameter1, parameter2;
};
