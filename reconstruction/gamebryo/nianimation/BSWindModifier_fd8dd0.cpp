// Source exposure: mixed (the pinned image listing; the sibling FNV source; the included BSWindModifier_fd8e40.h declarations; symbol-name candidates).
// Code origin: original reconstruction from the pinned image listing; the function name and high-level order of operations are adapted from the FNV sibling BSWindModifier_SetWind; the vector view and callee name are inferred.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfd8dd0 BSWindModifier_SetWind
// Adapted bodies: BSWindModifier_SetWind from momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c40000_od.cpp (CC0-1.0); the target's vector helper and global replace the sibling's FNV types.
#include "BSWindModifier_fd8dd0.h"

// Sets the global wind velocity from a speed and an angle.
void BSWindModifier_SetWind(float a_speed, float a_angle)
{
    const float windF = a_speed * 100.0f;
    WindDirVector dir;
    // The helper takes the angle as the first lane of a vector.
    dir.m = BSWindModifier_WindDir(_mm_set_ss(a_angle));
    const float dirX = -dir.x();
    g_windVelocity332de10.x = dirX * windF;
    g_windVelocity332de10.y = dir.y() * windF;
    g_windVelocity332de10.z = 0.0f;
}
