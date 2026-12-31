// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; merged units of this project; bscore/AutoMemContext.h, bscore/HavokPtr2d1050.h, skyrim/controls/TESDataHandler.h, skyrim_shared/actors/PlayerCharacter_741350.h, skyrim_shared/world/FlagWord.h, skyrim_shared/world/TESWorldSpace_1bbc80.h).
// Code origin: adapted from the project's earlier draft of 0x1bbc80 (drafts/sse-steam-1-7-104) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1bbc80 TESDataHandler::UnloadCell
// CI hash: 0x1bbc80 ?UnloadCell@TESDataHandler@@QEAAXPEAVTESObjectCELL@@@Z
// wasClear, memContext: GUESS(low)
// Adapted bodies: TESDataHandler::UnloadCell, from the project's earlier draft of 0x1bbc80 (drafts/sse-steam-1-7-104).
#include "TESDataHandler_1bbc80.h"

// Unloads a cell: takes its temporary effects out of the process lists, releases its arrays, land and grass, and tells its world space.
void TESDataHandler::UnloadCell(TESObjectCELL* a_cell)
{
    if (!a_cell || a_cell->IsDeleted()) {
        return;
    }

    AutoMemContext memContext(0x6A);
    g_cellUnloading = true;

    bool wasClear = false;
    if (FlagWord::IsBitSet(gBGSSaveLoadGame->flags340, 1)) {
        wasClear = (gFlags_tls_0x670 & 1) == 0;
        gFlags_tls_0x670 |= 1;
    }

    a_cell->Function2c73b0(true);
    g_processLists->RemoveTempEffectsForCell(a_cell);
    g_processLists->Function786920();
    a_cell->cellState = TESObjectCELL::kUnloaded;
    a_cell->UnloadCellMopp();
    if (a_cell->IsWorldCell()) {
        a_cell->GetLand()->sub_140256770();
    }
    a_cell->Function2c1400();
    a_cell->unkD8.Clear(true);
    a_cell->waterObjects.Clear(true);
    a_cell->unk108.Clear(true);
    a_cell->Function2c5890();
    while (a_cell->Function2bb5d0()) {
        a_cell->Function2bb2d0(false);
    }
    if (!dataHandler->clearingData) {
        a_cell->Function2c09a0(!g_player3230778->Function741350(), false);
    }
    a_cell->Unload();
    a_cell->autoWaterLoaded = false;
    g_grassManager21a05f8->RemoveCellGrass(a_cell);
    if (a_cell->IsWorldCell()) {
        a_cell->worldSpace->Function30d360(a_cell);
    }

    if (FlagWord::IsBitSet(gBGSSaveLoadGame->flags340, 1)) {
        if (!wasClear) {
            gFlags_tls_0x670 |= 1;
        } else {
            gFlags_tls_0x670 &= ~1u;
        }
    }
    g_cellUnloading = false;
}
