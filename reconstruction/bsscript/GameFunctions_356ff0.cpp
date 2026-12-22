// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x356ff0 GameFunctions::StopLook
// Adapted bodies: none
#include "GameFunctions_356ff0.h"

// When the calling reference is an actor, hands an empty handle to its extra data (presumably clearing the look
// target), and when it has a process, also updates the process and the actor and hands the process an empty handle.
// What the callees do is a guess. Always returns true.
bool GameFunctions::StopLook(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                             ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj) {
        if (Actor* const actor = dynamic_cast<Actor*>(a_thisObj)) {
            ObjectRefHandle handle;
            actor->extraList.Function163e30(&handle);
            if (actor->currentProcess) {
                actor->currentProcess->Function6fe7c0(true);
                actor->Function6a6c90();
                handle.handle = g_invalidHandle219e55c;
                actor->currentProcess->Function6ff4e0(&handle);
            }
        }
    }
    return true;
}
