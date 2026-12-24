// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3670d0 GameFunctions::SetLocationAliasCleared
// Adapted bodies: none
#include "GameFunctions_3670d0.h"

// The alias id used when the script passes none.
constexpr std::uint32_t kNoAliasID = 0xFFFFFFFF;

// Reads a location alias id and a cleared flag and, when the running quest has a location for that alias, sets
// whether the location is cleared from the flag. Returns false when parsing fails, otherwise true.
bool GameFunctions::SetLocationAliasCleared(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                            TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                            std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t aliasID = kNoAliasID;
    std::int32_t  cleared = 0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &aliasID, &cleared)) {
        TESQuest* const quest = Script_tls_0x620;
        if (quest) {
            BGSLocation* const location = quest->FindAliasData(aliasID);
            if (location) {
                location->Function299c40(cleared != 0);
            }
        }
        return true;
    }
    return false;
}
