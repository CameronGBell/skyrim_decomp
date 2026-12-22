// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2dbec0 TESObjectCELL::ClearReferenceParentCells
// Adapted bodies: none.
#include "TESObjectCELL_2dbec0.h"

// Collect references under the cell lock, then erase them after visiting the table.
unsigned TESObjectCELL::ClearReferenceParentCells(void* filter)
{
    CellGuard guard(&lock);
    unsigned result = 1;
    bool first = false;
    CellPending pending(table.capacity - table.available);
    CellVisit visit{ &first, &result, filter, &pending };
    CellCallback callback{ &visit };
    table.visit(&callback);
    for (unsigned i = 0; i < pending.used.size; ++i) {
        table.erase(pending.storage.data[i]);
    }
    return result;
}
