// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364730 GameFunctions::MatchRace
// Adapted bodies: none
#include "GameFunctions_364730.h"

// Reads an actor and, when it and the calling reference are set, the caller is an actor, and the two base NPCs have
// different races, runs the race-switch callee on the parsed actor with its own race and then resets the calling
// actor's 3D. Returns false only when the parameters cannot be read.
bool GameFunctions::MatchRace(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                              std::uint32_t& a_opcodeOffsetPtr)
{
    Actor* source = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &source)) {
        return false;
    }
    if (source && a_thisObj && a_thisObj->AsActor()) {
        // The checked cast only gates the work; the caller itself is used as the actor afterwards.
        Actor* const   actor = static_cast<Actor*>(a_thisObj);
        TESRace* const sourceRace = source->GetNPC()->race;
        if (sourceRace != actor->GetNPC()->race) {
            // NOTE: original runs the race switch on the parsed actor with that actor's own race.
            source->Function6ad970(sourceRace, false);
            actor->DoReset3D(false);
        }
    }
    return true;
}
