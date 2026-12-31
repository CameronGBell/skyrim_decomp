// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPerk, BGSPerk::AddPerkVisitor, BGSPerk::AddPerkVisitor::Func1: CRASHLOGGER_PDB(59818@2026.10.24)
// PerkRankData, PerkRankData::perk, PerkRankData::currentRank, BGSPerk::numRanks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
// BGSPerk::unk00, BGSPerk::AddPerkVisitor::actor, ::perk, ::rank, ::found, a_rankData, g_taskQueue3242650: GUESS(low)
// TaskQueueInterface, Actor: from the merged header bscore/TaskQueueInterface_6694c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/TaskQueueInterface_6694c0.h"

// One perk an actor has, with its rank.
struct PerkRankData
{
    BGSPerk*     perk;         // 00
    std::uint8_t currentRank;  // 08
};
static_assert(offsetof(PerkRankData, currentRank) == 0x8, "PerkRankData::currentRank offset");

class BGSPerk
{
public:
    // Looks for a perk in an actor's perk list and gives it a new rank.
    class AddPerkVisitor
    {
    public:
        // Returns zero to end the visit.
        virtual std::uint32_t Func1(PerkRankData* a_rankData);  // compared: 0x397a30

        Actor*       actor;  // 08
        BGSPerk*     perk;   // 10
        std::uint8_t rank;   // 18
        bool         found;  // 19
    };

    std::uint8_t unk00[0x52];  // 00
    std::uint8_t numRanks;     // 52
};
static_assert(offsetof(BGSPerk, numRanks) == 0x52, "BGSPerk::numRanks offset");
static_assert(offsetof(BGSPerk::AddPerkVisitor, rank) == 0x18, "BGSPerk::AddPerkVisitor::rank offset");

// The queue of work for the main thread.
extern TaskQueueInterface* g_taskQueue3242650;
