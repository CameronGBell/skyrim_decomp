// Source exposure: mixed (pinned image listing, community headers, CrashLogger PDB layouts and sibling sources through shared headers).
// Code origin: original reconstruction from the pinned listing using labelled declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// passed, stop, shown, objective, node, current, index, IsGrouped: GUESS(low)
#pragma once

#include "TESQuest_3cfc20.h"

// An OR objective belongs to the group started by a previous objective.
inline bool IsGrouped(const BGSQuestObjective& objective)
{
    return (static_cast<int>(objective.flags) & static_cast<int>(QUEST_OBJECTIVE_FLAGS::kORWithPrevious)) != 0;
}
