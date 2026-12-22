// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35d1c0 GameFunctions::IncrementPCSkill
// Adapted bodies: none
#include "GameFunctions_35d1c0.h"

// Reads a skill (0 by default) and raises the player's skill by one increment.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::IncrementPCSkill(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                     TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                     std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t skill = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &skill)) {
        return false;
    }
    g_player3230778->Function749a20(skill, kSkillIncrements);
    return true;
}
