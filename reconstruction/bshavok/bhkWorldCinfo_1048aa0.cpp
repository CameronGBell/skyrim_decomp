// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1048aa0 bhkWorldCinfo::bhkWorldCinfo
// CI hash: 0x1048aa0 ??0bhkWorldCinfo@@QEAA@XZ
// Adapted bodies: none
#include "bhkWorldCinfo_1048aa0.h"

// The settings that the game uses for its worlds.
bhkWorldCinfo::bhkWorldCinfo()
{
    const __m128 defaultGravity = _mm_setr_ps(0.0f, 0.0f, -9.81f, 0.0f);  // downwards, in metres per second squared
    unk29 = false;
    _mm_storeu_ps(gravity, defaultGravity);  // sets all four numbers at once
    collisionTolerance = 0.1f;
    contactRestingVelocity = 3.40282e+38f;
    unkE9 = g_unk20d176c;
    unkB7 = false;
    broadPhaseBorderBehaviour = 3;
    expectedMaxLinearVelocity = g_unk20d1780;
    unk98 = 0.05f;
}
