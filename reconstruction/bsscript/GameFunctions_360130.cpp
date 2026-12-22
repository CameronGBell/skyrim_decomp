// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360130 GameFunctions::RemovePerk
// Adapted bodies: none
#include "GameFunctions_360130.h"

// Reads a perk and, when one was given and the calling reference is an actor, removes the perk from the actor.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::RemovePerk(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    BGSPerk* perk = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &perk)) {
        return false;
    }
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (perk && actor) {
        actor->RemovePerk(perk);
    }
    return true;
}
