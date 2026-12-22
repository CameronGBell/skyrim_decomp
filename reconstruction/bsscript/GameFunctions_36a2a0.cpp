// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a2a0 GameFunctions::GetStolenItemValueNoCrime
// Adapted bodies: none
#include "GameFunctions_36a2a0.h"

// Reads a faction. Only when parsing fails does it answer through the GetStolenItemValueNoCrime condition on the
// calling reference, passing it no parameters, and return the condition's result; otherwise returns false.
bool GameFunctions::GetStolenItemValueNoCrime(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction* faction = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction)) {
        return ConditionFunctions::Function33ef70(a_thisObj, nullptr, nullptr, a_result);
    }
    return false;
}
