// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35cc80 GameFunctions::SetRestrained
// Adapted bodies: none
#include "GameFunctions_35cc80.h"

// Reads a flag and, when the calling reference is an actor, restrains it (and then runs the actor's follow-up
// call, presumably stopping its movement) or releases it. Returns false when the flag cannot be read, else true.
bool GameFunctions::SetRestrained(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t restrained = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &restrained)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const actor = dynamic_cast<Actor*>(a_thisObj);
        if (actor) {
            if (restrained) {
                actor->SetRestrained(true);
                actor->Function6a61f0();
            } else {
                actor->SetRestrained(false);
            }
        }
    }
    return true;
}
