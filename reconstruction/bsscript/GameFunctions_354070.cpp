// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x354070 GameFunctions::GetTalkedToPCParam
// Adapted bodies: none
#include "GameFunctions_354070.h"

// Reads an actor form and answers through the GetTalkedToPCParam condition, run without a reference.
// Returns false when parsing fails, otherwise the condition's return value.
bool GameFunctions::GetTalkedToPCParam(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                       TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                       ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESForm* actor = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &actor)) {
        return false;
    }
    return ConditionFunctions::GetTalkedToPCParam(nullptr, actor, nullptr, a_result);
}
