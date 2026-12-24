// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35c070 GameFunctions::ShowBarterMenu
// Adapted bodies: none
#include "GameFunctions_35c070.h"

// Reads one optional value (unused here; the parse result is not checked) and, when the calling reference is set and
// is not the player, opens the barter menu with it: directly when it is an actor, otherwise through the reference a
// talking activator base object currently speaks with. Always returns true.
bool GameFunctions::ShowBarterMenu(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t mode = 0;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                            a_locals, &mode);
    if (a_thisObj && a_thisObj != g_player3230778) {
        Actor* actor = a_thisObj->AsActor();
        if (!actor) {
            BGSTalkingActivator* const talker = dynamic_cast<BGSTalkingActivator*>(a_thisObj->GetBaseObject());
            if (!talker) {
                return true;
            }
            // NOTE: original treats the talking activator's speaker reference as an actor without checking it.
            actor = static_cast<Actor*>(talker->GetTempRef());
            if (!actor) {
                return true;
            }
        }
        actor->ShowBarterMenu();
    }
    return true;
}
