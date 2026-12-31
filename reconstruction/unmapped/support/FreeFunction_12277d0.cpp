// Source exposure: mixed (the pinned image listing and community declarations, CrashLogger, RTTI and sibling names through BSPathingLocation.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// QAttached, IsInSameSpace: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12277d0 Monitor12277d0::Function12277d0
// CI hash: 0x12277d0 ?Function12277d0@Monitor12277d0@@UEAAXPEAXAEAI@Z
// Adapted bodies: array lookup and smart pointer access as credited in bscore/BSScrapArray.h
#include "FreeFunction_12277d0.h"

// Requests an update for incompatible cells or an attached cell at the loaded boundary.
void Monitor12277d0::Function12277d0(void*, unsigned& result)
{
    enum Range { Inside, AtEnd, Outside };
    constexpr unsigned kUpdate = 3;
    result = 0;
    if (!path) {
        return;
    }
    BSPathingLocation current;
    movement->GetLocation(current);
    const auto& cell = current.GetPathingCell();
    BSPathingLocation closest;
    float position = FLT_MAX;
    if (!FindNearest(path, current, closest, position)) {
        return;
    }
    int lower = INT_MAX;
    int upper = INT_MAX;
    FindInterval(path, position, lower, upper);
    Range range = Outside;
    const auto first = path->firstLoadedVirtualNodeIndex;
    const auto last = path->lastLoadedVirtualNodeIndex;
    if (first != -1 && last != -1 && lower >= first) {
        if (upper == last + 1) {
            range = AtEnd;
        } else if (upper <= last) {
            range = Inside;
        }
    }
    using CellRef = BSTSmartPointer<BSPathingCell>;
    const auto& start = path->virtualPathingNodes[lower].location.GetPathingCell();
    const auto& end = path->virtualPathingNodes[upper].location.GetPathingCell();
    if (!cell || !start || !end || !cell->IsInSameSpace(const_cast<CellRef*>(&start)) ||
        !cell->IsInSameSpace(const_cast<CellRef*>(&end))) {
        result = kUpdate;
    } else {
        switch (range) {
        case AtEnd:
            if (end && end->QAttached()) {
                result = kUpdate;
            }
            break;
        case Outside:
            if (cell && cell->QAttached()) {
                result = kUpdate;
            }
            break;
        }
    }
}
