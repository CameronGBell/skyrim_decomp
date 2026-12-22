// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1202670 BSPathingLOSGrid::scalar deleting destructor
// CI hash: 0x1202670 ??_GBSPathingLOSGrid@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSPathingLOSGrid_1202670.h"

// Deletes every cell the grid owns; the array releases its own storage.
BSPathingLOSGrid::~BSPathingLOSGrid()
{
    for (std::uint32_t i = 0; i < cells.size; ++i) {
        BSPathingLOSGridCell** const entries = static_cast<BSPathingLOSGridCell**>(cells.data);
        delete entries[i];
    }
}
