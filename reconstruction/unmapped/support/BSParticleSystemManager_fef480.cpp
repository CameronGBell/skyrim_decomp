// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfef480 BSParticleSystemManager::ctor
// CI hash: 0xfef480 ??0BSParticleSystemManager@@QEAA@XZ
// Adapted bodies: none
#include "BSParticleSystemManager_fef480.h"

// Constructs a BSParticleSystemManager node, creates its boxed pointer entry, and registers it.
BSParticleSystemManager::BSParticleSystemManager()
    : NiNode_fef480(0)
{
    entry140 = new BoxedPtr_fef480();
    GetRegistry_fef480()->Register(entry140);
}
