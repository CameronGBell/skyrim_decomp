// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x446cb0 ActorValueInfo::dtor_deleting
// CI hash: 0x446cb0 ??_GActorValueInfo@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "ActorValueInfo_446cb0.h"

// Release the owned data and destroy the entries collected from the source.
ActorValueInfo::~ActorValueInfo()
{
    if (data) {
        delete data;
        data = nullptr;
    }

    if (source) {
        ActorValueInfoCollection collector;
        auto& entries = collector.entries;
        source->collect(&collector);
        for (unsigned i = 0; i < entries.count; ++i) {
            delete entries.items[i];
        }
        source = nullptr;
    }
}
