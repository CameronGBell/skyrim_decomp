// Source exposure: mixed (the pinned image listing; the executable's run-time type information; through the included headers, community declarations, CrashLogger PDB names and sibling sources).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x942830 RefreshEnchantedWeaponsVisitor::Visit
// CI hash: 0x942830 ?Visit@RefreshEnchantedWeaponsVisitor@@UEAA?AW4ForEachResult@BSContainer@@PEAVInventoryEntryData@@@Z
// Adapted bodies: none
#include "RefreshEnchantedWeaponsVisitor_942830.h"

// Hands the owner the entry's object with the extra data worn in each hand, left first, and goes on.
BSContainer::ForEachResult RefreshEnchantedWeaponsVisitor::Visit(InventoryEntryData* a_entryData)
{
    TESBoundObject* const leftObject = a_entryData->object;
    ExtraDataList* const  leftList = a_entryData->GetWornExtraDataList(true);
    owner->Function6d9400(leftObject, leftList);

    TESBoundObject* const rightObject = a_entryData->object;
    ExtraDataList* const  rightList = a_entryData->GetWornExtraDataList(false);
    owner->Function6d9400(rightObject, rightList);
    return BSContainer::ForEachResult::kContinue;
}
