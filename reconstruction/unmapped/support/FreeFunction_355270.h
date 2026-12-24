// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction written from the pinned image listing; a twin of 0x3552f0 (unmapped/support/FreeFunction_3552f0.cpp, pull request 3682), for another condition
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function355270: GUESS(low); a console handler that runs the GetIsClass condition on the player
// GetIsClass_3336f0: CRASHLOGGER_PDB(59818@2026.10.24); GameFunc::native::GetIsClass there, the address suffix is added here
#pragma once

#include <cstdint>

#include "../../bsscript/GameFunctions_368890.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;

bool GetIsClass_3336f0(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);  // callee at 0x3336f0, declared only

bool Function355270(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x355270
