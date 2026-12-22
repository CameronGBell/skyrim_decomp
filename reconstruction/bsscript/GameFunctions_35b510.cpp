// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35b510 GameFunctions::HasLinkedRef
// Adapted bodies: none
#include "GameFunctions_35b510.h"

// Clears the result, reads a keyword and, when that succeeds, answers through the HasLinkedRef condition run on the
// calling reference. Returns the condition's return value, or false when parsing fails.
bool GameFunctions::HasLinkedRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    a_result = 0.0;
    BGSKeyword* keyword = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &keyword)) {
        return false;
    }
    return ConditionFunctions::HasLinkedRef(a_thisObj, keyword, nullptr, a_result);
}
