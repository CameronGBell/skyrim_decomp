// Source exposure: mixed (the pinned image listing; community declarations; the executable's run-time type information; CrashLogger PDB names and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; the base class and the particle types come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier: EXE_RTTI
// BSWindModifier::Update, strength, a_time, a_particleData, a_position, a_radii, a_rotation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_windVelocity332de10, AddTo, LargerOf, a_point, a_added, a_left, a_right: GUESS(low)
// NiPSysModifier, NiColorA: from gamebryo/niparticle/NiPSysModifier.h; NiPoint3, NiParticleInfo, NiPSysData: from gamebryo/nianimation/BSParentVelocityModifier_1001e10.h; labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp:9949 names a BSWindModifier::Update too (found after drafting; that file was not opened while drafting; nothing was adapted from it)
// Adapted bodies: none
#pragma once

#include <cstddef>

#include "gamebryo/nianimation/BSParentVelocityModifier_1001e10.h"
#include "gamebryo/niparticle/NiPSysModifier.h"

// How fast the wind moves things; three numbers in a row.
extern NiPoint3 g_windVelocity332de10;  // data at 0x332de10

// The larger of two numbers.
inline float LargerOf(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Adds one vector to another.
inline void AddTo(NiPoint3& a_point, const NiPoint3& a_added)
{
    a_point.x += a_added.x;
    a_point.y += a_added.y;
    a_point.z += a_added.z;
}

// Lets the wind push the particles of a system.
class BSWindModifier : public NiPSysModifier
{
public:
    // Speeds every particle up by the wind for the time since its last update.
    bool Update(float a_time, NiPSysData* a_particleData, NiPoint3* a_position, NiPoint3* a_radii, NiColorA* a_rotation) override;  // 25; compared: 0xfd8e40

    float strength;  // 30
};
static_assert(offsetof(BSWindModifier, strength) == 0x30, "BSWindModifier::strength offset");
static_assert(sizeof(BSWindModifier) == 0x38, "BSWindModifier size");
