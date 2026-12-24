// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h and PlayerCharacter_69f950.h).
// Code origin: twin of 0x36e290 (reconstruction/unmapped/support/FreeFunction_36e290): source copied, switch, texts and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ToggleImmortalMode: GUESS(low); the name of the console command whose record holds this handler
// SCRIPT_PARAMETER, ScriptData, TESObjectREFR, Script, ScriptLocals, ConsoleLog, g_31dfb70 and the parameter names: from bsscript/ConsoleFunctions_371260.h, labelled there
// PlayerCharacter::Function74a4e0, PlayerCharacter::Function74a4f0: from skyrim_shared/actors/PlayerCharacter_69f950.h, labelled there
// k_18414c0, g_string1841490, g_string18414a0: GUESS(low); the last two are named as in the merged bsscript/ConsoleFunctions_3711f0.h
#pragma once

#include "../../bsscript/ConsoleFunctions_371260.h"
#include "../../skyrim_shared/actors/PlayerCharacter_69f950.h"

extern const char k_18414c0[];  // the format of the console line
extern const char g_string1841490[];  // the state it is given when the switch is on
extern const char g_string18414a0[];  // the state it is given when the switch is off

bool ToggleImmortalMode(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                        std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36e350
