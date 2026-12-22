// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3606c0 GameFunctions::RemoveFromFaction
// Adapted bodies: none
#include "GameFunctions_3606c0.h"

// Reads a faction and, when one was given and the calling reference is an actor, removes the actor from it.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveFromFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                      TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                      std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction* faction = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction)) {
        return false;
    }
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (faction && actor) {
        actor->RemoveFromFaction(faction);
    }
    return true;
}
