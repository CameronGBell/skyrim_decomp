// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x338880 ConditionFunctions::IsPlayerActionActive
// Adapted bodies: none
#include "ConditionFunctions_338880.h"

// Sets the result to 1 when the player's action list holds the action given, otherwise 0. In console mode the result
// is printed.
bool ConditionFunctions::IsPlayerActionActive(TESObjectREFR*, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const auto   action = static_cast<PLAYER_ACTION>(reinterpret_cast<std::intptr_t>(a_param1));
    const double value = g_player3230778->IsActionInList(action);
    a_result = value;
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1837fe0, value);
    }
    return true;
}
