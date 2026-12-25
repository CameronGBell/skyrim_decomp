// Source exposure: mixed (FNV sibling names; community declarations; CrashLogger PDB names; the pinned image listing; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfefc00 BSParticleSystemManager::UpdateChildAt
// CI hash: 0xfefc00 ?UpdateChildAt@BSParticleSystemManager@@QEAAXAEAVNiUpdateData@@I@Z
// Adapted bodies: none.
#include "BSParticleSystemManager_fefc00.h"

// Updates one master particle system, or drops it when it asked for that, has no particles left and nobody else uses it.
void BSParticleSystemManager::UpdateChildAt(NiUpdateData& a_data, std::uint32_t a_index)
{
    BSMasterParticleSystem* system = static_cast<BSMasterParticleSystem*>(Children()._data[a_index]._ptr);
    if (!system) {
        return;
    }
    if (system->destroyWhenNotInUse && static_cast<std::uint32_t>(*RefCount(system)) <= kUnusedRefCount
        && system->GetTotalParticleCount() == 0) {
        Children().SetAt(a_index, nullptr);
    } else {
        system->UpdateDownwardPass(a_data, 0);
    }
}
