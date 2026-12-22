// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1202580 BSPathingLOSGrid::~BSPathingLOSGrid
// CI hash: 0x1202580 ??1BSPathingLOSGrid@@UEAA@XZ
// The CrashLogger PDB (59818@2026.10.24) has BSPathingLOSGrid::ctor at this address; the table stored first and the deleting
// destructor of the same class show that it is this destructor.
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
