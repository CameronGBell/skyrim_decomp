// Source exposure: mixed (community declarations through the included shared headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPathingLOSGrid: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathingLOSGrid::cells, BSPathingLOSGrid::extra, PathingGridExtra_1201c10: GUESS(low); extra and its type as the unit BSPathingLOSGrid_1201c10.h names them
#pragma once

#include <cstddef>

#include "BSPathingLOSGridCell_1202610.h"

struct PathingGridExtra_1201c10;

class BSPathingLOSGrid
{
public:
    virtual ~BSPathingLOSGrid();  // 00

    BSTArray<void*>           cells;  // 08; each element is a BSPathingLOSGridCell the grid owns
    PathingGridExtra_1201c10* extra;  // 20
};
static_assert(offsetof(BSPathingLOSGrid, extra) == 0x20, "BSPathingLOSGrid::extra offset");
static_assert(sizeof(BSPathingLOSGrid) == 0x28, "the size its deleting destructor passes to the delete");
