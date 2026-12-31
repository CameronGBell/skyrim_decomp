// Source exposure: mixed (pinned image listing; CommonLibSSE-NG declarations; CrashLogger PDB names and layouts; the shared AutoMemContext and MemoryManager headers; project units named in the header).
// Code origin: adapted from drafts/sse-steam-1-7-104/2bbc80.cpp and checked against the pinned image.
// Adapted bodies: the compared definition follows the published draft at drafts/sse-steam-1-7-104/2bbc80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CI hash: 0x2bbc80 ?ResetCellData@TESObjectCELL@@QEAAXXZ
// 0x2bbc80 TESObjectCELL::ResetCellData
#include "TESObjectCELL_2bbc80.h"

// Frees the cell's interior lighting or exterior data and replaces it with fresh defaults of the
// kind the cell needs.
void TESObjectCELL::ResetCellData()
{
    AutoMemContext memContext(kCellDataMemoryContext);
    if (cellData.exterior) {
        if (cellFlags & kIsInteriorCell) {
            delete cellData.interior;
        } else {
            cellData.exterior->Destroy(1);
        }
        cellData.exterior = nullptr;
    }
    if (cellFlags & kIsInteriorCell) {
        cellData.interior = new INTERIOR_DATA;
    } else {
        cellData.exterior = new EXTERIOR_DATA;
    }
}
