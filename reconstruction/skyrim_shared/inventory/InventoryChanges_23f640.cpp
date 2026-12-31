// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x23f640 InventoryChanges::SendContainerChangedEvent
// Adapted bodies: none
#include "InventoryChanges_23f640.h"

// Tells the scripts that the owner got things from another container. The extra data name the single item, if there are any.
void InventoryChanges::SendContainerChangedEvent(ExtraDataList* a_extraList, TESForm* a_oldContainer, TESForm* a_baseObj, std::int32_t a_count)
{
    const std::uint32_t oldContainerID = a_oldContainer ? a_oldContainer->formID : 0;
    const std::uint32_t baseObjID = a_baseObj ? a_baseObj->formID : 0;
    std::uint32_t referenceID = 0;
    std::uint16_t uniqueID = 0;
    std::uint16_t itemID = 0;
    if (a_extraList) {
        std::uint32_t itemBaseID = 0;
        a_extraList->GetUniqueIDs(&itemID, &itemBaseID);
        {
            ObjectRefHandlePtr reference(a_extraList->GetReferenceHandle());
            referenceID = reference ? reference->formID : 0;
        }
        uniqueID = itemID;
    }
    const std::uint32_t newContainerID = owner->formID;
    ScriptEventSourceHolder* const holder = GetScriptEventSourceHolder();
    const TESContainerChangedEvent event = { oldContainerID, newContainerID, baseObjID, a_count, referenceID, uniqueID };
    holder->containerChangedSource.SendEvent(&event);
}
