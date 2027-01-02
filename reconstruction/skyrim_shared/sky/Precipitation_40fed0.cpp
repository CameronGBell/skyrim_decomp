// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; the pinned image listing).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140640000_a_f2_mnipoint3math-nipoint3.cpp:51 (Precipitation::UpdateRainOcclusionData)
// Adapted bodies: Precipitation::UpdateRainOcclusionData, from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// direction, gravity, length, scale, sky, speed, wind: GUESS(low)
// 0x40fed0 Precipitation::UpdateRainOcclusionData
#include "Precipitation_40fed0.h"

#include <math.h>

// Works out the direction in which the rain or snow falls, from the wind and the speed of the fall.
void Precipitation::UpdateRainOcclusionData(const BGSShaderParticleGeometryData* a_data)
{
    NiPoint3 wind(0.0f, 0.0f, 0.0f);
    float    speed = Sky::GetSingleton()->windSpeed;
    speed *= fPrecipWindMult_209e558.data.f;
    const Sky* const sky = Sky::GetSingleton();
    const NiPoint3   gravity(0.0f, 0.0f, -a_data->data.QItems()[BGSShaderParticleGeometryData::kGravityVelocity].f);
    GetWindVector(speed, sky->windAngle, wind);

    NiPoint3 direction = gravity;
    direction += wind;
    const float length = sqrtf(direction.SqrLength());
    if (length > 0.000001f) {
        const float scale = 1.0f / length;
        direction.x *= scale;
        direction.y *= scale;
        direction.z *= scale;
        g_precipDirection31e0d68 = direction;
    } else {
        g_precipDirection31e0d68 = NiPoint3(0.0f, 0.0f, 0.0f);
    }
}
