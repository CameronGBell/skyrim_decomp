// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x25e420 BGSConstructibleObject::Function25e420
// Adapted bodies: none. The body was written from the pinned image listing.
#include "BGSConstructibleObject_25e420.h"
#include <cstdlib>

bool BGSConstructibleObject::Function25e420(FormType a_formType)
{
    bool result = true;
    InventoryChanges* changes = PlayerCharacter::singleton->GetInventoryChanges(a_formType);
    for (std::uint32_t i = 0; i < numContainerObjects; ++i) {
        ContainerObject* entry = containerObjects[i];
        std::int32_t count = entry->count;
        {
            InventoryUtils::QuestItemFilter filter;
            std::int32_t have = changes ? changes->Function239600(entry->obj, &filter) : 0;
            result = have >= std::abs(count);
        }
        if (!result) {
            i = numContainerObjects;
        }
    }
    return result;
}
