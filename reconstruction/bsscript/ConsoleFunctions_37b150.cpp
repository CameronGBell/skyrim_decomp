// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x37b150 ConsoleFunctions::SetPathSprinting
// Adapted bodies: none
#include "ConsoleFunctions_37b150.h"

// When the calling reference is an actor with a movement controller, reads a flag and switches the controller's
// path sprinting to match. Otherwise prints why it did nothing: not an actor, unreadable parameters, or no
// controller. Always returns true.
bool ConsoleFunctions::SetPathSprinting(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals,
                                        double&, std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t sprint = 0;
    const char*   message;
    if (a_thisObj->AsActor()) {
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, &sprint)) {
            Actor* const actor = static_cast<Actor*>(a_thisObj);
            if (actor->Function6a51b0()) {
                actor->Function6a51b0()->SetSprinting(sprint != 0);
                return true;
            }
            message = g_string1841e50;
        } else {
            message = g_string1841e88;
        }
    } else {
        message = g_string1841eb8;
    }
    g_31dfb70->Function90f1b0(message);
    return true;
}
