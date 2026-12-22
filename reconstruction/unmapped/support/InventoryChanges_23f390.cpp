// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x23f390 InventoryChanges::SetUniqueID
// Adapted bodies: none.
#include "InventoryChanges_23f390.h"

// Send both owner and unique ID pairs to the change dispatcher.
static inline void InventoryChangesNotify(unsigned short oldID, unsigned short newID,
    unsigned oldOwner, unsigned newOwner, unsigned itemID)
{
    auto events = InventoryChangesGetEvents();
    InventoryChangesEvent change{ oldOwner, newOwner, itemID, oldID, newID };
    InventoryChangesSend(&events->changed, &change);
}

// Assign the first unused ID, or zero on exhaustion, and notify listeners.
void InventoryChanges::SetUniqueID(InventoryChangesExtra* extra, InventoryChangesForm* previous, InventoryChangesForm* item)
{
    if (!extra) {
        return;
    }

    unsigned short oldID = 0;
    unsigned oldOwner = 0;
    InventoryChangesRead(extra, &oldID, &oldOwner);
    if (previous) {
        oldOwner = previous->formID;
    }

    unsigned short newID;
    {
        InventoryChangesVisitor visitor;
        forEachEntry(visitor);

        newID = 0;
        unsigned short candidate = 0;
        while (!newID && candidate < 0xFFFF) {
            ++candidate;
            if (!visitor.set.contains(candidate)) {
                newID = candidate;
            }
        }
    }

    const unsigned newOwner = owner->formID;
    InventoryChangesWrite(extra, newID, newOwner);
    InventoryChangesNotify(oldID, newID, oldOwner, newOwner, item ? item->formID : 0);
}
