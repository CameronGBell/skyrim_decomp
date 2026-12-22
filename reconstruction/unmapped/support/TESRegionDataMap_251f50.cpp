// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x251f50 TESRegionDataMap::CopyFrom
// Adapted bodies: none.
#include "TESRegionDataMap_251f50.h"

#include <cmath>

// Respect map overrides and blend priorities when neither map takes precedence.
void TESRegionDataMap::CopyFrom(TESRegionDataMapSource* source, unsigned copy)
{
    if (!source || source->table->type(source) != 4 || !copy || source->empty) {
        return;
    }

    auto* map = static_cast<TESRegionDataMap*>(source);
    if (empty) {
        overrideMap = map->overrideMap;
        TESRegionDataMapSetPriority(map->priority);
        name.TESRegionDataMapCopy(map->name);
    } else if (overrideMap) {
        if (map->overrideMap && map->priority > priority) {
            overrideMap = map->overrideMap;
            TESRegionDataMapSetPriority(map->priority);
            name.TESRegionDataMapCopy(map->name);
        }
    } else if (map->overrideMap) {
        overrideMap = map->overrideMap;
        TESRegionDataMapSetPriority(map->priority);
        name.TESRegionDataMapCopy(map->name);
    } else {
        if (map->priority > priority) {
            name.TESRegionDataMapCopy(map->name);
        }
        const int current = priority;
        const int incoming = map->priority;
        const float weighted = static_cast<float>((100 - current) * incoming) +
                               static_cast<float>(current * current) +
                               static_cast<float>((100 - incoming) * current + incoming * incoming);
        TESRegionDataMapSetPriority(static_cast<unsigned char>(std::floor(weighted * 0.005f)));
    }
}
