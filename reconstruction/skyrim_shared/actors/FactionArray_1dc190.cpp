// Source exposure: mixed (community declarations; public and private Fallout 4 sibling sources through the array and actor headers; the pinned image listing).
// Code origin: original reconstruction with the array operations named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1dc190 FactionArray::Function1dc190
// Adapted bodies: RemoveFaction follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:623 (CC0-1.0)
#include "FactionArray_1dc190.h"

// Collect the base memberships, then apply additions and removals in the order they were recorded.
void FactionArray::Function1dc190(FactionRankArray& a_base, FactionRankArray& a_changes)
{
    constexpr std::int8_t kRemovedRank = -1;
    for (auto entry = a_base.Begin(); a_base.End() != entry; ++entry) {
        if ((*entry).rank != kRemovedRank) {
            AppendFaction((*entry).faction);
        }
    }

    for (auto entry = a_changes.Begin(); a_changes.End() != entry; ++entry) {
        if ((*entry).rank != kRemovedRank) {
            if (FindFaction((*entry).faction) == BSTArrayBase::kNoIndex) {
                AppendFaction((*entry).faction);
            }
        } else {
            const std::uint32_t index = FindFaction((*entry).faction);
            if (index != BSTArrayBase::kNoIndex) {
                RemoveFaction(index);
            }
        }
    }
}
