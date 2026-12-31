// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources and symbol map via QueuedPromoteQuestTask_3e0a50.h; CrashLogger PDB names; community headers).
// Code origin: adapted from skyrim_shared/quest/TESQuest_3d3b20.h, which cites the sibling sources below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_o2.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:509
// FreeCurrentInstanceData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/quest/TESQuest_3d3b20.h
// BGSQuestInstanceText, id, stringData, valueData, journalStage, journalStageItem: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from TESQuest_3d3b20.h
// unk04, unk3B, unk3C, instance, instances, i: GUESS(low); as in TESQuest_3d3b20.h
#pragma once

#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"

// The texts and numbers of one run of a quest.
class BGSQuestInstanceText
{
public:
    ~BGSQuestInstanceText();  // callee at 0x398e80

    std::uint32_t   id;                // 00
    std::uint32_t   unk04;             // 04
    BSTArray<void*> stringData;        // 08
    BSTArray<void*> valueData;         // 20
    std::uint16_t   journalStage;      // 38
    std::int8_t     journalStageItem;  // 3A
    std::uint8_t    unk3B;             // 3B
    std::uint32_t   unk3C;             // 3C
};
static_assert(sizeof(BGSQuestInstanceText) == 0x40, "BGSQuestInstanceText size");
