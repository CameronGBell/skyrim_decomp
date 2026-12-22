// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source f3_decomp; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x366a30 GameFunctions::StartScene
// Adapted bodies: none
#include "GameFunctions_366a30.h"

// Reads a scene and, when it has a parent quest that is enabled, not waiting on a stage and has no pending promote
// task, starts the scene. Returns false when parsing fails, otherwise true.
bool GameFunctions::StartScene(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    BGSScene* scene = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &scene)) {
        if (scene) {
            TESQuest* const quest = scene->parentQuest;
            if (quest && TestBit(quest->data.flags, QUEST_DATA::kEnabledBit) &&
                !TestBit(quest->data.flags, QUEST_DATA::kStageWaitBit) && !quest->promoteTask) {
                scene->Function3a8060(true);
            }
        }
        return true;
    }
    return false;
}
