// Source exposure: mixed (the pinned image listing; the sibling FNV source; the included BSWindModifier_fd8e40.h declarations; symbol-name candidates).
// Code origin: original reconstruction from the pinned image listing; the function name and high-level order of operations are adapted from the FNV sibling BSWindModifier_SetWind; the vector view and callee name are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier_SetWind: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SetWind: SYMBOLS(tesv-2013-map)
// SetWind: SYMBOLS(fo4-pdb)
// BSWindModifier_WindDir: GUESS(low)
// WindDir: SYMBOLS(tesv-2013-map)
// WindDir: SYMBOLS(fo4-pdb)
// WindDirVector, m, x, y: STANDIN GUESS(low)
// BSWindModifier, NiPoint3, g_windVelocity332de10: from BSWindModifier_fd8e40.h; labelled there
// Adapted bodies: BSWindModifier_SetWind from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp (CC0-1.0); the target's vector helper and global replace the sibling's FNV types.
#pragma once

#include <cstddef>
#include <intrin.h>

#include "BSWindModifier_fd8e40.h"

// A 16-byte vector returned by the wind-direction helper; x and y are its first two lanes.
struct WindDirVector
{
    __m128 m;  // x, y, z, w

    // The lane accessors must inline so the compared function sees the target's shuffle.
    __forceinline float x() const { return m.m128_f32[0]; }  // direct lane access
    // The second lane is extracted with the target's shuffle; the accessor must inline.
    __forceinline float y() const { return _mm_cvtss_f32(_mm_shuffle_ps(m, m, 1)); }  // lane one via shuffle
};

// Returns the wind direction vector for an angle vector. The body is not reconstructed here; the callee is at 0x15a8050.
__m128 __vectorcall BSWindModifier_WindDir(__m128 a_angle);

// Sets the global wind velocity from a speed and an angle.
void BSWindModifier_SetWind(float a_speed, float a_angle);
