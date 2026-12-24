// Source exposure: mixed (the pinned image listing; the image's console command table; community declarations through ConsoleFunctions_371260.h).
// Code origin: written from the pinned image listing after the similar handler 0x36e200 (reconstruction/unmapped/support/FreeFunction_36e200), whose print of the new state it follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ToggleMagicStats: GUESS(low); the name of the console command whose record holds this handler
// SCRIPT_PARAMETER, ScriptData, TESObjectREFR, Script, ScriptLocals, ConsoleLog, g_31dfb70 and the parameter names: from bsscript/ConsoleFunctions_371260.h, labelled there
// Get153580, Set153570, a_value: GUESS(low); a switch of its own, which the merged units read and write through stand-in classes
// k_1840650, k_183f218, k_183f220: GUESS(low)
#pragma once

#include "../../bsscript/ConsoleFunctions_371260.h"

bool Get153580();             // callee at 0x153580
void Set153570(bool a_value);  // callee at 0x153570

extern const char k_1840650[];  // the format of the console line
extern const char k_183f218[];  // the state it is given when the switch is on
extern const char k_183f220[];  // the state it is given when the switch is off

bool ToggleMagicStats(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                      std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x36e290
