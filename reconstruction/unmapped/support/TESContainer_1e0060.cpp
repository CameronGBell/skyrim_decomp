// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1e0060 TESContainer::CopyComponent_14018F2A0
// Adapted bodies: none.
#include "TESContainer_1e0060.h"

// Replace the container contents with independent copies in reverse order.
void TESContainer::CopyComponent_14018F2A0(BaseFormComponent* component)
{
    auto* source = dynamic_cast<TESContainer*>(component);
    if (!source) {
        return;
    }

    TESContainerClear();
    const unsigned size = source->count;
    if (!size) {
        return;
    }

// NOTE: The original assumes both array and entry allocations succeed.
    auto* copies = new TESContainerSlot[size];
    unsigned destination = size - 1;
    for (unsigned i = 0; i < size; ++i) {
        auto* copy = new TESContainerEntry;
        copy->TESContainerCopy(source->entries[i].entry);
        copies[destination].entry = copy;
        --destination;
    }
    entries = copies;
    count = size;
}
