// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x358a80 GameFunctions::IsWeaponSkillType
// Adapted bodies: none
#include "GameFunctions_358a80.h"

// Reads a skill number and, when that succeeds and there is a calling reference, answers through the
// IsWeaponSkillType condition run on it, passing the skill number widened to a pointer-sized parameter. Returns the
// condition's return value, false when parsing fails, and true when there is no calling reference.
bool GameFunctions::IsWeaponSkillType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t skill = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &skill)) {
        return false;
    }
    if (a_thisObj) {
        return Script::IsWeaponSkillTypeConditionFunction(a_thisObj, reinterpret_cast<void*>(static_cast<std::intptr_t>(skill)),
                                                          nullptr, a_result);
    }
    return true;
}
