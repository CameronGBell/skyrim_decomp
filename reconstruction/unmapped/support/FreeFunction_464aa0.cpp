// Source exposure: mixed (the pinned image listing; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x464aa0 FindPackageItem464aa0
// CI hash: 0x464aa0 ?FindPackageItem464aa0@@YA_NAEBVInventoryEntryData@@PEAUItemSearch464aa0@@@Z
// Adapted bodies: none.

#include "FreeFunction_464aa0.h"

// Hands out a copy of the entry if it is what the package looks for and nothing was found before. Tells whether it did.
bool FindPackageItem464aa0(const InventoryEntryData& a_entry, ItemSearch464aa0* a_search)
{
    AutoMemContext context(kSearchMemoryContext);
    bool           found = false;
    if (a_search && !*a_search->found) {
        if (a_search->target->object) {
            if (a_entry.object == a_search->target->object) {
                *a_search->found = new InventoryEntryData(a_entry);
                found = true;
            }
        } else if (Function49dca0(a_entry.object, a_search->target->objectType)) {
            *a_search->found = new InventoryEntryData(a_entry);
            found = true;
        }
    }
    return found;
}
