// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h).
// Code origin: twin of 0x36e290 (reconstruction/unmapped/support/FreeFunction_36e290): source copied, switch, texts and name replaced.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ToggleDDOF: GUESS(low); the name of the console command whose record holds this handler
// SCRIPT_PARAMETER, ScriptData, TESObjectREFR, Script, ScriptLocals, ConsoleLog, g_31dfb70 and the parameter names: from bsscript/ConsoleFunctions_371260.h, labelled there
// Get74a6e0, Set74a6d0, a_value: GUESS(low); a switch of its own, which the merged units read and write through stand-in classes
// k_18436a8, k_1840898, k_184089c: GUESS(low)
#pragma once

#include "../../bsscript/ConsoleFunctions_371260.h"

bool Get74a6e0();             // callee at 0x74a6e0
void Set74a6d0(bool a_value);  // callee at 0x74a6d0

extern const char k_18436a8[];  // the format of the console line
extern const char k_1840898[];  // the state it is given when the switch is on
extern const char k_184089c[];  // the state it is given when the switch is off

bool ToggleDDOF(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x37d080
