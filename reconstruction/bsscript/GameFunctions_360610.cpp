// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x360610 GameFunctions::AddToFaction
// Adapted bodies: none
#include "GameFunctions_360610.h"

// Reads a faction and a rank and, when the calling reference is an actor and a faction was given, adds the actor to
// that faction at that rank. Returns false only when the parameters cannot be read.
bool GameFunctions::AddToFaction(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*  faction = nullptr;
    std::int32_t rank = -1;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &rank)) {
        return false;
    }
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (faction && actor) {
        actor->AddToFaction(faction, rank);
    }
    return true;
}
