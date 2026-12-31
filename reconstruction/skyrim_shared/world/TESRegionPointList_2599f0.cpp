// Source exposure: mixed (community declarations; the pinned image listing; declarations of skyrim_shared/world/TESRegion_24fc50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x2599f0 TESRegionPointList::~TESRegionPointList
// CI hash: 0x2599f0 ??1TESRegionPointList@@QEAA@XZ
// Labels: in the header of this unit.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TESRegionPointList_2599f0.h"

#include <cfloat>

// Empties the list: takes every entry off, frees the point it holds when the list owns its points, and gives the count
// and the bounds the values the constructor sets. The game also has these steps as a function of their own, at 0x25a220.
inline void TESRegionPointList::Clear()
{
    while (count > 0) {
        TESRegionPoint* first = GetItem();
        RemoveHead(nullptr, nullptr);
        --count;
        if (first && ownsPointMemory) {
            delete first;
        }
    }
    count = 0;
    minimums.x = minimums.y = FLT_MAX;
    maximums.x = maximums.y = -FLT_MAX;
}

// 0x2599f0
// Empties the list and frees the last scale result.
TESRegionPointList::~TESRegionPointList()
{
    Clear();
    delete lastScaleResult;
}
