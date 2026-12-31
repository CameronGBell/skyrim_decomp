// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// NavMeshSearchSLPoint: EXE_RTTI
// NavMeshSearchSLPoint::NavMeshSearchSLPoint: GUESS(low); the constructor that stores the table of this class
// SearchArea4f1170, base, lowest, highest, unk00, unk90, area, minimum, maximum, unk1B0, unk1D0, unk1E0, unk1E8, a_area, a_unk1E8, a_unk1E0: GUESS(low)
// CreateNavMeshSearch4f1170, a_memory: GUESS(low)
// BSNavmeshSearch_11ff670: declared and labelled in the included header
// Adapted bodies: none.
#pragma once

#include <new>

#include "../../skyrim_shared/pathfinding/BSNavmeshSearch_11ff670.h"

// guess: the owner of the search, with two limits that are relative to a base value.
struct SearchArea4f1170
{
    std::uint8_t unk00[0x8C];  // 00
    float        base;         // 8C
    std::uint8_t unk90[0xA0];  // 90
    float        lowest;       // 130
    float        highest;      // 134
};
static_assert(offsetof(SearchArea4f1170, lowest) == 0x130, "SearchArea4f1170::lowest offset");

class NavMeshSearchSLPoint : public BSNavmeshSearch_11ff670
{
public:
    // Starts without a result and takes both limits from the area.
    NavMeshSearchSLPoint(SearchArea4f1170* a_area, void* a_unk1E8, void* a_unk1E0) :
        unk1B0{},
        unk1D0(0),
        area(a_area),
        unk1E0(a_unk1E0),
        unk1E8(a_unk1E8),
        minimum(a_area->lowest + a_area->base),
        maximum(a_area->highest + a_area->base)
    {
    }
    ~NavMeshSearchSLPoint() override;

    // guess: four pointers of one kind. The constructor clears them together and nothing here tells them apart.
    void*             unk1B0[4];  // 1B0
    std::uint32_t     unk1D0;     // 1D0
    SearchArea4f1170* area;       // 1D8
    void*             unk1E0;     // 1E0
    void*             unk1E8;     // 1E8
    float             minimum;    // 1F0
    float             maximum;    // 1F4
};
static_assert(offsetof(NavMeshSearchSLPoint, unk1B0) == 0x1B0, "NavMeshSearchSLPoint::unk1B0 offset");
static_assert(offsetof(NavMeshSearchSLPoint, maximum) == 0x1F4, "NavMeshSearchSLPoint::maximum offset");

// Makes a search in memory that the caller provides.
NavMeshSearchSLPoint* CreateNavMeshSearch4f1170(void* a_memory, SearchArea4f1170* a_area, void* a_unk1E8, void* a_unk1E0);  // compared: 0x4f1170
