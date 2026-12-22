// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xfef310 BSParticleSystemManager::CreateClone
// CI hash: 0xfef310 ?CreateClone@BSParticleSystemManager@@QEAAPEAV1@PEAX@Z
// Adapted bodies: none.
#include "BSParticleSystemManager_fef310.h"

// Allocate a registered particle manager and copy the source state into it.
BSParticleSystemManager* BSParticleSystemManager::CreateClone(void* context)
{
    ParticleManagerContext scope(0x3d);
    auto* clone = new BSParticleSystemManager;
    copyTo(clone, context);
    return clone;
}
