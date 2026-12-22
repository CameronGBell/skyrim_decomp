// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x352ea0 GameFunctions::MenuMode
// Adapted bodies: none
#include "GameFunctions_352ea0.h"

// Reads an optional menu type (0 by default) and answers through the MenuMode condition, run without a reference.
// Returns false when parsing fails, otherwise the condition's return value.
bool GameFunctions::MenuMode(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                             TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                             std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t menuType = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &menuType)) {
        return false;
    }
    return ConditionFunctions::Function330720(nullptr, reinterpret_cast<void*>(static_cast<std::intptr_t>(menuType)),
                                              nullptr, a_result);
}
