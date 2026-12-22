// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d8f0 GameFunctions::IsInCombat
// Adapted bodies: none
#include "GameFunctions_35d8f0.h"

// Reads an optional integer (0 by default) and answers through the IsInCombat condition for the calling reference.
// Returns false when parsing fails, otherwise true whatever the condition returns.
bool GameFunctions::IsInCombat(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                               double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t combatStateArg = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &combatStateArg)) {
        return false;
    }
    ConditionFunctions::IsInCombat(a_thisObj, reinterpret_cast<void*>(static_cast<std::intptr_t>(combatStateArg)),
                                   nullptr, a_result);
    return true;
}
