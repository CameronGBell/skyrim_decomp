// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3545b0 GameFunctions::StartQuest
// Adapted bodies: none
#include "GameFunctions_3545b0.h"

// Reads a quest and, when it is given and no story event is running it, starts it now.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::StartQuest(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    TESQuest* quest = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &quest)) {
        return false;
    }
    if (quest && quest->eventID == QuestEvent::kNone) {
        bool started = false;
        quest->EnsureQuestStarted(started, true);
    }
    return true;
}
