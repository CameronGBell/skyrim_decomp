// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing, CommonLibSSE-NG declarations and sibling names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-noeh-reconstruction.json
// 0xbada50 ComputeScaledProperties
// Adapted bodies: none.
#include "FreeFunction_bada50.h"

// Retry with a positive third argument if the volume is zero. Only a nonzero volume produces output.
void ComputeScaledProperties(const void* a_shape, float a_mass, MassPropertiesc36420& a_out)
{
    MassPropertiesc36420 properties;
    properties.volume = 0.0f;
    properties.mass = 0.0f;
    SetZerob738f0(properties.centerOfMass);
    for (auto& column : properties.inertiaTensor.columns) {
        SetZerob738f0(column);
    }
    BodyFrameb738f0 frame;
    frame.SetIdentity();

    ComputeProperties_bae020(a_shape, frame, 0.0f, properties);
    if (properties.volume == 0.0f) {
        ComputeProperties_bae020(a_shape, frame, 0.01f, properties);
    }
    if (properties.volume != 0.0f) {
        ScaleMass_bae940(a_mass / properties.volume, properties);
        a_out = properties;
    }
}
