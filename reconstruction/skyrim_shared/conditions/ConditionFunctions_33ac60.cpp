// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33ac60 ConditionFunctions::LocAliasIsLocation
// Adapted bodies: none
#include "ConditionFunctions_33ac60.h"

// Sets the result to 1 when the location the running quest has for the alias id given as the first parameter is the
// location passed as the second parameter, otherwise 0. With no running quest the found location counts as null, so
// a null second parameter also gives 1. When the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::LocAliasIsLocation(TESObjectREFR*, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    BGSLocation* location = nullptr;
    TESQuest* const quest = Script_tls_0x620;
    if (quest) {
        location = quest->FindAliasData(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
    }
    if (location == a_param2) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838688, a_result);
    }
    return true;
}
