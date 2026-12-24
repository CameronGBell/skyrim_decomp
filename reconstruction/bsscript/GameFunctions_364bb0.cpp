// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364bb0 GameFunctions::CreateDetectionEvent
// Adapted bodies: none
#include "GameFunctions_364bb0.h"

// With a calling reference, reads a target and a loudness and, when the target is an actor with an AI process, sets a
// detection event on that process for the target at the calling reference's position with the calling reference as
// the source. Returns false only when the parameters cannot be read.
bool GameFunctions::CreateDetectionEvent(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                         TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                         std::uint32_t& a_opcodeOffsetPtr)
{
    if (a_thisObj) {
        TESObjectREFR* target = nullptr;
        std::int32_t   loudness = 0;
        if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                     a_locals, &target, &loudness)) {
            return false;
        }
        Actor* const actor = target ? target->AsActor() : nullptr;
        if (actor) {
            AIProcess* const process = actor->currentProcess;
            if (process) {
                process->SetActorsDetectionEvent(actor, a_thisObj->data.location, loudness, a_thisObj);
            }
        }
    }
    return true;
}
