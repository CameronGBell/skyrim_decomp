// Source exposure: mixed (pinned image listing; community declarations and sibling names through bscore/BSTArray_ce0a20.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x53c990 Function53c990
// Adapted bodies: none
#include "FreeFunction_53c990.h"

// Walks the quest table and queues matching quests into the primary or secondary queue.
std::uint32_t Function53c990(const Table_53c990* a_table, const Request_53c990* a_request)
{
    TableIterator_53c990 it = a_table->begin();
    TableIterator_53c990 endIt = a_table->end();
    for (; it != endIt; ++it) {
        Quest_53c990* const quest = it.cur->quest;
        if (quest) {
            const std::uint32_t questType = quest->typeId38;
            if (questType == a_request->typeId00 &&
                (a_request->targetQuest08 == nullptr || a_request->targetQuest08 == quest)) {
                if ((quest->flagsByte20 & 1u) != 0u) {
                    g_manager_53c990->primaryQueue98.Add(quest);
                } else if (TestBit_53c990(quest->flags20, 1u)) {
                    g_manager_53c990->secondaryQueue80.Add(quest);
                }
            }
        }
    }
    return 1u;
}
