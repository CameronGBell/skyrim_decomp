// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit cited below, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x23f540 GetNextUniqueID23f540
// CI hash: 0x23f540 ?GetNextUniqueID23f540@@YAGPEAVInventoryChanges@@@Z
// Adapted bodies: the search from reconstruction/unmapped/support/InventoryChanges_23f390.cpp (SetUniqueID); changes: only the search is done and its result returned.

#include "FreeFunction_23f540.h"

// Collects the IDs in use, then counts up to the first one that is free.
unsigned short GetNextUniqueID23f540(InventoryChanges* a_changes)
{
    InventoryChangesVisitor visitor;
    a_changes->forEachEntry(visitor);
    unsigned short newID = 0;
    unsigned short candidate = 0;
    while (!newID && candidate < 0xFFFF) {
        ++candidate;
        if (!visitor.set.contains(candidate)) {
            newID = candidate;
        }
    }
    return newID;
}
