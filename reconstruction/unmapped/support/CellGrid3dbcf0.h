// Source exposure: mixed (pinned image and local project declarations).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: pinned image with the cell state from bsmain/TES_1a8210.h and the reference set and guard from skyrim_shared/world/ForEachReferenceFunc_3db3d0.h (MIT).
// Cell3dbcf0, CellGrid3dbcf0, Visit, width, a_first, references, spinLock: GUESS(low) STANDIN; from the cell lookup and the iteration bounds
// TESObjectCELL::cellState, TESObjectCELL::CellState, TESObjectCELL::CellState::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); used in Cell3dbcf0 through bsmain/TES_1a8210.h
// Get: CRASHLOGGER_PDB(59818@2026.10.24); through bsmain/TES_1a8210.h
#pragma once

#include "../../skyrim_shared/world/ForEachReferenceFunc_3db3d0.h"

struct Cell3dbcf0
{
    enum class CellState : std::uint8_t
    {
        kAttached = 7
    };
    std::uint8_t unk00[0x44];
    CellState cellState;            // 44
    std::uint8_t unk45[0x43];
    ReferenceSet1abd40 references;  // 88
    std::uint8_t unkB8[0x68];
    BSSpinLock spinLock;             // 120
};

class CellGrid3dbcf0
{
public:
    Cell3dbcf0** Get(unsigned a_x, unsigned a_y) const;  // 0x227120
    BSContainer::ForEachResult Visit(ForEachReferenceFunc3db3d0& a_visitor, Cell3dbcf0* a_first) const;

    std::uint64_t unk00[2];
    unsigned width;  // 10
};
