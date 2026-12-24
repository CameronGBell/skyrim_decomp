// Source exposure: mixed (matched repo units, one adapted from a sibling; community headers; the pinned image listing and its run-time type information; no sibling body named by the other included headers is used; CrashLogger PDB names).
// Code origin: the append adapts BSTArray::Add through reconstruction/bscore/BSTArray_3aa130.h; the declarations of reconstruction/bsscript/GameFunctions_3659e0.h are reused; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1dc3e0 FactionList::Function1dc3e0
// CI hash: 0x1dc3e0 ?Function1dc3e0@FactionList@@QEAAXAEAVFactionRankArray@@@Z
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// Adapted bodies: BSTArray::Add from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through reconstruction/bscore/BSTArray_3aa130.h.
#include "FactionList_1dc3e0.h"

// Appends to this list the faction of every entry of a_base whose rank is not -1.
void FactionList::Function1dc3e0(FactionRankArray& a_base)
{
    constexpr std::int8_t kNoRank = -1;

    FactionEntries1dc3e0&     list = *reinterpret_cast<FactionEntries1dc3e0*>(this);
    const FactionRanks1dc3e0& ranks = *reinterpret_cast<const FactionRanks1dc3e0*>(&a_base);
    for (const FactionRank1dc3e0* entry = FirstOf1dc3e0(ranks); (ranks.iSize == 0 ? nullptr : static_cast<const FactionRank1dc3e0*>(ranks.pBuffer) + ranks.iSize) != entry; ++entry) {
        if (entry->rank != kNoRank) {
            AppendCopy1dc3e0(list, entry->faction);
        }
    }
}
