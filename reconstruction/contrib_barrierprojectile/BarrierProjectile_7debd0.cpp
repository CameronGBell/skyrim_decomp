// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names; the pinned image listing; and through BarrierProjectile_7dfa20.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the included header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7debd0 BarrierProjectile::~BarrierProjectile
// CI hash: 0x7debd0 ??1BarrierProjectile@@UEAA@XZ
// Labels: in the header of this unit.
// Adapted bodies: none known.
#include "BarrierProjectile_7debd0.h"

// 0x7debd0
// Lets every object inside the barrier leave it, then prepares the reference for destruction.
BarrierProjectile::~BarrierProjectile()
{
    while (ArraySize(collisionData) != 0) {
        OnLeaveBarrier(0);
    }
    Predestroy();
}
