// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x350440 GameFunctions::GetRelativeAngle
// Adapted bodies: none
#include "GameFunctions_350440.h"

// Reads a target reference and an axis letter and, when that succeeds, returns the GetRelativeAngle condition's
// return value for the calling reference and them. Returns true when parsing fails.
bool GameFunctions::GetRelativeAngle(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    char           axis;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &target, &axis)) {
        return ConditionFunctions::GetRelativeAngle(a_thisObj, target,
                                                    reinterpret_cast<void*>(static_cast<std::intptr_t>(axis)), a_result);
    }
    return true;
}
