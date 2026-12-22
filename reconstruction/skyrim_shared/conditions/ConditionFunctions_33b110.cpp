// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33b110 ConditionFunctions::IsFurnitureEntryType
// Adapted bodies: none
#include "ConditionFunctions_33b110.h"

// Sets the result to 1 when the calling reference is an actor whose furniture entry type flags share a bit with the
// flags given as the first parameter, otherwise 0. When the caller is an actor and the console mode is on, the result
// is printed. Always returns true.
bool ConditionFunctions::IsFurnitureEntryType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    const std::uint32_t entryTypes = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
    a_result = 0.0;
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        if (actor->Function6a1020() & entryTypes) {
            a_result = 1.0;
        }
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format1838708, a_result);
        }
    }
    return true;
}
