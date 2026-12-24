// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x33c980 ConditionFunctions::IsWardState
// Adapted bodies: none
#include "ConditionFunctions_33c980.h"

// Clears the result, then returns false when the ward state given as the first parameter is above the break state or
// there is no calling actor. Otherwise sets the result to 1 when the actor's ward state equals the given one and 0
// when not, prints it when the console mode is on, and returns true.
bool ConditionFunctions::IsWardState(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Character* const    actor = a_thisObj ? a_thisObj->AsCharacter() : nullptr;
    const std::uint32_t state = static_cast<std::uint32_t>(reinterpret_cast<std::uintptr_t>(a_param1));
    if (state <= static_cast<std::uint32_t>(MagicSystem::WardState::kBreak) && actor) {
        // The comparison result goes through float before the double result, as the image converts it.
        a_result = static_cast<float>(actor->Function6d84d0() == static_cast<MagicSystem::WardState>(state));
        if (Script_tls_0x600) {
            ConsoleLog::GetSingleton()->Function90f1b0(g_format18388d0, a_result);
        }
        return true;
    }
    return false;
}
