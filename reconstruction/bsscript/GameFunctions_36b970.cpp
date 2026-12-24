// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36b970 GameFunctions::SetKeywordDataForAlias
// Adapted bodies: none
#include "GameFunctions_36b970.h"

// Reads a location alias id, a keyword and a value and, when the running quest has a location for that alias and a
// keyword was given, stores the value for that keyword in the location. Returns false when parsing fails, otherwise
// true.
bool GameFunctions::SetKeywordDataForAlias(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                           TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                           std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t aliasID = 0;
    BGSKeyword*   keyword = nullptr;
    float         value = 0.0f;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &aliasID, &keyword, &value)) {
        return false;
    }
    TESQuest* const quest = Script_tls_0x620;
    if (quest) {
        BGSLocation* const location = quest->FindAliasData(aliasID);
        if (location && keyword) {
            location->Function29a750(keyword, value);
        }
    }
    return true;
}
