// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2db8a0 TESObjectCELL::ClearReferenceParentCellsIterate
// Adapted bodies: none.
#include "TESObjectCELL_2db8a0.h"

// Clear parent links for occupied slots and collect references selected by the visitor.
unsigned TESObjectCELL::ClearReferenceParentCellsIterate(Cell2db8a0Set& set, Cell2db8a0Visit*& visit)
{
    Cell2db8a0Iterator it(set, false);
    Cell2db8a0Iterator end(set, true);
    for (; it.current != end.current; ++it) {
        (*visit)(it.current->value);
    }
    return 1;
}
