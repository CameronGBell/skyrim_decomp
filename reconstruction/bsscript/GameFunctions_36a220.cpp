// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36a220 GameFunctions::GetStolenItemValue
// Adapted bodies: none
#include "GameFunctions_36a220.h"

// Reads a faction. Only when parsing fails does it answer through the GetStolenItemValue condition on the calling
// reference, passing it the faction variable (presumably still null then), and return the condition's result;
// otherwise returns false.
bool GameFunctions::GetStolenItemValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                         std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction* faction = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction)) {
        return ConditionFunctions::Function33eff0(a_thisObj, faction, nullptr, a_result);
    }
    return false;
}
