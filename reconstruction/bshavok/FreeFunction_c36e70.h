// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, community declarations and sibling names through FreeFunction_c36420.h).
// Code origin: original reconstruction from the pinned image listing using the shared sphere and matrix types.
// ComputeShellProperties, Subtract_aab170, Scale_c3a840, ClearMassAndInertia, a_radius, a_thickness, a_mass, a_out, a_tensor, a_rhs, a_factor, column, kSphereVolume, innerRadius, outerVolume, innerVolume, outer, inner: GUESS(low) STANDIN
// MassPropertiesc36420, ComputeSphereVolumeMassProperties, hkMatrix3_b738f0, SetZerob738f0: declared and labelled in the included headers.
#pragma once

#include "FreeFunction_c36420.h"

// hkMatrix3f::sub takes a matrix with three named columns. This sphere model uses an array of three columns.
void Subtract_aab170(hkMatrix3_b738f0& a_tensor, const hkMatrix3_b738f0& a_rhs);
// Ownerc3a840::Function_c3a840 takes a factor and a pointer to Target_c3a840. The shared sphere model
// has mass and inertia at the same offsets as that partial view, with a complete matrix type.
void Scale_c3a840(float a_factor, MassPropertiesc36420* a_out);
int ComputeShellProperties(float a_radius, float a_mass, float a_thickness, MassPropertiesc36420& a_out);

// Clear the mass and inertia before the sphere calculation, which can fail.
inline void ClearMassAndInertia(MassPropertiesc36420& a_out)
{
    a_out.volume = 0.0f;
    a_out.mass = 0.0f;
    for (auto& column : a_out.inertiaTensor.columns) {
        SetZerob738f0(column);
    }
}
