// Source exposure: mixed (the public FNV sibling decompilation; labelled names through the included header; the pinned image listing).
// Code origin: written from the pinned image listing with the cited sibling body at hand; the steps agree.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b5750 TESFaction::ClearRankDataList
// Adapted bodies: the steps of ClearRankDataList, from the cited sibling body (CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesfaction.cpp:97
#include "TESFaction_3b5750.h"

// Deletes the ranks and empties the list.
void TESFaction::ClearRankDataList()
{
    while (!rankData.IsEmpty()) {
        RANK_DATA* const rank = rankData.item;
        delete rank;
        rankData.RemoveHead();
    }
}
