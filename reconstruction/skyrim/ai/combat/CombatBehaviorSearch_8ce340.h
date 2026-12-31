// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through CombatBehaviorSearch.h, GPL-3.0 CommonLibSSE fork declarations, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling decompilation code).
// Code origin: the class is the one of the merged CombatBehaviorSearch.h; this header only checks its layout for the constructor
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorSearch: EXE_RTTI; the class of the merged header CombatBehaviorSearch.h
// CombatBehaviorSearch::object00, CombatBehaviorSearch::timer08, CombatBehaviorSearchPriority, CombatBehaviorContextSearch: from the merged header CombatBehaviorSearch.h, labelled there
#pragma once

#include <cstddef>

#include "CombatBehaviorSearch.h"

static_assert(offsetof(CombatBehaviorSearch, timer08) == 0x08, "CombatBehaviorSearch::timer08 offset");
static_assert(sizeof(CombatBehaviorSearch) == 0x10, "CombatBehaviorSearch size");
