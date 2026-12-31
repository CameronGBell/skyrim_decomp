// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing and, via the included headers, community declarations, CrashLogger PDB names, and sibling sources and symbol map names).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xadac20 hkbWorld::ReleaseStepData
// Adapted bodies: none.
#include "hkbWorld_adac20.h"

// Destroy the per-character workspaces and release the world step's owned storage.
void hkbWorld::ReleaseStepData()
{
    if (m_workingData->m_numCharacters > 0) {
        for (int i = 0; i < m_workingData->m_numCharacters; ++i) {
            m_workingData->workspaces[i].~Workspace_adac20();
        }
        FreeStepArray(m_workingData->workspaces, m_workingData->m_numCharacters);
        for (int i = 0; i < m_workingData->m_numCharacters; ++i) {
            const Allocation_adac20& allocation = m_workingData->allocations[i];
            if (allocation.owned) {
                FreeStepBlock(allocation.block);
            }
        }
        FreeStepArray(m_workingData->allocations, m_workingData->m_numCharacters);
        FreeStepArray(m_workingData->m_contexts, m_workingData->m_numCharacters);
    }

    delete m_workingData->lock;
    FreeStepArray(m_workingData, 1);
    m_workingData = nullptr;
}
