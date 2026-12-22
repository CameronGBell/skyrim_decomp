// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3371d0 ConditionFunctions::GetCurrentDeliveryType
// Adapted bodies: none
#include "ConditionFunctions_3371d0.h"

// The number of spell slots an actor has, as the selected-spell table in CommonLibSSE-NG.
constexpr std::int32_t kSpellSlotCount = 4;

// Sets the result to the delivery type of the spell the calling actor has selected in the slot given as the first
// parameter, prints it when the console mode is on, and returns true. Returns false, with the result 0, when the slot
// is out of range, the calling reference is not an actor or the slot is empty.
bool ConditionFunctions::GetCurrentDeliveryType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    Actor* actor = nullptr;
    if (a_thisObj && a_thisObj->formType == FormType::ActorCharacter) {
        actor = static_cast<Actor*>(a_thisObj);
    }
    const std::int32_t slot = static_cast<std::int32_t>(reinterpret_cast<std::intptr_t>(a_param1));
    if (slot >= 0 && slot < kSpellSlotCount && actor) {
        MagicItem* const spell = actor->selectedSpells[slot];
        if (spell) {
            // The delivery type is converted through float before it is stored, as the image does.
            a_result = static_cast<float>(spell->GetDelivery());
            if (Script_tls_0x600) {
                ConsoleLog::GetSingleton()->Function90f1b0(g_format1838900, a_result);
            }
            return true;
        }
    }
    return false;
}
