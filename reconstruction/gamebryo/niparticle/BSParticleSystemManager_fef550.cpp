// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's run-time type information; through the included headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xfef550 BSParticleSystemManager::~BSParticleSystemManager
// CI hash: 0xfef550 ??1BSParticleSystemManager@@UEAA@XZ
// Adapted bodies: none
#include "BSParticleSystemManager_fef550.h"

// Deletes the effects and gives up the group of work the manager ran them in.
BSParticleSystemManager::~BSParticleSystemManager()
{
    holders.DeleteAll();
    BSWin32TaskletManager::GetSingleton()->Functionec3aa0(taskletGroup, false);
    delete taskletGroup;
}
