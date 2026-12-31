// Near miss: 99.15% | other
// Source exposure: mixed (community headers; CrashLogger PDB names and layout sizes; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Labels: v2
// 0x1aaa40 TES::Function1aaa40
#include "include/1aaa40/TES_1aaa40.h"

// Detaches or re-attaches the loaded exterior grid: every cell, the havok world's lock, the terrain
// roots and the world's portal graph, then updates the LOD land root.
void TES::Function1aaa40(bool detach)
{
    if (!TESDataHandler::singleton) {
        return;
    }

    if (*gExteriorbhkWorld) {
        if (detach) {
            (*gExteriorbhkWorld)->Function104e020();
        } else {
            (*gExteriorbhkWorld)->Function104df50();
        }
    }

    for (std::uint32_t x = 0; x < g_gridsToLoad2079eb0; ++x) {
        for (std::uint32_t y = 0; y < g_gridsToLoad2079eb0; ++y) {
            TESObjectCELL* cell = *gridCells->GetCellSlot(x, y);
            if (detach) {
                if (cell && cell->cellState == TESObjectCELL::kAttached) {
                    cell->Function2c73b0(false);
                }
            } else if (cell && cell->cellState == TESObjectCELL::kAttachPending) {
                gridCells->Function227710(objRoot, x, y);
                cell->FinishAttach(false);
            }
        }
    }

    if (*gExteriorbhkWorld) {
        if (detach) {
            (*gExteriorbhkWorld)->Function104e030(false);
        } else {
            (*gExteriorbhkWorld)->Function104df60(false);
        }
    }

    if (detach) {
        BGSTerrainManager::Function516bc0();
    } else {
        BGSTerrainManager::Function516b80();
    }

    if (worldSpace) {
        if (detach) {
            worldSpace->DetachPortalGraph();
        } else {
            worldSpace->AttachPortalGraph();
        }
    }

    NiUpdateData data{ 0.0f, 0 };
    lodLandRoot->UpdateObjectUpwards(data);
}
