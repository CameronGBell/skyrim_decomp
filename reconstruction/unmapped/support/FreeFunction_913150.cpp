// Source exposure: mixed (community declarations through included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x913150 Function913150
// Adapted bodies: none
#include "FreeFunction_913150.h"

// Refreshes the menu item list for queued forms by removing stale entries and re-adding items from the player and container.
void Function913150(Menu_913150* a_menu)
{
    for (auto it = a_menu->items.Begin(); it != a_menu->items.End(); ++it) {
        Entry_913150 entry;
        entry.form = *it;
        a_menu->itemList->RemoveEntry(entry);
    }

    const RefPtr_913150 containerRef(g_containerHandle_913150);
    Refr_913150* const targetRef = containerRef.get();

    Filter_913150 filter;
    filter.targetRef = targetRef;
    filter.mode = g_containerMode_913150;
    filter.relationship = (targetRef && targetRef->AsActor())
        ? targetRef->AsActor()->GetRelationship(g_player_913150, 3)
        : 0;
    filter.allowStolen = (targetRef && targetRef->GetContainer())
        ? targetRef->GetContainer()->GetAllowStolen()
        : false;

    for (auto it = a_menu->items.Begin(); it != a_menu->items.End(); ++it) {
        filter.isContainer = false;
        a_menu->itemList->AddItems(g_player_913150->GetInventoryChanges(), *it, &filter);
        filter.isContainer = true;
        a_menu->itemList->AddItems(targetRef->GetInventoryChanges(), *it, &filter);
    }
}
