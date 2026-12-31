// Source exposure: mixed (community declarations, public New Vegas sibling decompilation, shared project headers and pinned image analysis).
// Code origin: original reconstruction from the pinned image; declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. The header discloses its adapted body.
// entry: GUESS(low)
// 0x23bcd0 InventoryChanges::AddCountToExistingEntry

#include "InventoryChanges_23bcd0.h"

// Adds the count to the object's entry, if it has one.
void InventoryChanges::AddCountToExistingEntry(TESBoundObject* object, std::int32_t count)
{
    InventoryEntryData* const entry = FindEntry(object, 0, 0);
    if (entry) {
        entry->countDelta += count;
    }
}
