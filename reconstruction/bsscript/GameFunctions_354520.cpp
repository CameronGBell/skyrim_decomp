// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x354520 GameFunctions::GetStageDone
// Adapted bodies: none
#include "GameFunctions_354520.h"

// Reads a quest and a stage number and answers, through the GetStageDone condition on the calling reference, whether
// that stage of the quest is done. Returns false when parsing fails, otherwise the condition's result.
bool GameFunctions::GetStageDone(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                 double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest*    quest = nullptr;
    std::int32_t stage = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest, &stage)) {
        return false;
    }
    return ConditionFunctions::GetStageDone(a_thisObj, quest, stage, &a_result);
}
