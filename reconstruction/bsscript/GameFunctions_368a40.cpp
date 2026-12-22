// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x368a40 GameFunctions::GetIsCrimeFaction
// Adapted bodies: none
#include "GameFunctions_368a40.h"

// Reads a faction and answers, through the GetIsCrimeFaction condition on the calling reference, whether it is
// that reference's crime faction. Returns the condition's result, or true when parsing fails.
bool GameFunctions::GetIsCrimeFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                      TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                      ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction* faction = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &faction)) {
        return ::GetIsCrimeFaction(a_thisObj, faction, nullptr, &a_result);
    }
    return true;
}
