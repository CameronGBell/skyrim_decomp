// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364d80 GameFunctions::StartCannibal
// Adapted bodies: none
#include "GameFunctions_364d80.h"

// Reads a target reference and, when both the calling reference and the target are actors, asks the target actor to
// start the cannibal package with the calling actor as its argument. Returns false when parsing fails, otherwise true.
bool GameFunctions::StartCannibal(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                  TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                  std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    if (a_thisObj) {
        Actor* const caller = a_thisObj->AsActor();
        if (caller && target && target->AsActor()) {
            // The compared code calls through the parsed reference itself once the form-type check passed.
            static_cast<Actor*>(target)->InitiateCannibalPackage(caller);
        }
    }
    return true;
}
