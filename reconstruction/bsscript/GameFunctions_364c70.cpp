// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x364c70 GameFunctions::SetNoActivationSound
// Adapted bodies: none
#include "GameFunctions_364c70.h"

// Reads a sound form and, when parsing succeeds and the form is set, hands it to the activation-sound setter.
// Always returns true.
bool GameFunctions::SetNoActivationSound(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                         TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                         ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    TESSound* sound = nullptr;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &sound) &&
        sound) {
        sound->Function5e9a30();
    }
    return true;
}
