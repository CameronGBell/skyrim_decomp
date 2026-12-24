// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x355770 GameFunctions::SetFactionRank
// Adapted bodies: none
#include "GameFunctions_355770.h"

// Reads a faction and a rank, clears the result and, when the calling reference is an actor and a faction was given,
// passes the faction and the rank cut to 8 bits to the actor callee at 0x69d450. Returns false only when the
// parameters cannot be read.
bool GameFunctions::SetFactionRank(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESFaction*  faction = nullptr;
    std::int32_t rank = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &faction, &rank)) {
        return false;
    }
    a_result = 0.0;
    Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
    if (actor && faction) {
        actor->Function69d450(faction, static_cast<std::int8_t>(rank));
    }
    return true;
}
