// Source exposure: mixed (community declarations; CrashLogger PDB names; 2013 map names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355370 GameFunctions::GetPCIsSex
// Adapted bodies: none
#include "GameFunctions_355370.h"

// Reads a sex value and answers, through the GetIsSex condition run on the player, whether the player has that sex.
// Returns false when parsing fails, otherwise the condition's return value.
bool GameFunctions::GetPCIsSex(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                               double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t sex;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &sex)) {
        return false;
    }
    return Script::GetIsSexConditionFunction(g_player3230778, reinterpret_cast<void*>(static_cast<std::intptr_t>(sex)),
                                             nullptr, a_result);
}
