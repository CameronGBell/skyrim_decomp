// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; sibling sources, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfefca0 BSParticleSystemManager::Functionfefca0
// CI hash: 0xfefca0 ?Functionfefca0@BSParticleSystemManager@@QEAAXAEAVNiUpdateData@@@Z
// Adapted bodies: none in this file; NiTArray::SetAt in the included header, as cited there
#include "BSParticleSystemManager_fefca0.h"

// Goes over the particle systems under the manager. A system that may be taken out and holds no particle, while no
// more than two references hold it, is removed; every other one is updated.
void BSParticleSystemManager::Functionfefca0(NiUpdateData& a_data)
{
    BSReadLockGuard     guard(g_sceneGraphLock332e310);
    const std::uint32_t count = children._freeIdx;
    for (std::uint32_t i = 0; i < count; ++i) {
        const NiPointer<NiAVObject>& entry = children._data[i];
        if (entry) {
            BSMasterParticleSystem* const system = static_cast<BSMasterParticleSystem*>(entry._ptr);
            if (system->destroyWhenNotInUse && static_cast<std::uint32_t>(system->_refCount) <= 2 && system->GetTotalParticleCount() == 0) {
                children.SetAt(i, nullptr);
            } else {
                system->UpdateDownwardPass(a_data, 0);
            }
        }
    }
    Slot3D();
}
