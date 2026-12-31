// Source exposure: mixed (community declarations and sibling symbol names, both through the included header or the merged Pathing_4dae30.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4dad80 Pathing::GetPathingCell
// Adapted bodies: none
#include "Pathing_4dad80.h"

// The world space and cell of a pathing cell, which is always one of the game's.
inline const PathingCellInfo& InfoOf(const BSTSmartPointer<BSPathingCell>& a_cell)
{
    return static_cast<const PathingCell*>(a_cell.get())->pathingCellInfo;
}

// Gets the cell a location is in. The hint tells where to look: in a world space the location picks the cell, elsewhere
// it is the cell of the hint. Without a hint nothing is found.
bool Pathing::GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut)
{
    AutoMemContext context(kPathingMemContext);
    bool found = false;
    if (a_hintCell) {
        PathingCellInfo info;
        info.worldSpaceID = InfoOf(a_hintCell).worldSpaceID;
        info.cellID = InfoOf(a_hintCell).worldSpaceID ? TESWorldSpace::GetKeyForWorldCoord(a_location) : InfoOf(a_hintCell).cellID;
        found = Function4db240(info, a_cellOut);
    }
    return found;
}
