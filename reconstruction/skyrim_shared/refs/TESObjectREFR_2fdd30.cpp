// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; the Fallout 4 sibling decompilation; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing; the array operations are adapted bodies named in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x2fdd30 TESObjectREFR::RemoveExpiredEntries
// Adapted bodies: none
#include "TESObjectREFR_2fdd30.h"

// Counts the time of the entries down and takes out those whose time is up.
void TESObjectREFR::RemoveExpiredEntries()
{
    LOADED_REF_DATA* const loaded = loadedData;
    if (loaded && loaded->entries.size() > 0) {
        for (auto it = loaded->entries.begin(); it != loaded->entries.end();) {
            TimedEntry* const entry = *it;
            entry->remaining -= g_secondsSinceLastFrame3275608;
            if (entry->remaining <= 0.0f) {
                it = loaded->entries.Erase(it);
                delete entry;
            } else {
                ++it;
            }
        }
    }
}
