// Source exposure: mixed (community declarations; public and private Fallout 4 sibling sources through the array and actor headers; the pinned image listing).
// Code origin: original reconstruction with the array operations named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FactionArray, FactionRankArray, TESFaction, Function1dc190, a_base, a_changes, AppendFaction, FactionData, FindFaction, a_faction, a_index, count, capacity, inlineData, heapData: from skyrim_shared/actors/Actor_67ed10.h, labelled there
// FACTION_RANK, rank, faction: from skyrim_shared/forms/FACTION_RANK.h, labelled there
// BSTArrayBase, Begin, End, BSTArrayAllocatorFunctor, kNoIndex, AddUninitialized, MoveItems, QSize, iSize: from bscore/BSTArray_ce0a20.h, labelled there
// RemoveFaction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); steps of BSTArray::RemoveFast, name from skyrim_shared/actors/Actor_67ed10.h, labelled there
// Adapted bodies: RemoveFaction follows the cited Fallout 4 removal routine (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623
// kRemovedRank, kCapacityMask, entry, index, size, i, remaining, moved, source: GUESS(low)
#pragma once

#include <memory>

#include "skyrim_shared/actors/Actor_67ed10.h"
#include "skyrim_shared/forms/FACTION_RANK.h"

// Return the active storage for faction pointers.
inline TESFaction** FactionArray::FactionData()
{
    return capacity < 0 ? inlineData : heapData;
}

// Find the first membership in a faction.
inline std::uint32_t FactionArray::FindFaction(TESFaction* const& a_faction) const
{
    std::uint32_t       index = BSTArrayBase::kNoIndex;
    const std::uint32_t size = count.QSize();
    for (std::uint32_t i = 0; i < size && index == BSTArrayBase::kNoIndex; ++i) {
        if ((capacity < 0 ? inlineData : heapData)[i] == a_faction) {
            index = i;
        }
    }
    return index;
}

// Grow the array before storing the new membership.
inline void FactionArray::AppendFaction(TESFaction* const& a_faction)
{
    constexpr std::uint32_t kCapacityMask = 0x7FFFFFFF;
    const std::uint32_t index = count.AddUninitialized(
        BSTArrayAllocatorFunctor<FactionArray>(this), capacity & kCapacityMask, sizeof(TESFaction*));
    if (index != BSTArrayBase::kNoIndex) {
        std::uninitialized_fill_n(FactionData() + index, 1, a_faction);
    }
}

// Fill the gap with the last entry unless the removed membership was already last.
inline void FactionArray::RemoveFaction(std::uint32_t a_index)
{
    const std::uint32_t remaining = count.QSize() - a_index - 1;
    const std::uint32_t moved = remaining < 1 ? remaining : 1;
    const std::uint32_t source = count.QSize() - moved;
    count.MoveItems(FactionData(), a_index, source, moved, sizeof(TESFaction*));
    --count.iSize;
}
