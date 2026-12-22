// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x93e1c0 Inventory3DManager::UnloadInventoryItem
// Adapted bodies: none
#include "Inventory3DManager_93e1c0.h"

// Unloads the active inventory preview model or flags the latest queued node, clears extra data, and notifies state.
void Inventory3DManager::UnloadInventoryItem()
{
    if (itemModel.Get() != nullptr) {
        g_modelManager->UnloadModel(itemModel.Get(), false);
        itemModel.Reset();
    } else if (!modelEntries.Empty()) {
        modelEntries.Back().node->flags |= 1U;
    }

    extraData.ClearLocked();

    g_inventoryState->NotifyUnloaded();
}
