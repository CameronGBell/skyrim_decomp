// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35c9a0 GameFunctions::UnequipItemSlot
// Adapted bodies: none
#include "GameFunctions_35c9a0.h"

// Reads a slot number and, when the calling reference is an actor with inventory changes, hands the slot and the
// actor to the inventory changes (presumably to unequip what is worn there). Returns false when parsing fails,
// otherwise true.
bool GameFunctions::UnequipItemSlot(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    std::int32_t slot;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &slot)) {
        return false;
    }
    Actor* const actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    if (actor) {
        InventoryChanges* const changes = a_thisObj->GetInventoryChanges();
        if (changes) {
            changes->Function239870(slot, actor);
        }
    }
    return true;
}
