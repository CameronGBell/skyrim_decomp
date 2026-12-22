// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x1ec8e0 TESModelLODList::CopyComponent
// Adapted bodies: none.
#include "TESModelLODList_1ec8e0.h"

// Replace the destination models with independent copies from another LOD list.
void TESModelLODList::CopyComponent(BaseFormComponent* component)
{
    TESModelLODListContext context;
    auto* source = dynamic_cast<TESModelLODList*>(component);
    if (!source) {
        return;
    }

    Clear();
    const unsigned count = source->models.count;
    models.Resize(count);

// NOTE: The copy assumes that storage growth and each model allocation succeed.
    for (unsigned i = 0; i < count; ++i) {
        models.At(i) = new TESModelLODListModel;
        auto* copy = models.At(i);
        auto* original = source->models.At(i);
        copy->CopyComponent(original);
    }
}
