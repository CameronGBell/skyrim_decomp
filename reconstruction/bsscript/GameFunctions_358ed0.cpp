// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358ed0 GameFunctions::GetCrime
// Adapted bodies: none
#include "GameFunctions_358ed0.h"

// Clears the result, reads a form and a crime type and, when there is a calling reference, answers through the
// GetCrime condition run on it, returning that condition's own return value. Returns false when the parameters
// cannot be read and true when there is no calling reference.
bool GameFunctions::GetCrime(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    TESForm*     form = nullptr;
    std::int32_t crimeType = -1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &form, &crimeType)) {
        return false;
    }
    if (a_thisObj) {
        // The condition takes the crime type in its pointer-sized second parameter.
        return Script::GetCrimeConditionFunction(a_thisObj, form, reinterpret_cast<void*>(static_cast<std::intptr_t>(crimeType)),
                                                 a_result);
    }
    return true;
}
