// Source exposure: mixed (pinned image; CommonLibSSE-NG and Address Library declarations as cited; CrashLogger PDB layouts).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfb1b90 NiPSysGrowFadeModifier::dtor
// 0xfb19b0 NiPSysGrowFadeModifier::Update
// Adapted bodies: none
// NiPoint3, NiParticleInfo, NiParticleInfo::age, NiParticleInfo::lifespan, NiParticleInfo::unk18, NiPSysData, NiPSysData::sizes, NiPSysData::numVertices, NiPSysData::particleInfo: from gamebryo/nianimation/BSParentVelocityModifier_1001e10.h, labelled there (the definitions of NiPoint3 and NiPSysData, which the header declares through gamebryo/niparticle/NiPSysModifier.h)
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "../nianimation/BSParentVelocityModifier_1001e10.h"
#include "NiPSysGrowFadeModifier.h"

// Emit the virtual deleting destructor with the class constructor.
NiPSysGrowFadeModifier::NiPSysGrowFadeModifier() = default;

// Sets each particle's size: a grow factor (age over growTime) while growTime is not zero, it is younger than growTime and of
// growGeneration, a fade factor (life left over fadeTime) while fadeTime is not zero, less than that is left and it is of
// fadeGeneration, otherwise 1; the smaller factor is mapped from baseScale up to 1, and the size is never
// below the minimum size. Returns true.
bool NiPSysGrowFadeModifier::Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation)
{
    float range = 1.0f - baseScale;
    for (std::uint16_t i = 0; i < a_particleData->numVertices; ++i) {
        // guess: unk18 is the particle's generation
        NiParticleInfo& info = a_particleData->particleInfo[i];
        float grow = 1.0f;
        if (info.unk18 == growGeneration && info.age < growTime && growTime != 0.0f) {
            grow = info.age / growTime;
        }
        float remaining = info.lifespan - info.age;
        float fade = 1.0f;
        if (info.unk18 == fadeGeneration && remaining < fadeTime && fadeTime != 0.0f) {
            fade = remaining / fadeTime;
        }
        float scale = fade < grow ? fade : grow;
        float size = scale * range + baseScale;
        a_particleData->sizes[i] = size > g_minParticleSize1a60758 ? size : g_minParticleSize1a60758;
    }
    return true;
}
