// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xf49d30 NiSphereTriIntersector::ctor
// Adapted bodies: none.
#include "NiSphereTriIntersector_f49d30.h"

// Cache the triangle origin, both edges and the inverse squared sphere radius.
NiSphereTriIntersector::NiSphereTriIntersector(const NiSphereTriIntersectorSphere& bound,
    const NiSphereTriIntersectorPoint& a, const NiSphereTriIntersectorPoint& b,
    const NiSphereTriIntersectorPoint& c, float maxTime, float tolerance,
    float step, unsigned iterations) :
    NiSphereTriIntersectorBase(maxTime, tolerance, step, iterations),
    sphere(&bound),
    origin{ NiSphereTriIntersectorDefault.x, NiSphereTriIntersectorDefault.y, NiSphereTriIntersectorDefault.z },
    edge1{ NiSphereTriIntersectorDefault.x, NiSphereTriIntersectorDefault.y, NiSphereTriIntersectorDefault.z },
    edge2{ NiSphereTriIntersectorDefault.x, NiSphereTriIntersectorDefault.y, NiSphereTriIntersectorDefault.z }
{
    origin = a;
    edge1 = { b.x - a.x, b.y - a.y, b.z - a.z };
    edge2 = { c.x - a.x, c.y - a.y, c.z - a.z };
    inverseRadiusSquared = 1.0f / (bound.radius * bound.radius);
    parameter1 = FLT_MAX;
    parameter2 = FLT_MAX;
}
