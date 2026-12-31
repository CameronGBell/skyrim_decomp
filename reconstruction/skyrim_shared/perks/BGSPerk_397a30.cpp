// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x397a30 BGSPerk::AddPerkVisitor::Func1
// CI hash: 0x397a30 ?Func1@AddPerkVisitor@BGSPerk@@UEAAIPEAUPerkRankData@@@Z
#include "BGSPerk_397a30.h"

// Queues the change to the new rank when the entry is the wanted perk at another rank, and ends the visit.
std::uint32_t BGSPerk::AddPerkVisitor::Func1(PerkRankData* a_rankData)
{
    if (a_rankData && a_rankData->perk == perk && a_rankData->currentRank != rank && rank <= perk->numRanks) {
        g_taskQueue3242650->QueueApplyPerk(actor, perk, a_rankData->currentRank, rank);
        a_rankData->currentRank = rank;
        found = true;
        return 0;
    }
    return 1;
}
