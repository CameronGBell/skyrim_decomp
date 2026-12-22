// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35a180 GameFunctions::GetEquippedShout
// Adapted bodies: none
#include "GameFunctions_35a180.h"

// Reads a shout and, when that succeeds, answers through the GetEquippedShout condition run on the calling
// reference. Always returns true; the condition's own return value is ignored.
bool GameFunctions::GetEquippedShout(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESShout* shout = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &shout)) {
        ConditionFunctions::GetEquippedShout(a_thisObj, shout, nullptr, a_result);
    }
    return true;
}
