// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x366fd0 GameFunctions::SetLocationCleared
// Adapted bodies: none
#include "GameFunctions_366fd0.h"

// Reads a location and a number and marks the location cleared when the number is non-zero, otherwise not cleared.
// Returns false when parsing fails, otherwise true.
bool GameFunctions::SetLocationCleared(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                       TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                       ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    Obj299c40*   location = nullptr;
    std::int32_t cleared = 0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &location, &cleared)) {
        location->Function299c40(cleared != 0);
        return true;
    }
    return false;
}
