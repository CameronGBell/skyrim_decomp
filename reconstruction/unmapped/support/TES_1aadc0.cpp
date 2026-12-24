// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1aadc0 TES::LoadExteriorGrid
// CI hash: 0x1aadc0 ?LoadExteriorGrid@TES@@QEAAXH_N@Z
// Adapted bodies: none.
#include "TES_1aadc0.h"

// Test one cell flag by its bit index.
static inline bool TESExteriorGridTestFlag(unsigned flags, unsigned index)
{
    return ((flags >> index) & 1u) != 0;
}

// Recenter the exterior grid, releasing unused cells on a reload before updating the scene.
void TES::LoadExteriorGrid(int, bool reload)
{
    if (!TESExteriorHandler || interior || TESExteriorLoading) {
        return;
    }

    TESExteriorLoading = true;
    if (reload && world) {
        grid->Reset();
        TESExteriorPrepare(TESExteriorGetManager(world), true, 0);
        int mode = 1;
        TESExteriorView* view = TESExteriorCurrentScene->view;
        TESExteriorSetView(TESExteriorGetManager(world), &view->position, &mode);
        grid->Center(x, y);

        TESExteriorWorld* previous = world;
        if (previous) {
            TESExteriorClearRegion(&previous->region);
        }

        for (unsigned i = 0; i < static_cast<unsigned>(TESExteriorCellCount); ++i) {
            if (cells[i] && !TESExteriorGridTestFlag(cells[i]->flags, 21) && !TESExteriorIsLocked(cells[i])) {
                TESExteriorReleaseCell(TESExteriorHandler, cells[i]);
                cells[i] = nullptr;
            }
        }

        int remaining = 0;
        for (int i = 0; i < TESExteriorCellCount; ++i) {
            if (cells[i]) {
                ++remaining;
            }
        }
        if (!remaining && world) {
            TESExteriorReleaseWorld(world);
            world = nullptr;
        }

        TESExteriorRefresh(this, previous, true);
        if (notify) {
            TESExteriorNotify(0);
        }
        TESExteriorLoadCells(this, 0);
        TESExteriorFinishGrid(this);
        TESExteriorFlush(TESExteriorQueue, 4);
        TESExteriorBeginUpdate(TESExteriorContext);
        TESExteriorUpdateCells(TESExteriorContext);
        TESExteriorEndUpdate(TESExteriorContext);
        TESExteriorFlush(TESExteriorQueue, 4);
    } else {
        grid->Center(x, y);
        TESExteriorLoadCells(this, 1);
        TESExteriorFinishGrid(this);
    }

    TESExteriorUpdate update{0.0f, 0};
    TESExteriorUpdateRoot(root, &update);
    if (notify) {
        TESExteriorNotify(0);
    }
    TESExteriorFinishLoad(TESExteriorHandler, 0);
    TESExteriorLoading = false;
}
