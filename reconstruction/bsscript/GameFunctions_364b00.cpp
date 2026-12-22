// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364b00 GameFunctions::ResetInventory
// Adapted bodies: none
#include "GameFunctions_364b00.h"

// Resets the whole inventory of the calling reference, when there is one. Always returns true.
bool GameFunctions::ResetInventory(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR* a_thisObj, TESObjectREFR*, Script*,
                                   ScriptLocals*, double&, std::uint32_t&)
{
    if (a_thisObj) {
        a_thisObj->ResetInventory(false);
    }
    return true;
}
