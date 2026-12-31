// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources and symbol map via QueuedPromoteQuestTask_3e0a50.h; CrashLogger PDB names; community headers).
// Code origin: adapted from skyrim_shared/quest/TESQuest_3d3b20.h, which cites the sibling sources below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_a_o2.cpp:50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_9_o2.cpp:496
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_7_o2.cpp:509
// FreeCurrentInstanceData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through skyrim_shared/quest/TESQuest_3d3b20.h
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d3100 TESQuest::FreeCurrentInstanceData
// CI hash: 0x3d3100 ?FreeCurrentInstanceData@TESQuest@@QEAAXXZ
// Adapted bodies: FreeCurrentInstanceData from the cited sibling through TESQuest_3d3b20.h and the array from QueuedPromoteQuestTask_3e0a50.h.
#include "TESQuest_3d3100.h"

// Release the texts of the current quest instance and close the gap in the array.
void TESQuest::FreeCurrentInstanceData()
{
    BSTArray<BGSQuestInstanceText*>& instances = instanceData;
    for (std::uint32_t i = 0; i < instances.QSize(); ++i) {
        BGSQuestInstanceText* const instance = instances[i];
        if (instance && instance->id == currentInstanceID) {
            delete instance;
            instances.RemoveAt(i);
            // NOTE: original ends the search by advancing past the new size.
            i = instances.QSize();
        }
    }
}
