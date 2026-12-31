// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB layouts and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned listing using labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// TESQuest, TESQuest::objectives: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSQuestObjective, BGSQuestObjective::index, ownerQuest, flags, QUEST_OBJECTIVE_FLAGS, kORWithPrevious: CRASHLOGGER_PDB(59818@2026.10.24)
// TESQuest::Function3cfc20, TESQuest::Function3d0070, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSimpleList.h"
#include "generated/crashlogger_pdb/types/BGSQuestObjective.h"
#include "bscore/BSTArray_ce0a20.h"

// ObjectiveArray: GUESS(low)
using ObjectiveArray = BSTArray<BGSQuestObjective*, BSTArrayHeapAllocator>;

// The shared quest declaration leaves the embedded objective list untyped.
struct TESQuest
{
    void Function3cfc20(BGSQuestObjective* objective);
    void Function3d0070(ObjectiveArray& shown, BGSQuestObjective* objective);

    std::uint8_t unk00[0xF8];
    BSSimpleList<BGSQuestObjective*> objectives;
};
static_assert(offsetof(TESQuest, objectives) == 0xF8, "objective list offset");
