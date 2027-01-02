// Source exposure: mixed (the pinned image listing; the FNV sibling; the included BSWindModifier_fd8e40.h declarations; the tesv-2013-map and fo4-pdb symbol files; the compiler's CRT math).
// Code origin: adapted from the FNV sibling BSWindModifier_SetWind; the target's CRT sinf/cosf trig calls and the wind global are reconstructed from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0xfd8dd0 BSWindModifier_SetWind
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp:4313-4331, BSWindModifier_SetWind
// Adapted bodies: BSWindModifier_SetWind from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp (CC0-1.0); the sibling's FNV vector types are replaced by the target's CRT trig calls and the wind global.
#include "BSWindModifier_fd8dd0.h"

#include <cmath>

// Sets the global wind velocity from a speed and an angle.
void BSWindModifier_SetWind(float a_speed, float a_angle)
{
    float windF = a_speed * 100.0f;
    float dirX = -sinf(a_angle);
    float dirY = cosf(a_angle);
    g_windVelocity332de10.x = dirX * windF;
    g_windVelocity332de10.y = dirY * windF;
    g_windVelocity332de10.z = 0.0f;
}
