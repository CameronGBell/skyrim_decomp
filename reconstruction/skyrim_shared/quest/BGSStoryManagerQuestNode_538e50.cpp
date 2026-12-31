// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the Fallout 4 sibling).
// Code origin: original reconstruction from the pinned image listing; the test of the reset time follows the cited sibling function.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x538e50 BGSStoryManagerQuestNode::Function538e50
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_6_f2.cpp:54 (BGSStoryManagerQuestNode::ResetRunStateForAllChildren)
// Adapted bodies: Function538e50 in part, the test of the reset time, from the sibling source above (CC0-1.0)
#include "BGSStoryManagerQuestNode_538e50.h"

// A quest is out when the query tried it before, when it runs already, when its reset time is not over or when it may run only
// one time. The node can also ask for all its quests to run before one runs again.
bool BGSStoryManagerQuestNode::Function538e50(std::uint32_t a_queryID, std::uint32_t a_index)
{
    bool            canRun = true;
    TESQuest* const quest = quests[a_index];
    if (quest->lastVisitorID == a_queryID) {
        canRun = false;
    } else if (g_storyTeller->Function539830(quest)) {
        canRun = false;
    } else if (GetQuestHoursUntilReset(quest) * kDaysPerHour > 0.0f) {
        const float lastRun = childrenLastRun[a_index];
        if (lastRun != 0.0f) {
            const Calendar* const calendar = g_calendar21a05d0;
            const float           resetDays = GetQuestHoursUntilReset(quest) * kDaysPerHour;
            if (calendar->GetGameDaysPassed() - lastRun < resetDays) {
                canRun = false;
                BGSStoryManager* const manager = g_storyManager;
                const Calendar* const  logCalendar = g_calendar21a05d0;
                const float            resetHours = GetQuestHoursUntilReset(quest);
                manager->AddLogEntry(BGSStoryManager::WaitingForReset, nullptr, quest, this, false,
                                     logCalendar->GetGameDaysPassed() - lastRun, resetHours);
            }
        }
    } else if (quest->QRunOnce() && childrenLastRun[a_index] > 0.0f) {
        canRun = false;
        g_storyManager->AddLogEntry(BGSStoryManager::RunOnce, nullptr, quest, this, false, 0.0f, 0.0f);
    }

    if ((flags.questFags & QuestFlags_kDoAllBeforeRepeating) && childrenLastRun[a_index] > 0.0f) {
        canRun = false;
    }
    return canRun;
}
