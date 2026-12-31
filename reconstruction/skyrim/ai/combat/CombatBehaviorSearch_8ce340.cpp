// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through CombatBehaviorSearch.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing; the class and the base that sets the priority come from the merged header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8ce340 CombatBehaviorSearch::CombatBehaviorSearch
// CI hash: 0x8ce340 ??0CombatBehaviorSearch@@QEAA@W4COMBAT_SEARCH_PRIORITY@@@Z
// Adapted bodies: none
#include "CombatBehaviorSearch_8ce340.h"

// Gives the search context its priority and starts without an object or a running timer.
CombatBehaviorSearch::CombatBehaviorSearch(COMBAT_SEARCH_PRIORITY a_priority) :
    CombatBehaviorSearchPriority(a_priority)
{
}
