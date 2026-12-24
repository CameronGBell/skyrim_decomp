// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x227e60 Function227e60
// CI hash: 0x227e60 ?Function227e60@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_227e60.h"

// Runs the statistics visitor over the player's inventory entries.
void Function227e60()
{
    Inventory::StatInventoryVisitor visitor;
    InventoryChanges* changes = nullptr;
    PlayerExtraList227e60* extraList = g_player3230778 ? &g_player3230778->extraList : nullptr;
    if (extraList)
    {
        changes = extraList->GetInventoryChanges();
    }
    // BUG: the inventory is null here when there is no player, and the loop reads it unchecked.
    ForEachEntry(changes, visitor);
}
