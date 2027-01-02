// Near miss: 20.32% | register-schedule
// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfbb3c0 NiPSysTurbulenceFieldModifier::Update
// NiPSysTurbulenceFieldModifier::Update: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysturbulencefieldmodifier.cpp:241
// Adapted bodies: NiPSysTurbulenceFieldModifier::Update, from the FNV sibling
#include "include/fbb3c0/NiPSysTurbulenceFieldModifier.h"
#include <cmath>
#include <cstdlib>

namespace
{
    // A random offset in [-1, 1).
    inline float SymmetricRandom()
    {
        return static_cast<float>(rand()) * (2.0f / 32767.0f) - 1.0f;
    }
}

// Applies turbulence to the active particles, attenuating with distance when set.
bool NiPSysTurbulenceFieldModifier::Update(float a_time, NiPSysData* a_data, NiPoint3* a_positions, NiPoint3* a_radii, NiColorA* a_rotation)
{
    if (a_time >= lastUpdateTime && a_time < lastUpdateTime + frequencyUpdateTime) {
        return true;
    }
    lastUpdateTime = a_time;
    if (magnitude == 0.0f || a_data->activeCount == 0 || linkedObject == nullptr) {
        return true;
    }
    if (attenuation == 0.0f) {
        if (useMaxDistance) {
            UpdateNoAttenuation(a_time, a_data, a_positions);
        } else {
            for (unsigned short i = 0; i < a_data->activeCount; ++i) {
                NiPoint3 kRandom;
                kRandom.x = SymmetricRandom();
                kRandom.y = SymmetricRandom();
                kRandom.z = SymmetricRandom();
                NiPoint3 kOffset = kRandom * magnitude;
                NiParticleInfo& particle = a_data->particleInfo[i];
                particle.velocity.x += kOffset.x;
                particle.velocity.y += kOffset.y;
                particle.velocity.z += kOffset.z;
            }
        }
    } else {
        NiTransform fieldXform = linkedObject->world;
        NiTransform invPSys;
        {
            NiTransform psysXform = target->world;
            psysXform.Invert(invPSys);
        }
        NiTransform fieldToPsys = invPSys * fieldXform;
        float tx = fieldToPsys.translate.x;
        float ty = fieldToPsys.translate.y;
        float tz = fieldToPsys.translate.z;
        for (unsigned short i = 0; i < a_data->activeCount; ++i) {
            float dx = a_positions[i].x - tx;
            float dy = a_positions[i].y - ty;
            float dz = a_positions[i].z - tz;
            float dist = sqrtf(dx * dx + dy * dy + dz * dz);
            if (!useMaxDistance || dist <= maxDistance) {
                NiPoint3 kRandom;
                kRandom.x = SymmetricRandom();
                kRandom.y = SymmetricRandom();
                kRandom.z = SymmetricRandom();
                float factor = magnitude / (dist * attenuation + 1.0f);
                kRandom = kRandom * factor;
                NiParticleInfo& particle = a_data->particleInfo[i];
                particle.velocity.x += kRandom.x;
                particle.velocity.y += kRandom.y;
                particle.velocity.z += kRandom.z;
            }
        }
    }
    return true;
}
