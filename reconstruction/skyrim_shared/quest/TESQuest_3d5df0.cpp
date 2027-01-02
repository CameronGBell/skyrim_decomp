// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::CheckIsLocAlreadyAliased, from the cited sibling file (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:105
// bFound, kIter, pLocation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guard: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5df0 TESQuest::CheckIsLocAlreadyAliased
#include "TESQuest_3d5df0.h"

// Tells whether a location already fills one of the quest's aliases.
bool TESQuest::CheckIsLocAlreadyAliased(BGSLocation* apLocation) const
{
    using ConstIterator = BSTHashMap<std::uint32_t, BGSLocation*>::ConstIterator;

    const BSReadLockGuard guard(aliasAccessLock);
    bool                  bFound = false;
    ConstIterator         kIter = pAliasedLocMap.BeginImpl();
    while (kIter != pAliasedLocMap.EndImpl() && !bFound) {
        BGSLocation* pLocation = nullptr;
        kIter.GetValue(pLocation);
        ++kIter;
        if (pLocation && pLocation == apLocation) {
            bFound = true;
        }
    }
    return bFound;
}
