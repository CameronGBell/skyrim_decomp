// Source exposure: mixed (community declarations; the pinned image listing; declarations of skyrim_shared/world/TESRegion_24fc50.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none.
// 0x2599f0 TESRegionPointList::~TESRegionPointList
// point, dist, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// first, TESRegionPoint::~TESRegionPoint: GUESS(low)
// TESRegionPoint, TESRegionScaleResult, TESRegionPointList, lastScaleResult, ownsPointMemory, minimums, maximums, count, Clear: from skyrim_shared/world/TESRegion_24fc50.h, labelled there
// NiPoint2, BSSimpleList, GetItem, RemoveHead: from NiPoint3_2dfa60.h and BSSimpleList_2e6870.h, labelled there
#pragma once

#include "skyrim_shared/world/TESRegion_24fc50.h"

#include <cstdint>

// One point of an outline.
struct TESRegionPoint
{
    // A point holds nothing that needs freeing.
    ~TESRegionPoint() {}

    NiPoint2 point;  // 00
};
static_assert(sizeof(TESRegionPoint) == 0x8, "TESRegionPoint size");

// The result of the last scaling.
struct TESRegionScaleResult
{
    TESRegionPoint point;  // 00
    float          dist;   // 08
    float          scale;  // 0C
};
static_assert(sizeof(TESRegionScaleResult) == 0x10, "TESRegionScaleResult size");
