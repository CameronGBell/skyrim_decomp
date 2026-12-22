// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x362310 GameFunctions::TriggerScreenBlood
// Adapted bodies: none
#include "GameFunctions_362310.h"

// Reads a count (0 by default) and passes it, with zero for the other two arguments, to the screen-blood call on
// the global object. Returns false when parsing fails, otherwise true.
bool GameFunctions::TriggerScreenBlood(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                       TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                       ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t count = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &count)) {
        return false;
    }
    g_obj31a5000->Function24cc20(count, 0.0f, 0);
    return true;
}
