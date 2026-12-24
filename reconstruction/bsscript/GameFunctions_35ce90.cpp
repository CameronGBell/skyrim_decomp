// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35ce90 GameFunctions::SetWeather
// Adapted bodies: none
#include "GameFunctions_35ce90.h"

// Reads a weather and an override flag and sets the sky's weather, asking for an accelerated change only when the
// command does not run from the console. Returns false when the parameters cannot be read, else true.
bool GameFunctions::SetWeather(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    TESWeather*   weather = nullptr;
    std::uint32_t setOverride = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &weather, &setOverride)) {
        return false;
    }
    Sky::GetSingleton()->Function415440(weather, setOverride != 0, !Script_tls_0x600);
    return true;
}
