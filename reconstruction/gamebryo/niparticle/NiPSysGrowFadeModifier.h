// Source exposure: mixed (pinned image; CommonLibSSE-NG and Address Library declarations as cited; CrashLogger PDB layouts).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysGrowFadeModifier: GUESS(low)
// Class spelling follows the qualified Address Library names.
// NiPSysGrowFadeModifier::~NiPSysGrowFadeModifier: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// NiPSysModifier: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysGrowFadeModifier::Update, a_time, a_particleData, a_position, a_radii, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the override of the base pure virtual at slot 25, with the parameters CommonLibSSE-NG declares for it
// growTime, growGeneration, fadeTime, fadeGeneration, baseScale, unk36, unk3E, unk44: GUESS(low); named for what Update does with them, or by offset
// NiPSysData, NiPoint3, NiColorA: from gamebryo/niparticle/NiPSysModifier.h, labelled there (declarations without members; the .cpp uses the members that gamebryo/nianimation/BSParentVelocityModifier_1001e10.h gives the first two)
// fade, grow, i, info, range, remaining, scale, size: GUESS(low); placeholder names
// g_minParticleSize1a60758: GUESS(low); lower bound for a particle size, read from the image and not defined in this repository
#pragma once

#include <cstdint>

#include "NiPSysModifier.h"

class NiPSysGrowFadeModifier : public NiPSysModifier
{
public:
    NiPSysGrowFadeModifier();
    ~NiPSysGrowFadeModifier() override = default;

    // Sets each particle's size: a grow factor (age over growTime) while growTime is not zero, it is younger than growTime and of
    // growGeneration, a fade factor (life left over fadeTime) while fadeTime is not zero, less than that is left and it is of
    // fadeGeneration, otherwise 1; the smaller factor is mapped from baseScale up to 1, and the size is never
    // below the minimum size. Returns true.
    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;  // 25

private:
    float growTime;                 // 30
    std::uint16_t growGeneration;   // 34
    std::uint16_t unk36;            // 36
    float fadeTime;                 // 38
    std::uint16_t fadeGeneration;   // 3C
    std::uint16_t unk3E;            // 3E
    float baseScale;                // 40
    std::uint32_t unk44;            // 44
};
static_assert(sizeof(NiPSysGrowFadeModifier) == 0x48, "measured allocation size");

// guess: the smallest size Update gives a particle; a constant of the image that no unit defines yet.
extern const float g_minParticleSize1a60758;
