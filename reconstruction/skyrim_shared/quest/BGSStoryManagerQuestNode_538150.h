// Source exposure: mixed (the pinned image listing; community headers; sibling sources; through the included map header, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: declarations as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: HashKey for quests, from the one for scene objects in the merged bshavok/bhkConstraintChain_10ed080.h (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_4_o2.cpp:1167 (names)
// BGSStoryManagerQuestNode: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, without the slots it overrides
// quests, perQuestFlags, perQuestHoursUntilReset, numQuestsToStart, childrenLastRun, TESQuest: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetQuestFlag, apQuest, aiFlag, abVal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// HashKey: from bscore/BSTScatterTable.h, labelled there; an overload for the key of these maps
// unkC4, a_crc, a_key: GUESS(low)
// BGSStoryManagerNodeBase, BSTArray, BSTHashMap, PointerMapTable, SizeOf64: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray.h"
#include "bscore/BSTHashMap_3d90a0.h"
#include "skyrim_shared/quest/BGSStoryManagerNodeBase.h"

class TESQuest;

// The address of a quest is hashed as one number.
inline void HashKey(std::uint32_t& a_crc, TESQuest* const& a_key)
{
    CRC32Calculator::SizeOf64(a_crc, reinterpret_cast<const std::uint64_t&>(a_key));
}

// A node of the story manager that holds quests to start.
class BGSStoryManagerQuestNode : public BGSStoryManagerNodeBase
{
public:
    void SetQuestFlag(TESQuest* apQuest, std::uint32_t aiFlag, bool abVal);  // compared: 0x538150

    BSTArray<TESQuest*>                  quests;                   // 48
    BSTHashMap<TESQuest*, std::uint32_t> perQuestFlags;            // 60
    BSTHashMap<TESQuest*, float>         perQuestHoursUntilReset;  // 90
    std::uint32_t                        numQuestsToStart;         // C0
    std::uint32_t                        unkC4;                    // C4
    BSTArray<float>                      childrenLastRun;          // C8
};
static_assert(offsetof(BGSStoryManagerQuestNode, perQuestFlags) == 0x60, "BGSStoryManagerQuestNode::perQuestFlags offset");
static_assert(sizeof(BGSStoryManagerQuestNode) == 0xE0, "BGSStoryManagerQuestNode size");
