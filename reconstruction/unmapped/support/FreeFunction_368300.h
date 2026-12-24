// Source exposure: mixed (community declarations, through the included merged header; CrashLogger PDB names; the pinned image listing).
// Code origin: stamped as a twin of 0x368280 (unmapped/support/FreeFunction_368280.h); it calls the function for the other bounty
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function368300: GUESS(low); neutral name for the console command wrapper
// GetCrimeGoldNonviolent: declared and labelled in the included merged header
// SCRIPT_PARAMETER, ScriptData, ScriptLocals, TESObjectREFR, Script: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter types of SCRIPT_FUNCTION::Execute_t (RE/S/SCRIPT_FUNCTION.h)
// Script::ParseParameters: declared and labelled in the included merged header
#pragma once

#include <cstdint>

#include "../../bsscript/ConsoleFunctions_379870.h"
#include "FreeFunction_33cc60.h"

struct SCRIPT_PARAMETER;
class ScriptData;
class ScriptLocals;
class TESObjectREFR;

bool Function368300(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                    std::uint32_t& a_opcodeOffsetPtr);  // compared: 0x368300
