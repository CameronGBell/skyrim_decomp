// Source exposure: mixed (merged units of this project: bscore/BSTArray_123ca80.h, skyrim_shared/pathfinding/BSNavmeshRaycast.h and unmapped/support/BSPathSmootherPOVSearch_12389c0.h, labelled there; the pinned image listing).
// Code origin: declarations; offsets come from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// PathAgent123b640, POVItem_123bfb0, kind, center, radius, unk00: GUESS(low) STANDIN; only what the compared function shows is known
// BSTArray, BSScrapArrayAllocator, AddUnique, QSize, Element123ca80, navmesh, triangle, edge, NiPoint3, x, y, z, BSNavmesh, Function11df7f0, BSPathSmootherPOVSearch, Function123b640, POVItemArray_123bfb0, data, count, agent, portals, closedPortals, arrays: from bscore/BSTArray_ce0a20.h and bscore/BSTArray_123ca80.h and skyrim_shared/pathfinding/BSNavmeshRaycast.h and unmapped/support/BSPathSmootherPOVSearch_12389c0.h, labelled there
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "bscore/BSTArray_123ca80.h"
#include "skyrim_shared/pathfinding/BSNavmeshRaycast.h"
#include "unmapped/support/BSPathSmootherPOVSearch_12389c0.h"

// guess: what the search knows of the actor that will walk the path.
struct PathAgent123b640
{
    std::uint8_t unk00[0xC0];  // 00
    float        radius;       // C0
};

// guess: an obstacle near the path.
class POVItem_123bfb0
{
public:
    std::uint32_t kind;    // 00
    NiPoint3      center;  // 04
    float         radius;  // 10
};

// noinline: Function123b640 calls this AddUnique instantiation out of line at 0x123ca80, a compared function of its own.
extern template std::uint32_t BSTArray<Element123ca80, BSScrapArrayAllocator>::AddUnique(const Element123ca80&);
