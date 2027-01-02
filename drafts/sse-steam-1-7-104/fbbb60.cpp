// Near miss: 19.34% | register-schedule
// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfbbb60 NiPSysTurbulenceFieldModifier::UpdateNoAttenuation
// NiPSysTurbulenceFieldModifier::UpdateNoAttenuation: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysturbulencefieldmodifier.cpp:241
// Adapted bodies: NiPSysTurbulenceFieldModifier::UpdateNoAttenuation, from the FNV sibling
#include "include/fbbb60/NiPSysTurbulenceFieldModifier.h"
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

// Applies random offsets to particles inside the squared maximum distance.
void NiPSysTurbulenceFieldModifier::UpdateNoAttenuation(float a_time, NiPSysData* a_data, NiPoint3* a_positions)
{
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
        float distSq = dx * dx + dy * dy + dz * dz;
        if (distSq <= maxDistanceSqr) {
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
}

