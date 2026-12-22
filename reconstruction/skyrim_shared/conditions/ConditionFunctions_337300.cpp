// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x337300 ConditionFunctions::SpellHasKeyword
// Adapted bodies: none
#include "ConditionFunctions_337300.h"

// Sets the result to 1 when the spell the calling actor has selected in the slot given as the first parameter has the
// keyword passed as the second parameter, otherwise 0. The slot is not range checked. When the console mode is on,
// the result is printed. Always returns true.
bool ConditionFunctions::SpellHasKeyword(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result)
{
    a_result = 0.0;
    if (a_thisObj) {
        Actor* const actor =
            a_thisObj->formType == FormType::ActorCharacter ? static_cast<Actor*>(a_thisObj) : nullptr;
        if (actor && a_param2) {
            MagicItem* const spell =
                actor->selectedSpells[static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1))];
            if (spell && spell->HasKeyword(static_cast<BGSKeyword*>(a_param2))) {
                a_result = 1.0;
            }
        }
    }
    if (Script_tls_0x600) {
        ConsoleLog::GetSingleton()->Function90f1b0(g_format1838890, a_result);
    }
    return true;
}
