// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33aea0 ConditionFunctions::GetKeywordDataForAlias
// Adapted bodies: none
#include "ConditionFunctions_33aea0.h"

// Sets the result to the value that the running quest's location for the alias id given as the first parameter gives
// for the keyword passed as the second parameter, or 0 when there is no running quest or no such location. When the
// console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::GetKeywordDataForAlias(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    TESQuest* const quest = Script_tls_0x620;
    if (quest) {
        BGSLocation* const location =
            quest->FindAliasData(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
        if (location) {
            a_result = location->Function29a6f0(static_cast<BGSKeyword*>(a_param2));
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838830, a_result);
    }
    return true;
}
