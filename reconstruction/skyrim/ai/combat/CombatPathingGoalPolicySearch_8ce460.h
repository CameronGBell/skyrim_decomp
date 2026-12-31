// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers: sibling game-code names and bodies, fo4-private, the public Fallout 4 sibling, 2013 map names, CrashLogger PDB names, community headers).
// Code origin: original; the class is written from the pinned image listing, the array comes from the included bscore/BSTArray_ce0a20.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatPathingGoalPolicySearch: EXE_RTTI STANDIN; as in the merged CombatPathingGoalPolicySearch.h, whose array class has another shape; its base class has no members and is left out
// CombatGroupView, SearchedTriangles, handle, group, points, position, unk38, a_other: GUESS(low) STANDIN; the names of the merged CombatPathingGoalPolicySearch.h
// CombatGroupStart, SearchedTrianglesStart, unk00: GUESS(low) STANDIN; the unknown members in front of the counts
// ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIntrusiveRefCounted, BSPointerHandle, NiPoint3, Reference6b7650: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../../bscore/BSTArray_ce0a20.h"
#include "../../../gamebryo/nimain/NiPoint3_331c458.h"
#include "../../../skyrim_shared/refs/BSPointerHandle_194880.h"
#include "../../../unmapped/support/Reference6b7650.h"

class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The members of a combat group in front of its count.
struct CombatGroupStart
{
    std::uint8_t unk00[0x80];  // 00
};

// The combat group a search is for.
class CombatGroupView : public CombatGroupStart, public BSIntrusiveRefCounted
{
public:
    ~CombatGroupView();
};

// The members of the searched triangles in front of their count.
struct SearchedTrianglesStart
{
    std::uint8_t unk00[0x70];  // 00
};

// Keeps one value for each triangle of the meshes it knows.
class SearchedTriangles : public SearchedTrianglesStart, public BSIntrusiveRefCounted
{
public:
    ~SearchedTriangles();
};

// Searches for a target that was lost.
class CombatPathingGoalPolicySearch
{
public:
    CombatPathingGoalPolicySearch(const CombatPathingGoalPolicySearch& a_other);  // compared: 0x8ce460

    ObjectRefHandle                           handle;    // 00
    Reference6b7650<CombatGroupView>          group;     // 08
    BSTArray<NiPoint3, BSTArrayHeapAllocator> points;    // 10
    NiPoint3                                  position;  // 28
    Reference6b7650<SearchedTriangles>        unk38;     // 38
};
static_assert(sizeof(CombatPathingGoalPolicySearch) == 0x40, "CombatPathingGoalPolicySearch size");
