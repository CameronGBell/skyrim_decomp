// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: reconstruction from the pinned image listing; a twin of 0x368280 (unmapped/support/FreeFunction_368280.cpp, pull request 3682), for another kind of bounty; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function367cc0: GUESS(low); neutral name for the console command wrapper
// GetCrimeGold: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included merged FreeFunction_33ca30.h
// Script::ParseParameters, SCRIPT_PARAMETER, ScriptData, ScriptLocals: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included merged ConsoleFunctions_379870.h
#pragma once

#include <cstdint>

#include "../../bsscript/ConsoleFunctions_379870.h"
#include "FreeFunction_33ca30.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

bool Function367cc0(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x367cc0
