// Source exposure: mixed (community declarations; CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types from skyrim/ai/combat/CombatGroup_821330.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatGroup, CombatTarget: from skyrim/ai/combat/CombatGroup_821330.h, labelled there
// Function81ad90, a_self: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim/ai/combat/CombatGroup_821330.h"

// Returns the highest effective detect level across all targets in a_self, or CombatGroup::kNoDetectLevel if none.
std::int32_t Function81ad90(const CombatGroup* a_self);  // compared: 0x81ad90
