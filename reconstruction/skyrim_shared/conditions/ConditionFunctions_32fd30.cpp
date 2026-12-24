// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32fd30 ConditionFunctions::GetIsUsedItemEquipType
// Adapted bodies: none
#include "ConditionFunctions_32fd30.h"

// Sets the result to 1 when the calling reference's base object has the equip slot passed as the first parameter,
// otherwise 0. When the console mode is on, the slot's editor ID is printed with a true or false text for the result.
// Always returns true.
bool ConditionFunctions::GetIsUsedItemEquipType(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    BGSEquipSlot* const slot = static_cast<BGSEquipSlot*>(a_param1);
    if (a_thisObj && a_thisObj->data.objectReference->Function1d7470() == slot) {
        a_result = 1.0;
    }
    if (Script_tls_0x600) {
        ConsoleLog* const log = ConsoleLog::GetSingleton();
        log->Function90f1b0(g_format1838238, slot->GetFormEditorID(), a_result > 0.0 ? g_string1836cb8 : g_string1836cb0);
    }
    return true;
}
