// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling names through FreeFunction_c36420.h).
// Code origin: original reconstruction from the pinned image listing using the shared sphere and matrix types.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xc36e70 ComputeShellProperties
// Adapted bodies: none.
#include "FreeFunction_c36e70.h"

// Subtracts two solid spheres of unit density, then scales the shell to the requested mass.
int ComputeShellProperties(float a_radius, float a_mass, float a_thickness, MassPropertiesc36420& a_out)
{
    if (a_mass <= 0.0f) {
        return 1;
    }
    if (a_radius <= a_thickness) {
        return 1;
    }
    if (a_thickness <= 0.0f) {
        return 1;
    }

    constexpr float kSphereVolume = 4.0f / 3.0f * 3.14159265358979f;
    const float innerRadius = a_radius - a_thickness;
    const float outerVolume = kSphereVolume * a_radius * a_radius * a_radius;
    const float innerVolume = kSphereVolume * innerRadius * innerRadius * innerRadius;

    MassPropertiesc36420 outer;
    MassPropertiesc36420 inner;
    ClearMassAndInertia(outer);
    SetZerob738f0(inner.centerOfMass);
    ClearMassAndInertia(inner);
    ComputeSphereVolumeMassProperties(a_radius, outerVolume, outer);
    ComputeSphereVolumeMassProperties(innerRadius, innerVolume, inner);

    SetZerob738f0(a_out.centerOfMass);
    a_out.inertiaTensor = outer.inertiaTensor;
    Subtract_aab170(a_out.inertiaTensor, inner.inertiaTensor);
    a_out.mass = outer.mass - inner.mass;
    a_out.volume = outer.volume - inner.volume;
    Scale_c3a840(a_mass / (outerVolume - innerVolume), &a_out);
    return 0;
}
