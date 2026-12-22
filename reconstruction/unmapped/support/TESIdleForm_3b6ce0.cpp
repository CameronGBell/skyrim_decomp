// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3b6ce0 TESIdleForm::CreateDuplicateForm
// Adapted bodies: none.
#include "TESIdleForm_3b6ce0.h"

// Remap links to existing duplicates and recursively duplicate the compacted child list.
TESForm* TESIdleForm::CreateDuplicateForm(bool createID, void* context)
{
// NOTE: The duplication contract assumes a valid map and a copy of the same type.
    auto* copy = dynamic_cast<TESIdleForm*>(TESForm::CreateDuplicateForm(createID, context));
    auto* links = static_cast<TESIdleFormLinks*>(context);
    {
        TESIdleForm* key = parent;
        unsigned bucket = links->Hash(key);
        auto* entry = links->buckets[bucket];
        while (entry && !links->Equal(key, entry->key)) {
            entry = entry->next;
        }
        TESIdleForm* mapped = entry ? entry->value : nullptr;
        copy->parent = mapped ? mapped : parent;
    }
    {
        TESIdleForm* key = previous;
        unsigned bucket = links->Hash(key);
        auto* entry = links->buckets[bucket];
        while (entry && !links->Equal(key, entry->key)) {
            entry = entry->next;
        }
        TESIdleForm* mapped = entry ? entry->value : nullptr;
        copy->previous = mapped ? mapped : previous;
    }
    if (children) {
        children->Compact();
        unsigned count = children->length;
        auto* result = copy->EnsureChildren();
        result->Resize(count);
        for (unsigned i = 0; i < count; ++i) {
            auto* child = children->items[i]->CreateDuplicateForm(createID, context);
            result->Set(i, static_cast<TESIdleForm*>(child));
        }
    }
    return copy;
}
