// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32f630 GameFunctions::GetVATSValue
// Adapted bodies: none
#include "GameFunctions_32f630.h"

// Reads two numbers (0 by default) and answers through the condition that presumably backs GetVATSValue, run on the
// calling reference with both. Returns false when parsing fails, otherwise the condition's return value.
bool GameFunctions::GetVATSValue(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t valueType = 0;
    std::int32_t valueArg = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &valueType, &valueArg)) {
        return false;
    }
    return ConditionFunctions::Function32f6c0(a_thisObj, reinterpret_cast<void*>(static_cast<std::intptr_t>(valueType)),
                                              reinterpret_cast<void*>(static_cast<std::intptr_t>(valueArg)), a_result);
}
