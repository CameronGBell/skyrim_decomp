// Source exposure: mixed (community declarations and sibling symbol names, both through the included header or the merged Pathing_4dae30.h; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Pathing, BSPathing: STANDIN EXE_RTTI; partial views, only the bases up to the cell manager
// Pathing::GetPathingCell: overrides the function of BSPathingCellManager in BSPathingLocation.h, labelled there
// TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetKeyForWorldCoord: SYMBOLS(tesv-2013-map); as in the merged Pathing_4dae30.h
// Pathing::Function4db240, kPathingMemContext, InfoOf, a_cell, a_info, a_position, unk08, unk10: GUESS(low)
// AutoMemContext: from bscore/AutoMemContext.h; BSPathingCellManager, BSPathingCell, PathingCell, PathingCellInfo, BSTSmartPointer, NiPoint3 and the parameters of GetPathingCell: from BSPathingLocation.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/pathfinding/BSPathingLocation.h"

// The allocation context used for pathing.
constexpr std::uint32_t kPathingMemContext = 0x4B;

class TESWorldSpace
{
public:
    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);  // callee at 0x30e860
};

class BSPathing
{
public:
    virtual ~BSPathing();  // 00; the other slots are left out

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(BSPathing) == 0x18, "BSPathing size");

// The path search of the game; the bases after the cell manager are left out.
class Pathing : public BSPathing, public BSPathingCellManager
{
public:
    bool GetPathingCell(const NiPoint3& a_location, const BSTSmartPointer<BSPathingCell>& a_hintCell, BSTSmartPointer<BSPathingCell>& a_cellOut) override;  // 01; compared: 0x4dad80

    bool Function4db240(const PathingCellInfo& a_info, BSTSmartPointer<BSPathingCell>& a_cellOut);  // callee at 0x4db240
};
