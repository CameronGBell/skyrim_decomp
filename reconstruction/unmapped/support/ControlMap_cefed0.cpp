// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xcefed0 ControlMap::RefreshLinkedMappings
// Adapted bodies: none.
#include "ControlMap_cefed0.h"

static inline bool ControlMapFindMapping(ControlMapContext* context, int device,
    const ControlMapName& name, ControlMapMapping& result)
{
    if (context) {
        auto& entries = context->mappings[device];
        for (auto it = entries.begin(); it != entries.end(); ++it) {
            if (it->name.value == name.value) {
                result = *it;
                return true;
            }
        }
    }
    return false;
}

static inline void ControlMapSortMappings(ControlMapArray<ControlMapMapping>& entries, ControlMapOrder& order)
{
    if (entries.count > 1)
        ControlMapSort(entries, order, 0, entries.count - 1);
}

// Reset linked keys, copy each source binding and restore key order in the destination.
void ControlMap::RefreshLinkedMappings()
{
    constexpr int unbound = 0x7FFFFFFF;
    for (unsigned context = 0; context < 18; ++context) {
        for (unsigned short device = 0; device < 3; ++device) {
            if (contexts[context]) {
                auto& entries = contexts[context]->mappings[device];
                for (auto it = entries.begin(); it != entries.end(); ++it) {
                    if (it->linked)
                        it->key = unbound;
                }
            }
        }
    }

    for (auto link = links.begin(); link != links.end(); ++link) {
        auto& entries = contexts[link->context]->mappings[link->device];
        bool found = false;
        for (auto it = entries.begin(); !found && it != entries.end();) {
            ControlMapMapping mapping;
            if (it->name.value == link->destination.value && it->key == unbound &&
                ControlMapFindMapping(contexts[link->sourceContext], link->device, link->source, mapping)) {
                it->key = mapping.key;
                ControlMapOrder order = ControlMapCompareKeys;
                ControlMapSortMappings(contexts[link->context]->mappings[link->device], order);
                found = true;
            } else {
                ++it;
            }
        }
    }
}
