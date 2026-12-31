// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB names and sibling names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SetParameter4a8f20, a_data, a_index, a_value: GUESS(low); the name as in the included condition header
// FUNCTION_DATA, ScriptFunctionInfo, g_scriptFunctions, kStringParamType, kVariableNameParamType: from skyrim_shared/conditions/TESConditionItem_4a73f0.h and the headers it includes, labelled there
// BSFixedStringCS: from bscore/BSFixedStringCS_14dd760.h, labelled there
#pragma once

#include "../conditions/TESConditionItem_4a73f0.h"
#include "../../bscore/BSFixedStringCS_14dd760.h"

// Stores one parameter of a condition function.
void SetParameter4a8f20(FUNCTION_DATA& a_data, std::uint32_t a_index, void* a_value);  // compared: 0x4a8f20
