// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64b510 ChainExplosion::~ChainExplosion
// CI hash: 0x64b510 ??1ChainExplosion@@UEAA@XZ
// 0x64c740 ChainExplosion::`scalar deleting destructor'
// CI hash: 0x64c740 ??_GChainExplosion@@UEAAPEAXI@Z
// Adapted bodies: none
#include "ChainExplosion_64c740.h"

// Stops listening to the beam projectile before the members are released.
ChainExplosion::~ChainExplosion()
{
    ProjectilePointer64c740 beam(projectile);
    if (beam) {
        beam->impactSource.RemoveEventSink(this);
    }
}
