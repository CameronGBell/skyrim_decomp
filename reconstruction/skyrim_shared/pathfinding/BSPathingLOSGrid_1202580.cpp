// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1202580 BSPathingLOSGrid::~BSPathingLOSGrid
// CI hash: 0x1202580 ??1BSPathingLOSGrid@@UEAA@XZ
// 0x1202670 BSPathingLOSGrid::~BSPathingLOSGrid
// CI hash: 0x1202670 ??_GBSPathingLOSGrid@@UEAAPEAXI@Z
// The CrashLogger PDB (59818@2026.10.24) calls 0x1202580 a constructor, but the body destroys the grid; 0x1202670 is its deleting form.
// Adapted bodies: none
#include "BSPathingLOSGrid_1202580.h"

// Deletes every cell the grid owns; the array releases its own storage.
BSPathingLOSGrid::~BSPathingLOSGrid()
{
    for (std::uint32_t i = 0; i < cells.size; ++i) {
        BSPathingLOSGridCell** const entries = static_cast<BSPathingLOSGridCell**>(cells.data);
        delete entries[i];
    }
}
