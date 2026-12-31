// Source exposure: mixed (community declarations; the executable's run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d6530 DispelWornItemEnchantsVisitor::Visit
// CI hash: 0x5d6530 ?Visit@DispelWornItemEnchantsVisitor@@UEAA?AW4VisitResult@InventoryChanges@@PEAVInventoryEntryData@@@Z
// Adapted bodies: none
#include "DispelWornItemEnchantsVisitor_5d6530.h"

// Dispels the effects of the worn item's enchantment, except for one form type. Always goes on.
InventoryChanges::VisitResult DispelWornItemEnchantsVisitor::Visit(InventoryEntryData* a_entryData)
{
    if (a_entryData->object && a_entryData->object->formType != FormType::kSkipped &&
        a_entryData->object->GetEnchantment(a_entryData->GetFirstExtraList())) {
        target->DispelEffectsFromItem(a_entryData->object, false);
    }
    return InventoryChanges::VisitResult::kContinue;
}
