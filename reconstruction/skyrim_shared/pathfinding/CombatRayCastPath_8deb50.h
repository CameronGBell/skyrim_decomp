// Source exposure: mixed (the pinned image listing; through CombatRayCastPath_8de410.h, the sources named there; the declarations of BSPathBuilder_1207e10.h, whose sources are named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CopyNodes4f3370: GUESS(low); offsets and sizes are from the listing
// BSRayCastPath, BSPathingSearchRayCast, eType, eResult, Nodes, BuildPath, unk08, unk38, unk68, unk70, unk74, unk90, unk98, unkA0, unkA8, unkB0, unkB8, unkBC, unkC0: from skyrim_shared/pathfinding/BSPathBuilder_1207e10.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/combat/CombatRayCastPath_8de410.h"

// noinline: own body at 0x4f3660, for elements of 0x30 bytes; the image calls it out of line
extern template BSTArray<BSPathingLocation>::~BSTArray();

void CopyNodes4f3370(const PathNodes& a_source, PathNodes& a_target);  // callee at 0x4f3370

// What a search with rays has found.
struct BSRayCastPath
{
    std::uint32_t           eType;    // 00
    RAYCASTPATH_RESULT      eResult;  // 04
    BSTArray<BSPathingLocation> Nodes;    // 08
};
static_assert(sizeof(BSRayCastPath) == 0x20, "BSRayCastPath size");

// Looks for a path by casting rays; its members are as in the merged unit of its constructor.
class BSPathingSearchRayCast
{
public:
    BSPathingSearchRayCast();           // callee at 0x123fd30
    virtual ~BSPathingSearchRayCast();  // 00; callee at 0x123fdd0

    RAYCASTPATH_RESULT BuildPath(BSRayCastPathRequest& a_request, BSRayCastPath& a_path);  // callee at 0x123fe30

    BSPathingLocation                 unk08;     // 08
    BSPathingLocation                 unk38;     // 38
    BSTSmartPointer<BSPathingRequest> unk68;     // 68
    std::uint32_t                     unk70;     // 70
    std::uint32_t                     unk74[6];  // 74
    void*                             unk90;     // 90
    std::uint32_t                     unk98;     // 98
    void*                             unkA0;     // A0
    void*                             unkA8;     // A8
    void*                             unkB0;     // B0
    std::uint32_t                     unkB8;     // B8
    float                             unkBC;     // BC
    float                             unkC0;     // C0
};
static_assert(sizeof(BSPathingSearchRayCast) == 0xC8, "BSPathingSearchRayCast size");
