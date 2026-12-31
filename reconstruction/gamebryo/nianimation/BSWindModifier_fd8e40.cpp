// Source exposure: mixed (the pinned image listing; community declarations; the executable's run-time type information; CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class and the particle types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd8e40 BSWindModifier::Update
// CI hash: 0xfd8e40 ?Update@BSWindModifier@@UEAA_NMPEAVNiPSysData@@PEAVNiPoint3@@1PEAVNiColorA@@@Z
// particle, left, elapsed: GUESS(low); the other names are labelled in the header
// Adapted bodies: none
#include "BSWindModifier_fd8e40.h"

// Speeds every particle up by the wind for the time since its last update; a particle that was updated later than a_time stays as it is.
bool BSWindModifier::Update(float a_time, NiPSysData* a_particleData, NiPoint3*, NiPoint3*, NiColorA*)
{
    if (a_particleData->numVertices) {
        NiParticleInfo* particle = a_particleData->particleInfo;
        for (std::uint32_t left = a_particleData->numVertices; left; --left) {
            const float elapsed = LargerOf(a_time - particle->lastUpdate, 0.0f);
            AddTo(particle->velocity, g_windVelocity332de10 * (elapsed * strength));
            ++particle;
        }
    }
    return true;
}
