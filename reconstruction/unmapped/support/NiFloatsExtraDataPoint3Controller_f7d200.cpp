// Source exposure: mixed (community names and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xf7d200 NiFloatsExtraDataPoint3Controller::CreatePoseInterpolator_140CE9B20
#include "NiFloatsExtraDataPoint3Controller_f7d200.h"

// Reads three consecutive float values from extra data and constructs a point3 interpolator.
NiPoint3Interpolator* NiFloatsExtraDataPoint3Controller::CreatePoseInterpolator_140CE9B20()
{
    NiFloatsExtraData* data = extraData58;
    const float z = data->GetValue(index60 + 2);
    const float y = data->GetValue(index60 + 1);
    const float x = data->GetValue(index60);
    return new NiPoint3Interpolator(Point3_f7d200(x, y, z));
}
