// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36fb20 ConsoleFunctions::PathToRef
// Adapted bodies: none
#include "ConsoleFunctions_36fb20.h"

// Reads a target reference. When the calling reference is an actor, it is sent toward the target, or, with no
// target, given the stop value instead. Returns false when the target cannot be read, else true.
bool ConsoleFunctions::PathToRef(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                 TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                 std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target)) {
        return false;
    }
    if (a_thisObj->AsActor()) {
        // The actor is taken from the reference again after the type check; the original works on the reference.
        Actor* const actor = static_cast<Actor*>(a_thisObj);
        if (target) {
            actor->PathToReference(target, Actor::kNoRadius, nullptr);
        } else {
            actor->Function6a6050(Actor::kStopValue);
        }
    }
    return true;
}
