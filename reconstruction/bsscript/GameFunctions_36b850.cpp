// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36b850 GameFunctions::SetKeywordDataForLocation
// Adapted bodies: none
#include "GameFunctions_36b850.h"

// Reads a location, a keyword and a value and, when both a location and a keyword were given, stores the value for
// that keyword in the location. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetKeywordDataForLocation(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                              TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                              std::uint32_t& a_opcodeOffsetPtr)
{
    BGSLocation* location = nullptr;
    BGSKeyword*  keyword = nullptr;
    float        value = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &location, &keyword, &value)) {
        return false;
    }
    if (location && keyword) {
        location->Function29a750(keyword, value);
    }
    return true;
}
