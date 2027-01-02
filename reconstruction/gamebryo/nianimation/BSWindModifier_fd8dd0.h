// Source exposure: mixed (the pinned image listing; the FNV sibling; the included BSWindModifier_fd8e40.h declarations; the tesv-2013-map and fo4-pdb symbol files; the compiler's CRT math).
// Code origin: adapted from the FNV sibling BSWindModifier_SetWind; the target's CRT sinf/cosf trig calls and the wind global are reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSWindModifier_SetWind: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// SetWind: SYMBOLS(tesv-2013-map)
// SetWind: SYMBOLS(fo4-pdb)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp:4313-4331, BSWindModifier_SetWind
// BSWindModifier, NiPoint3, g_windVelocity332de10: from BSWindModifier_fd8e40.h; labelled there
// Adapted bodies: BSWindModifier_SetWind from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp (CC0-1.0); the sibling's FNV vector types are replaced by the target's CRT trig calls and the wind global.
#pragma once

#include <cstddef>

#include "BSWindModifier_fd8e40.h"

// Sets the global wind velocity from a speed and an angle.
void BSWindModifier_SetWind(float a_speed, float a_angle);
