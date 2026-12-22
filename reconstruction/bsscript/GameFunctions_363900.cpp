// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x363900 GameFunctions::GetVelocity
// Adapted bodies: none
#include "GameFunctions_363900.h"

// Reads an axis letter and answers through the GetVelocity condition run on the calling reference. Returns false
// when parsing fails, otherwise true; the condition's own return value is ignored.
bool GameFunctions::GetVelocity(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                std::uint32_t& a_opcodeOffsetPtr)
{
    char axis;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &axis)) {
        return false;
    }
    ConditionFunctions::GetVelocity(a_thisObj, reinterpret_cast<void*>(static_cast<std::intptr_t>(axis)), nullptr,
                                    a_result);
    return true;
}
