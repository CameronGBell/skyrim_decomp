// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33bca0 ConditionFunctions::IsLocAliasLoaded
// Adapted bodies: none
#include "ConditionFunctions_33bca0.h"

// Sets the result to 1 when the running quest has a location for the alias id given as the first parameter and that
// location is loaded, that is its load count is above 0, otherwise 0. When the quest and the location are found and
// the console mode is on, the result is printed. Always returns true.
bool ConditionFunctions::IsLocAliasLoaded(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    TESQuest* const quest = Script_tls_0x620;
    if (quest) {
        BGSLocation* const location = quest->FindAliasData(static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1)));
        if (location) {
            if (location->loadedCount > 0) {
                a_result = 1.0;
            }
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838ba0, a_result);
            }
        }
    }
    return true;
}
